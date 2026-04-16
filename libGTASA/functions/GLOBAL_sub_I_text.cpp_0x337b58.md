# Function: `_GLOBAL__sub_I_text.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337b58` |
| **Signature** | `void _GLOBAL__sub_I_text.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x337b58` .. `0x337bbf` |

## Function Metadata

**Comment:**

DWARF DIE: 10b3d2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337b58
 * Signature: void _GLOBAL__sub_I_text.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 10b3d2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_text_cpp(void)

{
  TheText.LanguageCode = 'e';
  TheText.bUsesMultipleTextChunks = '\0';
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CText(CText * this)
                       Begin: inline void CKeyArray(CKeyArray * this) */
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: UInt16 loop@[???] */
  GxtErrorString[0x18] = 0;
  GxtErrorString[0x10] = 0;
  GxtErrorString[0x11] = 0;
  GxtErrorString[0x12] = 0;
  GxtErrorString[0x13] = 0;
  GxtErrorString[0x14] = 0;
  GxtErrorString[0x15] = 0;
  GxtErrorString[0x16] = 0;
  GxtErrorString[0x17] = 0;
  GxtErrorString[8] = 0;
  GxtErrorString[9] = 0;
  GxtErrorString[10] = 0;
  GxtErrorString[0xb] = 0;
  GxtErrorString[0xc] = 0;
  GxtErrorString[0xd] = 0;
  GxtErrorString[0xe] = 0;
  GxtErrorString[0xf] = 0;
  GxtErrorString[0] = 0;
  GxtErrorString[1] = 0;
  GxtErrorString[2] = 0;
  GxtErrorString[3] = 0;
  GxtErrorString[4] = 0;
  GxtErrorString[5] = 0;
  GxtErrorString[6] = 0;
  GxtErrorString[7] = 0;
  TheText.KeyArray.pBuffer = (CKeyEntry *)0x0;
  TheText.KeyArray.Count = 0;
                    /* Begin: inline void CData(CData * this) */
  TheText.Data.pBuffer = (GxtChar *)0x0;
  TheText.Data.Count = 0;
                    /* Begin: inline void CKeyArray(CKeyArray * this) */
  TheText.MissionTextKeyArray.pBuffer = (CKeyEntry *)0x0;
  TheText.MissionTextKeyArray.Count = 0;
                    /* Begin: inline void CData(CData * this) */
  TheText.MissionTextData.pBuffer = (GxtChar *)0x0;
  TheText.MissionTextData.Count = 0;
  TheText.MissionTextOffsets.NumberOfEntries = 0;
  TheText.bMissionTextIsLoaded = '\0';
  TheText.LoadedMissionTextName[0] = '\0';
  TheText.LoadedMissionTextName[1] = '\0';
  TheText.LoadedMissionTextName[2] = '\0';
  TheText.LoadedMissionTextName[3] = '\0';
  TheText.LoadedMissionTextName[4] = '\0';
  TheText.LoadedMissionTextName[5] = '\0';
  TheText.LoadedMissionTextName[6] = '\0';
  TheText.LoadedMissionTextName[7] = '\0';
  __cxa_atexit(CText::~CText,&TheText,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337b6c` | **PIECE** | `(ram, 0xda08c8, 2)` | `(ram, 0xda08c9, 1), (ram, 0xda08c8, 1)` | Concatenate two values into a larger one |
| 1 | `0x337b6c` | **COPY** | `(ram, 0xda08c8, 1)` | `(const, 0x65, 1)` | Direct copy/assignment of a value |
| 2 | `0x337b6c` | **COPY** | `(ram, 0xda08c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x337b80` | **COPY** | `(ram, 0xda1c00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x337b84` | **PIECE** | `(ram, 0xda1bf4, 4)` | `(ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)` | Concatenate two values into a larger one |
| 5 | `0x337b84` | **PIECE** | `(ram, 0xda1bf2, 6)` | `(ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)` | Concatenate two values into a larger one |
| 6 | `0x337b84` | **PIECE** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)` | Concatenate two values into a larger one |
| 7 | `0x337b84` | **COPY** | `(ram, 0xda1bf0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x337b84` | **COPY** | `(ram, 0xda1bf2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 9 | `0x337b84` | **COPY** | `(ram, 0xda1bf4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x337b84` | **COPY** | `(ram, 0xda1bf6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x337b84` | **PIECE** | `(ram, 0xda1bfc, 4)` | `(ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)` | Concatenate two values into a larger one |
| 12 | `0x337b84` | **PIECE** | `(ram, 0xda1bfa, 6)` | `(ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)` | Concatenate two values into a larger one |
| 13 | `0x337b84` | **PIECE** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)` | Concatenate two values into a larger one |
| 14 | `0x337b84` | **COPY** | `(ram, 0xda1bf8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x337b84` | **COPY** | `(ram, 0xda1bfa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x337b84` | **COPY** | `(ram, 0xda1bfc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 17 | `0x337b84` | **COPY** | `(ram, 0xda1bfe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x337b88` | **PIECE** | `(ram, 0xda1be4, 4)` | `(ram, 0xda1be6, 2), (ram, 0xda1be4, 2)` | Concatenate two values into a larger one |
| 19 | `0x337b88` | **PIECE** | `(ram, 0xda1be2, 6)` | `(ram, 0xda1be4, 4), (ram, 0xda1be2, 2)` | Concatenate two values into a larger one |
| 20 | `0x337b88` | **PIECE** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be2, 6), (ram, 0xda1be0, 2)` | Concatenate two values into a larger one |
| 21 | `0x337b88` | **COPY** | `(ram, 0xda1be0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x337b88` | **COPY** | `(ram, 0xda1be2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 23 | `0x337b88` | **COPY** | `(ram, 0xda1be4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x337b88` | **COPY** | `(ram, 0xda1be6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x337b88` | **PIECE** | `(ram, 0xda1bec, 4)` | `(ram, 0xda1bee, 2), (ram, 0xda1bec, 2)` | Concatenate two values into a larger one |
| 26 | `0x337b88` | **PIECE** | `(ram, 0xda1bea, 6)` | `(ram, 0xda1bec, 4), (ram, 0xda1bea, 2)` | Concatenate two values into a larger one |
| 27 | `0x337b88` | **PIECE** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1bea, 6), (ram, 0xda1be8, 2)` | Concatenate two values into a larger one |
| 28 | `0x337b88` | **COPY** | `(ram, 0xda1be8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 29 | `0x337b88` | **COPY** | `(ram, 0xda1bea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 30 | `0x337b88` | **COPY** | `(ram, 0xda1bec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x337b88` | **COPY** | `(ram, 0xda1bee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x337b8c` | **PIECE** | `(ram, 0xda1bd4, 4)` | `(ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)` | Concatenate two values into a larger one |
| 33 | `0x337b8c` | **PIECE** | `(ram, 0xda1bd2, 6)` | `(ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)` | Concatenate two values into a larger one |
| 34 | `0x337b8c` | **PIECE** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)` | Concatenate two values into a larger one |
| 35 | `0x337b8c` | **COPY** | `(ram, 0xda1bd0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x337b8c` | **COPY** | `(ram, 0xda1bd2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 37 | `0x337b8c` | **COPY** | `(ram, 0xda1bd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 38 | `0x337b8c` | **COPY** | `(ram, 0xda1bd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x337b8c` | **PIECE** | `(ram, 0xda1bdc, 4)` | `(ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)` | Concatenate two values into a larger one |
| 40 | `0x337b8c` | **PIECE** | `(ram, 0xda1bda, 6)` | `(ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)` | Concatenate two values into a larger one |
| 41 | `0x337b8c` | **PIECE** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)` | Concatenate two values into a larger one |
| 42 | `0x337b8c` | **COPY** | `(ram, 0xda1bd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 43 | `0x337b8c` | **COPY** | `(ram, 0xda1bda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x337b8c` | **COPY** | `(ram, 0xda1bdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 45 | `0x337b8c` | **COPY** | `(ram, 0xda1bde, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 46 | `0x337b90` | **COPY** | `(ram, 0xda0888, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x337b94` | **COPY** | `(ram, 0xda0890, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x337b98` | **COPY** | `(ram, 0xda0898, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x337b9c` | **COPY** | `(ram, 0xda08a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x337ba0` | **COPY** | `(ram, 0xda08a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x337ba4` | **COPY** | `(ram, 0xda08b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x337ba8` | **COPY** | `(ram, 0xda08b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x337bac` | **COPY** | `(ram, 0xda08c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x337bb0` | **COPY** | `(ram, 0xda1334, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 55 | `0x337bb4` | **PIECE** | `(ram, 0xda08d1, 2)` | `(ram, 0xda08d2, 1), (ram, 0xda08d1, 1)` | Concatenate two values into a larger one |
| 56 | `0x337bb4` | **PIECE** | `(ram, 0xda08d0, 3)` | `(ram, 0xda08d1, 2), (ram, 0xda08d0, 1)` | Concatenate two values into a larger one |
| 57 | `0x337bb4` | **PIECE** | `(ram, 0xda08cf, 4)` | `(ram, 0xda08d0, 3), (ram, 0xda08cf, 1)` | Concatenate two values into a larger one |
| 58 | `0x337bb4` | **PIECE** | `(ram, 0xda08ce, 5)` | `(ram, 0xda08cf, 4), (ram, 0xda08ce, 1)` | Concatenate two values into a larger one |
| 59 | `0x337bb4` | **PIECE** | `(ram, 0xda08cd, 6)` | `(ram, 0xda08ce, 5), (ram, 0xda08cd, 1)` | Concatenate two values into a larger one |
| 60 | `0x337bb4` | **PIECE** | `(ram, 0xda08cc, 7)` | `(ram, 0xda08cd, 6), (ram, 0xda08cc, 1)` | Concatenate two values into a larger one |
| 61 | `0x337bb4` | **PIECE** | `(ram, 0xda08cb, 8)` | `(ram, 0xda08cc, 7), (ram, 0xda08cb, 1)` | Concatenate two values into a larger one |
| 62 | `0x337bb4` | **COPY** | `(ram, 0xda08cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x337bb4` | **COPY** | `(ram, 0xda08cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x337bb4` | **COPY** | `(ram, 0xda08cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x337bb4` | **COPY** | `(ram, 0xda08ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x337bb4` | **COPY** | `(ram, 0xda08cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x337bb4` | **COPY** | `(ram, 0xda08d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x337bb4` | **COPY** | `(ram, 0xda08d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x337bb4` | **COPY** | `(ram, 0xda08d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x337bb8` | **COPY** | `(ram, 0xda08d3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x337bbc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 72 | `0x337bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x337bbc` | **INDIRECT** | `(ram, 0xda0888, 8)` | `(ram, 0xda0888, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x337bbc` | **COPY** | `(ram, 0xda0888, 8)` | `(ram, 0xda0888, 8)` | Direct copy/assignment of a value |
| 75 | `0x337bbc` | **INDIRECT** | `(ram, 0xda0890, 4)` | `(ram, 0xda0890, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x337bbc` | **COPY** | `(ram, 0xda0890, 4)` | `(ram, 0xda0890, 4)` | Direct copy/assignment of a value |
| 77 | `0x337bbc` | **INDIRECT** | `(ram, 0xda0898, 8)` | `(ram, 0xda0898, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x337bbc` | **COPY** | `(ram, 0xda0898, 8)` | `(ram, 0xda0898, 8)` | Direct copy/assignment of a value |
| 79 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08a0, 4)` | `(ram, 0xda08a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x337bbc` | **COPY** | `(ram, 0xda08a0, 4)` | `(ram, 0xda08a0, 4)` | Direct copy/assignment of a value |
| 81 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08a8, 8)` | `(ram, 0xda08a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x337bbc` | **COPY** | `(ram, 0xda08a8, 8)` | `(ram, 0xda08a8, 8)` | Direct copy/assignment of a value |
| 83 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08b0, 4)` | `(ram, 0xda08b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x337bbc` | **COPY** | `(ram, 0xda08b0, 4)` | `(ram, 0xda08b0, 4)` | Direct copy/assignment of a value |
| 85 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08b8, 8)` | `(ram, 0xda08b8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x337bbc` | **COPY** | `(ram, 0xda08b8, 8)` | `(ram, 0xda08b8, 8)` | Direct copy/assignment of a value |
| 87 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08c0, 4)` | `(ram, 0xda08c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x337bbc` | **COPY** | `(ram, 0xda08c0, 4)` | `(ram, 0xda08c0, 4)` | Direct copy/assignment of a value |
| 89 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08c8, 2)` | `(ram, 0xda08c8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x337bbc` | **COPY** | `(ram, 0xda08c8, 2)` | `(ram, 0xda08c8, 2)` | Direct copy/assignment of a value |
| 91 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08cb, 8)` | `(ram, 0xda08cb, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x337bbc` | **COPY** | `(ram, 0xda08cb, 8)` | `(ram, 0xda08cb, 8)` | Direct copy/assignment of a value |
| 93 | `0x337bbc` | **INDIRECT** | `(ram, 0xda08d3, 1)` | `(ram, 0xda08d3, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x337bbc` | **COPY** | `(ram, 0xda08d3, 1)` | `(ram, 0xda08d3, 1)` | Direct copy/assignment of a value |
| 95 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1334, 2)` | `(ram, 0xda1334, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x337bbc` | **COPY** | `(ram, 0xda1334, 2)` | `(ram, 0xda1334, 2)` | Direct copy/assignment of a value |
| 97 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x337bbc` | **COPY** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8)` | Direct copy/assignment of a value |
| 99 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x337bbc` | **COPY** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8)` | Direct copy/assignment of a value |
| 101 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x337bbc` | **COPY** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8)` | Direct copy/assignment of a value |
| 103 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x337bbc` | **COPY** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8)` | Direct copy/assignment of a value |
| 105 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x337bbc` | **COPY** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8)` | Direct copy/assignment of a value |
| 107 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x337bbc` | **COPY** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8)` | Direct copy/assignment of a value |
| 109 | `0x337bbc` | **INDIRECT** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x337bbc` | **COPY** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2)` | Direct copy/assignment of a value |
| 111 | `0x337bbc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x76e484, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x337bbc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x337bbc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337b58 | — |
| stmt_0 | StmtNode | assignment | 0x337b6c | 0 |
| expr_1 | ExprNode | (ram, 0xda08c8, 2) (ram, 0xda08c9, 1), (ram, 0xda08c8, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x337b6c | 1 |
| expr_3 | ExprNode | (ram, 0xda08c8, 1) (const, 0x65, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x337b6c | 2 |
| expr_5 | ExprNode | (ram, 0xda08c9, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x337b80 | 3 |
| expr_7 | ExprNode | (ram, 0xda1c00, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x337b84 | 4 |
| expr_9 | ExprNode | (ram, 0xda1bf4, 4) (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x337b84 | 5 |
| expr_11 | ExprNode | (ram, 0xda1bf2, 6) (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x337b84 | 6 |
| expr_13 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x337b84 | 7 |
| expr_15 | ExprNode | (ram, 0xda1bf0, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x337b84 | 8 |
| expr_17 | ExprNode | (ram, 0xda1bf2, 2) (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x337b84 | 9 |
| expr_19 | ExprNode | (ram, 0xda1bf4, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x337b84 | 10 |
| expr_21 | ExprNode | (ram, 0xda1bf6, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x337b84 | 11 |
| expr_23 | ExprNode | (ram, 0xda1bfc, 4) (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x337b84 | 12 |
| expr_25 | ExprNode | (ram, 0xda1bfa, 6) (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x337b84 | 13 |
| expr_27 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x337b84 | 14 |
| expr_29 | ExprNode | (ram, 0xda1bf8, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x337b84 | 15 |
| expr_31 | ExprNode | (ram, 0xda1bfa, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x337b84 | 16 |
| expr_33 | ExprNode | (ram, 0xda1bfc, 2) (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x337b84 | 17 |
| expr_35 | ExprNode | (ram, 0xda1bfe, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x337b88 | 18 |
| expr_37 | ExprNode | (ram, 0xda1be4, 4) (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x337b88 | 19 |
| expr_39 | ExprNode | (ram, 0xda1be2, 6) (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x337b88 | 20 |
| expr_41 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x337b88 | 21 |
| expr_43 | ExprNode | (ram, 0xda1be0, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x337b88 | 22 |
| expr_45 | ExprNode | (ram, 0xda1be2, 2) (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x337b88 | 23 |
| expr_47 | ExprNode | (ram, 0xda1be4, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x337b88 | 24 |
| expr_49 | ExprNode | (ram, 0xda1be6, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x337b88 | 25 |
| expr_51 | ExprNode | (ram, 0xda1bec, 4) (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x337b88 | 26 |
| expr_53 | ExprNode | (ram, 0xda1bea, 6) (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x337b88 | 27 |
| expr_55 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x337b88 | 28 |
| expr_57 | ExprNode | (ram, 0xda1be8, 2) (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x337b88 | 29 |
| expr_59 | ExprNode | (ram, 0xda1bea, 2) (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x337b88 | 30 |
| expr_61 | ExprNode | (ram, 0xda1bec, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x337b88 | 31 |
| expr_63 | ExprNode | (ram, 0xda1bee, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x337b8c | 32 |
| expr_65 | ExprNode | (ram, 0xda1bd4, 4) (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x337b8c | 33 |
| expr_67 | ExprNode | (ram, 0xda1bd2, 6) (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x337b8c | 34 |
| expr_69 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x337b8c | 35 |
| expr_71 | ExprNode | (ram, 0xda1bd0, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x337b8c | 36 |
| expr_73 | ExprNode | (ram, 0xda1bd2, 2) (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x337b8c | 37 |
| expr_75 | ExprNode | (ram, 0xda1bd4, 2) (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x337b8c | 38 |
| expr_77 | ExprNode | (ram, 0xda1bd6, 2) (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x337b8c | 39 |
| expr_79 | ExprNode | (ram, 0xda1bdc, 4) (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x337b8c | 40 |
| expr_81 | ExprNode | (ram, 0xda1bda, 6) (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x337b8c | 41 |
| expr_83 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x337b8c | 42 |
| expr_85 | ExprNode | (ram, 0xda1bd8, 2) (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x337b8c | 43 |
| expr_87 | ExprNode | (ram, 0xda1bda, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x337b8c | 44 |
| expr_89 | ExprNode | (ram, 0xda1bdc, 2) (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x337b8c | 45 |
| expr_91 | ExprNode | (ram, 0xda1bde, 2) (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x337b90 | 46 |
| expr_93 | ExprNode | (ram, 0xda0888, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x337b94 | 47 |
| expr_95 | ExprNode | (ram, 0xda0890, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x337b98 | 48 |
| expr_97 | ExprNode | (ram, 0xda0898, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x337b9c | 49 |
| expr_99 | ExprNode | (ram, 0xda08a0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x337ba0 | 50 |
| expr_101 | ExprNode | (ram, 0xda08a8, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x337ba4 | 51 |
| expr_103 | ExprNode | (ram, 0xda08b0, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x337ba8 | 52 |
| expr_105 | ExprNode | (ram, 0xda08b8, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x337bac | 53 |
| expr_107 | ExprNode | (ram, 0xda08c0, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x337bb0 | 54 |
| expr_109 | ExprNode | (ram, 0xda1334, 2) (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x337bb4 | 55 |
| expr_111 | ExprNode | (ram, 0xda08d1, 2) (ram, 0xda08d2, 1), (ram, 0xda08d1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x337bb4 | 56 |
| expr_113 | ExprNode | (ram, 0xda08d0, 3) (ram, 0xda08d1, 2), (ram, 0xda08d0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x337bb4 | 57 |
| expr_115 | ExprNode | (ram, 0xda08cf, 4) (ram, 0xda08d0, 3), (ram, 0xda08cf, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x337bb4 | 58 |
| expr_117 | ExprNode | (ram, 0xda08ce, 5) (ram, 0xda08cf, 4), (ram, 0xda08ce, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x337bb4 | 59 |
| expr_119 | ExprNode | (ram, 0xda08cd, 6) (ram, 0xda08ce, 5), (ram, 0xda08cd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x337bb4 | 60 |
| expr_121 | ExprNode | (ram, 0xda08cc, 7) (ram, 0xda08cd, 6), (ram, 0xda08cc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x337bb4 | 61 |
| expr_123 | ExprNode | (ram, 0xda08cb, 8) (ram, 0xda08cc, 7), (ram, 0xda08cb, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x337bb4 | 62 |
| expr_125 | ExprNode | (ram, 0xda08cb, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x337bb4 | 63 |
| expr_127 | ExprNode | (ram, 0xda08cc, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x337bb4 | 64 |
| expr_129 | ExprNode | (ram, 0xda08cd, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x337bb4 | 65 |
| expr_131 | ExprNode | (ram, 0xda08ce, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x337bb4 | 66 |
| expr_133 | ExprNode | (ram, 0xda08cf, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x337bb4 | 67 |
| expr_135 | ExprNode | (ram, 0xda08d0, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x337bb4 | 68 |
| expr_137 | ExprNode | (ram, 0xda08d1, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x337bb4 | 69 |
| expr_139 | ExprNode | (ram, 0xda08d2, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x337bb8 | 70 |
| expr_141 | ExprNode | (ram, 0xda08d3, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | call | 0x337bbc | 71 |
| expr_143 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_144 | StmtNode | return | 0x337bbc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x337bbc | 73 |
| expr_147 | ExprNode | (ram, 0xda0888, 8) (ram, 0xda0888, 8), (const, 0x55, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x337bbc | 74 |
| expr_149 | ExprNode | (ram, 0xda0888, 8) (ram, 0xda0888, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x337bbc | 75 |
| expr_151 | ExprNode | (ram, 0xda0890, 4) (ram, 0xda0890, 4), (const, 0x55, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x337bbc | 76 |
| expr_153 | ExprNode | (ram, 0xda0890, 4) (ram, 0xda0890, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x337bbc | 77 |
| expr_155 | ExprNode | (ram, 0xda0898, 8) (ram, 0xda0898, 8), (const, 0x55, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x337bbc | 78 |
| expr_157 | ExprNode | (ram, 0xda0898, 8) (ram, 0xda0898, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x337bbc | 79 |
| expr_159 | ExprNode | (ram, 0xda08a0, 4) (ram, 0xda08a0, 4), (const, 0x55, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x337bbc | 80 |
| expr_161 | ExprNode | (ram, 0xda08a0, 4) (ram, 0xda08a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x337bbc | 81 |
| expr_163 | ExprNode | (ram, 0xda08a8, 8) (ram, 0xda08a8, 8), (const, 0x55, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x337bbc | 82 |
| expr_165 | ExprNode | (ram, 0xda08a8, 8) (ram, 0xda08a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x337bbc | 83 |
| expr_167 | ExprNode | (ram, 0xda08b0, 4) (ram, 0xda08b0, 4), (const, 0x55, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x337bbc | 84 |
| expr_169 | ExprNode | (ram, 0xda08b0, 4) (ram, 0xda08b0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x337bbc | 85 |
| expr_171 | ExprNode | (ram, 0xda08b8, 8) (ram, 0xda08b8, 8), (const, 0x55, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x337bbc | 86 |
| expr_173 | ExprNode | (ram, 0xda08b8, 8) (ram, 0xda08b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x337bbc | 87 |
| expr_175 | ExprNode | (ram, 0xda08c0, 4) (ram, 0xda08c0, 4), (const, 0x55, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x337bbc | 88 |
| expr_177 | ExprNode | (ram, 0xda08c0, 4) (ram, 0xda08c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x337bbc | 89 |
| expr_179 | ExprNode | (ram, 0xda08c8, 2) (ram, 0xda08c8, 2), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x337bbc | 90 |
| expr_181 | ExprNode | (ram, 0xda08c8, 2) (ram, 0xda08c8, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x337bbc | 91 |
| expr_183 | ExprNode | (ram, 0xda08cb, 8) (ram, 0xda08cb, 8), (const, 0x55, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x337bbc | 92 |
| expr_185 | ExprNode | (ram, 0xda08cb, 8) (ram, 0xda08cb, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x337bbc | 93 |
| expr_187 | ExprNode | (ram, 0xda08d3, 1) (ram, 0xda08d3, 1), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x337bbc | 94 |
| expr_189 | ExprNode | (ram, 0xda08d3, 1) (ram, 0xda08d3, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x337bbc | 95 |
| expr_191 | ExprNode | (ram, 0xda1334, 2) (ram, 0xda1334, 2), (const, 0x55, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x337bbc | 96 |
| expr_193 | ExprNode | (ram, 0xda1334, 2) (ram, 0xda1334, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x337bbc | 97 |
| expr_195 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8), (const, 0x55, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x337bbc | 98 |
| expr_197 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x337bbc | 99 |
| expr_199 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8), (const, 0x55, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x337bbc | 100 |
| expr_201 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x337bbc | 101 |
| expr_203 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x337bbc | 102 |
| expr_205 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x337bbc | 103 |
| expr_207 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8), (const, 0x55, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x337bbc | 104 |
| expr_209 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x337bbc | 105 |
| expr_211 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8), (const, 0x55, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x337bbc | 106 |
| expr_213 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x337bbc | 107 |
| expr_215 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8), (const, 0x55, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x337bbc | 108 |
| expr_217 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x337bbc | 109 |
| expr_219 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2), (const, 0x55, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x337bbc | 110 |
| expr_221 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x337bbc | 111 |
| expr_223 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x76e484, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x337bbc | 112 |
| expr_225 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x337bbc | 113 |
| expr_227 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337b6c | (ram, 0xda08c8, 2) = piece((ram, 0xda08c9, 1), (ram, 0xda08c8, 1)) | (ram, 0xda08c8, 2) | (ram, 0xda08c9, 1), (ram, 0xda08c8, 1) | inferred |
| 1 | 0x337b6c | (ram, 0xda08c8, 1) = copy((const, 0x65, 1)) | (ram, 0xda08c8, 1) | (const, 0x65, 1) | inferred |
| 2 | 0x337b6c | (ram, 0xda08c9, 1) = copy((const, 0x0, 1)) | (ram, 0xda08c9, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x337b80 | (ram, 0xda1c00, 2) = copy((const, 0x0, 2)) | (ram, 0xda1c00, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x337b84 | (ram, 0xda1bf4, 4) = piece((ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)) | (ram, 0xda1bf4, 4) | (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | inferred |
| 5 | 0x337b84 | (ram, 0xda1bf2, 6) = piece((ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)) | (ram, 0xda1bf2, 6) | (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | inferred |
| 6 | 0x337b84 | (ram, 0xda1bf0, 8) = piece((ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | inferred |
| 7 | 0x337b84 | (ram, 0xda1bf0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf0, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x337b84 | (ram, 0xda1bf2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf2, 2) | (const, 0x0, 2) | inferred |
| 9 | 0x337b84 | (ram, 0xda1bf4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf4, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x337b84 | (ram, 0xda1bf6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf6, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x337b84 | (ram, 0xda1bfc, 4) = piece((ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)) | (ram, 0xda1bfc, 4) | (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | inferred |
| 12 | 0x337b84 | (ram, 0xda1bfa, 6) = piece((ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)) | (ram, 0xda1bfa, 6) | (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | inferred |
| 13 | 0x337b84 | (ram, 0xda1bf8, 8) = piece((ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | inferred |
| 14 | 0x337b84 | (ram, 0xda1bf8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf8, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x337b84 | (ram, 0xda1bfa, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfa, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x337b84 | (ram, 0xda1bfc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfc, 2) | (const, 0x0, 2) | inferred |
| 17 | 0x337b84 | (ram, 0xda1bfe, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfe, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x337b88 | (ram, 0xda1be4, 4) = piece((ram, 0xda1be6, 2), (ram, 0xda1be4, 2)) | (ram, 0xda1be4, 4) | (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | inferred |
| 19 | 0x337b88 | (ram, 0xda1be2, 6) = piece((ram, 0xda1be4, 4), (ram, 0xda1be2, 2)) | (ram, 0xda1be2, 6) | (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | inferred |
| 20 | 0x337b88 | (ram, 0xda1be0, 8) = piece((ram, 0xda1be2, 6), (ram, 0xda1be0, 2)) | (ram, 0xda1be0, 8) | (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | inferred |
| 21 | 0x337b88 | (ram, 0xda1be0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be0, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x337b88 | (ram, 0xda1be2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be2, 2) | (const, 0x0, 2) | inferred |
| 23 | 0x337b88 | (ram, 0xda1be4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be4, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x337b88 | (ram, 0xda1be6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be6, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x337b88 | (ram, 0xda1bec, 4) = piece((ram, 0xda1bee, 2), (ram, 0xda1bec, 2)) | (ram, 0xda1bec, 4) | (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | inferred |
| 26 | 0x337b88 | (ram, 0xda1bea, 6) = piece((ram, 0xda1bec, 4), (ram, 0xda1bea, 2)) | (ram, 0xda1bea, 6) | (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | inferred |
| 27 | 0x337b88 | (ram, 0xda1be8, 8) = piece((ram, 0xda1bea, 6), (ram, 0xda1be8, 2)) | (ram, 0xda1be8, 8) | (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | inferred |
| 28 | 0x337b88 | (ram, 0xda1be8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be8, 2) | (const, 0x0, 2) | inferred |
| 29 | 0x337b88 | (ram, 0xda1bea, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bea, 2) | (const, 0x0, 2) | inferred |
| 30 | 0x337b88 | (ram, 0xda1bec, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bec, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x337b88 | (ram, 0xda1bee, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bee, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x337b8c | (ram, 0xda1bd4, 4) = piece((ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)) | (ram, 0xda1bd4, 4) | (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | inferred |
| 33 | 0x337b8c | (ram, 0xda1bd2, 6) = piece((ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)) | (ram, 0xda1bd2, 6) | (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | inferred |
| 34 | 0x337b8c | (ram, 0xda1bd0, 8) = piece((ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | inferred |
| 35 | 0x337b8c | (ram, 0xda1bd0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd0, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x337b8c | (ram, 0xda1bd2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd2, 2) | (const, 0x0, 2) | inferred |
| 37 | 0x337b8c | (ram, 0xda1bd4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd4, 2) | (const, 0x0, 2) | inferred |
| 38 | 0x337b8c | (ram, 0xda1bd6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd6, 2) | (const, 0x0, 2) | inferred |
| 39 | 0x337b8c | (ram, 0xda1bdc, 4) = piece((ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)) | (ram, 0xda1bdc, 4) | (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | inferred |
| 40 | 0x337b8c | (ram, 0xda1bda, 6) = piece((ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)) | (ram, 0xda1bda, 6) | (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | inferred |
| 41 | 0x337b8c | (ram, 0xda1bd8, 8) = piece((ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | inferred |
| 42 | 0x337b8c | (ram, 0xda1bd8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd8, 2) | (const, 0x0, 2) | inferred |
| 43 | 0x337b8c | (ram, 0xda1bda, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bda, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x337b8c | (ram, 0xda1bdc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bdc, 2) | (const, 0x0, 2) | inferred |
| 45 | 0x337b8c | (ram, 0xda1bde, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bde, 2) | (const, 0x0, 2) | inferred |
| 46 | 0x337b90 | (ram, 0xda0888, 8) = copy((const, 0x0, 8)) | (ram, 0xda0888, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x337b94 | (ram, 0xda0890, 4) = copy((const, 0x0, 4)) | (ram, 0xda0890, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x337b98 | (ram, 0xda0898, 8) = copy((const, 0x0, 8)) | (ram, 0xda0898, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x337b9c | (ram, 0xda08a0, 4) = copy((const, 0x0, 4)) | (ram, 0xda08a0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x337ba0 | (ram, 0xda08a8, 8) = copy((const, 0x0, 8)) | (ram, 0xda08a8, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x337ba4 | (ram, 0xda08b0, 4) = copy((const, 0x0, 4)) | (ram, 0xda08b0, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x337ba8 | (ram, 0xda08b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda08b8, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x337bac | (ram, 0xda08c0, 4) = copy((const, 0x0, 4)) | (ram, 0xda08c0, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x337bb0 | (ram, 0xda1334, 2) = copy((const, 0x0, 2)) | (ram, 0xda1334, 2) | (const, 0x0, 2) | inferred |
| 55 | 0x337bb4 | (ram, 0xda08d1, 2) = piece((ram, 0xda08d2, 1), (ram, 0xda08d1, 1)) | (ram, 0xda08d1, 2) | (ram, 0xda08d2, 1), (ram, 0xda08d1, 1) | inferred |
| 56 | 0x337bb4 | (ram, 0xda08d0, 3) = piece((ram, 0xda08d1, 2), (ram, 0xda08d0, 1)) | (ram, 0xda08d0, 3) | (ram, 0xda08d1, 2), (ram, 0xda08d0, 1) | inferred |
| 57 | 0x337bb4 | (ram, 0xda08cf, 4) = piece((ram, 0xda08d0, 3), (ram, 0xda08cf, 1)) | (ram, 0xda08cf, 4) | (ram, 0xda08d0, 3), (ram, 0xda08cf, 1) | inferred |
| 58 | 0x337bb4 | (ram, 0xda08ce, 5) = piece((ram, 0xda08cf, 4), (ram, 0xda08ce, 1)) | (ram, 0xda08ce, 5) | (ram, 0xda08cf, 4), (ram, 0xda08ce, 1) | inferred |
| 59 | 0x337bb4 | (ram, 0xda08cd, 6) = piece((ram, 0xda08ce, 5), (ram, 0xda08cd, 1)) | (ram, 0xda08cd, 6) | (ram, 0xda08ce, 5), (ram, 0xda08cd, 1) | inferred |
| 60 | 0x337bb4 | (ram, 0xda08cc, 7) = piece((ram, 0xda08cd, 6), (ram, 0xda08cc, 1)) | (ram, 0xda08cc, 7) | (ram, 0xda08cd, 6), (ram, 0xda08cc, 1) | inferred |
| 61 | 0x337bb4 | (ram, 0xda08cb, 8) = piece((ram, 0xda08cc, 7), (ram, 0xda08cb, 1)) | (ram, 0xda08cb, 8) | (ram, 0xda08cc, 7), (ram, 0xda08cb, 1) | inferred |
| 62 | 0x337bb4 | (ram, 0xda08cb, 1) = copy((const, 0x0, 1)) | (ram, 0xda08cb, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x337bb4 | (ram, 0xda08cc, 1) = copy((const, 0x0, 1)) | (ram, 0xda08cc, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x337bb4 | (ram, 0xda08cd, 1) = copy((const, 0x0, 1)) | (ram, 0xda08cd, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x337bb4 | (ram, 0xda08ce, 1) = copy((const, 0x0, 1)) | (ram, 0xda08ce, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x337bb4 | (ram, 0xda08cf, 1) = copy((const, 0x0, 1)) | (ram, 0xda08cf, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x337bb4 | (ram, 0xda08d0, 1) = copy((const, 0x0, 1)) | (ram, 0xda08d0, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x337bb4 | (ram, 0xda08d1, 1) = copy((const, 0x0, 1)) | (ram, 0xda08d1, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x337bb4 | (ram, 0xda08d2, 1) = copy((const, 0x0, 1)) | (ram, 0xda08d2, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x337bb8 | (ram, 0xda08d3, 1) = copy((const, 0x0, 1)) | (ram, 0xda08d3, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x337bbc | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 72 | 0x337bbc | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x337bbc | (ram, 0xda0888, 8) = indirect((ram, 0xda0888, 8), (const, 0x55, 4)) | (ram, 0xda0888, 8) | (ram, 0xda0888, 8), (const, 0x55, 4) | inferred |
| 74 | 0x337bbc | (ram, 0xda0888, 8) = copy((ram, 0xda0888, 8)) | (ram, 0xda0888, 8) | (ram, 0xda0888, 8) | inferred |
| 75 | 0x337bbc | (ram, 0xda0890, 4) = indirect((ram, 0xda0890, 4), (const, 0x55, 4)) | (ram, 0xda0890, 4) | (ram, 0xda0890, 4), (const, 0x55, 4) | inferred |
| 76 | 0x337bbc | (ram, 0xda0890, 4) = copy((ram, 0xda0890, 4)) | (ram, 0xda0890, 4) | (ram, 0xda0890, 4) | inferred |
| 77 | 0x337bbc | (ram, 0xda0898, 8) = indirect((ram, 0xda0898, 8), (const, 0x55, 4)) | (ram, 0xda0898, 8) | (ram, 0xda0898, 8), (const, 0x55, 4) | inferred |
| 78 | 0x337bbc | (ram, 0xda0898, 8) = copy((ram, 0xda0898, 8)) | (ram, 0xda0898, 8) | (ram, 0xda0898, 8) | inferred |
| 79 | 0x337bbc | (ram, 0xda08a0, 4) = indirect((ram, 0xda08a0, 4), (const, 0x55, 4)) | (ram, 0xda08a0, 4) | (ram, 0xda08a0, 4), (const, 0x55, 4) | inferred |
| 80 | 0x337bbc | (ram, 0xda08a0, 4) = copy((ram, 0xda08a0, 4)) | (ram, 0xda08a0, 4) | (ram, 0xda08a0, 4) | inferred |
| 81 | 0x337bbc | (ram, 0xda08a8, 8) = indirect((ram, 0xda08a8, 8), (const, 0x55, 4)) | (ram, 0xda08a8, 8) | (ram, 0xda08a8, 8), (const, 0x55, 4) | inferred |
| 82 | 0x337bbc | (ram, 0xda08a8, 8) = copy((ram, 0xda08a8, 8)) | (ram, 0xda08a8, 8) | (ram, 0xda08a8, 8) | inferred |
| 83 | 0x337bbc | (ram, 0xda08b0, 4) = indirect((ram, 0xda08b0, 4), (const, 0x55, 4)) | (ram, 0xda08b0, 4) | (ram, 0xda08b0, 4), (const, 0x55, 4) | inferred |
| 84 | 0x337bbc | (ram, 0xda08b0, 4) = copy((ram, 0xda08b0, 4)) | (ram, 0xda08b0, 4) | (ram, 0xda08b0, 4) | inferred |
| 85 | 0x337bbc | (ram, 0xda08b8, 8) = indirect((ram, 0xda08b8, 8), (const, 0x55, 4)) | (ram, 0xda08b8, 8) | (ram, 0xda08b8, 8), (const, 0x55, 4) | inferred |
| 86 | 0x337bbc | (ram, 0xda08b8, 8) = copy((ram, 0xda08b8, 8)) | (ram, 0xda08b8, 8) | (ram, 0xda08b8, 8) | inferred |
| 87 | 0x337bbc | (ram, 0xda08c0, 4) = indirect((ram, 0xda08c0, 4), (const, 0x55, 4)) | (ram, 0xda08c0, 4) | (ram, 0xda08c0, 4), (const, 0x55, 4) | inferred |
| 88 | 0x337bbc | (ram, 0xda08c0, 4) = copy((ram, 0xda08c0, 4)) | (ram, 0xda08c0, 4) | (ram, 0xda08c0, 4) | inferred |
| 89 | 0x337bbc | (ram, 0xda08c8, 2) = indirect((ram, 0xda08c8, 2), (const, 0x55, 4)) | (ram, 0xda08c8, 2) | (ram, 0xda08c8, 2), (const, 0x55, 4) | inferred |
| 90 | 0x337bbc | (ram, 0xda08c8, 2) = copy((ram, 0xda08c8, 2)) | (ram, 0xda08c8, 2) | (ram, 0xda08c8, 2) | inferred |
| 91 | 0x337bbc | (ram, 0xda08cb, 8) = indirect((ram, 0xda08cb, 8), (const, 0x55, 4)) | (ram, 0xda08cb, 8) | (ram, 0xda08cb, 8), (const, 0x55, 4) | inferred |
| 92 | 0x337bbc | (ram, 0xda08cb, 8) = copy((ram, 0xda08cb, 8)) | (ram, 0xda08cb, 8) | (ram, 0xda08cb, 8) | inferred |
| 93 | 0x337bbc | (ram, 0xda08d3, 1) = indirect((ram, 0xda08d3, 1), (const, 0x55, 4)) | (ram, 0xda08d3, 1) | (ram, 0xda08d3, 1), (const, 0x55, 4) | inferred |
| 94 | 0x337bbc | (ram, 0xda08d3, 1) = copy((ram, 0xda08d3, 1)) | (ram, 0xda08d3, 1) | (ram, 0xda08d3, 1) | inferred |
| 95 | 0x337bbc | (ram, 0xda1334, 2) = indirect((ram, 0xda1334, 2), (const, 0x55, 4)) | (ram, 0xda1334, 2) | (ram, 0xda1334, 2), (const, 0x55, 4) | inferred |
| 96 | 0x337bbc | (ram, 0xda1334, 2) = copy((ram, 0xda1334, 2)) | (ram, 0xda1334, 2) | (ram, 0xda1334, 2) | inferred |
| 97 | 0x337bbc | (ram, 0xda1bd0, 8) = indirect((ram, 0xda1bd0, 8), (const, 0x55, 4)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8), (const, 0x55, 4) | inferred |
| 98 | 0x337bbc | (ram, 0xda1bd0, 8) = copy((ram, 0xda1bd0, 8)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8) | inferred |
| 99 | 0x337bbc | (ram, 0xda1bd8, 8) = indirect((ram, 0xda1bd8, 8), (const, 0x55, 4)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8), (const, 0x55, 4) | inferred |
| 100 | 0x337bbc | (ram, 0xda1bd8, 8) = copy((ram, 0xda1bd8, 8)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8) | inferred |
| 101 | 0x337bbc | (ram, 0xda1be0, 8) = indirect((ram, 0xda1be0, 8), (const, 0x55, 4)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8), (const, 0x55, 4) | inferred |
| 102 | 0x337bbc | (ram, 0xda1be0, 8) = copy((ram, 0xda1be0, 8)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8) | inferred |
| 103 | 0x337bbc | (ram, 0xda1be8, 8) = indirect((ram, 0xda1be8, 8), (const, 0x55, 4)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8), (const, 0x55, 4) | inferred |
| 104 | 0x337bbc | (ram, 0xda1be8, 8) = copy((ram, 0xda1be8, 8)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8) | inferred |
| 105 | 0x337bbc | (ram, 0xda1bf0, 8) = indirect((ram, 0xda1bf0, 8), (const, 0x55, 4)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8), (const, 0x55, 4) | inferred |
| 106 | 0x337bbc | (ram, 0xda1bf0, 8) = copy((ram, 0xda1bf0, 8)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8) | inferred |
| 107 | 0x337bbc | (ram, 0xda1bf8, 8) = indirect((ram, 0xda1bf8, 8), (const, 0x55, 4)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8), (const, 0x55, 4) | inferred |
| 108 | 0x337bbc | (ram, 0xda1bf8, 8) = copy((ram, 0xda1bf8, 8)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8) | inferred |
| 109 | 0x337bbc | (ram, 0xda1c00, 2) = indirect((ram, 0xda1c00, 2), (const, 0x55, 4)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2), (const, 0x55, 4) | inferred |
| 110 | 0x337bbc | (ram, 0xda1c00, 2) = copy((ram, 0xda1c00, 2)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2) | inferred |
| 111 | 0x337bbc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x76e484, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x76e484, 8) | inferred |
| 112 | 0x337bbc | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 113 | 0x337bbc | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337b58\n0x337bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337b58 | 0x337bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337b58\n0x337bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337b58 | 0x337bbf | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_text_cpp["_GLOBAL__sub_I_text.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_text_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337bbc` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ce8` | — | — | DATA | No | Yes |
| `0x866bb0` | — | — | INDIRECTION | No | Yes |
| `0x902578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_text.cpp | — | DATA | Yes | Yes |
