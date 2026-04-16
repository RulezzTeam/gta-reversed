# Function: `CText`

> **Qualified Name:** `CText::CText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e434` |
| **Signature** | `void CText(CText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x76e434` .. `0x76e483` |

## Function Metadata

**Comment:**

text.cpp:1756
DWARF DIE: 10b3b4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CText(CText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76e434
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void CText(CText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CText * | CText
 */

/* text.cpp:1756
   DWARF DIE: 10b3b4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CText(CText * this) */

void __thiscall CText::CText(CText *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline void CKeyArray(CKeyArray * this) */
  (this->KeyArray).pBuffer = (CKeyEntry *)0x0;
  (this->KeyArray).Count = 0;
                    /* Begin: inline void CData(CData * this) */
  (this->Data).pBuffer = (GxtChar *)0x0;
  (this->Data).Count = 0;
                    /* Begin: inline void CKeyArray(CKeyArray * this) */
  (this->MissionTextKeyArray).pBuffer = (CKeyEntry *)0x0;
  (this->MissionTextKeyArray).Count = 0;
                    /* Begin: inline void CData(CData * this) */
  (this->MissionTextData).pBuffer = (GxtChar *)0x0;
  (this->MissionTextData).Count = 0;
  (this->MissionTextOffsets).NumberOfEntries = 0;
  this->LoadedMissionTextName[7] = '\0';
  this->bMissionTextIsLoaded = '\0';
  this->LoadedMissionTextName[0] = '\0';
  this->LoadedMissionTextName[1] = '\0';
  this->LoadedMissionTextName[2] = '\0';
  this->LoadedMissionTextName[3] = '\0';
  this->LoadedMissionTextName[4] = '\0';
  this->LoadedMissionTextName[5] = '\0';
  this->LoadedMissionTextName[6] = '\0';
  this->LanguageCode = 'e';
  this->bUsesMultipleTextChunks = '\0';
  GxtErrorString[0xc] = 0;
  GxtErrorString[0xd] = 0;
  GxtErrorString[0xe] = 0;
  GxtErrorString[0xf] = 0;
  GxtErrorString[8] = 0;
  GxtErrorString[9] = 0;
  GxtErrorString[10] = 0;
  GxtErrorString[0xb] = 0;
  GxtErrorString[0x14] = 0;
  GxtErrorString[0x15] = 0;
  GxtErrorString[0x16] = 0;
  GxtErrorString[0x17] = 0;
  GxtErrorString[0x10] = 0;
  GxtErrorString[0x11] = 0;
  GxtErrorString[0x12] = 0;
  GxtErrorString[0x13] = 0;
  GxtErrorString[4] = 0;
  GxtErrorString[5] = 0;
  GxtErrorString[6] = 0;
  GxtErrorString[7] = 0;
  GxtErrorString[0] = 0;
  GxtErrorString[1] = 0;
  GxtErrorString[2] = 0;
  GxtErrorString[3] = 0;
  GxtErrorString[0x18] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x76e438` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76e438` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76e43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x76e43c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76e43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76e440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x76e440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76e440` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76e444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x76e444` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76e444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76e448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x76e448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76e448` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76e44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x76e44c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76e44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76e450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x76e450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76e450` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76e454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x76e454` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76e454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76e458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x76e458` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76e458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000090, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76e45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x76e45c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76e45c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x76e460` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76e460` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76e460` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76e460` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76e460` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x76e460` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76e460` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76e460` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76e460` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x76e460` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76e460` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x76e460` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76e460` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76e460` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x76e460` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x76e460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x76e464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x65, 1)` | Store value to memory address |
| 54 | `0x76e464` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76e464` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76e464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x76e474` | **PIECE** | `(ram, 0xda1bec, 4)` | `(ram, 0xda1bee, 2), (ram, 0xda1bec, 2)` | Concatenate two values into a larger one |
| 58 | `0x76e474` | **PIECE** | `(ram, 0xda1bea, 6)` | `(ram, 0xda1bec, 4), (ram, 0xda1bea, 2)` | Concatenate two values into a larger one |
| 59 | `0x76e474` | **PIECE** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1bea, 6), (ram, 0xda1be8, 2)` | Concatenate two values into a larger one |
| 60 | `0x76e474` | **COPY** | `(ram, 0xda1be8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 61 | `0x76e474` | **COPY** | `(ram, 0xda1bea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 62 | `0x76e474` | **COPY** | `(ram, 0xda1bec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x76e474` | **COPY** | `(ram, 0xda1bee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x76e474` | **PIECE** | `(ram, 0xda1be4, 4)` | `(ram, 0xda1be6, 2), (ram, 0xda1be4, 2)` | Concatenate two values into a larger one |
| 65 | `0x76e474` | **PIECE** | `(ram, 0xda1be2, 6)` | `(ram, 0xda1be4, 4), (ram, 0xda1be2, 2)` | Concatenate two values into a larger one |
| 66 | `0x76e474` | **PIECE** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be2, 6), (ram, 0xda1be0, 2)` | Concatenate two values into a larger one |
| 67 | `0x76e474` | **COPY** | `(ram, 0xda1be0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 68 | `0x76e474` | **COPY** | `(ram, 0xda1be2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 69 | `0x76e474` | **COPY** | `(ram, 0xda1be4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 70 | `0x76e474` | **COPY** | `(ram, 0xda1be6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 71 | `0x76e474` | **PIECE** | `(ram, 0xda1bfc, 4)` | `(ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)` | Concatenate two values into a larger one |
| 72 | `0x76e474` | **PIECE** | `(ram, 0xda1bfa, 6)` | `(ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)` | Concatenate two values into a larger one |
| 73 | `0x76e474` | **PIECE** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)` | Concatenate two values into a larger one |
| 74 | `0x76e474` | **COPY** | `(ram, 0xda1bf8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 75 | `0x76e474` | **COPY** | `(ram, 0xda1bfa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 76 | `0x76e474` | **COPY** | `(ram, 0xda1bfc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 77 | `0x76e474` | **COPY** | `(ram, 0xda1bfe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 78 | `0x76e474` | **PIECE** | `(ram, 0xda1bf4, 4)` | `(ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)` | Concatenate two values into a larger one |
| 79 | `0x76e474` | **PIECE** | `(ram, 0xda1bf2, 6)` | `(ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)` | Concatenate two values into a larger one |
| 80 | `0x76e474` | **PIECE** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)` | Concatenate two values into a larger one |
| 81 | `0x76e474` | **COPY** | `(ram, 0xda1bf0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 82 | `0x76e474` | **COPY** | `(ram, 0xda1bf2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 83 | `0x76e474` | **COPY** | `(ram, 0xda1bf4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 84 | `0x76e474` | **COPY** | `(ram, 0xda1bf6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x76e478` | **PIECE** | `(ram, 0xda1bdc, 4)` | `(ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)` | Concatenate two values into a larger one |
| 86 | `0x76e478` | **PIECE** | `(ram, 0xda1bda, 6)` | `(ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)` | Concatenate two values into a larger one |
| 87 | `0x76e478` | **PIECE** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)` | Concatenate two values into a larger one |
| 88 | `0x76e478` | **COPY** | `(ram, 0xda1bd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 89 | `0x76e478` | **COPY** | `(ram, 0xda1bda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 90 | `0x76e478` | **COPY** | `(ram, 0xda1bdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 91 | `0x76e478` | **COPY** | `(ram, 0xda1bde, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 92 | `0x76e478` | **PIECE** | `(ram, 0xda1bd4, 4)` | `(ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)` | Concatenate two values into a larger one |
| 93 | `0x76e478` | **PIECE** | `(ram, 0xda1bd2, 6)` | `(ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)` | Concatenate two values into a larger one |
| 94 | `0x76e478` | **PIECE** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)` | Concatenate two values into a larger one |
| 95 | `0x76e478` | **COPY** | `(ram, 0xda1bd0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 96 | `0x76e478` | **COPY** | `(ram, 0xda1bd2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 97 | `0x76e478` | **COPY** | `(ram, 0xda1bd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 98 | `0x76e478` | **COPY** | `(ram, 0xda1bd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x76e47c` | **COPY** | `(ram, 0xda1c00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 100 | `0x76e480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x76e480` | **COPY** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8)` | Direct copy/assignment of a value |
| 102 | `0x76e480` | **COPY** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8)` | Direct copy/assignment of a value |
| 103 | `0x76e480` | **COPY** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8)` | Direct copy/assignment of a value |
| 104 | `0x76e480` | **COPY** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8)` | Direct copy/assignment of a value |
| 105 | `0x76e480` | **COPY** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8)` | Direct copy/assignment of a value |
| 106 | `0x76e480` | **COPY** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8)` | Direct copy/assignment of a value |
| 107 | `0x76e480` | **COPY** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 168 | 218 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 20

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76e434 | — |
| stmt_0 | StmtNode | store | 0x76e438 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76e438 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76e438 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x76e43c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76e43c | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76e43c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x76e440 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76e440 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76e440 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x76e444 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76e444 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76e444 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x76e448 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76e448 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76e448 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x76e44c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76e44c | 16 |
| expr_33 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76e44c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x76e450 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76e450 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76e450 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x76e454 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76e454 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76e454 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x76e458 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x76e458 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76e458 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000090, 8), (const, 0x960, 8) | — | — |
| stmt_54 | StmtNode | store | 0x76e45c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x76e45c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76e45c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x76e460 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x76e460 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76e460 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76e460 | 33 |
| expr_67 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x76e460 | 34 |
| expr_69 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76e460 | 35 |
| expr_71 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x76e460 | 36 |
| expr_73 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76e460 | 37 |
| expr_75 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x76e460 | 38 |
| expr_77 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76e460 | 39 |
| expr_79 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x76e460 | 40 |
| expr_81 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76e460 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x76e460 | 42 |
| expr_85 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76e460 | 43 |
| expr_87 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x76e460 | 44 |
| expr_89 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76e460 | 45 |
| expr_91 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | store | 0x76e460 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x76e460 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x76e460 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x76e460 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x76e460 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x76e460 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x76e460 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x76e464 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x65, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x76e464 | 54 |
| expr_109 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76e464 | 55 |
| expr_111 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_112 | StmtNode | store | 0x76e464 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x76e474 | 57 |
| expr_115 | ExprNode | (ram, 0xda1bec, 4) (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x76e474 | 58 |
| expr_117 | ExprNode | (ram, 0xda1bea, 6) (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x76e474 | 59 |
| expr_119 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x76e474 | 60 |
| expr_121 | ExprNode | (ram, 0xda1be8, 2) (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76e474 | 61 |
| expr_123 | ExprNode | (ram, 0xda1bea, 2) (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x76e474 | 62 |
| expr_125 | ExprNode | (ram, 0xda1bec, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x76e474 | 63 |
| expr_127 | ExprNode | (ram, 0xda1bee, 2) (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x76e474 | 64 |
| expr_129 | ExprNode | (ram, 0xda1be4, 4) (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x76e474 | 65 |
| expr_131 | ExprNode | (ram, 0xda1be2, 6) (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x76e474 | 66 |
| expr_133 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x76e474 | 67 |
| expr_135 | ExprNode | (ram, 0xda1be0, 2) (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x76e474 | 68 |
| expr_137 | ExprNode | (ram, 0xda1be2, 2) (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x76e474 | 69 |
| expr_139 | ExprNode | (ram, 0xda1be4, 2) (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x76e474 | 70 |
| expr_141 | ExprNode | (ram, 0xda1be6, 2) (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x76e474 | 71 |
| expr_143 | ExprNode | (ram, 0xda1bfc, 4) (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x76e474 | 72 |
| expr_145 | ExprNode | (ram, 0xda1bfa, 6) (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x76e474 | 73 |
| expr_147 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x76e474 | 74 |
| expr_149 | ExprNode | (ram, 0xda1bf8, 2) (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x76e474 | 75 |
| expr_151 | ExprNode | (ram, 0xda1bfa, 2) (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x76e474 | 76 |
| expr_153 | ExprNode | (ram, 0xda1bfc, 2) (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x76e474 | 77 |
| expr_155 | ExprNode | (ram, 0xda1bfe, 2) (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x76e474 | 78 |
| expr_157 | ExprNode | (ram, 0xda1bf4, 4) (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x76e474 | 79 |
| expr_159 | ExprNode | (ram, 0xda1bf2, 6) (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x76e474 | 80 |
| expr_161 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x76e474 | 81 |
| expr_163 | ExprNode | (ram, 0xda1bf0, 2) (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x76e474 | 82 |
| expr_165 | ExprNode | (ram, 0xda1bf2, 2) (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x76e474 | 83 |
| expr_167 | ExprNode | (ram, 0xda1bf4, 2) (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x76e474 | 84 |
| expr_169 | ExprNode | (ram, 0xda1bf6, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x76e478 | 85 |
| expr_171 | ExprNode | (ram, 0xda1bdc, 4) (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x76e478 | 86 |
| expr_173 | ExprNode | (ram, 0xda1bda, 6) (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x76e478 | 87 |
| expr_175 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x76e478 | 88 |
| expr_177 | ExprNode | (ram, 0xda1bd8, 2) (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x76e478 | 89 |
| expr_179 | ExprNode | (ram, 0xda1bda, 2) (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x76e478 | 90 |
| expr_181 | ExprNode | (ram, 0xda1bdc, 2) (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x76e478 | 91 |
| expr_183 | ExprNode | (ram, 0xda1bde, 2) (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x76e478 | 92 |
| expr_185 | ExprNode | (ram, 0xda1bd4, 4) (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x76e478 | 93 |
| expr_187 | ExprNode | (ram, 0xda1bd2, 6) (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x76e478 | 94 |
| expr_189 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x76e478 | 95 |
| expr_191 | ExprNode | (ram, 0xda1bd0, 2) (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x76e478 | 96 |
| expr_193 | ExprNode | (ram, 0xda1bd2, 2) (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x76e478 | 97 |
| expr_195 | ExprNode | (ram, 0xda1bd4, 2) (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x76e478 | 98 |
| expr_197 | ExprNode | (ram, 0xda1bd6, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x76e47c | 99 |
| expr_199 | ExprNode | (ram, 0xda1c00, 2) (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | return | 0x76e480 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76e480 | 101 |
| expr_203 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76e480 | 102 |
| expr_205 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76e480 | 103 |
| expr_207 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76e480 | 104 |
| expr_209 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76e480 | 105 |
| expr_211 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76e480 | 106 |
| expr_213 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76e480 | 107 |
| expr_215 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76e438 | *((unique, 0x100000c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 8) | exact |
| 1 | 0x76e438 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76e438 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76e43c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x76e43c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76e43c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 6 | 0x76e440 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 7 | 0x76e440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x76e440 | (unique, 0x10000038, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76e444 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x76e444 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x76e444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x76e448 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 13 | 0x76e448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x76e448 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76e44c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x76e44c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x76e44c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 18 | 0x76e450 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 19 | 0x76e450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x76e450 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76e454 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x76e454 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x76e454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 24 | 0x76e458 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 25 | 0x76e458 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 26 | 0x76e458 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x960, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000090, 8), (const, 0x960, 8) | inferred |
| 27 | 0x76e45c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x76e45c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 29 | 0x76e45c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 30 | 0x76e460 | *((unique, 0x100000f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | exact |
| 31 | 0x76e460 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 32 | 0x76e460 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 33 | 0x76e460 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 34 | 0x76e460 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 35 | 0x76e460 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 36 | 0x76e460 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 37 | 0x76e460 | (unique, 0x10000120, 8) = ptradd((unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 38 | 0x76e460 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 39 | 0x76e460 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 40 | 0x76e460 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 41 | 0x76e460 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 42 | 0x76e460 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 43 | 0x76e460 | (unique, 0x10000150, 8) = ptradd((unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 44 | 0x76e460 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 45 | 0x76e460 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 46 | 0x76e460 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 47 | 0x76e460 | *((unique, 0x10000110, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | exact |
| 48 | 0x76e460 | *((unique, 0x10000120, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | exact |
| 49 | 0x76e460 | *((unique, 0x10000130, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | exact |
| 50 | 0x76e460 | *((unique, 0x10000140, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | exact |
| 51 | 0x76e460 | *((unique, 0x10000150, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 1) | exact |
| 52 | 0x76e460 | *((unique, 0x10000160, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1) | exact |
| 53 | 0x76e464 | *((unique, 0x10000168, 8)) = (const, 0x65, 1) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x65, 1) | exact |
| 54 | 0x76e464 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 55 | 0x76e464 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 56 | 0x76e464 | *((unique, 0x10000170, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | exact |
| 57 | 0x76e474 | (ram, 0xda1bec, 4) = piece((ram, 0xda1bee, 2), (ram, 0xda1bec, 2)) | (ram, 0xda1bec, 4) | (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | inferred |
| 58 | 0x76e474 | (ram, 0xda1bea, 6) = piece((ram, 0xda1bec, 4), (ram, 0xda1bea, 2)) | (ram, 0xda1bea, 6) | (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | inferred |
| 59 | 0x76e474 | (ram, 0xda1be8, 8) = piece((ram, 0xda1bea, 6), (ram, 0xda1be8, 2)) | (ram, 0xda1be8, 8) | (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | inferred |
| 60 | 0x76e474 | (ram, 0xda1be8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be8, 2) | (const, 0x0, 2) | inferred |
| 61 | 0x76e474 | (ram, 0xda1bea, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bea, 2) | (const, 0x0, 2) | inferred |
| 62 | 0x76e474 | (ram, 0xda1bec, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bec, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x76e474 | (ram, 0xda1bee, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bee, 2) | (const, 0x0, 2) | inferred |
| 64 | 0x76e474 | (ram, 0xda1be4, 4) = piece((ram, 0xda1be6, 2), (ram, 0xda1be4, 2)) | (ram, 0xda1be4, 4) | (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | inferred |
| 65 | 0x76e474 | (ram, 0xda1be2, 6) = piece((ram, 0xda1be4, 4), (ram, 0xda1be2, 2)) | (ram, 0xda1be2, 6) | (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | inferred |
| 66 | 0x76e474 | (ram, 0xda1be0, 8) = piece((ram, 0xda1be2, 6), (ram, 0xda1be0, 2)) | (ram, 0xda1be0, 8) | (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | inferred |
| 67 | 0x76e474 | (ram, 0xda1be0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be0, 2) | (const, 0x0, 2) | inferred |
| 68 | 0x76e474 | (ram, 0xda1be2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be2, 2) | (const, 0x0, 2) | inferred |
| 69 | 0x76e474 | (ram, 0xda1be4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be4, 2) | (const, 0x0, 2) | inferred |
| 70 | 0x76e474 | (ram, 0xda1be6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be6, 2) | (const, 0x0, 2) | inferred |
| 71 | 0x76e474 | (ram, 0xda1bfc, 4) = piece((ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)) | (ram, 0xda1bfc, 4) | (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | inferred |
| 72 | 0x76e474 | (ram, 0xda1bfa, 6) = piece((ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)) | (ram, 0xda1bfa, 6) | (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | inferred |
| 73 | 0x76e474 | (ram, 0xda1bf8, 8) = piece((ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | inferred |
| 74 | 0x76e474 | (ram, 0xda1bf8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf8, 2) | (const, 0x0, 2) | inferred |
| 75 | 0x76e474 | (ram, 0xda1bfa, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfa, 2) | (const, 0x0, 2) | inferred |
| 76 | 0x76e474 | (ram, 0xda1bfc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfc, 2) | (const, 0x0, 2) | inferred |
| 77 | 0x76e474 | (ram, 0xda1bfe, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfe, 2) | (const, 0x0, 2) | inferred |
| 78 | 0x76e474 | (ram, 0xda1bf4, 4) = piece((ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)) | (ram, 0xda1bf4, 4) | (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | inferred |
| 79 | 0x76e474 | (ram, 0xda1bf2, 6) = piece((ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)) | (ram, 0xda1bf2, 6) | (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | inferred |
| 80 | 0x76e474 | (ram, 0xda1bf0, 8) = piece((ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | inferred |
| 81 | 0x76e474 | (ram, 0xda1bf0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf0, 2) | (const, 0x0, 2) | inferred |
| 82 | 0x76e474 | (ram, 0xda1bf2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf2, 2) | (const, 0x0, 2) | inferred |
| 83 | 0x76e474 | (ram, 0xda1bf4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf4, 2) | (const, 0x0, 2) | inferred |
| 84 | 0x76e474 | (ram, 0xda1bf6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf6, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x76e478 | (ram, 0xda1bdc, 4) = piece((ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)) | (ram, 0xda1bdc, 4) | (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | inferred |
| 86 | 0x76e478 | (ram, 0xda1bda, 6) = piece((ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)) | (ram, 0xda1bda, 6) | (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | inferred |
| 87 | 0x76e478 | (ram, 0xda1bd8, 8) = piece((ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | inferred |
| 88 | 0x76e478 | (ram, 0xda1bd8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd8, 2) | (const, 0x0, 2) | inferred |
| 89 | 0x76e478 | (ram, 0xda1bda, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bda, 2) | (const, 0x0, 2) | inferred |
| 90 | 0x76e478 | (ram, 0xda1bdc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bdc, 2) | (const, 0x0, 2) | inferred |
| 91 | 0x76e478 | (ram, 0xda1bde, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bde, 2) | (const, 0x0, 2) | inferred |
| 92 | 0x76e478 | (ram, 0xda1bd4, 4) = piece((ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)) | (ram, 0xda1bd4, 4) | (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | inferred |
| 93 | 0x76e478 | (ram, 0xda1bd2, 6) = piece((ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)) | (ram, 0xda1bd2, 6) | (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | inferred |
| 94 | 0x76e478 | (ram, 0xda1bd0, 8) = piece((ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | inferred |
| 95 | 0x76e478 | (ram, 0xda1bd0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd0, 2) | (const, 0x0, 2) | inferred |
| 96 | 0x76e478 | (ram, 0xda1bd2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd2, 2) | (const, 0x0, 2) | inferred |
| 97 | 0x76e478 | (ram, 0xda1bd4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd4, 2) | (const, 0x0, 2) | inferred |
| 98 | 0x76e478 | (ram, 0xda1bd6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd6, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x76e47c | (ram, 0xda1c00, 2) = copy((const, 0x0, 2)) | (ram, 0xda1c00, 2) | (const, 0x0, 2) | inferred |
| 100 | 0x76e480 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x76e480 | (ram, 0xda1bd0, 8) = copy((ram, 0xda1bd0, 8)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8) | inferred |
| 102 | 0x76e480 | (ram, 0xda1bd8, 8) = copy((ram, 0xda1bd8, 8)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8) | inferred |
| 103 | 0x76e480 | (ram, 0xda1be0, 8) = copy((ram, 0xda1be0, 8)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8) | inferred |
| 104 | 0x76e480 | (ram, 0xda1be8, 8) = copy((ram, 0xda1be8, 8)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8) | inferred |
| 105 | 0x76e480 | (ram, 0xda1bf0, 8) = copy((ram, 0xda1bf0, 8)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8) | inferred |
| 106 | 0x76e480 | (ram, 0xda1bf8, 8) = copy((ram, 0xda1bf8, 8)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8) | inferred |
| 107 | 0x76e480 | (ram, 0xda1c00, 2) = copy((ram, 0xda1c00, 2)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76e434\n0x76e480"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e434 | 0x76e480 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76e434\n0x76e483"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76e434 | 0x76e483 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884850` | — | — | INDIRECTION | No | Yes |
| `0x902540` | — | — | DATA | No | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

