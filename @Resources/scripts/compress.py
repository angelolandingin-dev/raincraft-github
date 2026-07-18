import os
import sys
from pathlib import Path

try:
    from PIL import Image
except ImportError:
    os.system("pip install Pillow")
    from PIL import Image

def compress_icon(img_path, max_size=64, exact_size=None):
    """Compress a single PNG icon."""
    img_path = Path(img_path)
    if not img_path.exists():
        print(f"File not found: {img_path}")
        return
    
    original_size = img_path.stat().st_size
    
    img = Image.open(img_path)
    w, h = img.size
    
    if exact_size:
        new_w, new_h = exact_size
        img = img.resize((new_w, new_h), Image.LANCZOS)
    else:
        # Calculate new size maintaining aspect ratio
        ratio = min(max_size / w, max_size / h)
        if ratio < 1:
            new_w = int(w * ratio)
            new_h = int(h * ratio)
            img = img.resize((new_w, new_h), Image.LANCZOS)
    
    # Convert to RGBA if not already
    if img.mode != 'RGBA':
        img = img.convert('RGBA')
    
    # Save with optimization
    img.save(img_path, "PNG", optimize=True)
    
    new_size = img_path.stat().st_size
    saved = original_size - new_size
    
    print(f"{img_path.name}: {original_size//1024}KB -> {new_size//1024}KB (saved {saved//1024}KB)")

def compress_all(icons_dir, max_size=64):
    """Compress all PNG icons in a directory."""
    icons_dir = Path(icons_dir)
    total_saved = 0
    
    for img_path in icons_dir.glob("*.png"):
        if img_path.name == "minecraft.zip":
            continue
        
        original_size = img_path.stat().st_size
        
        try:
            img = Image.open(img_path)
            w, h = img.size
            
            ratio = min(max_size / w, max_size / h)
            if ratio < 1:
                new_w = int(w * ratio)
                new_h = int(h * ratio)
                img = img.resize((new_w, new_h), Image.LANCZOS)
            
            if img.mode != 'RGBA':
                img = img.convert('RGBA')
            
            img.save(img_path, "PNG", optimize=True)
            
            new_size = img_path.stat().st_size
            saved = original_size - new_size
            total_saved += saved
            
            print(f"{img_path.name}: {original_size//1024}KB -> {new_size//1024}KB (saved {saved//1024}KB)")
            
        except Exception as e:
            print(f"Error processing {img_path.name}: {e}")
    
    print(f"\nTotal saved: {total_saved//1024}KB")

if __name__ == "__main__":
    script_dir = Path(__file__).parent
    base_dir = script_dir.parent / "user" / "trayicons"
    max_size = 64
    exact_size = None
    
    args = sys.argv[1:]
    files = []
    i = 0
    while i < len(args):
        if args[i] == "--path" and i + 1 < len(args):
            base_dir = Path(args[i + 1])
            i += 2
        elif args[i] == "--size" and i + 1 < len(args):
            size_str = args[i + 1]
            if "x" in size_str:
                parts = size_str.split("x")
                exact_size = (int(parts[0]), int(parts[1]))
                max_size = 64
            else:
                max_size = int(size_str)
                exact_size = None
            i += 2
        else:
            files.append((args[i], max_size, exact_size))
            i += 1
    
    if files:
        for name, sz, exact in files:
            compress_icon(base_dir / name, max_size=sz, exact_size=exact)
    else:
        # Compress all icons
        compress_all(base_dir)
