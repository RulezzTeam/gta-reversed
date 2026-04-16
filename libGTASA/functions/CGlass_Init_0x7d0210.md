# Function: `Init`

> **Qualified Name:** `CGlass::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0210` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7d0210` .. `0x7d032b` |

## Function Metadata

**Comment:**

glass.cpp:99
DWARF DIE: 123549c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0210
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* glass.cpp:99
   DWARF DIE: 123549c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGlass::Init(void)

{
                    /* Unresolved local var: float CenterY@[???]
                       Unresolved local var: float CenterX@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: UInt32 Segment@[???] */
  aGlassPanes[0].Active = false;
  aGlassPanes[1].Active = false;
  aGlassPanes[2].Active = false;
  aGlassPanes[3].Active = false;
  aGlassPanes[4].Active = false;
  aGlassPanes[5].Active = false;
  aGlassPanes[6].Active = false;
  aGlassPanes[7].Active = false;
  aGlassPanes[8].Active = false;
  aGlassPanes[9].Active = false;
  aGlassPanes[10].Active = false;
  aGlassPanes[0xb].Active = false;
  aGlassPanes[0xc].Active = false;
  aGlassPanes[0xd].Active = false;
  aGlassPanes[0xe].Active = false;
  aGlassPanes[0xf].Active = false;
  aGlassPanes[0x10].Active = false;
  aGlassPanes[0x11].Active = false;
  aGlassPanes[0x12].Active = false;
  aGlassPanes[0x13].Active = false;
  aGlassPanes[0x14].Active = false;
  aGlassPanes[0x15].Active = false;
  aGlassPanes[0x16].Active = false;
  aGlassPanes[0x17].Active = false;
  aGlassPanes[0x18].Active = false;
  aGlassPanes[0x19].Active = false;
  aGlassPanes[0x1a].Active = false;
  aGlassPanes[0x1b].Active = false;
  aGlassPanes[0x1c].Active = false;
  aGlassPanes[0x1d].Active = false;
  aGlassPanes[0x1e].Active = false;
  aGlassPanes[0x1f].Active = false;
  aGlassPanes[0x20].Active = false;
  aGlassPanes[0x21].Active = false;
  aGlassPanes[0x22].Active = false;
  aGlassPanes[0x23].Active = false;
  aGlassPanes[0x24].Active = false;
  aGlassPanes[0x25].Active = false;
  aGlassPanes[0x26].Active = false;
  aGlassPanes[0x27].Active = false;
  aGlassPanes[0x28].Active = false;
  aGlassPanes[0x29].Active = false;
  aGlassPanes[0x2a].Active = false;
  aGlassPanes[0x2b].Active = false;
  aGlassPanes[0x2c].Active = false;
  CentersWithTriangle[2] = 0.46666667;
  CentersWithTriangle[3] = 0.8333333;
  CentersWithTriangle[0] = 0.13333334;
  CentersWithTriangle[1] = 0.5;
  CentersWithTriangle[6] = 0.7;
  CentersWithTriangle[7] = 0.5;
  CentersWithTriangle[4] = 0.36666667;
  CentersWithTriangle[5] = 0.16666667;
  CentersWithTriangle[8] = 0.90000004;
  CentersWithTriangle[9] = 0.33333334;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d021c` | **COPY** | `(ram, 0xde1cfd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7d0220` | **COPY** | `(ram, 0xde1d75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7d0224` | **COPY** | `(ram, 0xde1ded, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7d0228` | **COPY** | `(ram, 0xde1e65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7d022c` | **COPY** | `(ram, 0xde1edd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7d0230` | **COPY** | `(ram, 0xde1f55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7d0234` | **COPY** | `(ram, 0xde1fcd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7d0238` | **COPY** | `(ram, 0xde2045, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7d023c` | **COPY** | `(ram, 0xde20bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7d0240` | **COPY** | `(ram, 0xde2135, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7d0244` | **COPY** | `(ram, 0xde21ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7d0248` | **COPY** | `(ram, 0xde2225, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7d024c` | **COPY** | `(ram, 0xde229d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7d0250` | **COPY** | `(ram, 0xde2315, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7d0254` | **COPY** | `(ram, 0xde238d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7d0258` | **COPY** | `(ram, 0xde2405, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7d025c` | **COPY** | `(ram, 0xde247d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7d0260` | **COPY** | `(ram, 0xde24f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7d0264` | **COPY** | `(ram, 0xde256d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7d0268` | **COPY** | `(ram, 0xde25e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7d026c` | **COPY** | `(ram, 0xde265d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7d0270` | **COPY** | `(ram, 0xde26d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7d0274` | **COPY** | `(ram, 0xde274d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7d0278` | **COPY** | `(ram, 0xde27c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7d027c` | **COPY** | `(ram, 0xde283d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7d0280` | **COPY** | `(ram, 0xde28b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7d0284` | **COPY** | `(ram, 0xde292d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7d0288` | **COPY** | `(ram, 0xde29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7d028c` | **COPY** | `(ram, 0xde2a1d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7d0290` | **COPY** | `(ram, 0xde2a95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x7d0294` | **COPY** | `(ram, 0xde2b0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7d0298` | **COPY** | `(ram, 0xde2b85, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7d029c` | **COPY** | `(ram, 0xde2bfd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7d02a0` | **COPY** | `(ram, 0xde2c75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7d02a4` | **COPY** | `(ram, 0xde2ced, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7d02ac` | **COPY** | `(ram, 0xde2d65, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7d02b4` | **COPY** | `(ram, 0xde2ddd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7d02bc` | **COPY** | `(ram, 0xde2e55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7d02c4` | **COPY** | `(ram, 0xde2ecd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7d02cc` | **COPY** | `(ram, 0xde2f45, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7d02d4` | **COPY** | `(ram, 0xde2fbd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7d02dc` | **COPY** | `(ram, 0xde3035, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7d02e4` | **COPY** | `(ram, 0xde30ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7d02ec` | **COPY** | `(ram, 0xde3125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7d02f4` | **COPY** | `(ram, 0xde319d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7d0320` | **PIECE** | `(ram, 0xde31a8, 8)` | `(ram, 0xde31ac, 4), (ram, 0xde31a8, 4)` | Concatenate two values into a larger one |
