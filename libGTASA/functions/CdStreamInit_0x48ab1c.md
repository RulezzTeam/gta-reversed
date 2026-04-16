# Function: `CdStreamInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ab1c` |
| **Signature** | `void CdStreamInit(int numChannels)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x48ab1c` .. `0x48abff` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:118
DWARF DIE: 444032
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ab1c
 * Signature: void CdStreamInit(int numChannels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: CdStreamInitThread @ 0x48a900 | (global)
 * TYPE: int | int
 */

/* eecdstream_osw.cpp:118
   DWARF DIE: 444032
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CdStreamInit(int numChannels)

{
                    /* Unresolved local var: char * pTempBuffer@[???]
                       Unresolved local var: int rt@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  memset(gImgHandleArray,0,0x100);
  gCdImageNames[0][0] = '\0';
  gCdImageNames[1][0] = '\0';
  gCdImageNames[2][0] = '\0';
  gCdImageNames[3][0] = '\0';
  gCdImageNames[4][0] = '\0';
  gCdImageNames[5][0] = '\0';
  gCdImageNames[6][0] = '\0';
  gCdImageNames[7][0] = '\0';
  gCdImageNames[8][0] = '\0';
  gCdImageNames[9][0] = '\0';
  gCdImageNames[10][0] = '\0';
  gCdImageNames[0xb][0] = '\0';
  gCdImageNames[0xc][0] = '\0';
  gCdImageNames[0xd][0] = '\0';
  gCdImageNames[0xe][0] = '\0';
  gCdImageNames[0xf][0] = '\0';
  gCdImageNames[0x10][0] = '\0';
  gCdImageNames[0x11][0] = '\0';
  gCdImageNames[0x12][0] = '\0';
  gCdImageNames[0x13][0] = '\0';
  gCdImageNames[0x14][0] = '\0';
  gCdImageNames[0x15][0] = '\0';
  gCdImageNames[0x16][0] = '\0';
  gCdImageNames[0x17][0] = '\0';
  gCdImageNames[0x18][0] = '\0';
  gCdImageNames[0x19][0] = '\0';
  gCdImageNames[0x1a][0] = '\0';
  gCdImageNames[0x1b][0] = '\0';
  gCdImageNames[0x1c][0] = '\0';
  gCdImageNames[0x1d][0] = '\0';
  gCdImageNames[0x1e][0] = '\0';
  gCdImageNames[0x1f][0] = '\0';
  gNumChannels = numChannels;
  gpReadInfo = malloc((long)numChannels * 0x30);
  memset(gpReadInfo,0,(long)numChannels * 0x30);
  CdStreamInitThread();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ab3c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea208, 1)` | `(ram, 0x9ea208, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea248, 1)` | `(ram, 0x9ea248, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea288, 1)` | `(ram, 0x9ea288, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea2c8, 1)` | `(ram, 0x9ea2c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea308, 1)` | `(ram, 0x9ea308, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea348, 1)` | `(ram, 0x9ea348, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea388, 1)` | `(ram, 0x9ea388, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea3c8, 1)` | `(ram, 0x9ea3c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea408, 1)` | `(ram, 0x9ea408, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea448, 1)` | `(ram, 0x9ea448, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea488, 1)` | `(ram, 0x9ea488, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea4c8, 1)` | `(ram, 0x9ea4c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea508, 1)` | `(ram, 0x9ea508, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea548, 1)` | `(ram, 0x9ea548, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea588, 1)` | `(ram, 0x9ea588, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea5c8, 1)` | `(ram, 0x9ea5c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea608, 1)` | `(ram, 0x9ea608, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea648, 1)` | `(ram, 0x9ea648, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea688, 1)` | `(ram, 0x9ea688, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea6c8, 1)` | `(ram, 0x9ea6c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea708, 1)` | `(ram, 0x9ea708, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea748, 1)` | `(ram, 0x9ea748, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea788, 1)` | `(ram, 0x9ea788, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea7c8, 1)` | `(ram, 0x9ea7c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea808, 1)` | `(ram, 0x9ea808, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea848, 1)` | `(ram, 0x9ea848, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea888, 1)` | `(ram, 0x9ea888, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea8c8, 1)` | `(ram, 0x9ea8c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea908, 1)` | `(ram, 0x9ea908, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea948, 1)` | `(ram, 0x9ea948, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea988, 1)` | `(ram, 0x9ea988, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48ab3c` | **INDIRECT** | `(ram, 0x9ea9c8, 1)` | `(ram, 0x9ea9c8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48ab3c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48ab48` | **COPY** | `(ram, 0x9ea208, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x48ab4c` | **COPY** | `(ram, 0x9ea248, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x48ab50` | **COPY** | `(ram, 0x9ea288, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x48ab54` | **COPY** | `(ram, 0x9ea2c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x48ab58` | **COPY** | `(ram, 0x9ea308, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x48ab5c` | **COPY** | `(ram, 0x9ea348, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x48ab60` | **COPY** | `(ram, 0x9ea388, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x48ab64` | **COPY** | `(ram, 0x9ea3c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x48ab68` | **COPY** | `(ram, 0x9ea408, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x48ab6c` | **COPY** | `(ram, 0x9ea448, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x48ab70` | **COPY** | `(ram, 0x9ea488, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x48ab74` | **COPY** | `(ram, 0x9ea4c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x48ab78` | **COPY** | `(ram, 0x9ea508, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x48ab7c` | **COPY** | `(ram, 0x9ea548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x48ab80` | **COPY** | `(ram, 0x9ea588, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x48ab84` | **COPY** | `(ram, 0x9ea5c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x48ab88` | **COPY** | `(ram, 0x9ea608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x48ab8c` | **COPY** | `(ram, 0x9ea648, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x48ab90` | **COPY** | `(ram, 0x9ea688, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x48ab94` | **COPY** | `(ram, 0x9ea6c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x48ab98` | **COPY** | `(ram, 0x9ea708, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x48ab9c` | **COPY** | `(ram, 0x9ea748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x48aba0` | **COPY** | `(ram, 0x9ea788, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x48aba4` | **COPY** | `(ram, 0x9ea7c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x48aba8` | **COPY** | `(ram, 0x9ea808, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x48abac` | **COPY** | `(ram, 0x9ea848, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x48abb0` | **COPY** | `(ram, 0x9ea888, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x48abb4` | **COPY** | `(ram, 0x9ea8c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x48abb8` | **COPY** | `(ram, 0x9ea908, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x48abbc` | **COPY** | `(ram, 0x9ea948, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x48abc0` | **COPY** | `(ram, 0x9ea988, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x48abc4` | **COPY** | `(ram, 0x9ea9c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x48abd4` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x48abd4` | **INT_MULT** | `(register, 0x4098, 8)` | `(unique, 0x70200, 8), (const, 0x30, 8)` | Integer multiplication |
| 70 | `0x48abdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4098, 8)` | Direct function call |
| 71 | `0x48abdc` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(unique, 0x1000002c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48abdc` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea208, 1)` | `(ram, 0x9ea208, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea248, 1)` | `(ram, 0x9ea248, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea288, 1)` | `(ram, 0x9ea288, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea2c8, 1)` | `(ram, 0x9ea2c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea308, 1)` | `(ram, 0x9ea308, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea348, 1)` | `(ram, 0x9ea348, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea388, 1)` | `(ram, 0x9ea388, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea3c8, 1)` | `(ram, 0x9ea3c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea408, 1)` | `(ram, 0x9ea408, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea448, 1)` | `(ram, 0x9ea448, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea488, 1)` | `(ram, 0x9ea488, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea4c8, 1)` | `(ram, 0x9ea4c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea508, 1)` | `(ram, 0x9ea508, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea548, 1)` | `(ram, 0x9ea548, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea588, 1)` | `(ram, 0x9ea588, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea5c8, 1)` | `(ram, 0x9ea5c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea608, 1)` | `(ram, 0x9ea608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea648, 1)` | `(ram, 0x9ea648, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea688, 1)` | `(ram, 0x9ea688, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea6c8, 1)` | `(ram, 0x9ea6c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea708, 1)` | `(ram, 0x9ea708, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea748, 1)` | `(ram, 0x9ea748, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea788, 1)` | `(ram, 0x9ea788, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea7c8, 1)` | `(ram, 0x9ea7c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea808, 1)` | `(ram, 0x9ea808, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea848, 1)` | `(ram, 0x9ea848, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea888, 1)` | `(ram, 0x9ea888, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea8c8, 1)` | `(ram, 0x9ea8c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea908, 1)` | `(ram, 0x9ea908, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea948, 1)` | `(ram, 0x9ea948, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea988, 1)` | `(ram, 0x9ea988, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48abdc` | **INDIRECT** | `(ram, 0x9ea9c8, 1)` | `(ram, 0x9ea9c8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48abdc` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 106 | `0x48abf0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 107 | `0x48abf0` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48abf0` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(register, 0x4000, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea208, 1)` | `(ram, 0x9ea208, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea248, 1)` | `(ram, 0x9ea248, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea288, 1)` | `(ram, 0x9ea288, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea2c8, 1)` | `(ram, 0x9ea2c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea308, 1)` | `(ram, 0x9ea308, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea348, 1)` | `(ram, 0x9ea348, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea388, 1)` | `(ram, 0x9ea388, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea3c8, 1)` | `(ram, 0x9ea3c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea408, 1)` | `(ram, 0x9ea408, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea448, 1)` | `(ram, 0x9ea448, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea488, 1)` | `(ram, 0x9ea488, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea4c8, 1)` | `(ram, 0x9ea4c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea508, 1)` | `(ram, 0x9ea508, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea548, 1)` | `(ram, 0x9ea548, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea588, 1)` | `(ram, 0x9ea588, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea5c8, 1)` | `(ram, 0x9ea5c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea608, 1)` | `(ram, 0x9ea608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea648, 1)` | `(ram, 0x9ea648, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea688, 1)` | `(ram, 0x9ea688, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea6c8, 1)` | `(ram, 0x9ea6c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea708, 1)` | `(ram, 0x9ea708, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea748, 1)` | `(ram, 0x9ea748, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea788, 1)` | `(ram, 0x9ea788, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea7c8, 1)` | `(ram, 0x9ea7c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea808, 1)` | `(ram, 0x9ea808, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea848, 1)` | `(ram, 0x9ea848, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea888, 1)` | `(ram, 0x9ea888, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea8c8, 1)` | `(ram, 0x9ea8c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea908, 1)` | `(ram, 0x9ea908, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea948, 1)` | `(ram, 0x9ea948, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea988, 1)` | `(ram, 0x9ea988, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48abf0` | **INDIRECT** | `(ram, 0x9ea9c8, 1)` | `(ram, 0x9ea9c8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48abfc` | **CALL** | `` | `(ram, 0x48a900, 8)` | Direct function call |
| 142 | `0x48abfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x48abfc` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48abfc` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 145 | `0x48abfc` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x48abfc` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 147 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea208, 1)` | `(ram, 0x9ea208, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48abfc` | **COPY** | `(ram, 0x9ea208, 1)` | `(ram, 0x9ea208, 1)` | Direct copy/assignment of a value |
| 149 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea248, 1)` | `(ram, 0x9ea248, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48abfc` | **COPY** | `(ram, 0x9ea248, 1)` | `(ram, 0x9ea248, 1)` | Direct copy/assignment of a value |
| 151 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea288, 1)` | `(ram, 0x9ea288, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x48abfc` | **COPY** | `(ram, 0x9ea288, 1)` | `(ram, 0x9ea288, 1)` | Direct copy/assignment of a value |
| 153 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea2c8, 1)` | `(ram, 0x9ea2c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x48abfc` | **COPY** | `(ram, 0x9ea2c8, 1)` | `(ram, 0x9ea2c8, 1)` | Direct copy/assignment of a value |
| 155 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea308, 1)` | `(ram, 0x9ea308, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48abfc` | **COPY** | `(ram, 0x9ea308, 1)` | `(ram, 0x9ea308, 1)` | Direct copy/assignment of a value |
| 157 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea348, 1)` | `(ram, 0x9ea348, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48abfc` | **COPY** | `(ram, 0x9ea348, 1)` | `(ram, 0x9ea348, 1)` | Direct copy/assignment of a value |
| 159 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea388, 1)` | `(ram, 0x9ea388, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48abfc` | **COPY** | `(ram, 0x9ea388, 1)` | `(ram, 0x9ea388, 1)` | Direct copy/assignment of a value |
| 161 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea3c8, 1)` | `(ram, 0x9ea3c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48abfc` | **COPY** | `(ram, 0x9ea3c8, 1)` | `(ram, 0x9ea3c8, 1)` | Direct copy/assignment of a value |
| 163 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea408, 1)` | `(ram, 0x9ea408, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48abfc` | **COPY** | `(ram, 0x9ea408, 1)` | `(ram, 0x9ea408, 1)` | Direct copy/assignment of a value |
| 165 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea448, 1)` | `(ram, 0x9ea448, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x48abfc` | **COPY** | `(ram, 0x9ea448, 1)` | `(ram, 0x9ea448, 1)` | Direct copy/assignment of a value |
| 167 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea488, 1)` | `(ram, 0x9ea488, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x48abfc` | **COPY** | `(ram, 0x9ea488, 1)` | `(ram, 0x9ea488, 1)` | Direct copy/assignment of a value |
| 169 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea4c8, 1)` | `(ram, 0x9ea4c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x48abfc` | **COPY** | `(ram, 0x9ea4c8, 1)` | `(ram, 0x9ea4c8, 1)` | Direct copy/assignment of a value |
| 171 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea508, 1)` | `(ram, 0x9ea508, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x48abfc` | **COPY** | `(ram, 0x9ea508, 1)` | `(ram, 0x9ea508, 1)` | Direct copy/assignment of a value |
| 173 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea548, 1)` | `(ram, 0x9ea548, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x48abfc` | **COPY** | `(ram, 0x9ea548, 1)` | `(ram, 0x9ea548, 1)` | Direct copy/assignment of a value |
| 175 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea588, 1)` | `(ram, 0x9ea588, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x48abfc` | **COPY** | `(ram, 0x9ea588, 1)` | `(ram, 0x9ea588, 1)` | Direct copy/assignment of a value |
| 177 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea5c8, 1)` | `(ram, 0x9ea5c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x48abfc` | **COPY** | `(ram, 0x9ea5c8, 1)` | `(ram, 0x9ea5c8, 1)` | Direct copy/assignment of a value |
| 179 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea608, 1)` | `(ram, 0x9ea608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48abfc` | **COPY** | `(ram, 0x9ea608, 1)` | `(ram, 0x9ea608, 1)` | Direct copy/assignment of a value |
| 181 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea648, 1)` | `(ram, 0x9ea648, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48abfc` | **COPY** | `(ram, 0x9ea648, 1)` | `(ram, 0x9ea648, 1)` | Direct copy/assignment of a value |
| 183 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea688, 1)` | `(ram, 0x9ea688, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48abfc` | **COPY** | `(ram, 0x9ea688, 1)` | `(ram, 0x9ea688, 1)` | Direct copy/assignment of a value |
| 185 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea6c8, 1)` | `(ram, 0x9ea6c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x48abfc` | **COPY** | `(ram, 0x9ea6c8, 1)` | `(ram, 0x9ea6c8, 1)` | Direct copy/assignment of a value |
| 187 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea708, 1)` | `(ram, 0x9ea708, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x48abfc` | **COPY** | `(ram, 0x9ea708, 1)` | `(ram, 0x9ea708, 1)` | Direct copy/assignment of a value |
| 189 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea748, 1)` | `(ram, 0x9ea748, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x48abfc` | **COPY** | `(ram, 0x9ea748, 1)` | `(ram, 0x9ea748, 1)` | Direct copy/assignment of a value |
| 191 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea788, 1)` | `(ram, 0x9ea788, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48abfc` | **COPY** | `(ram, 0x9ea788, 1)` | `(ram, 0x9ea788, 1)` | Direct copy/assignment of a value |
| 193 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea7c8, 1)` | `(ram, 0x9ea7c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x48abfc` | **COPY** | `(ram, 0x9ea7c8, 1)` | `(ram, 0x9ea7c8, 1)` | Direct copy/assignment of a value |
| 195 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea808, 1)` | `(ram, 0x9ea808, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48abfc` | **COPY** | `(ram, 0x9ea808, 1)` | `(ram, 0x9ea808, 1)` | Direct copy/assignment of a value |
| 197 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea848, 1)` | `(ram, 0x9ea848, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x48abfc` | **COPY** | `(ram, 0x9ea848, 1)` | `(ram, 0x9ea848, 1)` | Direct copy/assignment of a value |
| 199 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea888, 1)` | `(ram, 0x9ea888, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x48abfc` | **COPY** | `(ram, 0x9ea888, 1)` | `(ram, 0x9ea888, 1)` | Direct copy/assignment of a value |
| 201 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea8c8, 1)` | `(ram, 0x9ea8c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x48abfc` | **COPY** | `(ram, 0x9ea8c8, 1)` | `(ram, 0x9ea8c8, 1)` | Direct copy/assignment of a value |
| 203 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea908, 1)` | `(ram, 0x9ea908, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x48abfc` | **COPY** | `(ram, 0x9ea908, 1)` | `(ram, 0x9ea908, 1)` | Direct copy/assignment of a value |
| 205 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea948, 1)` | `(ram, 0x9ea948, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x48abfc` | **COPY** | `(ram, 0x9ea948, 1)` | `(ram, 0x9ea948, 1)` | Direct copy/assignment of a value |
| 207 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea988, 1)` | `(ram, 0x9ea988, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x48abfc` | **COPY** | `(ram, 0x9ea988, 1)` | `(ram, 0x9ea988, 1)` | Direct copy/assignment of a value |
| 209 | `0x48abfc` | **INDIRECT** | `(ram, 0x9ea9c8, 1)` | `(ram, 0x9ea9c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48abfc` | **COPY** | `(ram, 0x9ea9c8, 1)` | `(ram, 0x9ea9c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numChannels | (register, 0x4000, 4) | ? | — | 167 | 520 | 353 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numChannels | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ab1c | — |
| stmt_0 | StmtNode | call | 0x48ab3c | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x48ab3c | 1 |
| expr_3 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ab3c | 2 |
| expr_5 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ab3c | 3 |
| expr_7 | ExprNode | (ram, 0x9ea208, 1) (ram, 0x9ea208, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ab3c | 4 |
| expr_9 | ExprNode | (ram, 0x9ea248, 1) (ram, 0x9ea248, 1), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ab3c | 5 |
| expr_11 | ExprNode | (ram, 0x9ea288, 1) (ram, 0x9ea288, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ab3c | 6 |
| expr_13 | ExprNode | (ram, 0x9ea2c8, 1) (ram, 0x9ea2c8, 1), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ab3c | 7 |
| expr_15 | ExprNode | (ram, 0x9ea308, 1) (ram, 0x9ea308, 1), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ab3c | 8 |
| expr_17 | ExprNode | (ram, 0x9ea348, 1) (ram, 0x9ea348, 1), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ab3c | 9 |
| expr_19 | ExprNode | (ram, 0x9ea388, 1) (ram, 0x9ea388, 1), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ab3c | 10 |
| expr_21 | ExprNode | (ram, 0x9ea3c8, 1) (ram, 0x9ea3c8, 1), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ab3c | 11 |
| expr_23 | ExprNode | (ram, 0x9ea408, 1) (ram, 0x9ea408, 1), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ab3c | 12 |
| expr_25 | ExprNode | (ram, 0x9ea448, 1) (ram, 0x9ea448, 1), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ab3c | 13 |
| expr_27 | ExprNode | (ram, 0x9ea488, 1) (ram, 0x9ea488, 1), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ab3c | 14 |
| expr_29 | ExprNode | (ram, 0x9ea4c8, 1) (ram, 0x9ea4c8, 1), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ab3c | 15 |
| expr_31 | ExprNode | (ram, 0x9ea508, 1) (ram, 0x9ea508, 1), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ab3c | 16 |
| expr_33 | ExprNode | (ram, 0x9ea548, 1) (ram, 0x9ea548, 1), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ab3c | 17 |
| expr_35 | ExprNode | (ram, 0x9ea588, 1) (ram, 0x9ea588, 1), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ab3c | 18 |
| expr_37 | ExprNode | (ram, 0x9ea5c8, 1) (ram, 0x9ea5c8, 1), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ab3c | 19 |
| expr_39 | ExprNode | (ram, 0x9ea608, 1) (ram, 0x9ea608, 1), (const, 0x1d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ab3c | 20 |
| expr_41 | ExprNode | (ram, 0x9ea648, 1) (ram, 0x9ea648, 1), (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ab3c | 21 |
| expr_43 | ExprNode | (ram, 0x9ea688, 1) (ram, 0x9ea688, 1), (const, 0x1d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48ab3c | 22 |
| expr_45 | ExprNode | (ram, 0x9ea6c8, 1) (ram, 0x9ea6c8, 1), (const, 0x1d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48ab3c | 23 |
| expr_47 | ExprNode | (ram, 0x9ea708, 1) (ram, 0x9ea708, 1), (const, 0x1d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ab3c | 24 |
| expr_49 | ExprNode | (ram, 0x9ea748, 1) (ram, 0x9ea748, 1), (const, 0x1d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48ab3c | 25 |
| expr_51 | ExprNode | (ram, 0x9ea788, 1) (ram, 0x9ea788, 1), (const, 0x1d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ab3c | 26 |
| expr_53 | ExprNode | (ram, 0x9ea7c8, 1) (ram, 0x9ea7c8, 1), (const, 0x1d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ab3c | 27 |
| expr_55 | ExprNode | (ram, 0x9ea808, 1) (ram, 0x9ea808, 1), (const, 0x1d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48ab3c | 28 |
| expr_57 | ExprNode | (ram, 0x9ea848, 1) (ram, 0x9ea848, 1), (const, 0x1d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48ab3c | 29 |
| expr_59 | ExprNode | (ram, 0x9ea888, 1) (ram, 0x9ea888, 1), (const, 0x1d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48ab3c | 30 |
| expr_61 | ExprNode | (ram, 0x9ea8c8, 1) (ram, 0x9ea8c8, 1), (const, 0x1d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48ab3c | 31 |
| expr_63 | ExprNode | (ram, 0x9ea908, 1) (ram, 0x9ea908, 1), (const, 0x1d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48ab3c | 32 |
| expr_65 | ExprNode | (ram, 0x9ea948, 1) (ram, 0x9ea948, 1), (const, 0x1d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48ab3c | 33 |
| expr_67 | ExprNode | (ram, 0x9ea988, 1) (ram, 0x9ea988, 1), (const, 0x1d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48ab3c | 34 |
| expr_69 | ExprNode | (ram, 0x9ea9c8, 1) (ram, 0x9ea9c8, 1), (const, 0x1d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48ab3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48ab48 | 36 |
| expr_73 | ExprNode | (ram, 0x9ea208, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x48ab4c | 37 |
| expr_75 | ExprNode | (ram, 0x9ea248, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48ab50 | 38 |
| expr_77 | ExprNode | (ram, 0x9ea288, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x48ab54 | 39 |
| expr_79 | ExprNode | (ram, 0x9ea2c8, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48ab58 | 40 |
| expr_81 | ExprNode | (ram, 0x9ea308, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x48ab5c | 41 |
| expr_83 | ExprNode | (ram, 0x9ea348, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ab60 | 42 |
| expr_85 | ExprNode | (ram, 0x9ea388, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x48ab64 | 43 |
| expr_87 | ExprNode | (ram, 0x9ea3c8, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48ab68 | 44 |
| expr_89 | ExprNode | (ram, 0x9ea408, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48ab6c | 45 |
| expr_91 | ExprNode | (ram, 0x9ea448, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48ab70 | 46 |
| expr_93 | ExprNode | (ram, 0x9ea488, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48ab74 | 47 |
| expr_95 | ExprNode | (ram, 0x9ea4c8, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x48ab78 | 48 |
| expr_97 | ExprNode | (ram, 0x9ea508, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x48ab7c | 49 |
| expr_99 | ExprNode | (ram, 0x9ea548, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48ab80 | 50 |
| expr_101 | ExprNode | (ram, 0x9ea588, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x48ab84 | 51 |
| expr_103 | ExprNode | (ram, 0x9ea5c8, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x48ab88 | 52 |
| expr_105 | ExprNode | (ram, 0x9ea608, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x48ab8c | 53 |
| expr_107 | ExprNode | (ram, 0x9ea648, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x48ab90 | 54 |
| expr_109 | ExprNode | (ram, 0x9ea688, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x48ab94 | 55 |
| expr_111 | ExprNode | (ram, 0x9ea6c8, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x48ab98 | 56 |
| expr_113 | ExprNode | (ram, 0x9ea708, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x48ab9c | 57 |
| expr_115 | ExprNode | (ram, 0x9ea748, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x48aba0 | 58 |
| expr_117 | ExprNode | (ram, 0x9ea788, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x48aba4 | 59 |
| expr_119 | ExprNode | (ram, 0x9ea7c8, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48aba8 | 60 |
| expr_121 | ExprNode | (ram, 0x9ea808, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x48abac | 61 |
| expr_123 | ExprNode | (ram, 0x9ea848, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48abb0 | 62 |
| expr_125 | ExprNode | (ram, 0x9ea888, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x48abb4 | 63 |
| expr_127 | ExprNode | (ram, 0x9ea8c8, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x48abb8 | 64 |
| expr_129 | ExprNode | (ram, 0x9ea908, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x48abbc | 65 |
| expr_131 | ExprNode | (ram, 0x9ea948, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48abc0 | 66 |
| expr_133 | ExprNode | (ram, 0x9ea988, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48abc4 | 67 |
| expr_135 | ExprNode | (ram, 0x9ea9c8, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48abd4 | 68 |
| expr_137 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48abd4 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (unique, 0x70200, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | call | 0x48abdc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48abdc | 71 |
| expr_143 | ExprNode | (ram, 0x9eaa10, 4) (unique, 0x1000002c, 4), (const, 0xac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48abdc | 72 |
| expr_145 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48abdc | 73 |
| expr_147 | ExprNode | (ram, 0x9ea208, 1) (ram, 0x9ea208, 1), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48abdc | 74 |
| expr_149 | ExprNode | (ram, 0x9ea248, 1) (ram, 0x9ea248, 1), (const, 0xac, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48abdc | 75 |
| expr_151 | ExprNode | (ram, 0x9ea288, 1) (ram, 0x9ea288, 1), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48abdc | 76 |
| expr_153 | ExprNode | (ram, 0x9ea2c8, 1) (ram, 0x9ea2c8, 1), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48abdc | 77 |
| expr_155 | ExprNode | (ram, 0x9ea308, 1) (ram, 0x9ea308, 1), (const, 0xac, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48abdc | 78 |
| expr_157 | ExprNode | (ram, 0x9ea348, 1) (ram, 0x9ea348, 1), (const, 0xac, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48abdc | 79 |
| expr_159 | ExprNode | (ram, 0x9ea388, 1) (ram, 0x9ea388, 1), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48abdc | 80 |
| expr_161 | ExprNode | (ram, 0x9ea3c8, 1) (ram, 0x9ea3c8, 1), (const, 0xac, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48abdc | 81 |
| expr_163 | ExprNode | (ram, 0x9ea408, 1) (ram, 0x9ea408, 1), (const, 0xac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48abdc | 82 |
| expr_165 | ExprNode | (ram, 0x9ea448, 1) (ram, 0x9ea448, 1), (const, 0xac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48abdc | 83 |
| expr_167 | ExprNode | (ram, 0x9ea488, 1) (ram, 0x9ea488, 1), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48abdc | 84 |
| expr_169 | ExprNode | (ram, 0x9ea4c8, 1) (ram, 0x9ea4c8, 1), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48abdc | 85 |
| expr_171 | ExprNode | (ram, 0x9ea508, 1) (ram, 0x9ea508, 1), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48abdc | 86 |
| expr_173 | ExprNode | (ram, 0x9ea548, 1) (ram, 0x9ea548, 1), (const, 0xac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48abdc | 87 |
| expr_175 | ExprNode | (ram, 0x9ea588, 1) (ram, 0x9ea588, 1), (const, 0xac, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48abdc | 88 |
| expr_177 | ExprNode | (ram, 0x9ea5c8, 1) (ram, 0x9ea5c8, 1), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48abdc | 89 |
| expr_179 | ExprNode | (ram, 0x9ea608, 1) (ram, 0x9ea608, 1), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48abdc | 90 |
| expr_181 | ExprNode | (ram, 0x9ea648, 1) (ram, 0x9ea648, 1), (const, 0xac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48abdc | 91 |
| expr_183 | ExprNode | (ram, 0x9ea688, 1) (ram, 0x9ea688, 1), (const, 0xac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48abdc | 92 |
| expr_185 | ExprNode | (ram, 0x9ea6c8, 1) (ram, 0x9ea6c8, 1), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48abdc | 93 |
| expr_187 | ExprNode | (ram, 0x9ea708, 1) (ram, 0x9ea708, 1), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48abdc | 94 |
| expr_189 | ExprNode | (ram, 0x9ea748, 1) (ram, 0x9ea748, 1), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48abdc | 95 |
| expr_191 | ExprNode | (ram, 0x9ea788, 1) (ram, 0x9ea788, 1), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48abdc | 96 |
| expr_193 | ExprNode | (ram, 0x9ea7c8, 1) (ram, 0x9ea7c8, 1), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48abdc | 97 |
| expr_195 | ExprNode | (ram, 0x9ea808, 1) (ram, 0x9ea808, 1), (const, 0xac, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48abdc | 98 |
| expr_197 | ExprNode | (ram, 0x9ea848, 1) (ram, 0x9ea848, 1), (const, 0xac, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48abdc | 99 |
| expr_199 | ExprNode | (ram, 0x9ea888, 1) (ram, 0x9ea888, 1), (const, 0xac, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48abdc | 100 |
| expr_201 | ExprNode | (ram, 0x9ea8c8, 1) (ram, 0x9ea8c8, 1), (const, 0xac, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48abdc | 101 |
| expr_203 | ExprNode | (ram, 0x9ea908, 1) (ram, 0x9ea908, 1), (const, 0xac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48abdc | 102 |
| expr_205 | ExprNode | (ram, 0x9ea948, 1) (ram, 0x9ea948, 1), (const, 0xac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48abdc | 103 |
| expr_207 | ExprNode | (ram, 0x9ea988, 1) (ram, 0x9ea988, 1), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48abdc | 104 |
| expr_209 | ExprNode | (ram, 0x9ea9c8, 1) (ram, 0x9ea9c8, 1), (const, 0xac, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48abdc | 105 |
| expr_211 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x48abf0 | 106 |
| expr_213 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x48abf0 | 107 |
| expr_215 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48abf0 | 108 |
| expr_217 | ExprNode | (ram, 0x9eaa18, 8) (register, 0x4000, 8), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48abf0 | 109 |
| expr_219 | ExprNode | (ram, 0x9ea208, 1) (ram, 0x9ea208, 1), (const, 0xb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48abf0 | 110 |
| expr_221 | ExprNode | (ram, 0x9ea248, 1) (ram, 0x9ea248, 1), (const, 0xb4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48abf0 | 111 |
| expr_223 | ExprNode | (ram, 0x9ea288, 1) (ram, 0x9ea288, 1), (const, 0xb4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48abf0 | 112 |
| expr_225 | ExprNode | (ram, 0x9ea2c8, 1) (ram, 0x9ea2c8, 1), (const, 0xb4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48abf0 | 113 |
| expr_227 | ExprNode | (ram, 0x9ea308, 1) (ram, 0x9ea308, 1), (const, 0xb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48abf0 | 114 |
| expr_229 | ExprNode | (ram, 0x9ea348, 1) (ram, 0x9ea348, 1), (const, 0xb4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48abf0 | 115 |
| expr_231 | ExprNode | (ram, 0x9ea388, 1) (ram, 0x9ea388, 1), (const, 0xb4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48abf0 | 116 |
| expr_233 | ExprNode | (ram, 0x9ea3c8, 1) (ram, 0x9ea3c8, 1), (const, 0xb4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48abf0 | 117 |
| expr_235 | ExprNode | (ram, 0x9ea408, 1) (ram, 0x9ea408, 1), (const, 0xb4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48abf0 | 118 |
| expr_237 | ExprNode | (ram, 0x9ea448, 1) (ram, 0x9ea448, 1), (const, 0xb4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48abf0 | 119 |
| expr_239 | ExprNode | (ram, 0x9ea488, 1) (ram, 0x9ea488, 1), (const, 0xb4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48abf0 | 120 |
| expr_241 | ExprNode | (ram, 0x9ea4c8, 1) (ram, 0x9ea4c8, 1), (const, 0xb4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48abf0 | 121 |
| expr_243 | ExprNode | (ram, 0x9ea508, 1) (ram, 0x9ea508, 1), (const, 0xb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48abf0 | 122 |
| expr_245 | ExprNode | (ram, 0x9ea548, 1) (ram, 0x9ea548, 1), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48abf0 | 123 |
| expr_247 | ExprNode | (ram, 0x9ea588, 1) (ram, 0x9ea588, 1), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48abf0 | 124 |
| expr_249 | ExprNode | (ram, 0x9ea5c8, 1) (ram, 0x9ea5c8, 1), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48abf0 | 125 |
| expr_251 | ExprNode | (ram, 0x9ea608, 1) (ram, 0x9ea608, 1), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48abf0 | 126 |
| expr_253 | ExprNode | (ram, 0x9ea648, 1) (ram, 0x9ea648, 1), (const, 0xb4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48abf0 | 127 |
| expr_255 | ExprNode | (ram, 0x9ea688, 1) (ram, 0x9ea688, 1), (const, 0xb4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48abf0 | 128 |
| expr_257 | ExprNode | (ram, 0x9ea6c8, 1) (ram, 0x9ea6c8, 1), (const, 0xb4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48abf0 | 129 |
| expr_259 | ExprNode | (ram, 0x9ea708, 1) (ram, 0x9ea708, 1), (const, 0xb4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48abf0 | 130 |
| expr_261 | ExprNode | (ram, 0x9ea748, 1) (ram, 0x9ea748, 1), (const, 0xb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48abf0 | 131 |
| expr_263 | ExprNode | (ram, 0x9ea788, 1) (ram, 0x9ea788, 1), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48abf0 | 132 |
| expr_265 | ExprNode | (ram, 0x9ea7c8, 1) (ram, 0x9ea7c8, 1), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48abf0 | 133 |
| expr_267 | ExprNode | (ram, 0x9ea808, 1) (ram, 0x9ea808, 1), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48abf0 | 134 |
| expr_269 | ExprNode | (ram, 0x9ea848, 1) (ram, 0x9ea848, 1), (const, 0xb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48abf0 | 135 |
| expr_271 | ExprNode | (ram, 0x9ea888, 1) (ram, 0x9ea888, 1), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48abf0 | 136 |
| expr_273 | ExprNode | (ram, 0x9ea8c8, 1) (ram, 0x9ea8c8, 1), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48abf0 | 137 |
| expr_275 | ExprNode | (ram, 0x9ea908, 1) (ram, 0x9ea908, 1), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48abf0 | 138 |
| expr_277 | ExprNode | (ram, 0x9ea948, 1) (ram, 0x9ea948, 1), (const, 0xb4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48abf0 | 139 |
| expr_279 | ExprNode | (ram, 0x9ea988, 1) (ram, 0x9ea988, 1), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48abf0 | 140 |
| expr_281 | ExprNode | (ram, 0x9ea9c8, 1) (ram, 0x9ea9c8, 1), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | call | 0x48abfc | 141 |
| expr_283 | ExprNode | None (ram, 0x48a900, 8) | — | — |
| stmt_284 | StmtNode | return | 0x48abfc | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48abfc | 143 |
| expr_287 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xbe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48abfc | 144 |
| expr_289 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48abfc | 145 |
| expr_291 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xbe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48abfc | 146 |
| expr_293 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48abfc | 147 |
| expr_295 | ExprNode | (ram, 0x9ea208, 1) (ram, 0x9ea208, 1), (const, 0xbe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48abfc | 148 |
| expr_297 | ExprNode | (ram, 0x9ea208, 1) (ram, 0x9ea208, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x48abfc | 149 |
| expr_299 | ExprNode | (ram, 0x9ea248, 1) (ram, 0x9ea248, 1), (const, 0xbe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48abfc | 150 |
| expr_301 | ExprNode | (ram, 0x9ea248, 1) (ram, 0x9ea248, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x48abfc | 151 |
| expr_303 | ExprNode | (ram, 0x9ea288, 1) (ram, 0x9ea288, 1), (const, 0xbe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48abfc | 152 |
| expr_305 | ExprNode | (ram, 0x9ea288, 1) (ram, 0x9ea288, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x48abfc | 153 |
| expr_307 | ExprNode | (ram, 0x9ea2c8, 1) (ram, 0x9ea2c8, 1), (const, 0xbe, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48abfc | 154 |
| expr_309 | ExprNode | (ram, 0x9ea2c8, 1) (ram, 0x9ea2c8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x48abfc | 155 |
| expr_311 | ExprNode | (ram, 0x9ea308, 1) (ram, 0x9ea308, 1), (const, 0xbe, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48abfc | 156 |
| expr_313 | ExprNode | (ram, 0x9ea308, 1) (ram, 0x9ea308, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x48abfc | 157 |
| expr_315 | ExprNode | (ram, 0x9ea348, 1) (ram, 0x9ea348, 1), (const, 0xbe, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48abfc | 158 |
| expr_317 | ExprNode | (ram, 0x9ea348, 1) (ram, 0x9ea348, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x48abfc | 159 |
| expr_319 | ExprNode | (ram, 0x9ea388, 1) (ram, 0x9ea388, 1), (const, 0xbe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48abfc | 160 |
| expr_321 | ExprNode | (ram, 0x9ea388, 1) (ram, 0x9ea388, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x48abfc | 161 |
| expr_323 | ExprNode | (ram, 0x9ea3c8, 1) (ram, 0x9ea3c8, 1), (const, 0xbe, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48abfc | 162 |
| expr_325 | ExprNode | (ram, 0x9ea3c8, 1) (ram, 0x9ea3c8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x48abfc | 163 |
| expr_327 | ExprNode | (ram, 0x9ea408, 1) (ram, 0x9ea408, 1), (const, 0xbe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48abfc | 164 |
| expr_329 | ExprNode | (ram, 0x9ea408, 1) (ram, 0x9ea408, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x48abfc | 165 |
| expr_331 | ExprNode | (ram, 0x9ea448, 1) (ram, 0x9ea448, 1), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48abfc | 166 |
| expr_333 | ExprNode | (ram, 0x9ea448, 1) (ram, 0x9ea448, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x48abfc | 167 |
| expr_335 | ExprNode | (ram, 0x9ea488, 1) (ram, 0x9ea488, 1), (const, 0xbe, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48abfc | 168 |
| expr_337 | ExprNode | (ram, 0x9ea488, 1) (ram, 0x9ea488, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x48abfc | 169 |
| expr_339 | ExprNode | (ram, 0x9ea4c8, 1) (ram, 0x9ea4c8, 1), (const, 0xbe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48abfc | 170 |
| expr_341 | ExprNode | (ram, 0x9ea4c8, 1) (ram, 0x9ea4c8, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x48abfc | 171 |
| expr_343 | ExprNode | (ram, 0x9ea508, 1) (ram, 0x9ea508, 1), (const, 0xbe, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x48abfc | 172 |
| expr_345 | ExprNode | (ram, 0x9ea508, 1) (ram, 0x9ea508, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x48abfc | 173 |
| expr_347 | ExprNode | (ram, 0x9ea548, 1) (ram, 0x9ea548, 1), (const, 0xbe, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x48abfc | 174 |
| expr_349 | ExprNode | (ram, 0x9ea548, 1) (ram, 0x9ea548, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x48abfc | 175 |
| expr_351 | ExprNode | (ram, 0x9ea588, 1) (ram, 0x9ea588, 1), (const, 0xbe, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48abfc | 176 |
| expr_353 | ExprNode | (ram, 0x9ea588, 1) (ram, 0x9ea588, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x48abfc | 177 |
| expr_355 | ExprNode | (ram, 0x9ea5c8, 1) (ram, 0x9ea5c8, 1), (const, 0xbe, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48abfc | 178 |
| expr_357 | ExprNode | (ram, 0x9ea5c8, 1) (ram, 0x9ea5c8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x48abfc | 179 |
| expr_359 | ExprNode | (ram, 0x9ea608, 1) (ram, 0x9ea608, 1), (const, 0xbe, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48abfc | 180 |
| expr_361 | ExprNode | (ram, 0x9ea608, 1) (ram, 0x9ea608, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x48abfc | 181 |
| expr_363 | ExprNode | (ram, 0x9ea648, 1) (ram, 0x9ea648, 1), (const, 0xbe, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48abfc | 182 |
| expr_365 | ExprNode | (ram, 0x9ea648, 1) (ram, 0x9ea648, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x48abfc | 183 |
| expr_367 | ExprNode | (ram, 0x9ea688, 1) (ram, 0x9ea688, 1), (const, 0xbe, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48abfc | 184 |
| expr_369 | ExprNode | (ram, 0x9ea688, 1) (ram, 0x9ea688, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x48abfc | 185 |
| expr_371 | ExprNode | (ram, 0x9ea6c8, 1) (ram, 0x9ea6c8, 1), (const, 0xbe, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48abfc | 186 |
| expr_373 | ExprNode | (ram, 0x9ea6c8, 1) (ram, 0x9ea6c8, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x48abfc | 187 |
| expr_375 | ExprNode | (ram, 0x9ea708, 1) (ram, 0x9ea708, 1), (const, 0xbe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x48abfc | 188 |
| expr_377 | ExprNode | (ram, 0x9ea708, 1) (ram, 0x9ea708, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x48abfc | 189 |
| expr_379 | ExprNode | (ram, 0x9ea748, 1) (ram, 0x9ea748, 1), (const, 0xbe, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x48abfc | 190 |
| expr_381 | ExprNode | (ram, 0x9ea748, 1) (ram, 0x9ea748, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x48abfc | 191 |
| expr_383 | ExprNode | (ram, 0x9ea788, 1) (ram, 0x9ea788, 1), (const, 0xbe, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48abfc | 192 |
| expr_385 | ExprNode | (ram, 0x9ea788, 1) (ram, 0x9ea788, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x48abfc | 193 |
| expr_387 | ExprNode | (ram, 0x9ea7c8, 1) (ram, 0x9ea7c8, 1), (const, 0xbe, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48abfc | 194 |
| expr_389 | ExprNode | (ram, 0x9ea7c8, 1) (ram, 0x9ea7c8, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x48abfc | 195 |
| expr_391 | ExprNode | (ram, 0x9ea808, 1) (ram, 0x9ea808, 1), (const, 0xbe, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48abfc | 196 |
| expr_393 | ExprNode | (ram, 0x9ea808, 1) (ram, 0x9ea808, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x48abfc | 197 |
| expr_395 | ExprNode | (ram, 0x9ea848, 1) (ram, 0x9ea848, 1), (const, 0xbe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x48abfc | 198 |
| expr_397 | ExprNode | (ram, 0x9ea848, 1) (ram, 0x9ea848, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x48abfc | 199 |
| expr_399 | ExprNode | (ram, 0x9ea888, 1) (ram, 0x9ea888, 1), (const, 0xbe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x48abfc | 200 |
| expr_401 | ExprNode | (ram, 0x9ea888, 1) (ram, 0x9ea888, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x48abfc | 201 |
| expr_403 | ExprNode | (ram, 0x9ea8c8, 1) (ram, 0x9ea8c8, 1), (const, 0xbe, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x48abfc | 202 |
| expr_405 | ExprNode | (ram, 0x9ea8c8, 1) (ram, 0x9ea8c8, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x48abfc | 203 |
| expr_407 | ExprNode | (ram, 0x9ea908, 1) (ram, 0x9ea908, 1), (const, 0xbe, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x48abfc | 204 |
| expr_409 | ExprNode | (ram, 0x9ea908, 1) (ram, 0x9ea908, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x48abfc | 205 |
| expr_411 | ExprNode | (ram, 0x9ea948, 1) (ram, 0x9ea948, 1), (const, 0xbe, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x48abfc | 206 |
| expr_413 | ExprNode | (ram, 0x9ea948, 1) (ram, 0x9ea948, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x48abfc | 207 |
| expr_415 | ExprNode | (ram, 0x9ea988, 1) (ram, 0x9ea988, 1), (const, 0xbe, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x48abfc | 208 |
| expr_417 | ExprNode | (ram, 0x9ea988, 1) (ram, 0x9ea988, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x48abfc | 209 |
| expr_419 | ExprNode | (ram, 0x9ea9c8, 1) (ram, 0x9ea9c8, 1), (const, 0xbe, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x48abfc | 210 |
| expr_421 | ExprNode | (ram, 0x9ea9c8, 1) (ram, 0x9ea9c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ab3c | (ram, 0x31fff0, 8)((unique, 0x10000024, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000024, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x48ab3c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x1d, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x48ab3c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x1d, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x48ab3c | (ram, 0x9ea208, 1) = indirect((ram, 0x9ea208, 1), (const, 0x1d, 4)) | (ram, 0x9ea208, 1) | (ram, 0x9ea208, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x48ab3c | (ram, 0x9ea248, 1) = indirect((ram, 0x9ea248, 1), (const, 0x1d, 4)) | (ram, 0x9ea248, 1) | (ram, 0x9ea248, 1), (const, 0x1d, 4) | inferred |
| 5 | 0x48ab3c | (ram, 0x9ea288, 1) = indirect((ram, 0x9ea288, 1), (const, 0x1d, 4)) | (ram, 0x9ea288, 1) | (ram, 0x9ea288, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x48ab3c | (ram, 0x9ea2c8, 1) = indirect((ram, 0x9ea2c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea2c8, 1) | (ram, 0x9ea2c8, 1), (const, 0x1d, 4) | inferred |
| 7 | 0x48ab3c | (ram, 0x9ea308, 1) = indirect((ram, 0x9ea308, 1), (const, 0x1d, 4)) | (ram, 0x9ea308, 1) | (ram, 0x9ea308, 1), (const, 0x1d, 4) | inferred |
| 8 | 0x48ab3c | (ram, 0x9ea348, 1) = indirect((ram, 0x9ea348, 1), (const, 0x1d, 4)) | (ram, 0x9ea348, 1) | (ram, 0x9ea348, 1), (const, 0x1d, 4) | inferred |
| 9 | 0x48ab3c | (ram, 0x9ea388, 1) = indirect((ram, 0x9ea388, 1), (const, 0x1d, 4)) | (ram, 0x9ea388, 1) | (ram, 0x9ea388, 1), (const, 0x1d, 4) | inferred |
| 10 | 0x48ab3c | (ram, 0x9ea3c8, 1) = indirect((ram, 0x9ea3c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea3c8, 1) | (ram, 0x9ea3c8, 1), (const, 0x1d, 4) | inferred |
| 11 | 0x48ab3c | (ram, 0x9ea408, 1) = indirect((ram, 0x9ea408, 1), (const, 0x1d, 4)) | (ram, 0x9ea408, 1) | (ram, 0x9ea408, 1), (const, 0x1d, 4) | inferred |
| 12 | 0x48ab3c | (ram, 0x9ea448, 1) = indirect((ram, 0x9ea448, 1), (const, 0x1d, 4)) | (ram, 0x9ea448, 1) | (ram, 0x9ea448, 1), (const, 0x1d, 4) | inferred |
| 13 | 0x48ab3c | (ram, 0x9ea488, 1) = indirect((ram, 0x9ea488, 1), (const, 0x1d, 4)) | (ram, 0x9ea488, 1) | (ram, 0x9ea488, 1), (const, 0x1d, 4) | inferred |
| 14 | 0x48ab3c | (ram, 0x9ea4c8, 1) = indirect((ram, 0x9ea4c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea4c8, 1) | (ram, 0x9ea4c8, 1), (const, 0x1d, 4) | inferred |
| 15 | 0x48ab3c | (ram, 0x9ea508, 1) = indirect((ram, 0x9ea508, 1), (const, 0x1d, 4)) | (ram, 0x9ea508, 1) | (ram, 0x9ea508, 1), (const, 0x1d, 4) | inferred |
| 16 | 0x48ab3c | (ram, 0x9ea548, 1) = indirect((ram, 0x9ea548, 1), (const, 0x1d, 4)) | (ram, 0x9ea548, 1) | (ram, 0x9ea548, 1), (const, 0x1d, 4) | inferred |
| 17 | 0x48ab3c | (ram, 0x9ea588, 1) = indirect((ram, 0x9ea588, 1), (const, 0x1d, 4)) | (ram, 0x9ea588, 1) | (ram, 0x9ea588, 1), (const, 0x1d, 4) | inferred |
| 18 | 0x48ab3c | (ram, 0x9ea5c8, 1) = indirect((ram, 0x9ea5c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea5c8, 1) | (ram, 0x9ea5c8, 1), (const, 0x1d, 4) | inferred |
| 19 | 0x48ab3c | (ram, 0x9ea608, 1) = indirect((ram, 0x9ea608, 1), (const, 0x1d, 4)) | (ram, 0x9ea608, 1) | (ram, 0x9ea608, 1), (const, 0x1d, 4) | inferred |
| 20 | 0x48ab3c | (ram, 0x9ea648, 1) = indirect((ram, 0x9ea648, 1), (const, 0x1d, 4)) | (ram, 0x9ea648, 1) | (ram, 0x9ea648, 1), (const, 0x1d, 4) | inferred |
| 21 | 0x48ab3c | (ram, 0x9ea688, 1) = indirect((ram, 0x9ea688, 1), (const, 0x1d, 4)) | (ram, 0x9ea688, 1) | (ram, 0x9ea688, 1), (const, 0x1d, 4) | inferred |
| 22 | 0x48ab3c | (ram, 0x9ea6c8, 1) = indirect((ram, 0x9ea6c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea6c8, 1) | (ram, 0x9ea6c8, 1), (const, 0x1d, 4) | inferred |
| 23 | 0x48ab3c | (ram, 0x9ea708, 1) = indirect((ram, 0x9ea708, 1), (const, 0x1d, 4)) | (ram, 0x9ea708, 1) | (ram, 0x9ea708, 1), (const, 0x1d, 4) | inferred |
| 24 | 0x48ab3c | (ram, 0x9ea748, 1) = indirect((ram, 0x9ea748, 1), (const, 0x1d, 4)) | (ram, 0x9ea748, 1) | (ram, 0x9ea748, 1), (const, 0x1d, 4) | inferred |
| 25 | 0x48ab3c | (ram, 0x9ea788, 1) = indirect((ram, 0x9ea788, 1), (const, 0x1d, 4)) | (ram, 0x9ea788, 1) | (ram, 0x9ea788, 1), (const, 0x1d, 4) | inferred |
| 26 | 0x48ab3c | (ram, 0x9ea7c8, 1) = indirect((ram, 0x9ea7c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea7c8, 1) | (ram, 0x9ea7c8, 1), (const, 0x1d, 4) | inferred |
| 27 | 0x48ab3c | (ram, 0x9ea808, 1) = indirect((ram, 0x9ea808, 1), (const, 0x1d, 4)) | (ram, 0x9ea808, 1) | (ram, 0x9ea808, 1), (const, 0x1d, 4) | inferred |
| 28 | 0x48ab3c | (ram, 0x9ea848, 1) = indirect((ram, 0x9ea848, 1), (const, 0x1d, 4)) | (ram, 0x9ea848, 1) | (ram, 0x9ea848, 1), (const, 0x1d, 4) | inferred |
| 29 | 0x48ab3c | (ram, 0x9ea888, 1) = indirect((ram, 0x9ea888, 1), (const, 0x1d, 4)) | (ram, 0x9ea888, 1) | (ram, 0x9ea888, 1), (const, 0x1d, 4) | inferred |
| 30 | 0x48ab3c | (ram, 0x9ea8c8, 1) = indirect((ram, 0x9ea8c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea8c8, 1) | (ram, 0x9ea8c8, 1), (const, 0x1d, 4) | inferred |
| 31 | 0x48ab3c | (ram, 0x9ea908, 1) = indirect((ram, 0x9ea908, 1), (const, 0x1d, 4)) | (ram, 0x9ea908, 1) | (ram, 0x9ea908, 1), (const, 0x1d, 4) | inferred |
| 32 | 0x48ab3c | (ram, 0x9ea948, 1) = indirect((ram, 0x9ea948, 1), (const, 0x1d, 4)) | (ram, 0x9ea948, 1) | (ram, 0x9ea948, 1), (const, 0x1d, 4) | inferred |
| 33 | 0x48ab3c | (ram, 0x9ea988, 1) = indirect((ram, 0x9ea988, 1), (const, 0x1d, 4)) | (ram, 0x9ea988, 1) | (ram, 0x9ea988, 1), (const, 0x1d, 4) | inferred |
| 34 | 0x48ab3c | (ram, 0x9ea9c8, 1) = indirect((ram, 0x9ea9c8, 1), (const, 0x1d, 4)) | (ram, 0x9ea9c8, 1) | (ram, 0x9ea9c8, 1), (const, 0x1d, 4) | inferred |
| 35 | 0x48ab3c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 36 | 0x48ab48 | (ram, 0x9ea208, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea208, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x48ab4c | (ram, 0x9ea248, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea248, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x48ab50 | (ram, 0x9ea288, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea288, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x48ab54 | (ram, 0x9ea2c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea2c8, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x48ab58 | (ram, 0x9ea308, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea308, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x48ab5c | (ram, 0x9ea348, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea348, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x48ab60 | (ram, 0x9ea388, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea388, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x48ab64 | (ram, 0x9ea3c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea3c8, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x48ab68 | (ram, 0x9ea408, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea408, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x48ab6c | (ram, 0x9ea448, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea448, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x48ab70 | (ram, 0x9ea488, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea488, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x48ab74 | (ram, 0x9ea4c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea4c8, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x48ab78 | (ram, 0x9ea508, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea508, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x48ab7c | (ram, 0x9ea548, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea548, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x48ab80 | (ram, 0x9ea588, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea588, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x48ab84 | (ram, 0x9ea5c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea5c8, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x48ab88 | (ram, 0x9ea608, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea608, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x48ab8c | (ram, 0x9ea648, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea648, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x48ab90 | (ram, 0x9ea688, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea688, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x48ab94 | (ram, 0x9ea6c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea6c8, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x48ab98 | (ram, 0x9ea708, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea708, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x48ab9c | (ram, 0x9ea748, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea748, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x48aba0 | (ram, 0x9ea788, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea788, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x48aba4 | (ram, 0x9ea7c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea7c8, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x48aba8 | (ram, 0x9ea808, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea808, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x48abac | (ram, 0x9ea848, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea848, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x48abb0 | (ram, 0x9ea888, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea888, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x48abb4 | (ram, 0x9ea8c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea8c8, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x48abb8 | (ram, 0x9ea908, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea908, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x48abbc | (ram, 0x9ea948, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea948, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x48abc0 | (ram, 0x9ea988, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea988, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x48abc4 | (ram, 0x9ea9c8, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea9c8, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x48abd4 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 69 | 0x48abd4 | (register, 0x4098, 8) = int_mult((unique, 0x70200, 8), (const, 0x30, 8)) | (register, 0x4098, 8) | (unique, 0x70200, 8), (const, 0x30, 8) | inferred |
| 70 | 0x48abdc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4098, 8) | inferred |
| 71 | 0x48abdc | (ram, 0x9eaa10, 4) = indirect((unique, 0x1000002c, 4), (const, 0xac, 4)) | (ram, 0x9eaa10, 4) | (unique, 0x1000002c, 4), (const, 0xac, 4) | inferred |
| 72 | 0x48abdc | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xac, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xac, 4) | inferred |
| 73 | 0x48abdc | (ram, 0x9ea208, 1) = indirect((ram, 0x9ea208, 1), (const, 0xac, 4)) | (ram, 0x9ea208, 1) | (ram, 0x9ea208, 1), (const, 0xac, 4) | inferred |
| 74 | 0x48abdc | (ram, 0x9ea248, 1) = indirect((ram, 0x9ea248, 1), (const, 0xac, 4)) | (ram, 0x9ea248, 1) | (ram, 0x9ea248, 1), (const, 0xac, 4) | inferred |
| 75 | 0x48abdc | (ram, 0x9ea288, 1) = indirect((ram, 0x9ea288, 1), (const, 0xac, 4)) | (ram, 0x9ea288, 1) | (ram, 0x9ea288, 1), (const, 0xac, 4) | inferred |
| 76 | 0x48abdc | (ram, 0x9ea2c8, 1) = indirect((ram, 0x9ea2c8, 1), (const, 0xac, 4)) | (ram, 0x9ea2c8, 1) | (ram, 0x9ea2c8, 1), (const, 0xac, 4) | inferred |
| 77 | 0x48abdc | (ram, 0x9ea308, 1) = indirect((ram, 0x9ea308, 1), (const, 0xac, 4)) | (ram, 0x9ea308, 1) | (ram, 0x9ea308, 1), (const, 0xac, 4) | inferred |
| 78 | 0x48abdc | (ram, 0x9ea348, 1) = indirect((ram, 0x9ea348, 1), (const, 0xac, 4)) | (ram, 0x9ea348, 1) | (ram, 0x9ea348, 1), (const, 0xac, 4) | inferred |
| 79 | 0x48abdc | (ram, 0x9ea388, 1) = indirect((ram, 0x9ea388, 1), (const, 0xac, 4)) | (ram, 0x9ea388, 1) | (ram, 0x9ea388, 1), (const, 0xac, 4) | inferred |
| 80 | 0x48abdc | (ram, 0x9ea3c8, 1) = indirect((ram, 0x9ea3c8, 1), (const, 0xac, 4)) | (ram, 0x9ea3c8, 1) | (ram, 0x9ea3c8, 1), (const, 0xac, 4) | inferred |
| 81 | 0x48abdc | (ram, 0x9ea408, 1) = indirect((ram, 0x9ea408, 1), (const, 0xac, 4)) | (ram, 0x9ea408, 1) | (ram, 0x9ea408, 1), (const, 0xac, 4) | inferred |
| 82 | 0x48abdc | (ram, 0x9ea448, 1) = indirect((ram, 0x9ea448, 1), (const, 0xac, 4)) | (ram, 0x9ea448, 1) | (ram, 0x9ea448, 1), (const, 0xac, 4) | inferred |
| 83 | 0x48abdc | (ram, 0x9ea488, 1) = indirect((ram, 0x9ea488, 1), (const, 0xac, 4)) | (ram, 0x9ea488, 1) | (ram, 0x9ea488, 1), (const, 0xac, 4) | inferred |
| 84 | 0x48abdc | (ram, 0x9ea4c8, 1) = indirect((ram, 0x9ea4c8, 1), (const, 0xac, 4)) | (ram, 0x9ea4c8, 1) | (ram, 0x9ea4c8, 1), (const, 0xac, 4) | inferred |
| 85 | 0x48abdc | (ram, 0x9ea508, 1) = indirect((ram, 0x9ea508, 1), (const, 0xac, 4)) | (ram, 0x9ea508, 1) | (ram, 0x9ea508, 1), (const, 0xac, 4) | inferred |
| 86 | 0x48abdc | (ram, 0x9ea548, 1) = indirect((ram, 0x9ea548, 1), (const, 0xac, 4)) | (ram, 0x9ea548, 1) | (ram, 0x9ea548, 1), (const, 0xac, 4) | inferred |
| 87 | 0x48abdc | (ram, 0x9ea588, 1) = indirect((ram, 0x9ea588, 1), (const, 0xac, 4)) | (ram, 0x9ea588, 1) | (ram, 0x9ea588, 1), (const, 0xac, 4) | inferred |
| 88 | 0x48abdc | (ram, 0x9ea5c8, 1) = indirect((ram, 0x9ea5c8, 1), (const, 0xac, 4)) | (ram, 0x9ea5c8, 1) | (ram, 0x9ea5c8, 1), (const, 0xac, 4) | inferred |
| 89 | 0x48abdc | (ram, 0x9ea608, 1) = indirect((ram, 0x9ea608, 1), (const, 0xac, 4)) | (ram, 0x9ea608, 1) | (ram, 0x9ea608, 1), (const, 0xac, 4) | inferred |
| 90 | 0x48abdc | (ram, 0x9ea648, 1) = indirect((ram, 0x9ea648, 1), (const, 0xac, 4)) | (ram, 0x9ea648, 1) | (ram, 0x9ea648, 1), (const, 0xac, 4) | inferred |
| 91 | 0x48abdc | (ram, 0x9ea688, 1) = indirect((ram, 0x9ea688, 1), (const, 0xac, 4)) | (ram, 0x9ea688, 1) | (ram, 0x9ea688, 1), (const, 0xac, 4) | inferred |
| 92 | 0x48abdc | (ram, 0x9ea6c8, 1) = indirect((ram, 0x9ea6c8, 1), (const, 0xac, 4)) | (ram, 0x9ea6c8, 1) | (ram, 0x9ea6c8, 1), (const, 0xac, 4) | inferred |
| 93 | 0x48abdc | (ram, 0x9ea708, 1) = indirect((ram, 0x9ea708, 1), (const, 0xac, 4)) | (ram, 0x9ea708, 1) | (ram, 0x9ea708, 1), (const, 0xac, 4) | inferred |
| 94 | 0x48abdc | (ram, 0x9ea748, 1) = indirect((ram, 0x9ea748, 1), (const, 0xac, 4)) | (ram, 0x9ea748, 1) | (ram, 0x9ea748, 1), (const, 0xac, 4) | inferred |
| 95 | 0x48abdc | (ram, 0x9ea788, 1) = indirect((ram, 0x9ea788, 1), (const, 0xac, 4)) | (ram, 0x9ea788, 1) | (ram, 0x9ea788, 1), (const, 0xac, 4) | inferred |
| 96 | 0x48abdc | (ram, 0x9ea7c8, 1) = indirect((ram, 0x9ea7c8, 1), (const, 0xac, 4)) | (ram, 0x9ea7c8, 1) | (ram, 0x9ea7c8, 1), (const, 0xac, 4) | inferred |
| 97 | 0x48abdc | (ram, 0x9ea808, 1) = indirect((ram, 0x9ea808, 1), (const, 0xac, 4)) | (ram, 0x9ea808, 1) | (ram, 0x9ea808, 1), (const, 0xac, 4) | inferred |
| 98 | 0x48abdc | (ram, 0x9ea848, 1) = indirect((ram, 0x9ea848, 1), (const, 0xac, 4)) | (ram, 0x9ea848, 1) | (ram, 0x9ea848, 1), (const, 0xac, 4) | inferred |
| 99 | 0x48abdc | (ram, 0x9ea888, 1) = indirect((ram, 0x9ea888, 1), (const, 0xac, 4)) | (ram, 0x9ea888, 1) | (ram, 0x9ea888, 1), (const, 0xac, 4) | inferred |
| 100 | 0x48abdc | (ram, 0x9ea8c8, 1) = indirect((ram, 0x9ea8c8, 1), (const, 0xac, 4)) | (ram, 0x9ea8c8, 1) | (ram, 0x9ea8c8, 1), (const, 0xac, 4) | inferred |
| 101 | 0x48abdc | (ram, 0x9ea908, 1) = indirect((ram, 0x9ea908, 1), (const, 0xac, 4)) | (ram, 0x9ea908, 1) | (ram, 0x9ea908, 1), (const, 0xac, 4) | inferred |
| 102 | 0x48abdc | (ram, 0x9ea948, 1) = indirect((ram, 0x9ea948, 1), (const, 0xac, 4)) | (ram, 0x9ea948, 1) | (ram, 0x9ea948, 1), (const, 0xac, 4) | inferred |
| 103 | 0x48abdc | (ram, 0x9ea988, 1) = indirect((ram, 0x9ea988, 1), (const, 0xac, 4)) | (ram, 0x9ea988, 1) | (ram, 0x9ea988, 1), (const, 0xac, 4) | inferred |
| 104 | 0x48abdc | (ram, 0x9ea9c8, 1) = indirect((ram, 0x9ea9c8, 1), (const, 0xac, 4)) | (ram, 0x9ea9c8, 1) | (ram, 0x9ea9c8, 1), (const, 0xac, 4) | inferred |
| 105 | 0x48abdc | (unique, 0x1000002c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000002c, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x48abf0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4098, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 107 | 0x48abf0 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xb4, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xb4, 4) | inferred |
| 108 | 0x48abf0 | (ram, 0x9eaa18, 8) = indirect((register, 0x4000, 8), (const, 0xb4, 4)) | (ram, 0x9eaa18, 8) | (register, 0x4000, 8), (const, 0xb4, 4) | inferred |
| 109 | 0x48abf0 | (ram, 0x9ea208, 1) = indirect((ram, 0x9ea208, 1), (const, 0xb4, 4)) | (ram, 0x9ea208, 1) | (ram, 0x9ea208, 1), (const, 0xb4, 4) | inferred |
| 110 | 0x48abf0 | (ram, 0x9ea248, 1) = indirect((ram, 0x9ea248, 1), (const, 0xb4, 4)) | (ram, 0x9ea248, 1) | (ram, 0x9ea248, 1), (const, 0xb4, 4) | inferred |
| 111 | 0x48abf0 | (ram, 0x9ea288, 1) = indirect((ram, 0x9ea288, 1), (const, 0xb4, 4)) | (ram, 0x9ea288, 1) | (ram, 0x9ea288, 1), (const, 0xb4, 4) | inferred |
| 112 | 0x48abf0 | (ram, 0x9ea2c8, 1) = indirect((ram, 0x9ea2c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea2c8, 1) | (ram, 0x9ea2c8, 1), (const, 0xb4, 4) | inferred |
| 113 | 0x48abf0 | (ram, 0x9ea308, 1) = indirect((ram, 0x9ea308, 1), (const, 0xb4, 4)) | (ram, 0x9ea308, 1) | (ram, 0x9ea308, 1), (const, 0xb4, 4) | inferred |
| 114 | 0x48abf0 | (ram, 0x9ea348, 1) = indirect((ram, 0x9ea348, 1), (const, 0xb4, 4)) | (ram, 0x9ea348, 1) | (ram, 0x9ea348, 1), (const, 0xb4, 4) | inferred |
| 115 | 0x48abf0 | (ram, 0x9ea388, 1) = indirect((ram, 0x9ea388, 1), (const, 0xb4, 4)) | (ram, 0x9ea388, 1) | (ram, 0x9ea388, 1), (const, 0xb4, 4) | inferred |
| 116 | 0x48abf0 | (ram, 0x9ea3c8, 1) = indirect((ram, 0x9ea3c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea3c8, 1) | (ram, 0x9ea3c8, 1), (const, 0xb4, 4) | inferred |
| 117 | 0x48abf0 | (ram, 0x9ea408, 1) = indirect((ram, 0x9ea408, 1), (const, 0xb4, 4)) | (ram, 0x9ea408, 1) | (ram, 0x9ea408, 1), (const, 0xb4, 4) | inferred |
| 118 | 0x48abf0 | (ram, 0x9ea448, 1) = indirect((ram, 0x9ea448, 1), (const, 0xb4, 4)) | (ram, 0x9ea448, 1) | (ram, 0x9ea448, 1), (const, 0xb4, 4) | inferred |
| 119 | 0x48abf0 | (ram, 0x9ea488, 1) = indirect((ram, 0x9ea488, 1), (const, 0xb4, 4)) | (ram, 0x9ea488, 1) | (ram, 0x9ea488, 1), (const, 0xb4, 4) | inferred |
| 120 | 0x48abf0 | (ram, 0x9ea4c8, 1) = indirect((ram, 0x9ea4c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea4c8, 1) | (ram, 0x9ea4c8, 1), (const, 0xb4, 4) | inferred |
| 121 | 0x48abf0 | (ram, 0x9ea508, 1) = indirect((ram, 0x9ea508, 1), (const, 0xb4, 4)) | (ram, 0x9ea508, 1) | (ram, 0x9ea508, 1), (const, 0xb4, 4) | inferred |
| 122 | 0x48abf0 | (ram, 0x9ea548, 1) = indirect((ram, 0x9ea548, 1), (const, 0xb4, 4)) | (ram, 0x9ea548, 1) | (ram, 0x9ea548, 1), (const, 0xb4, 4) | inferred |
| 123 | 0x48abf0 | (ram, 0x9ea588, 1) = indirect((ram, 0x9ea588, 1), (const, 0xb4, 4)) | (ram, 0x9ea588, 1) | (ram, 0x9ea588, 1), (const, 0xb4, 4) | inferred |
| 124 | 0x48abf0 | (ram, 0x9ea5c8, 1) = indirect((ram, 0x9ea5c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea5c8, 1) | (ram, 0x9ea5c8, 1), (const, 0xb4, 4) | inferred |
| 125 | 0x48abf0 | (ram, 0x9ea608, 1) = indirect((ram, 0x9ea608, 1), (const, 0xb4, 4)) | (ram, 0x9ea608, 1) | (ram, 0x9ea608, 1), (const, 0xb4, 4) | inferred |
| 126 | 0x48abf0 | (ram, 0x9ea648, 1) = indirect((ram, 0x9ea648, 1), (const, 0xb4, 4)) | (ram, 0x9ea648, 1) | (ram, 0x9ea648, 1), (const, 0xb4, 4) | inferred |
| 127 | 0x48abf0 | (ram, 0x9ea688, 1) = indirect((ram, 0x9ea688, 1), (const, 0xb4, 4)) | (ram, 0x9ea688, 1) | (ram, 0x9ea688, 1), (const, 0xb4, 4) | inferred |
| 128 | 0x48abf0 | (ram, 0x9ea6c8, 1) = indirect((ram, 0x9ea6c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea6c8, 1) | (ram, 0x9ea6c8, 1), (const, 0xb4, 4) | inferred |
| 129 | 0x48abf0 | (ram, 0x9ea708, 1) = indirect((ram, 0x9ea708, 1), (const, 0xb4, 4)) | (ram, 0x9ea708, 1) | (ram, 0x9ea708, 1), (const, 0xb4, 4) | inferred |
| 130 | 0x48abf0 | (ram, 0x9ea748, 1) = indirect((ram, 0x9ea748, 1), (const, 0xb4, 4)) | (ram, 0x9ea748, 1) | (ram, 0x9ea748, 1), (const, 0xb4, 4) | inferred |
| 131 | 0x48abf0 | (ram, 0x9ea788, 1) = indirect((ram, 0x9ea788, 1), (const, 0xb4, 4)) | (ram, 0x9ea788, 1) | (ram, 0x9ea788, 1), (const, 0xb4, 4) | inferred |
| 132 | 0x48abf0 | (ram, 0x9ea7c8, 1) = indirect((ram, 0x9ea7c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea7c8, 1) | (ram, 0x9ea7c8, 1), (const, 0xb4, 4) | inferred |
| 133 | 0x48abf0 | (ram, 0x9ea808, 1) = indirect((ram, 0x9ea808, 1), (const, 0xb4, 4)) | (ram, 0x9ea808, 1) | (ram, 0x9ea808, 1), (const, 0xb4, 4) | inferred |
| 134 | 0x48abf0 | (ram, 0x9ea848, 1) = indirect((ram, 0x9ea848, 1), (const, 0xb4, 4)) | (ram, 0x9ea848, 1) | (ram, 0x9ea848, 1), (const, 0xb4, 4) | inferred |
| 135 | 0x48abf0 | (ram, 0x9ea888, 1) = indirect((ram, 0x9ea888, 1), (const, 0xb4, 4)) | (ram, 0x9ea888, 1) | (ram, 0x9ea888, 1), (const, 0xb4, 4) | inferred |
| 136 | 0x48abf0 | (ram, 0x9ea8c8, 1) = indirect((ram, 0x9ea8c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea8c8, 1) | (ram, 0x9ea8c8, 1), (const, 0xb4, 4) | inferred |
| 137 | 0x48abf0 | (ram, 0x9ea908, 1) = indirect((ram, 0x9ea908, 1), (const, 0xb4, 4)) | (ram, 0x9ea908, 1) | (ram, 0x9ea908, 1), (const, 0xb4, 4) | inferred |
| 138 | 0x48abf0 | (ram, 0x9ea948, 1) = indirect((ram, 0x9ea948, 1), (const, 0xb4, 4)) | (ram, 0x9ea948, 1) | (ram, 0x9ea948, 1), (const, 0xb4, 4) | inferred |
| 139 | 0x48abf0 | (ram, 0x9ea988, 1) = indirect((ram, 0x9ea988, 1), (const, 0xb4, 4)) | (ram, 0x9ea988, 1) | (ram, 0x9ea988, 1), (const, 0xb4, 4) | inferred |
| 140 | 0x48abf0 | (ram, 0x9ea9c8, 1) = indirect((ram, 0x9ea9c8, 1), (const, 0xb4, 4)) | (ram, 0x9ea9c8, 1) | (ram, 0x9ea9c8, 1), (const, 0xb4, 4) | inferred |
| 141 | 0x48abfc | (ram, 0x48a900, 8)() |  | (ram, 0x48a900, 8) | inferred |
| 142 | 0x48abfc | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x48abfc | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xbe, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xbe, 4) | inferred |
| 144 | 0x48abfc | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 145 | 0x48abfc | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xbe, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xbe, 4) | inferred |
| 146 | 0x48abfc | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 147 | 0x48abfc | (ram, 0x9ea208, 1) = indirect((ram, 0x9ea208, 1), (const, 0xbe, 4)) | (ram, 0x9ea208, 1) | (ram, 0x9ea208, 1), (const, 0xbe, 4) | inferred |
| 148 | 0x48abfc | (ram, 0x9ea208, 1) = copy((ram, 0x9ea208, 1)) | (ram, 0x9ea208, 1) | (ram, 0x9ea208, 1) | inferred |
| 149 | 0x48abfc | (ram, 0x9ea248, 1) = indirect((ram, 0x9ea248, 1), (const, 0xbe, 4)) | (ram, 0x9ea248, 1) | (ram, 0x9ea248, 1), (const, 0xbe, 4) | inferred |
| 150 | 0x48abfc | (ram, 0x9ea248, 1) = copy((ram, 0x9ea248, 1)) | (ram, 0x9ea248, 1) | (ram, 0x9ea248, 1) | inferred |
| 151 | 0x48abfc | (ram, 0x9ea288, 1) = indirect((ram, 0x9ea288, 1), (const, 0xbe, 4)) | (ram, 0x9ea288, 1) | (ram, 0x9ea288, 1), (const, 0xbe, 4) | inferred |
| 152 | 0x48abfc | (ram, 0x9ea288, 1) = copy((ram, 0x9ea288, 1)) | (ram, 0x9ea288, 1) | (ram, 0x9ea288, 1) | inferred |
| 153 | 0x48abfc | (ram, 0x9ea2c8, 1) = indirect((ram, 0x9ea2c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea2c8, 1) | (ram, 0x9ea2c8, 1), (const, 0xbe, 4) | inferred |
| 154 | 0x48abfc | (ram, 0x9ea2c8, 1) = copy((ram, 0x9ea2c8, 1)) | (ram, 0x9ea2c8, 1) | (ram, 0x9ea2c8, 1) | inferred |
| 155 | 0x48abfc | (ram, 0x9ea308, 1) = indirect((ram, 0x9ea308, 1), (const, 0xbe, 4)) | (ram, 0x9ea308, 1) | (ram, 0x9ea308, 1), (const, 0xbe, 4) | inferred |
| 156 | 0x48abfc | (ram, 0x9ea308, 1) = copy((ram, 0x9ea308, 1)) | (ram, 0x9ea308, 1) | (ram, 0x9ea308, 1) | inferred |
| 157 | 0x48abfc | (ram, 0x9ea348, 1) = indirect((ram, 0x9ea348, 1), (const, 0xbe, 4)) | (ram, 0x9ea348, 1) | (ram, 0x9ea348, 1), (const, 0xbe, 4) | inferred |
| 158 | 0x48abfc | (ram, 0x9ea348, 1) = copy((ram, 0x9ea348, 1)) | (ram, 0x9ea348, 1) | (ram, 0x9ea348, 1) | inferred |
| 159 | 0x48abfc | (ram, 0x9ea388, 1) = indirect((ram, 0x9ea388, 1), (const, 0xbe, 4)) | (ram, 0x9ea388, 1) | (ram, 0x9ea388, 1), (const, 0xbe, 4) | inferred |
| 160 | 0x48abfc | (ram, 0x9ea388, 1) = copy((ram, 0x9ea388, 1)) | (ram, 0x9ea388, 1) | (ram, 0x9ea388, 1) | inferred |
| 161 | 0x48abfc | (ram, 0x9ea3c8, 1) = indirect((ram, 0x9ea3c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea3c8, 1) | (ram, 0x9ea3c8, 1), (const, 0xbe, 4) | inferred |
| 162 | 0x48abfc | (ram, 0x9ea3c8, 1) = copy((ram, 0x9ea3c8, 1)) | (ram, 0x9ea3c8, 1) | (ram, 0x9ea3c8, 1) | inferred |
| 163 | 0x48abfc | (ram, 0x9ea408, 1) = indirect((ram, 0x9ea408, 1), (const, 0xbe, 4)) | (ram, 0x9ea408, 1) | (ram, 0x9ea408, 1), (const, 0xbe, 4) | inferred |
| 164 | 0x48abfc | (ram, 0x9ea408, 1) = copy((ram, 0x9ea408, 1)) | (ram, 0x9ea408, 1) | (ram, 0x9ea408, 1) | inferred |
| 165 | 0x48abfc | (ram, 0x9ea448, 1) = indirect((ram, 0x9ea448, 1), (const, 0xbe, 4)) | (ram, 0x9ea448, 1) | (ram, 0x9ea448, 1), (const, 0xbe, 4) | inferred |
| 166 | 0x48abfc | (ram, 0x9ea448, 1) = copy((ram, 0x9ea448, 1)) | (ram, 0x9ea448, 1) | (ram, 0x9ea448, 1) | inferred |
| 167 | 0x48abfc | (ram, 0x9ea488, 1) = indirect((ram, 0x9ea488, 1), (const, 0xbe, 4)) | (ram, 0x9ea488, 1) | (ram, 0x9ea488, 1), (const, 0xbe, 4) | inferred |
| 168 | 0x48abfc | (ram, 0x9ea488, 1) = copy((ram, 0x9ea488, 1)) | (ram, 0x9ea488, 1) | (ram, 0x9ea488, 1) | inferred |
| 169 | 0x48abfc | (ram, 0x9ea4c8, 1) = indirect((ram, 0x9ea4c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea4c8, 1) | (ram, 0x9ea4c8, 1), (const, 0xbe, 4) | inferred |
| 170 | 0x48abfc | (ram, 0x9ea4c8, 1) = copy((ram, 0x9ea4c8, 1)) | (ram, 0x9ea4c8, 1) | (ram, 0x9ea4c8, 1) | inferred |
| 171 | 0x48abfc | (ram, 0x9ea508, 1) = indirect((ram, 0x9ea508, 1), (const, 0xbe, 4)) | (ram, 0x9ea508, 1) | (ram, 0x9ea508, 1), (const, 0xbe, 4) | inferred |
| 172 | 0x48abfc | (ram, 0x9ea508, 1) = copy((ram, 0x9ea508, 1)) | (ram, 0x9ea508, 1) | (ram, 0x9ea508, 1) | inferred |
| 173 | 0x48abfc | (ram, 0x9ea548, 1) = indirect((ram, 0x9ea548, 1), (const, 0xbe, 4)) | (ram, 0x9ea548, 1) | (ram, 0x9ea548, 1), (const, 0xbe, 4) | inferred |
| 174 | 0x48abfc | (ram, 0x9ea548, 1) = copy((ram, 0x9ea548, 1)) | (ram, 0x9ea548, 1) | (ram, 0x9ea548, 1) | inferred |
| 175 | 0x48abfc | (ram, 0x9ea588, 1) = indirect((ram, 0x9ea588, 1), (const, 0xbe, 4)) | (ram, 0x9ea588, 1) | (ram, 0x9ea588, 1), (const, 0xbe, 4) | inferred |
| 176 | 0x48abfc | (ram, 0x9ea588, 1) = copy((ram, 0x9ea588, 1)) | (ram, 0x9ea588, 1) | (ram, 0x9ea588, 1) | inferred |
| 177 | 0x48abfc | (ram, 0x9ea5c8, 1) = indirect((ram, 0x9ea5c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea5c8, 1) | (ram, 0x9ea5c8, 1), (const, 0xbe, 4) | inferred |
| 178 | 0x48abfc | (ram, 0x9ea5c8, 1) = copy((ram, 0x9ea5c8, 1)) | (ram, 0x9ea5c8, 1) | (ram, 0x9ea5c8, 1) | inferred |
| 179 | 0x48abfc | (ram, 0x9ea608, 1) = indirect((ram, 0x9ea608, 1), (const, 0xbe, 4)) | (ram, 0x9ea608, 1) | (ram, 0x9ea608, 1), (const, 0xbe, 4) | inferred |
| 180 | 0x48abfc | (ram, 0x9ea608, 1) = copy((ram, 0x9ea608, 1)) | (ram, 0x9ea608, 1) | (ram, 0x9ea608, 1) | inferred |
| 181 | 0x48abfc | (ram, 0x9ea648, 1) = indirect((ram, 0x9ea648, 1), (const, 0xbe, 4)) | (ram, 0x9ea648, 1) | (ram, 0x9ea648, 1), (const, 0xbe, 4) | inferred |
| 182 | 0x48abfc | (ram, 0x9ea648, 1) = copy((ram, 0x9ea648, 1)) | (ram, 0x9ea648, 1) | (ram, 0x9ea648, 1) | inferred |
| 183 | 0x48abfc | (ram, 0x9ea688, 1) = indirect((ram, 0x9ea688, 1), (const, 0xbe, 4)) | (ram, 0x9ea688, 1) | (ram, 0x9ea688, 1), (const, 0xbe, 4) | inferred |
| 184 | 0x48abfc | (ram, 0x9ea688, 1) = copy((ram, 0x9ea688, 1)) | (ram, 0x9ea688, 1) | (ram, 0x9ea688, 1) | inferred |
| 185 | 0x48abfc | (ram, 0x9ea6c8, 1) = indirect((ram, 0x9ea6c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea6c8, 1) | (ram, 0x9ea6c8, 1), (const, 0xbe, 4) | inferred |
| 186 | 0x48abfc | (ram, 0x9ea6c8, 1) = copy((ram, 0x9ea6c8, 1)) | (ram, 0x9ea6c8, 1) | (ram, 0x9ea6c8, 1) | inferred |
| 187 | 0x48abfc | (ram, 0x9ea708, 1) = indirect((ram, 0x9ea708, 1), (const, 0xbe, 4)) | (ram, 0x9ea708, 1) | (ram, 0x9ea708, 1), (const, 0xbe, 4) | inferred |
| 188 | 0x48abfc | (ram, 0x9ea708, 1) = copy((ram, 0x9ea708, 1)) | (ram, 0x9ea708, 1) | (ram, 0x9ea708, 1) | inferred |
| 189 | 0x48abfc | (ram, 0x9ea748, 1) = indirect((ram, 0x9ea748, 1), (const, 0xbe, 4)) | (ram, 0x9ea748, 1) | (ram, 0x9ea748, 1), (const, 0xbe, 4) | inferred |
| 190 | 0x48abfc | (ram, 0x9ea748, 1) = copy((ram, 0x9ea748, 1)) | (ram, 0x9ea748, 1) | (ram, 0x9ea748, 1) | inferred |
| 191 | 0x48abfc | (ram, 0x9ea788, 1) = indirect((ram, 0x9ea788, 1), (const, 0xbe, 4)) | (ram, 0x9ea788, 1) | (ram, 0x9ea788, 1), (const, 0xbe, 4) | inferred |
| 192 | 0x48abfc | (ram, 0x9ea788, 1) = copy((ram, 0x9ea788, 1)) | (ram, 0x9ea788, 1) | (ram, 0x9ea788, 1) | inferred |
| 193 | 0x48abfc | (ram, 0x9ea7c8, 1) = indirect((ram, 0x9ea7c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea7c8, 1) | (ram, 0x9ea7c8, 1), (const, 0xbe, 4) | inferred |
| 194 | 0x48abfc | (ram, 0x9ea7c8, 1) = copy((ram, 0x9ea7c8, 1)) | (ram, 0x9ea7c8, 1) | (ram, 0x9ea7c8, 1) | inferred |
| 195 | 0x48abfc | (ram, 0x9ea808, 1) = indirect((ram, 0x9ea808, 1), (const, 0xbe, 4)) | (ram, 0x9ea808, 1) | (ram, 0x9ea808, 1), (const, 0xbe, 4) | inferred |
| 196 | 0x48abfc | (ram, 0x9ea808, 1) = copy((ram, 0x9ea808, 1)) | (ram, 0x9ea808, 1) | (ram, 0x9ea808, 1) | inferred |
| 197 | 0x48abfc | (ram, 0x9ea848, 1) = indirect((ram, 0x9ea848, 1), (const, 0xbe, 4)) | (ram, 0x9ea848, 1) | (ram, 0x9ea848, 1), (const, 0xbe, 4) | inferred |
| 198 | 0x48abfc | (ram, 0x9ea848, 1) = copy((ram, 0x9ea848, 1)) | (ram, 0x9ea848, 1) | (ram, 0x9ea848, 1) | inferred |
| 199 | 0x48abfc | (ram, 0x9ea888, 1) = indirect((ram, 0x9ea888, 1), (const, 0xbe, 4)) | (ram, 0x9ea888, 1) | (ram, 0x9ea888, 1), (const, 0xbe, 4) | inferred |
| 200 | 0x48abfc | (ram, 0x9ea888, 1) = copy((ram, 0x9ea888, 1)) | (ram, 0x9ea888, 1) | (ram, 0x9ea888, 1) | inferred |
| 201 | 0x48abfc | (ram, 0x9ea8c8, 1) = indirect((ram, 0x9ea8c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea8c8, 1) | (ram, 0x9ea8c8, 1), (const, 0xbe, 4) | inferred |
| 202 | 0x48abfc | (ram, 0x9ea8c8, 1) = copy((ram, 0x9ea8c8, 1)) | (ram, 0x9ea8c8, 1) | (ram, 0x9ea8c8, 1) | inferred |
| 203 | 0x48abfc | (ram, 0x9ea908, 1) = indirect((ram, 0x9ea908, 1), (const, 0xbe, 4)) | (ram, 0x9ea908, 1) | (ram, 0x9ea908, 1), (const, 0xbe, 4) | inferred |
| 204 | 0x48abfc | (ram, 0x9ea908, 1) = copy((ram, 0x9ea908, 1)) | (ram, 0x9ea908, 1) | (ram, 0x9ea908, 1) | inferred |
| 205 | 0x48abfc | (ram, 0x9ea948, 1) = indirect((ram, 0x9ea948, 1), (const, 0xbe, 4)) | (ram, 0x9ea948, 1) | (ram, 0x9ea948, 1), (const, 0xbe, 4) | inferred |
| 206 | 0x48abfc | (ram, 0x9ea948, 1) = copy((ram, 0x9ea948, 1)) | (ram, 0x9ea948, 1) | (ram, 0x9ea948, 1) | inferred |
| 207 | 0x48abfc | (ram, 0x9ea988, 1) = indirect((ram, 0x9ea988, 1), (const, 0xbe, 4)) | (ram, 0x9ea988, 1) | (ram, 0x9ea988, 1), (const, 0xbe, 4) | inferred |
| 208 | 0x48abfc | (ram, 0x9ea988, 1) = copy((ram, 0x9ea988, 1)) | (ram, 0x9ea988, 1) | (ram, 0x9ea988, 1) | inferred |
| 209 | 0x48abfc | (ram, 0x9ea9c8, 1) = indirect((ram, 0x9ea9c8, 1), (const, 0xbe, 4)) | (ram, 0x9ea9c8, 1) | (ram, 0x9ea9c8, 1), (const, 0xbe, 4) | inferred |
| 210 | 0x48abfc | (ram, 0x9ea9c8, 1) = copy((ram, 0x9ea9c8, 1)) | (ram, 0x9ea9c8, 1) | (ram, 0x9ea9c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ab1c\n0x48abfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ab1c | 0x48abfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ab1c\n0x48abff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ab1c | 0x48abff | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numChannels | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x48a900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CdStreamInit["CdStreamInit"]
    CdStreamInit_caller["CdStreamInit"]
    CdStreamInit_caller --> CdStreamInit
    memset_callee["memset"]
    CdStreamInit -->|"call"| memset_callee
    malloc_callee["malloc"]
    CdStreamInit -->|"call"| malloc_callee
    memset_callee["memset"]
    CdStreamInit -->|"call"| memset_callee
    CdStreamInitThread_callee["CdStreamInitThread"]
    CdStreamInit -->|"call"| CdStreamInitThread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamInit` | `—` | `0x31dba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x48ab3c` | No | Yes | memset |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x48abdc` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x48abf0` | No | Yes | memset |
| `CdStreamInitThread` | `—` | `0x48a900` | `0x48abfc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe80` | — | — | DATA | No | Yes |
| `0x31dbac` | CdStreamInit | — | COMPUTED_CALL | Yes | Yes |
| `0x8702e0` | — | — | INDIRECTION | No | Yes |
| `0x8ae310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CdStreamInit | — | WRITE | Yes | Yes |
