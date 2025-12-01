import sys
import time

def jalanin_lirik(lirik, delays):
    print("\n\n== Always - Daniel Caesar ==")
    time.sleep(2)
    for i, (line, char_delay) in enumerate(lirik):
        for karakter in line:
            print(karakter, end='')
            sys.stdout.flush()
            time.sleep(char_delay)
        time.sleep(delays[i])
        print('')
    print("// code by Dimas //")

# Lirik sebagai list agar urutan terjaga
lirik = [
    ("And I'll be here", 0.09),
    ("'Cause we both know how it goes", 0.09),
    ("I don't want things to change", 0.09),
    ("I pray they stay the same, always", 0.1),
    ("And I don't care", 0.1),
    ("If you're with somebody else", 0.1),
    ("I'll give you time and space", 0.1),
    ("Just know I'm not a phase", 0.1),
    ("I'm always-ways-ways", 0.1),
    ("Always-ways-ways", 0.1),
    ("I'm always-ways-ways", 0.1)
]

# Delay antar baris
delays = [0.3, 0.3, 0.4, 2.5, 0.2, 0.2, 0.3, 0.3, 0.3, 0.3, 0.3]

# Panggil fungsi dengan argumen
jalanin_lirik(lirik, delays)