| 46 | `0x7d0320` | **COPY** | `(ram, 0xde31a8, 4)` | `(const, 0x3eeeeeef, 4)` | Direct copy/assignment of a value |
| 47 | `0x7d0320` | **COPY** | `(ram, 0xde31ac, 4)` | `(const, 0x3f555555, 4)` | Direct copy/assignment of a value |
| 48 | `0x7d0320` | **PIECE** | `(ram, 0xde31a0, 8)` | `(ram, 0xde31a4, 4), (ram, 0xde31a0, 4)` | Concatenate two values into a larger one |
| 49 | `0x7d0320` | **COPY** | `(ram, 0xde31a0, 4)` | `(const, 0x3e088889, 4)` | Direct copy/assignment of a value |
| 50 | `0x7d0320` | **COPY** | `(ram, 0xde31a4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 51 | `0x7d0320` | **PIECE** | `(ram, 0xde31b8, 8)` | `(ram, 0xde31bc, 4), (ram, 0xde31b8, 4)` | Concatenate two values into a larger one |
| 52 | `0x7d0320` | **COPY** | `(ram, 0xde31b8, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 53 | `0x7d0320` | **COPY** | `(ram, 0xde31bc, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 54 | `0x7d0320` | **PIECE** | `(ram, 0xde31b0, 8)` | `(ram, 0xde31b4, 4), (ram, 0xde31b0, 4)` | Concatenate two values into a larger one |
| 55 | `0x7d0320` | **COPY** | `(ram, 0xde31b0, 4)` | `(const, 0x3ebbbbbc, 4)` | Direct copy/assignment of a value |
| 56 | `0x7d0320` | **COPY** | `(ram, 0xde31b4, 4)` | `(const, 0x3e2aaaab, 4)` | Direct copy/assignment of a value |
| 57 | `0x7d0324` | **PIECE** | `(ram, 0xde31c0, 8)` | `(ram, 0xde31c4, 4), (ram, 0xde31c0, 4)` | Concatenate two values into a larger one |
| 58 | `0x7d0324` | **COPY** | `(ram, 0xde31c0, 4)` | `(const, 0x3f666667, 4)` | Direct copy/assignment of a value |
| 59 | `0x7d0324` | **COPY** | `(ram, 0xde31c4, 4)` | `(const, 0x3eaaaaab, 4)` | Direct copy/assignment of a value |
| 60 | `0x7d0328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x7d0328` | **COPY** | `(ram, 0xde1cfd, 1)` | `(ram, 0xde1cfd, 1)` | Direct copy/assignment of a value |
| 62 | `0x7d0328` | **COPY** | `(ram, 0xde1d75, 1)` | `(ram, 0xde1d75, 1)` | Direct copy/assignment of a value |
| 63 | `0x7d0328` | **COPY** | `(ram, 0xde1ded, 1)` | `(ram, 0xde1ded, 1)` | Direct copy/assignment of a value |
| 64 | `0x7d0328` | **COPY** | `(ram, 0xde1e65, 1)` | `(ram, 0xde1e65, 1)` | Direct copy/assignment of a value |
| 65 | `0x7d0328` | **COPY** | `(ram, 0xde1edd, 1)` | `(ram, 0xde1edd, 1)` | Direct copy/assignment of a value |
| 66 | `0x7d0328` | **COPY** | `(ram, 0xde1f55, 1)` | `(ram, 0xde1f55, 1)` | Direct copy/assignment of a value |
| 67 | `0x7d0328` | **COPY** | `(ram, 0xde1fcd, 1)` | `(ram, 0xde1fcd, 1)` | Direct copy/assignment of a value |
| 68 | `0x7d0328` | **COPY** | `(ram, 0xde2045, 1)` | `(ram, 0xde2045, 1)` | Direct copy/assignment of a value |
| 69 | `0x7d0328` | **COPY** | `(ram, 0xde20bd, 1)` | `(ram, 0xde20bd, 1)` | Direct copy/assignment of a value |
| 70 | `0x7d0328` | **COPY** | `(ram, 0xde2135, 1)` | `(ram, 0xde2135, 1)` | Direct copy/assignment of a value |
| 71 | `0x7d0328` | **COPY** | `(ram, 0xde21ad, 1)` | `(ram, 0xde21ad, 1)` | Direct copy/assignment of a value |
| 72 | `0x7d0328` | **COPY** | `(ram, 0xde2225, 1)` | `(ram, 0xde2225, 1)` | Direct copy/assignment of a value |
| 73 | `0x7d0328` | **COPY** | `(ram, 0xde229d, 1)` | `(ram, 0xde229d, 1)` | Direct copy/assignment of a value |
| 74 | `0x7d0328` | **COPY** | `(ram, 0xde2315, 1)` | `(ram, 0xde2315, 1)` | Direct copy/assignment of a value |
| 75 | `0x7d0328` | **COPY** | `(ram, 0xde238d, 1)` | `(ram, 0xde238d, 1)` | Direct copy/assignment of a value |
| 76 | `0x7d0328` | **COPY** | `(ram, 0xde2405, 1)` | `(ram, 0xde2405, 1)` | Direct copy/assignment of a value |
| 77 | `0x7d0328` | **COPY** | `(ram, 0xde247d, 1)` | `(ram, 0xde247d, 1)` | Direct copy/assignment of a value |
| 78 | `0x7d0328` | **COPY** | `(ram, 0xde24f5, 1)` | `(ram, 0xde24f5, 1)` | Direct copy/assignment of a value |
| 79 | `0x7d0328` | **COPY** | `(ram, 0xde256d, 1)` | `(ram, 0xde256d, 1)` | Direct copy/assignment of a value |
| 80 | `0x7d0328` | **COPY** | `(ram, 0xde25e5, 1)` | `(ram, 0xde25e5, 1)` | Direct copy/assignment of a value |
| 81 | `0x7d0328` | **COPY** | `(ram, 0xde265d, 1)` | `(ram, 0xde265d, 1)` | Direct copy/assignment of a value |
| 82 | `0x7d0328` | **COPY** | `(ram, 0xde26d5, 1)` | `(ram, 0xde26d5, 1)` | Direct copy/assignment of a value |
| 83 | `0x7d0328` | **COPY** | `(ram, 0xde274d, 1)` | `(ram, 0xde274d, 1)` | Direct copy/assignment of a value |
| 84 | `0x7d0328` | **COPY** | `(ram, 0xde27c5, 1)` | `(ram, 0xde27c5, 1)` | Direct copy/assignment of a value |
| 85 | `0x7d0328` | **COPY** | `(ram, 0xde283d, 1)` | `(ram, 0xde283d, 1)` | Direct copy/assignment of a value |
| 86 | `0x7d0328` | **COPY** | `(ram, 0xde28b5, 1)` | `(ram, 0xde28b5, 1)` | Direct copy/assignment of a value |
| 87 | `0x7d0328` | **COPY** | `(ram, 0xde292d, 1)` | `(ram, 0xde292d, 1)` | Direct copy/assignment of a value |
| 88 | `0x7d0328` | **COPY** | `(ram, 0xde29a5, 1)` | `(ram, 0xde29a5, 1)` | Direct copy/assignment of a value |
| 89 | `0x7d0328` | **COPY** | `(ram, 0xde2a1d, 1)` | `(ram, 0xde2a1d, 1)` | Direct copy/assignment of a value |
| 90 | `0x7d0328` | **COPY** | `(ram, 0xde2a95, 1)` | `(ram, 0xde2a95, 1)` | Direct copy/assignment of a value |
| 91 | `0x7d0328` | **COPY** | `(ram, 0xde2b0d, 1)` | `(ram, 0xde2b0d, 1)` | Direct copy/assignment of a value |
| 92 | `0x7d0328` | **COPY** | `(ram, 0xde2b85, 1)` | `(ram, 0xde2b85, 1)` | Direct copy/assignment of a value |
| 93 | `0x7d0328` | **COPY** | `(ram, 0xde2bfd, 1)` | `(ram, 0xde2bfd, 1)` | Direct copy/assignment of a value |
| 94 | `0x7d0328` | **COPY** | `(ram, 0xde2c75, 1)` | `(ram, 0xde2c75, 1)` | Direct copy/assignment of a value |
| 95 | `0x7d0328` | **COPY** | `(ram, 0xde2ced, 1)` | `(ram, 0xde2ced, 1)` | Direct copy/assignment of a value |
| 96 | `0x7d0328` | **COPY** | `(ram, 0xde2d65, 1)` | `(ram, 0xde2d65, 1)` | Direct copy/assignment of a value |
| 97 | `0x7d0328` | **COPY** | `(ram, 0xde2ddd, 1)` | `(ram, 0xde2ddd, 1)` | Direct copy/assignment of a value |
| 98 | `0x7d0328` | **COPY** | `(ram, 0xde2e55, 1)` | `(ram, 0xde2e55, 1)` | Direct copy/assignment of a value |
| 99 | `0x7d0328` | **COPY** | `(ram, 0xde2ecd, 1)` | `(ram, 0xde2ecd, 1)` | Direct copy/assignment of a value |
| 100 | `0x7d0328` | **COPY** | `(ram, 0xde2f45, 1)` | `(ram, 0xde2f45, 1)` | Direct copy/assignment of a value |
| 101 | `0x7d0328` | **COPY** | `(ram, 0xde2fbd, 1)` | `(ram, 0xde2fbd, 1)` | Direct copy/assignment of a value |
| 102 | `0x7d0328` | **COPY** | `(ram, 0xde3035, 1)` | `(ram, 0xde3035, 1)` | Direct copy/assignment of a value |
| 103 | `0x7d0328` | **COPY** | `(ram, 0xde30ad, 1)` | `(ram, 0xde30ad, 1)` | Direct copy/assignment of a value |
| 104 | `0x7d0328` | **COPY** | `(ram, 0xde3125, 1)` | `(ram, 0xde3125, 1)` | Direct copy/assignment of a value |
| 105 | `0x7d0328` | **COPY** | `(ram, 0xde319d, 1)` | `(ram, 0xde319d, 1)` | Direct copy/assignment of a value |
| 106 | `0x7d0328` | **COPY** | `(ram, 0xde31a0, 8)` | `(ram, 0xde31a0, 8)` | Direct copy/assignment of a value |
| 107 | `0x7d0328` | **COPY** | `(ram, 0xde31a8, 8)` | `(ram, 0xde31a8, 8)` | Direct copy/assignment of a value |
| 108 | `0x7d0328` | **COPY** | `(ram, 0xde31b0, 8)` | `(ram, 0xde31b0, 8)` | Direct copy/assignment of a value |
| 109 | `0x7d0328` | **COPY** | `(ram, 0xde31b8, 8)` | `(ram, 0xde31b8, 8)` | Direct copy/assignment of a value |
| 110 | `0x7d0328` | **COPY** | `(ram, 0xde31c0, 8)` | `(ram, 0xde31c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0210 | — |
| stmt_0 | StmtNode | assignment | 0x7d021c | 0 |
| expr_1 | ExprNode | (ram, 0xde1cfd, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d0220 | 1 |
| expr_3 | ExprNode | (ram, 0xde1d75, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d0224 | 2 |
| expr_5 | ExprNode | (ram, 0xde1ded, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0228 | 3 |
| expr_7 | ExprNode | (ram, 0xde1e65, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d022c | 4 |
| expr_9 | ExprNode | (ram, 0xde1edd, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0230 | 5 |
| expr_11 | ExprNode | (ram, 0xde1f55, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0234 | 6 |
| expr_13 | ExprNode | (ram, 0xde1fcd, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0238 | 7 |
| expr_15 | ExprNode | (ram, 0xde2045, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d023c | 8 |
| expr_17 | ExprNode | (ram, 0xde20bd, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0240 | 9 |
| expr_19 | ExprNode | (ram, 0xde2135, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0244 | 10 |
| expr_21 | ExprNode | (ram, 0xde21ad, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0248 | 11 |
| expr_23 | ExprNode | (ram, 0xde2225, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d024c | 12 |
| expr_25 | ExprNode | (ram, 0xde229d, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0250 | 13 |
| expr_27 | ExprNode | (ram, 0xde2315, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0254 | 14 |
| expr_29 | ExprNode | (ram, 0xde238d, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d0258 | 15 |
| expr_31 | ExprNode | (ram, 0xde2405, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d025c | 16 |
| expr_33 | ExprNode | (ram, 0xde247d, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0260 | 17 |
| expr_35 | ExprNode | (ram, 0xde24f5, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0264 | 18 |
| expr_37 | ExprNode | (ram, 0xde256d, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0268 | 19 |
| expr_39 | ExprNode | (ram, 0xde25e5, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d026c | 20 |
| expr_41 | ExprNode | (ram, 0xde265d, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0270 | 21 |
| expr_43 | ExprNode | (ram, 0xde26d5, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0274 | 22 |
| expr_45 | ExprNode | (ram, 0xde274d, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d0278 | 23 |
| expr_47 | ExprNode | (ram, 0xde27c5, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d027c | 24 |
| expr_49 | ExprNode | (ram, 0xde283d, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d0280 | 25 |
| expr_51 | ExprNode | (ram, 0xde28b5, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d0284 | 26 |
| expr_53 | ExprNode | (ram, 0xde292d, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d0288 | 27 |
| expr_55 | ExprNode | (ram, 0xde29a5, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d028c | 28 |
| expr_57 | ExprNode | (ram, 0xde2a1d, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d0290 | 29 |
| expr_59 | ExprNode | (ram, 0xde2a95, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0294 | 30 |
| expr_61 | ExprNode | (ram, 0xde2b0d, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d0298 | 31 |
| expr_63 | ExprNode | (ram, 0xde2b85, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d029c | 32 |
| expr_65 | ExprNode | (ram, 0xde2bfd, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d02a0 | 33 |
| expr_67 | ExprNode | (ram, 0xde2c75, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d02a4 | 34 |
| expr_69 | ExprNode | (ram, 0xde2ced, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d02ac | 35 |
| expr_71 | ExprNode | (ram, 0xde2d65, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d02b4 | 36 |
| expr_73 | ExprNode | (ram, 0xde2ddd, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d02bc | 37 |
| expr_75 | ExprNode | (ram, 0xde2e55, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d02c4 | 38 |
| expr_77 | ExprNode | (ram, 0xde2ecd, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d02cc | 39 |
| expr_79 | ExprNode | (ram, 0xde2f45, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d02d4 | 40 |
| expr_81 | ExprNode | (ram, 0xde2fbd, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d02dc | 41 |
| expr_83 | ExprNode | (ram, 0xde3035, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d02e4 | 42 |
| expr_85 | ExprNode | (ram, 0xde30ad, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d02ec | 43 |
| expr_87 | ExprNode | (ram, 0xde3125, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d02f4 | 44 |
| expr_89 | ExprNode | (ram, 0xde319d, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d0320 | 45 |
| expr_91 | ExprNode | (ram, 0xde31a8, 8) (ram, 0xde31ac, 4), (ram, 0xde31a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d0320 | 46 |
| expr_93 | ExprNode | (ram, 0xde31a8, 4) (const, 0x3eeeeeef, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d0320 | 47 |
| expr_95 | ExprNode | (ram, 0xde31ac, 4) (const, 0x3f555555, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d0320 | 48 |
| expr_97 | ExprNode | (ram, 0xde31a0, 8) (ram, 0xde31a4, 4), (ram, 0xde31a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d0320 | 49 |
| expr_99 | ExprNode | (ram, 0xde31a0, 4) (const, 0x3e088889, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d0320 | 50 |
| expr_101 | ExprNode | (ram, 0xde31a4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d0320 | 51 |
| expr_103 | ExprNode | (ram, 0xde31b8, 8) (ram, 0xde31bc, 4), (ram, 0xde31b8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d0320 | 52 |
| expr_105 | ExprNode | (ram, 0xde31b8, 4) (const, 0x3f333333, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d0320 | 53 |
| expr_107 | ExprNode | (ram, 0xde31bc, 4) (const, 0x3f000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d0320 | 54 |
| expr_109 | ExprNode | (ram, 0xde31b0, 8) (ram, 0xde31b4, 4), (ram, 0xde31b0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d0320 | 55 |
| expr_111 | ExprNode | (ram, 0xde31b0, 4) (const, 0x3ebbbbbc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d0320 | 56 |
| expr_113 | ExprNode | (ram, 0xde31b4, 4) (const, 0x3e2aaaab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d0324 | 57 |
| expr_115 | ExprNode | (ram, 0xde31c0, 8) (ram, 0xde31c4, 4), (ram, 0xde31c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d0324 | 58 |
| expr_117 | ExprNode | (ram, 0xde31c0, 4) (const, 0x3f666667, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d0324 | 59 |
| expr_119 | ExprNode | (ram, 0xde31c4, 4) (const, 0x3eaaaaab, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7d0328 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d0328 | 61 |
| expr_123 | ExprNode | (ram, 0xde1cfd, 1) (ram, 0xde1cfd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d0328 | 62 |
| expr_125 | ExprNode | (ram, 0xde1d75, 1) (ram, 0xde1d75, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d0328 | 63 |
| expr_127 | ExprNode | (ram, 0xde1ded, 1) (ram, 0xde1ded, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d0328 | 64 |
| expr_129 | ExprNode | (ram, 0xde1e65, 1) (ram, 0xde1e65, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d0328 | 65 |
| expr_131 | ExprNode | (ram, 0xde1edd, 1) (ram, 0xde1edd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d0328 | 66 |
| expr_133 | ExprNode | (ram, 0xde1f55, 1) (ram, 0xde1f55, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d0328 | 67 |
| expr_135 | ExprNode | (ram, 0xde1fcd, 1) (ram, 0xde1fcd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d0328 | 68 |
| expr_137 | ExprNode | (ram, 0xde2045, 1) (ram, 0xde2045, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d0328 | 69 |
| expr_139 | ExprNode | (ram, 0xde20bd, 1) (ram, 0xde20bd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d0328 | 70 |
| expr_141 | ExprNode | (ram, 0xde2135, 1) (ram, 0xde2135, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d0328 | 71 |
| expr_143 | ExprNode | (ram, 0xde21ad, 1) (ram, 0xde21ad, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d0328 | 72 |
| expr_145 | ExprNode | (ram, 0xde2225, 1) (ram, 0xde2225, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d0328 | 73 |
| expr_147 | ExprNode | (ram, 0xde229d, 1) (ram, 0xde229d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d0328 | 74 |
| expr_149 | ExprNode | (ram, 0xde2315, 1) (ram, 0xde2315, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d0328 | 75 |
| expr_151 | ExprNode | (ram, 0xde238d, 1) (ram, 0xde238d, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d0328 | 76 |
| expr_153 | ExprNode | (ram, 0xde2405, 1) (ram, 0xde2405, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d0328 | 77 |
| expr_155 | ExprNode | (ram, 0xde247d, 1) (ram, 0xde247d, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d0328 | 78 |
| expr_157 | ExprNode | (ram, 0xde24f5, 1) (ram, 0xde24f5, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d0328 | 79 |
| expr_159 | ExprNode | (ram, 0xde256d, 1) (ram, 0xde256d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d0328 | 80 |
| expr_161 | ExprNode | (ram, 0xde25e5, 1) (ram, 0xde25e5, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d0328 | 81 |
| expr_163 | ExprNode | (ram, 0xde265d, 1) (ram, 0xde265d, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d0328 | 82 |
| expr_165 | ExprNode | (ram, 0xde26d5, 1) (ram, 0xde26d5, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d0328 | 83 |
| expr_167 | ExprNode | (ram, 0xde274d, 1) (ram, 0xde274d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d0328 | 84 |
| expr_169 | ExprNode | (ram, 0xde27c5, 1) (ram, 0xde27c5, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d0328 | 85 |
| expr_171 | ExprNode | (ram, 0xde283d, 1) (ram, 0xde283d, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d0328 | 86 |
| expr_173 | ExprNode | (ram, 0xde28b5, 1) (ram, 0xde28b5, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d0328 | 87 |
| expr_175 | ExprNode | (ram, 0xde292d, 1) (ram, 0xde292d, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d0328 | 88 |
| expr_177 | ExprNode | (ram, 0xde29a5, 1) (ram, 0xde29a5, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d0328 | 89 |
| expr_179 | ExprNode | (ram, 0xde2a1d, 1) (ram, 0xde2a1d, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d0328 | 90 |
| expr_181 | ExprNode | (ram, 0xde2a95, 1) (ram, 0xde2a95, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d0328 | 91 |
| expr_183 | ExprNode | (ram, 0xde2b0d, 1) (ram, 0xde2b0d, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d0328 | 92 |
| expr_185 | ExprNode | (ram, 0xde2b85, 1) (ram, 0xde2b85, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d0328 | 93 |
| expr_187 | ExprNode | (ram, 0xde2bfd, 1) (ram, 0xde2bfd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d0328 | 94 |
| expr_189 | ExprNode | (ram, 0xde2c75, 1) (ram, 0xde2c75, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d0328 | 95 |
| expr_191 | ExprNode | (ram, 0xde2ced, 1) (ram, 0xde2ced, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d0328 | 96 |
| expr_193 | ExprNode | (ram, 0xde2d65, 1) (ram, 0xde2d65, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d0328 | 97 |
| expr_195 | ExprNode | (ram, 0xde2ddd, 1) (ram, 0xde2ddd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d0328 | 98 |
| expr_197 | ExprNode | (ram, 0xde2e55, 1) (ram, 0xde2e55, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d0328 | 99 |
| expr_199 | ExprNode | (ram, 0xde2ecd, 1) (ram, 0xde2ecd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d0328 | 100 |
| expr_201 | ExprNode | (ram, 0xde2f45, 1) (ram, 0xde2f45, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d0328 | 101 |
| expr_203 | ExprNode | (ram, 0xde2fbd, 1) (ram, 0xde2fbd, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d0328 | 102 |
| expr_205 | ExprNode | (ram, 0xde3035, 1) (ram, 0xde3035, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d0328 | 103 |
| expr_207 | ExprNode | (ram, 0xde30ad, 1) (ram, 0xde30ad, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d0328 | 104 |
| expr_209 | ExprNode | (ram, 0xde3125, 1) (ram, 0xde3125, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d0328 | 105 |
| expr_211 | ExprNode | (ram, 0xde319d, 1) (ram, 0xde319d, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d0328 | 106 |
| expr_213 | ExprNode | (ram, 0xde31a0, 8) (ram, 0xde31a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d0328 | 107 |
| expr_215 | ExprNode | (ram, 0xde31a8, 8) (ram, 0xde31a8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d0328 | 108 |
| expr_217 | ExprNode | (ram, 0xde31b0, 8) (ram, 0xde31b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d0328 | 109 |
| expr_219 | ExprNode | (ram, 0xde31b8, 8) (ram, 0xde31b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d0328 | 110 |
| expr_221 | ExprNode | (ram, 0xde31c0, 8) (ram, 0xde31c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d021c | (ram, 0xde1cfd, 1) = copy((const, 0x0, 1)) | (ram, 0xde1cfd, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7d0220 | (ram, 0xde1d75, 1) = copy((const, 0x0, 1)) | (ram, 0xde1d75, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7d0224 | (ram, 0xde1ded, 1) = copy((const, 0x0, 1)) | (ram, 0xde1ded, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7d0228 | (ram, 0xde1e65, 1) = copy((const, 0x0, 1)) | (ram, 0xde1e65, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7d022c | (ram, 0xde1edd, 1) = copy((const, 0x0, 1)) | (ram, 0xde1edd, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7d0230 | (ram, 0xde1f55, 1) = copy((const, 0x0, 1)) | (ram, 0xde1f55, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7d0234 | (ram, 0xde1fcd, 1) = copy((const, 0x0, 1)) | (ram, 0xde1fcd, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7d0238 | (ram, 0xde2045, 1) = copy((const, 0x0, 1)) | (ram, 0xde2045, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7d023c | (ram, 0xde20bd, 1) = copy((const, 0x0, 1)) | (ram, 0xde20bd, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7d0240 | (ram, 0xde2135, 1) = copy((const, 0x0, 1)) | (ram, 0xde2135, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7d0244 | (ram, 0xde21ad, 1) = copy((const, 0x0, 1)) | (ram, 0xde21ad, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7d0248 | (ram, 0xde2225, 1) = copy((const, 0x0, 1)) | (ram, 0xde2225, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7d024c | (ram, 0xde229d, 1) = copy((const, 0x0, 1)) | (ram, 0xde229d, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7d0250 | (ram, 0xde2315, 1) = copy((const, 0x0, 1)) | (ram, 0xde2315, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7d0254 | (ram, 0xde238d, 1) = copy((const, 0x0, 1)) | (ram, 0xde238d, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7d0258 | (ram, 0xde2405, 1) = copy((const, 0x0, 1)) | (ram, 0xde2405, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7d025c | (ram, 0xde247d, 1) = copy((const, 0x0, 1)) | (ram, 0xde247d, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7d0260 | (ram, 0xde24f5, 1) = copy((const, 0x0, 1)) | (ram, 0xde24f5, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7d0264 | (ram, 0xde256d, 1) = copy((const, 0x0, 1)) | (ram, 0xde256d, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7d0268 | (ram, 0xde25e5, 1) = copy((const, 0x0, 1)) | (ram, 0xde25e5, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7d026c | (ram, 0xde265d, 1) = copy((const, 0x0, 1)) | (ram, 0xde265d, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7d0270 | (ram, 0xde26d5, 1) = copy((const, 0x0, 1)) | (ram, 0xde26d5, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7d0274 | (ram, 0xde274d, 1) = copy((const, 0x0, 1)) | (ram, 0xde274d, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7d0278 | (ram, 0xde27c5, 1) = copy((const, 0x0, 1)) | (ram, 0xde27c5, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7d027c | (ram, 0xde283d, 1) = copy((const, 0x0, 1)) | (ram, 0xde283d, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7d0280 | (ram, 0xde28b5, 1) = copy((const, 0x0, 1)) | (ram, 0xde28b5, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7d0284 | (ram, 0xde292d, 1) = copy((const, 0x0, 1)) | (ram, 0xde292d, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7d0288 | (ram, 0xde29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xde29a5, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7d028c | (ram, 0xde2a1d, 1) = copy((const, 0x0, 1)) | (ram, 0xde2a1d, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7d0290 | (ram, 0xde2a95, 1) = copy((const, 0x0, 1)) | (ram, 0xde2a95, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x7d0294 | (ram, 0xde2b0d, 1) = copy((const, 0x0, 1)) | (ram, 0xde2b0d, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7d0298 | (ram, 0xde2b85, 1) = copy((const, 0x0, 1)) | (ram, 0xde2b85, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7d029c | (ram, 0xde2bfd, 1) = copy((const, 0x0, 1)) | (ram, 0xde2bfd, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7d02a0 | (ram, 0xde2c75, 1) = copy((const, 0x0, 1)) | (ram, 0xde2c75, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7d02a4 | (ram, 0xde2ced, 1) = copy((const, 0x0, 1)) | (ram, 0xde2ced, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x7d02ac | (ram, 0xde2d65, 1) = copy((const, 0x0, 1)) | (ram, 0xde2d65, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7d02b4 | (ram, 0xde2ddd, 1) = copy((const, 0x0, 1)) | (ram, 0xde2ddd, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7d02bc | (ram, 0xde2e55, 1) = copy((const, 0x0, 1)) | (ram, 0xde2e55, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7d02c4 | (ram, 0xde2ecd, 1) = copy((const, 0x0, 1)) | (ram, 0xde2ecd, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7d02cc | (ram, 0xde2f45, 1) = copy((const, 0x0, 1)) | (ram, 0xde2f45, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7d02d4 | (ram, 0xde2fbd, 1) = copy((const, 0x0, 1)) | (ram, 0xde2fbd, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7d02dc | (ram, 0xde3035, 1) = copy((const, 0x0, 1)) | (ram, 0xde3035, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7d02e4 | (ram, 0xde30ad, 1) = copy((const, 0x0, 1)) | (ram, 0xde30ad, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7d02ec | (ram, 0xde3125, 1) = copy((const, 0x0, 1)) | (ram, 0xde3125, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x7d02f4 | (ram, 0xde319d, 1) = copy((const, 0x0, 1)) | (ram, 0xde319d, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x7d0320 | (ram, 0xde31a8, 8) = piece((ram, 0xde31ac, 4), (ram, 0xde31a8, 4)) | (ram, 0xde31a8, 8) | (ram, 0xde31ac, 4), (ram, 0xde31a8, 4) | inferred |
| 46 | 0x7d0320 | (ram, 0xde31a8, 4) = copy((const, 0x3eeeeeef, 4)) | (ram, 0xde31a8, 4) | (const, 0x3eeeeeef, 4) | inferred |
| 47 | 0x7d0320 | (ram, 0xde31ac, 4) = copy((const, 0x3f555555, 4)) | (ram, 0xde31ac, 4) | (const, 0x3f555555, 4) | inferred |
| 48 | 0x7d0320 | (ram, 0xde31a0, 8) = piece((ram, 0xde31a4, 4), (ram, 0xde31a0, 4)) | (ram, 0xde31a0, 8) | (ram, 0xde31a4, 4), (ram, 0xde31a0, 4) | inferred |
| 49 | 0x7d0320 | (ram, 0xde31a0, 4) = copy((const, 0x3e088889, 4)) | (ram, 0xde31a0, 4) | (const, 0x3e088889, 4) | inferred |
| 50 | 0x7d0320 | (ram, 0xde31a4, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xde31a4, 4) | (const, 0x3f000000, 4) | inferred |
| 51 | 0x7d0320 | (ram, 0xde31b8, 8) = piece((ram, 0xde31bc, 4), (ram, 0xde31b8, 4)) | (ram, 0xde31b8, 8) | (ram, 0xde31bc, 4), (ram, 0xde31b8, 4) | inferred |
| 52 | 0x7d0320 | (ram, 0xde31b8, 4) = copy((const, 0x3f333333, 4)) | (ram, 0xde31b8, 4) | (const, 0x3f333333, 4) | inferred |
| 53 | 0x7d0320 | (ram, 0xde31bc, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xde31bc, 4) | (const, 0x3f000000, 4) | inferred |
| 54 | 0x7d0320 | (ram, 0xde31b0, 8) = piece((ram, 0xde31b4, 4), (ram, 0xde31b0, 4)) | (ram, 0xde31b0, 8) | (ram, 0xde31b4, 4), (ram, 0xde31b0, 4) | inferred |
| 55 | 0x7d0320 | (ram, 0xde31b0, 4) = copy((const, 0x3ebbbbbc, 4)) | (ram, 0xde31b0, 4) | (const, 0x3ebbbbbc, 4) | inferred |
| 56 | 0x7d0320 | (ram, 0xde31b4, 4) = copy((const, 0x3e2aaaab, 4)) | (ram, 0xde31b4, 4) | (const, 0x3e2aaaab, 4) | inferred |
| 57 | 0x7d0324 | (ram, 0xde31c0, 8) = piece((ram, 0xde31c4, 4), (ram, 0xde31c0, 4)) | (ram, 0xde31c0, 8) | (ram, 0xde31c4, 4), (ram, 0xde31c0, 4) | inferred |
| 58 | 0x7d0324 | (ram, 0xde31c0, 4) = copy((const, 0x3f666667, 4)) | (ram, 0xde31c0, 4) | (const, 0x3f666667, 4) | inferred |
| 59 | 0x7d0324 | (ram, 0xde31c4, 4) = copy((const, 0x3eaaaaab, 4)) | (ram, 0xde31c4, 4) | (const, 0x3eaaaaab, 4) | inferred |
| 60 | 0x7d0328 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x7d0328 | (ram, 0xde1cfd, 1) = copy((ram, 0xde1cfd, 1)) | (ram, 0xde1cfd, 1) | (ram, 0xde1cfd, 1) | inferred |
| 62 | 0x7d0328 | (ram, 0xde1d75, 1) = copy((ram, 0xde1d75, 1)) | (ram, 0xde1d75, 1) | (ram, 0xde1d75, 1) | inferred |
| 63 | 0x7d0328 | (ram, 0xde1ded, 1) = copy((ram, 0xde1ded, 1)) | (ram, 0xde1ded, 1) | (ram, 0xde1ded, 1) | inferred |
| 64 | 0x7d0328 | (ram, 0xde1e65, 1) = copy((ram, 0xde1e65, 1)) | (ram, 0xde1e65, 1) | (ram, 0xde1e65, 1) | inferred |
| 65 | 0x7d0328 | (ram, 0xde1edd, 1) = copy((ram, 0xde1edd, 1)) | (ram, 0xde1edd, 1) | (ram, 0xde1edd, 1) | inferred |
| 66 | 0x7d0328 | (ram, 0xde1f55, 1) = copy((ram, 0xde1f55, 1)) | (ram, 0xde1f55, 1) | (ram, 0xde1f55, 1) | inferred |
| 67 | 0x7d0328 | (ram, 0xde1fcd, 1) = copy((ram, 0xde1fcd, 1)) | (ram, 0xde1fcd, 1) | (ram, 0xde1fcd, 1) | inferred |
| 68 | 0x7d0328 | (ram, 0xde2045, 1) = copy((ram, 0xde2045, 1)) | (ram, 0xde2045, 1) | (ram, 0xde2045, 1) | inferred |
| 69 | 0x7d0328 | (ram, 0xde20bd, 1) = copy((ram, 0xde20bd, 1)) | (ram, 0xde20bd, 1) | (ram, 0xde20bd, 1) | inferred |
| 70 | 0x7d0328 | (ram, 0xde2135, 1) = copy((ram, 0xde2135, 1)) | (ram, 0xde2135, 1) | (ram, 0xde2135, 1) | inferred |
| 71 | 0x7d0328 | (ram, 0xde21ad, 1) = copy((ram, 0xde21ad, 1)) | (ram, 0xde21ad, 1) | (ram, 0xde21ad, 1) | inferred |
| 72 | 0x7d0328 | (ram, 0xde2225, 1) = copy((ram, 0xde2225, 1)) | (ram, 0xde2225, 1) | (ram, 0xde2225, 1) | inferred |
| 73 | 0x7d0328 | (ram, 0xde229d, 1) = copy((ram, 0xde229d, 1)) | (ram, 0xde229d, 1) | (ram, 0xde229d, 1) | inferred |
| 74 | 0x7d0328 | (ram, 0xde2315, 1) = copy((ram, 0xde2315, 1)) | (ram, 0xde2315, 1) | (ram, 0xde2315, 1) | inferred |
| 75 | 0x7d0328 | (ram, 0xde238d, 1) = copy((ram, 0xde238d, 1)) | (ram, 0xde238d, 1) | (ram, 0xde238d, 1) | inferred |
| 76 | 0x7d0328 | (ram, 0xde2405, 1) = copy((ram, 0xde2405, 1)) | (ram, 0xde2405, 1) | (ram, 0xde2405, 1) | inferred |
| 77 | 0x7d0328 | (ram, 0xde247d, 1) = copy((ram, 0xde247d, 1)) | (ram, 0xde247d, 1) | (ram, 0xde247d, 1) | inferred |
| 78 | 0x7d0328 | (ram, 0xde24f5, 1) = copy((ram, 0xde24f5, 1)) | (ram, 0xde24f5, 1) | (ram, 0xde24f5, 1) | inferred |
| 79 | 0x7d0328 | (ram, 0xde256d, 1) = copy((ram, 0xde256d, 1)) | (ram, 0xde256d, 1) | (ram, 0xde256d, 1) | inferred |
| 80 | 0x7d0328 | (ram, 0xde25e5, 1) = copy((ram, 0xde25e5, 1)) | (ram, 0xde25e5, 1) | (ram, 0xde25e5, 1) | inferred |
| 81 | 0x7d0328 | (ram, 0xde265d, 1) = copy((ram, 0xde265d, 1)) | (ram, 0xde265d, 1) | (ram, 0xde265d, 1) | inferred |
| 82 | 0x7d0328 | (ram, 0xde26d5, 1) = copy((ram, 0xde26d5, 1)) | (ram, 0xde26d5, 1) | (ram, 0xde26d5, 1) | inferred |
| 83 | 0x7d0328 | (ram, 0xde274d, 1) = copy((ram, 0xde274d, 1)) | (ram, 0xde274d, 1) | (ram, 0xde274d, 1) | inferred |
| 84 | 0x7d0328 | (ram, 0xde27c5, 1) = copy((ram, 0xde27c5, 1)) | (ram, 0xde27c5, 1) | (ram, 0xde27c5, 1) | inferred |
| 85 | 0x7d0328 | (ram, 0xde283d, 1) = copy((ram, 0xde283d, 1)) | (ram, 0xde283d, 1) | (ram, 0xde283d, 1) | inferred |
| 86 | 0x7d0328 | (ram, 0xde28b5, 1) = copy((ram, 0xde28b5, 1)) | (ram, 0xde28b5, 1) | (ram, 0xde28b5, 1) | inferred |
| 87 | 0x7d0328 | (ram, 0xde292d, 1) = copy((ram, 0xde292d, 1)) | (ram, 0xde292d, 1) | (ram, 0xde292d, 1) | inferred |
| 88 | 0x7d0328 | (ram, 0xde29a5, 1) = copy((ram, 0xde29a5, 1)) | (ram, 0xde29a5, 1) | (ram, 0xde29a5, 1) | inferred |
| 89 | 0x7d0328 | (ram, 0xde2a1d, 1) = copy((ram, 0xde2a1d, 1)) | (ram, 0xde2a1d, 1) | (ram, 0xde2a1d, 1) | inferred |
| 90 | 0x7d0328 | (ram, 0xde2a95, 1) = copy((ram, 0xde2a95, 1)) | (ram, 0xde2a95, 1) | (ram, 0xde2a95, 1) | inferred |
| 91 | 0x7d0328 | (ram, 0xde2b0d, 1) = copy((ram, 0xde2b0d, 1)) | (ram, 0xde2b0d, 1) | (ram, 0xde2b0d, 1) | inferred |
| 92 | 0x7d0328 | (ram, 0xde2b85, 1) = copy((ram, 0xde2b85, 1)) | (ram, 0xde2b85, 1) | (ram, 0xde2b85, 1) | inferred |
| 93 | 0x7d0328 | (ram, 0xde2bfd, 1) = copy((ram, 0xde2bfd, 1)) | (ram, 0xde2bfd, 1) | (ram, 0xde2bfd, 1) | inferred |
| 94 | 0x7d0328 | (ram, 0xde2c75, 1) = copy((ram, 0xde2c75, 1)) | (ram, 0xde2c75, 1) | (ram, 0xde2c75, 1) | inferred |
| 95 | 0x7d0328 | (ram, 0xde2ced, 1) = copy((ram, 0xde2ced, 1)) | (ram, 0xde2ced, 1) | (ram, 0xde2ced, 1) | inferred |
| 96 | 0x7d0328 | (ram, 0xde2d65, 1) = copy((ram, 0xde2d65, 1)) | (ram, 0xde2d65, 1) | (ram, 0xde2d65, 1) | inferred |
| 97 | 0x7d0328 | (ram, 0xde2ddd, 1) = copy((ram, 0xde2ddd, 1)) | (ram, 0xde2ddd, 1) | (ram, 0xde2ddd, 1) | inferred |
| 98 | 0x7d0328 | (ram, 0xde2e55, 1) = copy((ram, 0xde2e55, 1)) | (ram, 0xde2e55, 1) | (ram, 0xde2e55, 1) | inferred |
| 99 | 0x7d0328 | (ram, 0xde2ecd, 1) = copy((ram, 0xde2ecd, 1)) | (ram, 0xde2ecd, 1) | (ram, 0xde2ecd, 1) | inferred |
| 100 | 0x7d0328 | (ram, 0xde2f45, 1) = copy((ram, 0xde2f45, 1)) | (ram, 0xde2f45, 1) | (ram, 0xde2f45, 1) | inferred |
| 101 | 0x7d0328 | (ram, 0xde2fbd, 1) = copy((ram, 0xde2fbd, 1)) | (ram, 0xde2fbd, 1) | (ram, 0xde2fbd, 1) | inferred |
| 102 | 0x7d0328 | (ram, 0xde3035, 1) = copy((ram, 0xde3035, 1)) | (ram, 0xde3035, 1) | (ram, 0xde3035, 1) | inferred |
| 103 | 0x7d0328 | (ram, 0xde30ad, 1) = copy((ram, 0xde30ad, 1)) | (ram, 0xde30ad, 1) | (ram, 0xde30ad, 1) | inferred |
| 104 | 0x7d0328 | (ram, 0xde3125, 1) = copy((ram, 0xde3125, 1)) | (ram, 0xde3125, 1) | (ram, 0xde3125, 1) | inferred |
| 105 | 0x7d0328 | (ram, 0xde319d, 1) = copy((ram, 0xde319d, 1)) | (ram, 0xde319d, 1) | (ram, 0xde319d, 1) | inferred |
| 106 | 0x7d0328 | (ram, 0xde31a0, 8) = copy((ram, 0xde31a0, 8)) | (ram, 0xde31a0, 8) | (ram, 0xde31a0, 8) | inferred |
| 107 | 0x7d0328 | (ram, 0xde31a8, 8) = copy((ram, 0xde31a8, 8)) | (ram, 0xde31a8, 8) | (ram, 0xde31a8, 8) | inferred |
| 108 | 0x7d0328 | (ram, 0xde31b0, 8) = copy((ram, 0xde31b0, 8)) | (ram, 0xde31b0, 8) | (ram, 0xde31b0, 8) | inferred |
| 109 | 0x7d0328 | (ram, 0xde31b8, 8) = copy((ram, 0xde31b8, 8)) | (ram, 0xde31b8, 8) | (ram, 0xde31b8, 8) | inferred |
| 110 | 0x7d0328 | (ram, 0xde31c0, 8) = copy((ram, 0xde31c0, 8)) | (ram, 0xde31c0, 8) | (ram, 0xde31c0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0210\n0x7d0328"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0210 | 0x7d0328 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0210\n0x7d032b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0210 | 0x7d032b | 71 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CGlass` | `0x31a4d0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e318` | — | — | DATA | No | Yes |
| `0x31a4dc` | CGlass::Init | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886528` | — | — | INDIRECTION | No | Yes |
| `0x90a3a0` | — | — | DATA | No | Yes |
| `0x7cf210` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CGlass::Init | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

