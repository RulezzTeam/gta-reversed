# Function: `RestoreButtonPositions`

> **Qualified Name:** `CAdjustableHUD::RestoreButtonPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440a08` |
| **Signature** | `void RestoreButtonPositions(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x440a08` .. `0x440aef` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:1055
DWARF DIE: 27dfae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RestoreButtonPositions(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x440a08
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void RestoreButtonPositions(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: float | float
 */

/* AdjustableHUD.cpp:1055
   DWARF DIE: 27dfae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RestoreButtonPositions(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::RestoreButtonPositions(CAdjustableHUD *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  fVar1 = this->m_SavedButtonPositions[0].bottom;
  fVar2 = this->m_SavedButtonPositions[0].left;
  fVar3 = this->m_SavedButtonPositions[0].top;
  this->m_AdjustableButtons[0].m_RectScreen.right = this->m_SavedButtonPositions[0].right;
  this->m_AdjustableButtons[0].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[1].bottom;
  fVar2 = this->m_SavedButtonPositions[1].left;
  fVar3 = this->m_SavedButtonPositions[1].top;
  this->m_AdjustableButtons[1].m_RectScreen.right = this->m_SavedButtonPositions[1].right;
  this->m_AdjustableButtons[1].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[1].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[1].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[2].bottom;
  fVar2 = this->m_SavedButtonPositions[2].left;
  fVar3 = this->m_SavedButtonPositions[2].top;
  this->m_AdjustableButtons[2].m_RectScreen.right = this->m_SavedButtonPositions[2].right;
  this->m_AdjustableButtons[2].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[2].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[2].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[3].bottom;
  fVar2 = this->m_SavedButtonPositions[3].left;
  fVar3 = this->m_SavedButtonPositions[3].top;
  this->m_AdjustableButtons[3].m_RectScreen.right = this->m_SavedButtonPositions[3].right;
  this->m_AdjustableButtons[3].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[3].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[3].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[4].bottom;
  fVar2 = this->m_SavedButtonPositions[4].left;
  fVar3 = this->m_SavedButtonPositions[4].top;
  this->m_AdjustableButtons[4].m_RectScreen.right = this->m_SavedButtonPositions[4].right;
  this->m_AdjustableButtons[4].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[4].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[4].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[5].bottom;
  fVar2 = this->m_SavedButtonPositions[5].left;
  fVar3 = this->m_SavedButtonPositions[5].top;
  this->m_AdjustableButtons[5].m_RectScreen.right = this->m_SavedButtonPositions[5].right;
  this->m_AdjustableButtons[5].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[5].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[5].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[6].bottom;
  fVar2 = this->m_SavedButtonPositions[6].left;
  fVar3 = this->m_SavedButtonPositions[6].top;
  this->m_AdjustableButtons[6].m_RectScreen.right = this->m_SavedButtonPositions[6].right;
  this->m_AdjustableButtons[6].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[6].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[6].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[7].bottom;
  fVar2 = this->m_SavedButtonPositions[7].left;
  fVar3 = this->m_SavedButtonPositions[7].top;
  this->m_AdjustableButtons[7].m_RectScreen.right = this->m_SavedButtonPositions[7].right;
  this->m_AdjustableButtons[7].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[7].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[7].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[8].bottom;
  fVar2 = this->m_SavedButtonPositions[8].left;
  fVar3 = this->m_SavedButtonPositions[8].top;
  this->m_AdjustableButtons[8].m_RectScreen.right = this->m_SavedButtonPositions[8].right;
  this->m_AdjustableButtons[8].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[8].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[8].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[9].bottom;
  fVar2 = this->m_SavedButtonPositions[9].left;
  fVar3 = this->m_SavedButtonPositions[9].top;
  this->m_AdjustableButtons[9].m_RectScreen.right = this->m_SavedButtonPositions[9].right;
  this->m_AdjustableButtons[9].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[9].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[9].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[10].bottom;
  fVar2 = this->m_SavedButtonPositions[10].left;
  fVar3 = this->m_SavedButtonPositions[10].top;
  this->m_AdjustableButtons[10].m_RectScreen.right = this->m_SavedButtonPositions[10].right;
  this->m_AdjustableButtons[10].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[10].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[10].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0xb].bottom;
  fVar2 = this->m_SavedButtonPositions[0xb].left;
  fVar3 = this->m_SavedButtonPositions[0xb].top;
  this->m_AdjustableButtons[0xb].m_RectScreen.right = this->m_SavedButtonPositions[0xb].right;
  this->m_AdjustableButtons[0xb].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0xb].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0xb].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0xc].bottom;
  fVar2 = this->m_SavedButtonPositions[0xc].left;
  fVar3 = this->m_SavedButtonPositions[0xc].top;
  this->m_AdjustableButtons[0xc].m_RectScreen.right = this->m_SavedButtonPositions[0xc].right;
  this->m_AdjustableButtons[0xc].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0xc].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0xc].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0xd].bottom;
  fVar2 = this->m_SavedButtonPositions[0xd].left;
  fVar3 = this->m_SavedButtonPositions[0xd].top;
  this->m_AdjustableButtons[0xd].m_RectScreen.right = this->m_SavedButtonPositions[0xd].right;
  this->m_AdjustableButtons[0xd].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0xd].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0xd].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0xe].bottom;
  fVar2 = this->m_SavedButtonPositions[0xe].left;
  fVar3 = this->m_SavedButtonPositions[0xe].top;
  this->m_AdjustableButtons[0xe].m_RectScreen.right = this->m_SavedButtonPositions[0xe].right;
  this->m_AdjustableButtons[0xe].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0xe].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0xe].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0xf].bottom;
  fVar2 = this->m_SavedButtonPositions[0xf].left;
  fVar3 = this->m_SavedButtonPositions[0xf].top;
  this->m_AdjustableButtons[0xf].m_RectScreen.right = this->m_SavedButtonPositions[0xf].right;
  this->m_AdjustableButtons[0xf].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0xf].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0xf].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0x10].bottom;
  fVar2 = this->m_SavedButtonPositions[0x10].left;
  fVar3 = this->m_SavedButtonPositions[0x10].top;
  this->m_AdjustableButtons[0x10].m_RectScreen.right = this->m_SavedButtonPositions[0x10].right;
  this->m_AdjustableButtons[0x10].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0x10].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0x10].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0x11].bottom;
  fVar2 = this->m_SavedButtonPositions[0x11].left;
  fVar3 = this->m_SavedButtonPositions[0x11].top;
  this->m_AdjustableButtons[0x11].m_RectScreen.right = this->m_SavedButtonPositions[0x11].right;
  this->m_AdjustableButtons[0x11].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0x11].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0x11].m_RectScreen.top = fVar3;
  fVar1 = this->m_SavedButtonPositions[0x12].bottom;
  fVar2 = this->m_SavedButtonPositions[0x12].left;
  fVar3 = this->m_SavedButtonPositions[0x12].top;
  this->m_AdjustableButtons[0x12].m_RectScreen.right = this->m_SavedButtonPositions[0x12].right;
  this->m_AdjustableButtons[0x12].m_RectScreen.bottom = fVar1;
  this->m_AdjustableButtons[0x12].m_RectScreen.left = fVar2;
  this->m_AdjustableButtons[0x12].m_RectScreen.top = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x440a0c` | **PTRADD** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000b28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x440a0c` | **PTRADD** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000b38, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x440a0c` | **LOAD** | `(unique, 0x10000b50, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8)` | Load value from memory address |
| 7 | `0x440a0c` | **LOAD** | `(unique, 0x10000b54, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 8 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x440a0c` | **PTRADD** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000b98, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x440a0c` | **PTRADD** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000bb0, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x440a0c` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x440a0c` | **LOAD** | `(unique, 0x10000bc8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba8, 8)` | Load value from memory address |
| 15 | `0x440a0c` | **LOAD** | `(unique, 0x10000bcc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8)` | Load value from memory address |
| 16 | `0x440a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (unique, 0x10000b50, 4)` | Store value to memory address |
| 17 | `0x440a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8), (unique, 0x10000bc8, 4)` | Store value to memory address |
| 18 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x440a14` | **PTRADD** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b58, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x440a14` | **PTRADD** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b78, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000b80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x440a14` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000b88, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x440a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8), (unique, 0x10000b54, 4)` | Store value to memory address |
| 27 | `0x440a14` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x440a14` | **PTRADD** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000bd0, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x440a14` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000bd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x440a14` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x440a14` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x440a14` | **PTRADD** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000bf0, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x440a14` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x440a14` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(unique, 0x10000c00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x440a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8), (unique, 0x10000bcc, 4)` | Store value to memory address |
| 36 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x440a18` | **PTRADD** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x440a18` | **PTRADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000c30, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x440a18` | **LOAD** | `(unique, 0x10000c40, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 43 | `0x440a18` | **LOAD** | `(unique, 0x10000c44, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8)` | Load value from memory address |
| 44 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x440a18` | **PTRADD** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000c88, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x440a18` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x440a18` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x440a18` | **PTRADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000ca0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x440a18` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x440a18` | **LOAD** | `(unique, 0x10000cb8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8)` | Load value from memory address |
| 51 | `0x440a18` | **LOAD** | `(unique, 0x10000cbc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8)` | Load value from memory address |
| 52 | `0x440a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8), (unique, 0x10000c40, 4)` | Store value to memory address |
| 53 | `0x440a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8), (unique, 0x10000cb8, 4)` | Store value to memory address |
| 54 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x440a20` | **PTRADD** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c48, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x440a20` | **PTRADD** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000c68, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x440a20` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x440a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c80, 8), (unique, 0x10000c44, 4)` | Store value to memory address |
| 63 | `0x440a20` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x440a20` | **PTRADD** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cc0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x440a20` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000cc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x440a20` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x440a20` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x440a20` | **PTRADD** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000ce0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x440a20` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000ce8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x440a20` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x440a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf8, 8), (unique, 0x10000cbc, 4)` | Store value to memory address |
| 72 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x440a24` | **PTRADD** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000d00, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x440a24` | **PTRADD** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d18, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000d20, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x440a24` | **LOAD** | `(unique, 0x10000d30, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8)` | Load value from memory address |
| 79 | `0x440a24` | **LOAD** | `(unique, 0x10000d34, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d28, 8)` | Load value from memory address |
| 80 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x440a24` | **PTRADD** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d78, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x440a24` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x440a24` | **PTRADD** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d90, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x440a24` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000d98, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x440a24` | **LOAD** | `(unique, 0x10000da8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8)` | Load value from memory address |
| 87 | `0x440a24` | **LOAD** | `(unique, 0x10000dac, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da0, 8)` | Load value from memory address |
| 88 | `0x440a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d50, 8), (unique, 0x10000d30, 4)` | Store value to memory address |
| 89 | `0x440a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8), (unique, 0x10000da8, 4)` | Store value to memory address |
| 90 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x440a2c` | **PTRADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(unique, 0x10000d40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000d48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x440a2c` | **PTRADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d58, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000d60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x440a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d70, 8), (unique, 0x10000d34, 4)` | Store value to memory address |
| 99 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x440a2c` | **PTRADD** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000db0, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000dc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x440a2c` | **PTRADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000dd0, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x440a2c` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000de0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x440a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8), (unique, 0x10000dac, 4)` | Store value to memory address |
| 108 | `0x440a30` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x440a30` | **PTRADD** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000df0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x440a30` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x440a30` | **LOAD** | `(unique, 0x10000e20, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8)` | Load value from memory address |
| 115 | `0x440a30` | **LOAD** | `(unique, 0x10000e24, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8)` | Load value from memory address |
| 116 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x440a30` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000e68, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x440a30` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x440a30` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x440a30` | **LOAD** | `(unique, 0x10000e98, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e78, 8)` | Load value from memory address |
| 123 | `0x440a30` | **LOAD** | `(unique, 0x10000e9c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e90, 8)` | Load value from memory address |
| 124 | `0x440a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x10000e20, 4)` | Store value to memory address |
| 125 | `0x440a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb8, 8), (unique, 0x10000e98, 4)` | Store value to memory address |
| 126 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x440a38` | **PTRADD** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000e30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000e38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x440a38` | **PTRADD** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x440a38` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x440a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e60, 8), (unique, 0x10000e24, 4)` | Store value to memory address |
| 135 | `0x440a38` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x440a38` | **PTRADD** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000ea0, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x440a38` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000ea8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x440a38` | **PTRSUB** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000eb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x440a38` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x440a38` | **PTRADD** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000ec0, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x440a38` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000ec8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x440a38` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x440a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed8, 8), (unique, 0x10000e9c, 4)` | Store value to memory address |
| 144 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x440a3c` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000ee0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x440a3c` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ef8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000f00, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x440a3c` | **LOAD** | `(unique, 0x10000f10, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef0, 8)` | Load value from memory address |
| 151 | `0x440a3c` | **LOAD** | `(unique, 0x10000f14, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f08, 8)` | Load value from memory address |
| 152 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x440a3c` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000f58, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x440a3c` | **PTRADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x440a3c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x440a3c` | **LOAD** | `(unique, 0x10000f88, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f68, 8)` | Load value from memory address |
| 159 | `0x440a3c` | **LOAD** | `(unique, 0x10000f8c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 160 | `0x440a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f30, 8), (unique, 0x10000f10, 4)` | Store value to memory address |
| 161 | `0x440a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa8, 8), (unique, 0x10000f88, 4)` | Store value to memory address |
| 162 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x440a44` | **PTRADD** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000f18, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000f28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x440a44` | **PTRADD** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000f38, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000f40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x440a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f50, 8), (unique, 0x10000f14, 4)` | Store value to memory address |
| 171 | `0x440a44` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x440a44` | **PTRADD** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x440a44` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000f98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x440a44` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x440a44` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x440a44` | **PTRADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000fb0, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x440a44` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x440a44` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x440a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc8, 8), (unique, 0x10000f8c, 4)` | Store value to memory address |
| 180 | `0x440a48` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x440a48` | **PTRADD** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x440a48` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x440a48` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x440a48` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fe8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x440a48` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000ff0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x440a48` | **LOAD** | `(unique, 0x10001000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe0, 8)` | Load value from memory address |
| 187 | `0x440a48` | **LOAD** | `(unique, 0x10001004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff8, 8)` | Load value from memory address |
| 188 | `0x440a48` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x440a48` | **PTRADD** | `(unique, 0x10001050, 8)` | `(unique, 0x10001048, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x440a48` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10001050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x440a48` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x440a48` | **PTRADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10001060, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x440a48` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x440a48` | **LOAD** | `(unique, 0x10001078, 4)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 195 | `0x440a48` | **LOAD** | `(unique, 0x1000107c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001070, 8)` | Load value from memory address |
| 196 | `0x440a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001020, 8), (unique, 0x10001000, 4)` | Store value to memory address |
| 197 | `0x440a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001098, 8), (unique, 0x10001078, 4)` | Store value to memory address |
| 198 | `0x440a50` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x440a50` | **PTRADD** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x440a50` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x440a50` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x10001018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x440a50` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x440a50` | **PTRADD** | `(unique, 0x10001030, 8)` | `(unique, 0x10001028, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x440a50` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10001030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x440a50` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x440a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001040, 8), (unique, 0x10001004, 4)` | Store value to memory address |
| 207 | `0x440a50` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x440a50` | **PTRADD** | `(unique, 0x10001088, 8)` | `(unique, 0x10001080, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x440a50` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10001088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x440a50` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x440a50` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x440a50` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(unique, 0x100010a0, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x440a50` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x100010a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x440a50` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x440a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b8, 8), (unique, 0x1000107c, 4)` | Store value to memory address |
| 216 | `0x440a54` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x440a54` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x440a54` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x440a54` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x440a54` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100010d8, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x440a54` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x440a54` | **LOAD** | `(unique, 0x100010f0, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d0, 8)` | Load value from memory address |
| 223 | `0x440a54` | **LOAD** | `(unique, 0x100010f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8)` | Load value from memory address |
| 224 | `0x440a54` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x440a54` | **PTRADD** | `(unique, 0x10001140, 8)` | `(unique, 0x10001138, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x440a54` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(unique, 0x10001140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x440a54` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x440a54` | **PTRADD** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x440a54` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(unique, 0x10001158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x440a54` | **LOAD** | `(unique, 0x10001168, 4)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 231 | `0x440a54` | **LOAD** | `(unique, 0x1000116c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001160, 8)` | Load value from memory address |
| 232 | `0x440a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001110, 8), (unique, 0x100010f0, 4)` | Store value to memory address |
| 233 | `0x440a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001188, 8), (unique, 0x10001168, 4)` | Store value to memory address |
| 234 | `0x440a5c` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x440a5c` | **PTRADD** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x440a5c` | **PTRADD** | `(unique, 0x10001120, 8)` | `(unique, 0x10001118, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(unique, 0x10001120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10001128, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x440a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001130, 8), (unique, 0x100010f4, 4)` | Store value to memory address |
| 243 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x440a5c` | **PTRADD** | `(unique, 0x10001178, 8)` | `(unique, 0x10001170, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001180, 8)` | `(unique, 0x10001178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(unique, 0x10001180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x440a5c` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x440a5c` | **PTRADD** | `(unique, 0x10001198, 8)` | `(unique, 0x10001190, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x440a5c` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(unique, 0x10001198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x440a5c` | **PTRSUB** | `(unique, 0x100011a8, 8)` | `(unique, 0x100011a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x440a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8), (unique, 0x1000116c, 4)` | Store value to memory address |
| 252 | `0x440a60` | **PTRSUB** | `(unique, 0x100011b0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x440a60` | **PTRADD** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x440a60` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(unique, 0x100011b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x440a60` | **PTRSUB** | `(unique, 0x100011c8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x440a60` | **PTRADD** | `(unique, 0x100011d0, 8)` | `(unique, 0x100011c8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x440a60` | **PTRSUB** | `(unique, 0x100011d8, 8)` | `(unique, 0x100011d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x440a60` | **LOAD** | `(unique, 0x100011e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011c0, 8)` | Load value from memory address |
| 259 | `0x440a60` | **LOAD** | `(unique, 0x100011e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d8, 8)` | Load value from memory address |
| 260 | `0x440a60` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x440a60` | **PTRADD** | `(unique, 0x10001230, 8)` | `(unique, 0x10001228, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x440a60` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x10001230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x440a60` | **PTRSUB** | `(unique, 0x10001240, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x440a60` | **PTRADD** | `(unique, 0x10001248, 8)` | `(unique, 0x10001240, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x440a60` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(unique, 0x10001248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x440a60` | **LOAD** | `(unique, 0x10001258, 4)` | `(const, 0x1b1, 4), (unique, 0x10001238, 8)` | Load value from memory address |
| 267 | `0x440a60` | **LOAD** | `(unique, 0x1000125c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001250, 8)` | Load value from memory address |
| 268 | `0x440a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001200, 8), (unique, 0x100011e0, 4)` | Store value to memory address |
| 269 | `0x440a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001278, 8), (unique, 0x10001258, 4)` | Store value to memory address |
| 270 | `0x440a68` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x440a68` | **PTRADD** | `(unique, 0x100011f0, 8)` | `(unique, 0x100011e8, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x440a68` | **PTRSUB** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x440a68` | **PTRSUB** | `(unique, 0x10001200, 8)` | `(unique, 0x100011f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x440a68` | **PTRSUB** | `(unique, 0x10001208, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x440a68` | **PTRADD** | `(unique, 0x10001210, 8)` | `(unique, 0x10001208, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x440a68` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(unique, 0x10001210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x440a68` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(unique, 0x10001218, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x440a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001220, 8), (unique, 0x100011e4, 4)` | Store value to memory address |
| 279 | `0x440a68` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x440a68` | **PTRADD** | `(unique, 0x10001268, 8)` | `(unique, 0x10001260, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x440a68` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(unique, 0x10001268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x440a68` | **PTRSUB** | `(unique, 0x10001278, 8)` | `(unique, 0x10001270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x440a68` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x440a68` | **PTRADD** | `(unique, 0x10001288, 8)` | `(unique, 0x10001280, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x440a68` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(unique, 0x10001288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x440a68` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(unique, 0x10001290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x440a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (unique, 0x1000125c, 4)` | Store value to memory address |
| 288 | `0x440a6c` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x440a6c` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x100012a0, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x440a6c` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x440a6c` | **PTRSUB** | `(unique, 0x100012b8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x440a6c` | **PTRADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x440a6c` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(unique, 0x100012c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x440a6c` | **LOAD** | `(unique, 0x100012d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b0, 8)` | Load value from memory address |
| 295 | `0x440a6c` | **LOAD** | `(unique, 0x100012d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c8, 8)` | Load value from memory address |
| 296 | `0x440a6c` | **PTRSUB** | `(unique, 0x10001318, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x440a6c` | **PTRADD** | `(unique, 0x10001320, 8)` | `(unique, 0x10001318, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x440a6c` | **PTRSUB** | `(unique, 0x10001328, 8)` | `(unique, 0x10001320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x440a6c` | **PTRSUB** | `(unique, 0x10001330, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x440a6c` | **PTRADD** | `(unique, 0x10001338, 8)` | `(unique, 0x10001330, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x440a6c` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0x10001338, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x440a6c` | **LOAD** | `(unique, 0x10001348, 4)` | `(const, 0x1b1, 4), (unique, 0x10001328, 8)` | Load value from memory address |
| 303 | `0x440a6c` | **LOAD** | `(unique, 0x1000134c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001340, 8)` | Load value from memory address |
| 304 | `0x440a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f0, 8), (unique, 0x100012d0, 4)` | Store value to memory address |
| 305 | `0x440a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001368, 8), (unique, 0x10001348, 4)` | Store value to memory address |
| 306 | `0x440a74` | **PTRSUB** | `(unique, 0x100012d8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x440a74` | **PTRADD** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d8, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x440a74` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(unique, 0x100012e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x440a74` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0x100012e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x440a74` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x440a74` | **PTRADD** | `(unique, 0x10001300, 8)` | `(unique, 0x100012f8, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x440a74` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(unique, 0x10001300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x440a74` | **PTRSUB** | `(unique, 0x10001310, 8)` | `(unique, 0x10001308, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x440a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001310, 8), (unique, 0x100012d4, 4)` | Store value to memory address |
| 315 | `0x440a74` | **PTRSUB** | `(unique, 0x10001350, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x440a74` | **PTRADD** | `(unique, 0x10001358, 8)` | `(unique, 0x10001350, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x440a74` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(unique, 0x10001358, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x440a74` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(unique, 0x10001360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x440a74` | **PTRSUB** | `(unique, 0x10001370, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x440a74` | **PTRADD** | `(unique, 0x10001378, 8)` | `(unique, 0x10001370, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x440a74` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(unique, 0x10001378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x440a74` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(unique, 0x10001380, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x440a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001388, 8), (unique, 0x1000134c, 4)` | Store value to memory address |
| 324 | `0x440a78` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x440a78` | **PTRADD** | `(unique, 0x10001398, 8)` | `(unique, 0x10001390, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x440a78` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x440a78` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x440a78` | **PTRADD** | `(unique, 0x100013b0, 8)` | `(unique, 0x100013a8, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x440a78` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(unique, 0x100013b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x440a78` | **LOAD** | `(unique, 0x100013c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a0, 8)` | Load value from memory address |
| 331 | `0x440a78` | **LOAD** | `(unique, 0x100013c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b8, 8)` | Load value from memory address |
| 332 | `0x440a78` | **PTRSUB** | `(unique, 0x10001408, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x440a78` | **PTRADD** | `(unique, 0x10001410, 8)` | `(unique, 0x10001408, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x440a78` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(unique, 0x10001410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x440a78` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x440a78` | **PTRADD** | `(unique, 0x10001428, 8)` | `(unique, 0x10001420, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x440a78` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(unique, 0x10001428, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x440a78` | **LOAD** | `(unique, 0x10001438, 4)` | `(const, 0x1b1, 4), (unique, 0x10001418, 8)` | Load value from memory address |
| 339 | `0x440a78` | **LOAD** | `(unique, 0x1000143c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001430, 8)` | Load value from memory address |
| 340 | `0x440a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e0, 8), (unique, 0x100013c0, 4)` | Store value to memory address |
| 341 | `0x440a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001458, 8), (unique, 0x10001438, 4)` | Store value to memory address |
| 342 | `0x440a80` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x440a80` | **PTRADD** | `(unique, 0x100013d0, 8)` | `(unique, 0x100013c8, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x440a80` | **PTRSUB** | `(unique, 0x100013d8, 8)` | `(unique, 0x100013d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x440a80` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0x100013d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x440a80` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x440a80` | **PTRADD** | `(unique, 0x100013f0, 8)` | `(unique, 0x100013e8, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x440a80` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x100013f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x440a80` | **PTRSUB** | `(unique, 0x10001400, 8)` | `(unique, 0x100013f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x440a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001400, 8), (unique, 0x100013c4, 4)` | Store value to memory address |
| 351 | `0x440a80` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x440a80` | **PTRADD** | `(unique, 0x10001448, 8)` | `(unique, 0x10001440, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x440a80` | **PTRSUB** | `(unique, 0x10001450, 8)` | `(unique, 0x10001448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x440a80` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x10001450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x440a80` | **PTRSUB** | `(unique, 0x10001460, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x440a80` | **PTRADD** | `(unique, 0x10001468, 8)` | `(unique, 0x10001460, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x440a80` | **PTRSUB** | `(unique, 0x10001470, 8)` | `(unique, 0x10001468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x440a80` | **PTRSUB** | `(unique, 0x10001478, 8)` | `(unique, 0x10001470, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x440a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001478, 8), (unique, 0x1000143c, 4)` | Store value to memory address |
| 360 | `0x440a84` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x440a84` | **PTRADD** | `(unique, 0x10001488, 8)` | `(unique, 0x10001480, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x440a84` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x10001488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x440a84` | **PTRSUB** | `(unique, 0x10001498, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x440a84` | **PTRADD** | `(unique, 0x100014a0, 8)` | `(unique, 0x10001498, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x440a84` | **PTRSUB** | `(unique, 0x100014a8, 8)` | `(unique, 0x100014a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x440a84` | **LOAD** | `(unique, 0x100014b0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001490, 8)` | Load value from memory address |
| 367 | `0x440a84` | **LOAD** | `(unique, 0x100014b4, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a8, 8)` | Load value from memory address |
| 368 | `0x440a84` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x440a84` | **PTRADD** | `(unique, 0x10001500, 8)` | `(unique, 0x100014f8, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x440a84` | **PTRSUB** | `(unique, 0x10001508, 8)` | `(unique, 0x10001500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x440a84` | **PTRSUB** | `(unique, 0x10001510, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x440a84` | **PTRADD** | `(unique, 0x10001518, 8)` | `(unique, 0x10001510, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x440a84` | **PTRSUB** | `(unique, 0x10001520, 8)` | `(unique, 0x10001518, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x440a84` | **LOAD** | `(unique, 0x10001528, 4)` | `(const, 0x1b1, 4), (unique, 0x10001508, 8)` | Load value from memory address |
| 375 | `0x440a84` | **LOAD** | `(unique, 0x1000152c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001520, 8)` | Load value from memory address |
| 376 | `0x440a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d0, 8), (unique, 0x100014b0, 4)` | Store value to memory address |
| 377 | `0x440a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001548, 8), (unique, 0x10001528, 4)` | Store value to memory address |
| 378 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x440a8c` | **PTRADD** | `(unique, 0x100014c0, 8)` | `(unique, 0x100014b8, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(unique, 0x100014c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014d0, 8)` | `(unique, 0x100014c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014d8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x440a8c` | **PTRADD** | `(unique, 0x100014e0, 8)` | `(unique, 0x100014d8, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014e8, 8)` | `(unique, 0x100014e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x440a8c` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(unique, 0x100014e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x440a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f0, 8), (unique, 0x100014b4, 4)` | Store value to memory address |
| 387 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001530, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x440a8c` | **PTRADD** | `(unique, 0x10001538, 8)` | `(unique, 0x10001530, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(unique, 0x10001538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001548, 8)` | `(unique, 0x10001540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x440a8c` | **PTRADD** | `(unique, 0x10001558, 8)` | `(unique, 0x10001550, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001560, 8)` | `(unique, 0x10001558, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x440a8c` | **PTRSUB** | `(unique, 0x10001568, 8)` | `(unique, 0x10001560, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x440a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001568, 8), (unique, 0x1000152c, 4)` | Store value to memory address |
| 396 | `0x440a90` | **PTRSUB** | `(unique, 0x10001570, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x440a90` | **PTRADD** | `(unique, 0x10001578, 8)` | `(unique, 0x10001570, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x440a90` | **PTRSUB** | `(unique, 0x10001580, 8)` | `(unique, 0x10001578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x440a90` | **PTRSUB** | `(unique, 0x10001588, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x440a90` | **PTRADD** | `(unique, 0x10001590, 8)` | `(unique, 0x10001588, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x440a90` | **PTRSUB** | `(unique, 0x10001598, 8)` | `(unique, 0x10001590, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x440a90` | **LOAD** | `(unique, 0x100015a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001580, 8)` | Load value from memory address |
| 403 | `0x440a90` | **LOAD** | `(unique, 0x100015a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001598, 8)` | Load value from memory address |
| 404 | `0x440a90` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x440a90` | **PTRADD** | `(unique, 0x100015f0, 8)` | `(unique, 0x100015e8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x440a90` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(unique, 0x100015f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x440a90` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x440a90` | **PTRADD** | `(unique, 0x10001608, 8)` | `(unique, 0x10001600, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x440a90` | **PTRSUB** | `(unique, 0x10001610, 8)` | `(unique, 0x10001608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x440a90` | **LOAD** | `(unique, 0x10001618, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f8, 8)` | Load value from memory address |
| 411 | `0x440a90` | **LOAD** | `(unique, 0x1000161c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001610, 8)` | Load value from memory address |
| 412 | `0x440a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c0, 8), (unique, 0x100015a0, 4)` | Store value to memory address |
| 413 | `0x440a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001638, 8), (unique, 0x10001618, 4)` | Store value to memory address |
| 414 | `0x440a98` | **PTRSUB** | `(unique, 0x100015a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x440a98` | **PTRADD** | `(unique, 0x100015b0, 8)` | `(unique, 0x100015a8, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x440a98` | **PTRSUB** | `(unique, 0x100015b8, 8)` | `(unique, 0x100015b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x440a98` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(unique, 0x100015b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x440a98` | **PTRSUB** | `(unique, 0x100015c8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x440a98` | **PTRADD** | `(unique, 0x100015d0, 8)` | `(unique, 0x100015c8, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x440a98` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(unique, 0x100015d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x440a98` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(unique, 0x100015d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x440a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e0, 8), (unique, 0x100015a4, 4)` | Store value to memory address |
| 423 | `0x440a98` | **PTRSUB** | `(unique, 0x10001620, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x440a98` | **PTRADD** | `(unique, 0x10001628, 8)` | `(unique, 0x10001620, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x440a98` | **PTRSUB** | `(unique, 0x10001630, 8)` | `(unique, 0x10001628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x440a98` | **PTRSUB** | `(unique, 0x10001638, 8)` | `(unique, 0x10001630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x440a98` | **PTRSUB** | `(unique, 0x10001640, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x440a98` | **PTRADD** | `(unique, 0x10001648, 8)` | `(unique, 0x10001640, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x440a98` | **PTRSUB** | `(unique, 0x10001650, 8)` | `(unique, 0x10001648, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x440a98` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(unique, 0x10001650, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x440a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001658, 8), (unique, 0x1000161c, 4)` | Store value to memory address |
| 432 | `0x440a9c` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x440a9c` | **PTRADD** | `(unique, 0x10001668, 8)` | `(unique, 0x10001660, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x440a9c` | **PTRSUB** | `(unique, 0x10001670, 8)` | `(unique, 0x10001668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x440a9c` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x440a9c` | **PTRADD** | `(unique, 0x10001680, 8)` | `(unique, 0x10001678, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x440a9c` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(unique, 0x10001680, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x440a9c` | **LOAD** | `(unique, 0x10001690, 4)` | `(const, 0x1b1, 4), (unique, 0x10001670, 8)` | Load value from memory address |
| 439 | `0x440a9c` | **LOAD** | `(unique, 0x10001694, 4)` | `(const, 0x1b1, 4), (unique, 0x10001688, 8)` | Load value from memory address |
| 440 | `0x440a9c` | **PTRSUB** | `(unique, 0x100016d8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x440a9c` | **PTRADD** | `(unique, 0x100016e0, 8)` | `(unique, 0x100016d8, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x440a9c` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(unique, 0x100016e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x440a9c` | **PTRSUB** | `(unique, 0x100016f0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x440a9c` | **PTRADD** | `(unique, 0x100016f8, 8)` | `(unique, 0x100016f0, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x440a9c` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(unique, 0x100016f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x440a9c` | **LOAD** | `(unique, 0x10001708, 4)` | `(const, 0x1b1, 4), (unique, 0x100016e8, 8)` | Load value from memory address |
| 447 | `0x440a9c` | **LOAD** | `(unique, 0x1000170c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001700, 8)` | Load value from memory address |
| 448 | `0x440aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b0, 8), (unique, 0x10001690, 4)` | Store value to memory address |
| 449 | `0x440aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001728, 8), (unique, 0x10001708, 4)` | Store value to memory address |
| 450 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x440aa4` | **PTRADD** | `(unique, 0x100016a0, 8)` | `(unique, 0x10001698, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x440aa4` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(unique, 0x100016a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x440aa4` | **PTRSUB** | `(unique, 0x100016b0, 8)` | `(unique, 0x100016a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x440aa4` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x440aa4` | **PTRADD** | `(unique, 0x100016c0, 8)` | `(unique, 0x100016b8, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x440aa4` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(unique, 0x100016c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x440aa4` | **PTRSUB** | `(unique, 0x100016d0, 8)` | `(unique, 0x100016c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x440aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d0, 8), (unique, 0x10001694, 4)` | Store value to memory address |
| 459 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001710, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x440aa4` | **PTRADD** | `(unique, 0x10001718, 8)` | `(unique, 0x10001710, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001720, 8)` | `(unique, 0x10001718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(unique, 0x10001720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x440aa4` | **PTRADD** | `(unique, 0x10001738, 8)` | `(unique, 0x10001730, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001740, 8)` | `(unique, 0x10001738, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x440aa4` | **PTRSUB** | `(unique, 0x10001748, 8)` | `(unique, 0x10001740, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x440aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001748, 8), (unique, 0x1000170c, 4)` | Store value to memory address |
| 468 | `0x440aa8` | **PTRSUB** | `(unique, 0x10001750, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x440aa8` | **PTRADD** | `(unique, 0x10001758, 8)` | `(unique, 0x10001750, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x440aa8` | **PTRSUB** | `(unique, 0x10001760, 8)` | `(unique, 0x10001758, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x440aa8` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x440aa8` | **PTRADD** | `(unique, 0x10001770, 8)` | `(unique, 0x10001768, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x440aa8` | **PTRSUB** | `(unique, 0x10001778, 8)` | `(unique, 0x10001770, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x440aa8` | **LOAD** | `(unique, 0x10001780, 4)` | `(const, 0x1b1, 4), (unique, 0x10001760, 8)` | Load value from memory address |
| 475 | `0x440aa8` | **LOAD** | `(unique, 0x10001784, 4)` | `(const, 0x1b1, 4), (unique, 0x10001778, 8)` | Load value from memory address |
| 476 | `0x440aa8` | **PTRSUB** | `(unique, 0x100017c8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x440aa8` | **PTRADD** | `(unique, 0x100017d0, 8)` | `(unique, 0x100017c8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x440aa8` | **PTRSUB** | `(unique, 0x100017d8, 8)` | `(unique, 0x100017d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x440aa8` | **PTRSUB** | `(unique, 0x100017e0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x440aa8` | **PTRADD** | `(unique, 0x100017e8, 8)` | `(unique, 0x100017e0, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x440aa8` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(unique, 0x100017e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x440aa8` | **LOAD** | `(unique, 0x100017f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d8, 8)` | Load value from memory address |
| 483 | `0x440aa8` | **LOAD** | `(unique, 0x100017fc, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f0, 8)` | Load value from memory address |
| 484 | `0x440ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a0, 8), (unique, 0x10001780, 4)` | Store value to memory address |
| 485 | `0x440ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001818, 8), (unique, 0x100017f8, 4)` | Store value to memory address |
| 486 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001788, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x440ab0` | **PTRADD** | `(unique, 0x10001790, 8)` | `(unique, 0x10001788, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001798, 8)` | `(unique, 0x10001790, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x440ab0` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(unique, 0x10001798, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x440ab0` | **PTRSUB** | `(unique, 0x100017a8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x440ab0` | **PTRADD** | `(unique, 0x100017b0, 8)` | `(unique, 0x100017a8, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x440ab0` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(unique, 0x100017b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x440ab0` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(unique, 0x100017b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x440ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017c0, 8), (unique, 0x10001784, 4)` | Store value to memory address |
| 495 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x440ab0` | **PTRADD** | `(unique, 0x10001808, 8)` | `(unique, 0x10001800, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001810, 8)` | `(unique, 0x10001808, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(unique, 0x10001810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001820, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x440ab0` | **PTRADD** | `(unique, 0x10001828, 8)` | `(unique, 0x10001820, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(unique, 0x10001828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x440ab0` | **PTRSUB** | `(unique, 0x10001838, 8)` | `(unique, 0x10001830, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x440ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001838, 8), (unique, 0x100017fc, 4)` | Store value to memory address |
| 504 | `0x440ab4` | **PTRSUB** | `(unique, 0x10001840, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x440ab4` | **PTRADD** | `(unique, 0x10001848, 8)` | `(unique, 0x10001840, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x440ab4` | **PTRSUB** | `(unique, 0x10001850, 8)` | `(unique, 0x10001848, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x440ab4` | **PTRSUB** | `(unique, 0x10001858, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x440ab4` | **PTRADD** | `(unique, 0x10001860, 8)` | `(unique, 0x10001858, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x440ab4` | **PTRSUB** | `(unique, 0x10001868, 8)` | `(unique, 0x10001860, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x440ab4` | **LOAD** | `(unique, 0x10001870, 4)` | `(const, 0x1b1, 4), (unique, 0x10001850, 8)` | Load value from memory address |
| 511 | `0x440ab4` | **LOAD** | `(unique, 0x10001874, 4)` | `(const, 0x1b1, 4), (unique, 0x10001868, 8)` | Load value from memory address |
| 512 | `0x440ab4` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x440ab4` | **PTRADD** | `(unique, 0x100018c0, 8)` | `(unique, 0x100018b8, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x440ab4` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(unique, 0x100018c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x440ab4` | **PTRSUB** | `(unique, 0x100018d0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x440ab4` | **PTRADD** | `(unique, 0x100018d8, 8)` | `(unique, 0x100018d0, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x440ab4` | **PTRSUB** | `(unique, 0x100018e0, 8)` | `(unique, 0x100018d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x440ab4` | **LOAD** | `(unique, 0x100018e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100018c8, 8)` | Load value from memory address |
| 519 | `0x440ab4` | **LOAD** | `(unique, 0x100018ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e0, 8)` | Load value from memory address |
| 520 | `0x440abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001890, 8), (unique, 0x10001870, 4)` | Store value to memory address |
| 521 | `0x440abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001908, 8), (unique, 0x100018e8, 4)` | Store value to memory address |
| 522 | `0x440abc` | **PTRSUB** | `(unique, 0x10001878, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x440abc` | **PTRADD** | `(unique, 0x10001880, 8)` | `(unique, 0x10001878, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x440abc` | **PTRSUB** | `(unique, 0x10001888, 8)` | `(unique, 0x10001880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x440abc` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(unique, 0x10001888, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x440abc` | **PTRSUB** | `(unique, 0x10001898, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x440abc` | **PTRADD** | `(unique, 0x100018a0, 8)` | `(unique, 0x10001898, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x440abc` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(unique, 0x100018a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x440abc` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(unique, 0x100018a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x440abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b0, 8), (unique, 0x10001874, 4)` | Store value to memory address |
| 531 | `0x440abc` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x440abc` | **PTRADD** | `(unique, 0x100018f8, 8)` | `(unique, 0x100018f0, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x440abc` | **PTRSUB** | `(unique, 0x10001900, 8)` | `(unique, 0x100018f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x440abc` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(unique, 0x10001900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x440abc` | **PTRSUB** | `(unique, 0x10001910, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x440abc` | **PTRADD** | `(unique, 0x10001918, 8)` | `(unique, 0x10001910, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x440abc` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x10001918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x440abc` | **PTRSUB** | `(unique, 0x10001928, 8)` | `(unique, 0x10001920, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x440abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001928, 8), (unique, 0x100018ec, 4)` | Store value to memory address |
| 540 | `0x440ac0` | **PTRSUB** | `(unique, 0x10001930, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x440ac0` | **PTRADD** | `(unique, 0x10001938, 8)` | `(unique, 0x10001930, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x440ac0` | **PTRSUB** | `(unique, 0x10001940, 8)` | `(unique, 0x10001938, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x440ac0` | **PTRSUB** | `(unique, 0x10001948, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x440ac0` | **PTRADD** | `(unique, 0x10001950, 8)` | `(unique, 0x10001948, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x440ac0` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(unique, 0x10001950, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x440ac0` | **LOAD** | `(unique, 0x10001960, 4)` | `(const, 0x1b1, 4), (unique, 0x10001940, 8)` | Load value from memory address |
| 547 | `0x440ac0` | **LOAD** | `(unique, 0x10001964, 4)` | `(const, 0x1b1, 4), (unique, 0x10001958, 8)` | Load value from memory address |
| 548 | `0x440ac0` | **PTRSUB** | `(unique, 0x100019a8, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x440ac0` | **PTRADD** | `(unique, 0x100019b0, 8)` | `(unique, 0x100019a8, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x440ac0` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(unique, 0x100019b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x440ac0` | **PTRSUB** | `(unique, 0x100019c0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x440ac0` | **PTRADD** | `(unique, 0x100019c8, 8)` | `(unique, 0x100019c0, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x440ac0` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(unique, 0x100019c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x440ac0` | **LOAD** | `(unique, 0x100019d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100019b8, 8)` | Load value from memory address |
| 555 | `0x440ac0` | **LOAD** | `(unique, 0x100019dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100019d0, 8)` | Load value from memory address |
| 556 | `0x440ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001980, 8), (unique, 0x10001960, 4)` | Store value to memory address |
| 557 | `0x440ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f8, 8), (unique, 0x100019d8, 4)` | Store value to memory address |
| 558 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x440ac8` | **PTRADD** | `(unique, 0x10001970, 8)` | `(unique, 0x10001968, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(unique, 0x10001970, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x10001978, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x440ac8` | **PTRADD** | `(unique, 0x10001990, 8)` | `(unique, 0x10001988, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001990, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x440ac8` | **PTRSUB** | `(unique, 0x100019a0, 8)` | `(unique, 0x10001998, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x440ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a0, 8), (unique, 0x10001964, 4)` | Store value to memory address |
| 567 | `0x440ac8` | **PTRSUB** | `(unique, 0x100019e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x440ac8` | **PTRADD** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019e0, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x440ac8` | **PTRSUB** | `(unique, 0x100019f0, 8)` | `(unique, 0x100019e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x440ac8` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(unique, 0x100019f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x440ac8` | **PTRADD** | `(unique, 0x10001a08, 8)` | `(unique, 0x10001a00, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001a10, 8)` | `(unique, 0x10001a08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x440ac8` | **PTRSUB** | `(unique, 0x10001a18, 8)` | `(unique, 0x10001a10, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x440ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a18, 8), (unique, 0x100019dc, 4)` | Store value to memory address |
| 576 | `0x440acc` | **PTRSUB** | `(unique, 0x10001a20, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x440acc` | **PTRADD** | `(unique, 0x10001a28, 8)` | `(unique, 0x10001a20, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x440acc` | **PTRSUB** | `(unique, 0x10001a30, 8)` | `(unique, 0x10001a28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x440acc` | **PTRSUB** | `(unique, 0x10001a38, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x440acc` | **PTRADD** | `(unique, 0x10001a40, 8)` | `(unique, 0x10001a38, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x440acc` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(unique, 0x10001a40, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x440acc` | **LOAD** | `(unique, 0x10001a50, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a30, 8)` | Load value from memory address |
| 583 | `0x440acc` | **LOAD** | `(unique, 0x10001a54, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a48, 8)` | Load value from memory address |
| 584 | `0x440acc` | **PTRSUB** | `(unique, 0x10001a98, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x440acc` | **PTRADD** | `(unique, 0x10001aa0, 8)` | `(unique, 0x10001a98, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x440acc` | **PTRSUB** | `(unique, 0x10001aa8, 8)` | `(unique, 0x10001aa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x440acc` | **PTRSUB** | `(unique, 0x10001ab0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x440acc` | **PTRADD** | `(unique, 0x10001ab8, 8)` | `(unique, 0x10001ab0, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x440acc` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(unique, 0x10001ab8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x440acc` | **LOAD** | `(unique, 0x10001ac8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aa8, 8)` | Load value from memory address |
| 591 | `0x440acc` | **LOAD** | `(unique, 0x10001acc, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ac0, 8)` | Load value from memory address |
| 592 | `0x440ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a70, 8), (unique, 0x10001a50, 4)` | Store value to memory address |
| 593 | `0x440ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae8, 8), (unique, 0x10001ac8, 4)` | Store value to memory address |
| 594 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a58, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x440ad4` | **PTRADD** | `(unique, 0x10001a60, 8)` | `(unique, 0x10001a58, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a68, 8)` | `(unique, 0x10001a60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a70, 8)` | `(unique, 0x10001a68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x440ad4` | **PTRADD** | `(unique, 0x10001a80, 8)` | `(unique, 0x10001a78, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a88, 8)` | `(unique, 0x10001a80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001a90, 8)` | `(unique, 0x10001a88, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x440ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a90, 8), (unique, 0x10001a54, 4)` | Store value to memory address |
| 603 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001ad0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x440ad4` | **PTRADD** | `(unique, 0x10001ad8, 8)` | `(unique, 0x10001ad0, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001ae0, 8)` | `(unique, 0x10001ad8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001ae8, 8)` | `(unique, 0x10001ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001af0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x440ad4` | **PTRADD** | `(unique, 0x10001af8, 8)` | `(unique, 0x10001af0, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001b00, 8)` | `(unique, 0x10001af8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x440ad4` | **PTRSUB** | `(unique, 0x10001b08, 8)` | `(unique, 0x10001b00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x440ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b08, 8), (unique, 0x10001acc, 4)` | Store value to memory address |
| 612 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b10, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x440ad8` | **PTRADD** | `(unique, 0x10001b18, 8)` | `(unique, 0x10001b10, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b20, 8)` | `(unique, 0x10001b18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b28, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x440ad8` | **PTRADD** | `(unique, 0x10001b30, 8)` | `(unique, 0x10001b28, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(unique, 0x10001b30, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x440ad8` | **LOAD** | `(unique, 0x10001b40, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b20, 8)` | Load value from memory address |
| 619 | `0x440ad8` | **LOAD** | `(unique, 0x10001b44, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b38, 8)` | Load value from memory address |
| 620 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b88, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x440ad8` | **PTRADD** | `(unique, 0x10001b90, 8)` | `(unique, 0x10001b88, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(unique, 0x10001b90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001ba0, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x440ad8` | **PTRADD** | `(unique, 0x10001ba8, 8)` | `(unique, 0x10001ba0, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x440ad8` | **PTRSUB** | `(unique, 0x10001bb0, 8)` | `(unique, 0x10001ba8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x440ad8` | **LOAD** | `(unique, 0x10001bb8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b98, 8)` | Load value from memory address |
| 627 | `0x440ad8` | **LOAD** | `(unique, 0x10001bbc, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb0, 8)` | Load value from memory address |
| 628 | `0x440ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b60, 8), (unique, 0x10001b40, 4)` | Store value to memory address |
| 629 | `0x440ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd8, 8), (unique, 0x10001bb8, 4)` | Store value to memory address |
| 630 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b48, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x440ae0` | **PTRADD** | `(unique, 0x10001b50, 8)` | `(unique, 0x10001b48, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b58, 8)` | `(unique, 0x10001b50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b60, 8)` | `(unique, 0x10001b58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b68, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x440ae0` | **PTRADD** | `(unique, 0x10001b70, 8)` | `(unique, 0x10001b68, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b78, 8)` | `(unique, 0x10001b70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001b80, 8)` | `(unique, 0x10001b78, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x440ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b80, 8), (unique, 0x10001b44, 4)` | Store value to memory address |
| 639 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001bc0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x440ae0` | **PTRADD** | `(unique, 0x10001bc8, 8)` | `(unique, 0x10001bc0, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001bd8, 8)` | `(unique, 0x10001bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001be0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x440ae0` | **PTRADD** | `(unique, 0x10001be8, 8)` | `(unique, 0x10001be0, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001bf0, 8)` | `(unique, 0x10001be8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x440ae0` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(unique, 0x10001bf0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x440ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf8, 8), (unique, 0x10001bbc, 4)` | Store value to memory address |
| 648 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c00, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x440ae4` | **PTRADD** | `(unique, 0x10001c08, 8)` | `(unique, 0x10001c00, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(unique, 0x10001c08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c18, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x440ae4` | **PTRADD** | `(unique, 0x10001c20, 8)` | `(unique, 0x10001c18, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c28, 8)` | `(unique, 0x10001c20, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x440ae4` | **LOAD** | `(unique, 0x10001c30, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c10, 8)` | Load value from memory address |
| 655 | `0x440ae4` | **LOAD** | `(unique, 0x10001c34, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c28, 8)` | Load value from memory address |
| 656 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c78, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x440ae4` | **PTRADD** | `(unique, 0x10001c80, 8)` | `(unique, 0x10001c78, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(unique, 0x10001c80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001c90, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x440ae4` | **PTRADD** | `(unique, 0x10001c98, 8)` | `(unique, 0x10001c90, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x440ae4` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(unique, 0x10001c98, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x440ae4` | **LOAD** | `(unique, 0x10001ca8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c88, 8)` | Load value from memory address |
| 663 | `0x440ae4` | **LOAD** | `(unique, 0x10001cac, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca0, 8)` | Load value from memory address |
| 664 | `0x440ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c50, 8), (unique, 0x10001c30, 4)` | Store value to memory address |
| 665 | `0x440ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc8, 8), (unique, 0x10001ca8, 4)` | Store value to memory address |
| 666 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x440ae8` | **PTRADD** | `(unique, 0x10001c40, 8)` | `(unique, 0x10001c38, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c50, 8)` | `(unique, 0x10001c48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x440ae8` | **PTRADD** | `(unique, 0x10001c60, 8)` | `(unique, 0x10001c58, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c68, 8)` | `(unique, 0x10001c60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(unique, 0x10001c68, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x440ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c70, 8), (unique, 0x10001c34, 4)` | Store value to memory address |
| 675 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x440ae8` | **PTRADD** | `(unique, 0x10001cb8, 8)` | `(unique, 0x10001cb0, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001cc0, 8)` | `(unique, 0x10001cb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001cc8, 8)` | `(unique, 0x10001cc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001cd0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x440ae8` | **PTRADD** | `(unique, 0x10001cd8, 8)` | `(unique, 0x10001cd0, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(unique, 0x10001cd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x440ae8` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10001ce0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x440ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce8, 8), (unique, 0x10001cac, 4)` | Store value to memory address |
| 684 | `0x440aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 681 | 1322 | 641 |
| fVar1 | (unique, 0x10000b54, 4) | ? | — | 688 | 697 | 9 |
| fVar1 | (unique, 0x10000c44, 4) | ? | — | 722 | 731 | 9 |
| fVar1 | (unique, 0x10000d34, 4) | ? | — | 756 | 765 | 9 |
| fVar1 | (unique, 0x10000e24, 4) | ? | — | 790 | 799 | 9 |
| fVar1 | (unique, 0x10000f14, 4) | ? | — | 824 | 833 | 9 |
| fVar1 | (unique, 0x10001004, 4) | ? | — | 858 | 867 | 9 |
| fVar1 | (unique, 0x100010f4, 4) | ? | — | 892 | 901 | 9 |
| fVar1 | (unique, 0x100011e4, 4) | ? | — | 926 | 935 | 9 |
| fVar1 | (unique, 0x100012d4, 4) | ? | — | 960 | 969 | 9 |
| fVar1 | (unique, 0x100013c4, 4) | ? | — | 994 | 1003 | 9 |
| fVar1 | (unique, 0x100014b4, 4) | ? | — | 1028 | 1037 | 9 |
| fVar1 | (unique, 0x100015a4, 4) | ? | — | 1062 | 1071 | 9 |
| fVar1 | (unique, 0x10001694, 4) | ? | — | 1096 | 1105 | 9 |
| fVar1 | (unique, 0x10001784, 4) | ? | — | 1130 | 1139 | 9 |
| fVar1 | (unique, 0x10001874, 4) | ? | — | 1164 | 1173 | 9 |
| fVar1 | (unique, 0x10001964, 4) | ? | — | 1198 | 1207 | 9 |
| fVar1 | (unique, 0x10001a54, 4) | ? | — | 1232 | 1241 | 9 |
| fVar1 | (unique, 0x10001b44, 4) | ? | — | 1266 | 1275 | 9 |
| fVar1 | (unique, 0x10001c34, 4) | ? | — | 1300 | 1309 | 9 |
| fVar2 | (unique, 0x10000bc8, 4) | ? | — | 307 | 704 | 397 |
| fVar2 | (unique, 0x10000cb8, 4) | ? | — | 310 | 738 | 428 |
| fVar2 | (unique, 0x10000da8, 4) | ? | — | 313 | 772 | 459 |
| fVar2 | (unique, 0x10000e98, 4) | ? | — | 316 | 806 | 490 |
| fVar2 | (unique, 0x10000f88, 4) | ? | — | 319 | 840 | 521 |
| fVar2 | (unique, 0x10001078, 4) | ? | — | 322 | 874 | 552 |
| fVar2 | (unique, 0x10001168, 4) | ? | — | 325 | 908 | 583 |
| fVar2 | (unique, 0x10001258, 4) | ? | — | 328 | 942 | 614 |
| fVar2 | (unique, 0x10001348, 4) | ? | — | 331 | 976 | 645 |
| fVar2 | (unique, 0x10001438, 4) | ? | — | 334 | 1010 | 676 |
| fVar2 | (unique, 0x10001528, 4) | ? | — | 337 | 1044 | 707 |
| fVar2 | (unique, 0x10001618, 4) | ? | — | 340 | 1078 | 738 |
| fVar2 | (unique, 0x10001708, 4) | ? | — | 343 | 1112 | 769 |
| fVar2 | (unique, 0x100017f8, 4) | ? | — | 346 | 1146 | 800 |
| fVar2 | (unique, 0x100018e8, 4) | ? | — | 349 | 1180 | 831 |
| fVar2 | (unique, 0x100019d8, 4) | ? | — | 352 | 1214 | 862 |
| fVar2 | (unique, 0x10001ac8, 4) | ? | — | 355 | 1248 | 893 |
| fVar2 | (unique, 0x10001bb8, 4) | ? | — | 358 | 1282 | 924 |
| fVar2 | (unique, 0x10001ca8, 4) | ? | — | 361 | 1316 | 955 |
| fVar3 | (unique, 0x10000bcc, 4) | ? | — | 705 | 714 | 9 |
| fVar3 | (unique, 0x10000cbc, 4) | ? | — | 739 | 748 | 9 |
| fVar3 | (unique, 0x10000dac, 4) | ? | — | 773 | 782 | 9 |
| fVar3 | (unique, 0x10000e9c, 4) | ? | — | 807 | 816 | 9 |
| fVar3 | (unique, 0x10000f8c, 4) | ? | — | 841 | 850 | 9 |
| fVar3 | (unique, 0x1000107c, 4) | ? | — | 875 | 884 | 9 |
| fVar3 | (unique, 0x1000116c, 4) | ? | — | 909 | 918 | 9 |
| fVar3 | (unique, 0x1000125c, 4) | ? | — | 943 | 952 | 9 |
| fVar3 | (unique, 0x1000134c, 4) | ? | — | 977 | 986 | 9 |
| fVar3 | (unique, 0x1000143c, 4) | ? | — | 1011 | 1020 | 9 |
| fVar3 | (unique, 0x1000152c, 4) | ? | — | 1045 | 1054 | 9 |
| fVar3 | (unique, 0x1000161c, 4) | ? | — | 1079 | 1088 | 9 |
| fVar3 | (unique, 0x1000170c, 4) | ? | — | 1113 | 1122 | 9 |
| fVar3 | (unique, 0x100017fc, 4) | ? | — | 1147 | 1156 | 9 |
| fVar3 | (unique, 0x100018ec, 4) | ? | — | 1181 | 1190 | 9 |
| fVar3 | (unique, 0x100019dc, 4) | ? | — | 1215 | 1224 | 9 |
| fVar3 | (unique, 0x10001acc, 4) | ? | — | 1249 | 1258 | 9 |
| fVar3 | (unique, 0x10001bbc, 4) | ? | — | 1283 | 1292 | 9 |
| fVar3 | (unique, 0x10001cac, 4) | ? | — | 1317 | 1326 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 266

## Decompiler AST

Nodes: 1372 | Edges: 1371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x440a08 | — |
| stmt_0 | StmtNode | assignment | 0x440a0c | 0 |
| expr_1 | ExprNode | (unique, 0x10000b20, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x440a0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000b20, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_4 | StmtNode | assignment | 0x440a0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x10000b28, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x440a0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000b38, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x440a0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x10000b38, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x440a0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000b40, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x440a0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000b50, 4) (const, 0x1b1, 4), (unique, 0x10000b30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x440a0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000b54, 4) (const, 0x1b1, 4), (unique, 0x10000b48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x440a0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000b98, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x440a0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000ba0, 8) (unique, 0x10000b98, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x440a0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x10000ba0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x440a0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000bb0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x440a0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x10000bb0, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x440a0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000bc0, 8) (unique, 0x10000bb8, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x440a0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000bc8, 4) (const, 0x1b1, 4), (unique, 0x10000ba8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x440a0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000bcc, 4) (const, 0x1b1, 4), (unique, 0x10000bc0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x440a14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b70, 8), (unique, 0x10000b50, 4) | — | — |
| stmt_34 | StmtNode | store | 0x440a14 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000be8, 8), (unique, 0x10000bc8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x440a14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000b58, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x440a14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000b58, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_40 | StmtNode | assignment | 0x440a14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000b60, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x440a14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000b68, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x440a14 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b78, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x440a14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000b80, 8) (unique, 0x10000b78, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_48 | StmtNode | assignment | 0x440a14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000b80, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x440a14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000b88, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x440a14 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b90, 8), (unique, 0x10000b54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x440a14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000bd0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x440a14 | 28 |
| expr_57 | ExprNode | (unique, 0x10000bd8, 8) (unique, 0x10000bd0, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_58 | StmtNode | assignment | 0x440a14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000be0, 8) (unique, 0x10000bd8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x440a14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000be8, 8) (unique, 0x10000be0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x440a14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000bf0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x440a14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000bf8, 8) (unique, 0x10000bf0, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | assignment | 0x440a14 | 33 |
| expr_67 | ExprNode | (unique, 0x10000c00, 8) (unique, 0x10000bf8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x440a14 | 34 |
| expr_69 | ExprNode | (unique, 0x10000c08, 8) (unique, 0x10000c00, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x440a14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c08, 8), (unique, 0x10000bcc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x440a18 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c10, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x440a18 | 37 |
| expr_75 | ExprNode | (unique, 0x10000c18, 8) (unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x440a18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x10000c18, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x440a18 | 39 |
| expr_79 | ExprNode | (unique, 0x10000c28, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x440a18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x440a18 | 41 |
| expr_83 | ExprNode | (unique, 0x10000c38, 8) (unique, 0x10000c30, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | load | 0x440a18 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c40, 4) (const, 0x1b1, 4), (unique, 0x10000c20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x440a18 | 43 |
| expr_87 | ExprNode | (unique, 0x10000c44, 4) (const, 0x1b1, 4), (unique, 0x10000c38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x440a18 | 44 |
| expr_89 | ExprNode | (unique, 0x10000c88, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x440a18 | 45 |
| expr_91 | ExprNode | (unique, 0x10000c90, 8) (unique, 0x10000c88, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x440a18 | 46 |
| expr_93 | ExprNode | (unique, 0x10000c98, 8) (unique, 0x10000c90, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x440a18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000ca0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x440a18 | 48 |
| expr_97 | ExprNode | (unique, 0x10000ca8, 8) (unique, 0x10000ca0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x440a18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000cb0, 8) (unique, 0x10000ca8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x440a18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000cb8, 4) (const, 0x1b1, 4), (unique, 0x10000c98, 8) | — | — |
| stmt_102 | StmtNode | load | 0x440a18 | 51 |
| expr_103 | ExprNode | (unique, 0x10000cbc, 4) (const, 0x1b1, 4), (unique, 0x10000cb0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x440a20 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c60, 8), (unique, 0x10000c40, 4) | — | — |
| stmt_106 | StmtNode | store | 0x440a20 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cd8, 8), (unique, 0x10000cb8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x440a20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000c48, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x440a20 | 55 |
| expr_111 | ExprNode | (unique, 0x10000c50, 8) (unique, 0x10000c48, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_112 | StmtNode | assignment | 0x440a20 | 56 |
| expr_113 | ExprNode | (unique, 0x10000c58, 8) (unique, 0x10000c50, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x440a20 | 57 |
| expr_115 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x10000c58, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x440a20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000c68, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x440a20 | 59 |
| expr_119 | ExprNode | (unique, 0x10000c70, 8) (unique, 0x10000c68, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_120 | StmtNode | assignment | 0x440a20 | 60 |
| expr_121 | ExprNode | (unique, 0x10000c78, 8) (unique, 0x10000c70, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x440a20 | 61 |
| expr_123 | ExprNode | (unique, 0x10000c80, 8) (unique, 0x10000c78, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | store | 0x440a20 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c80, 8), (unique, 0x10000c44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x440a20 | 63 |
| expr_127 | ExprNode | (unique, 0x10000cc0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x440a20 | 64 |
| expr_129 | ExprNode | (unique, 0x10000cc8, 8) (unique, 0x10000cc0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_130 | StmtNode | assignment | 0x440a20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000cd0, 8) (unique, 0x10000cc8, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x440a20 | 66 |
| expr_133 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x10000cd0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x440a20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ce0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x440a20 | 68 |
| expr_137 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x10000ce0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_138 | StmtNode | assignment | 0x440a20 | 69 |
| expr_139 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0x10000ce8, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x440a20 | 70 |
| expr_141 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0x10000cf0, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x440a20 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cf8, 8), (unique, 0x10000cbc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x440a24 | 72 |
| expr_145 | ExprNode | (unique, 0x10000d00, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x440a24 | 73 |
| expr_147 | ExprNode | (unique, 0x10000d08, 8) (unique, 0x10000d00, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x440a24 | 74 |
| expr_149 | ExprNode | (unique, 0x10000d10, 8) (unique, 0x10000d08, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x440a24 | 75 |
| expr_151 | ExprNode | (unique, 0x10000d18, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x440a24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000d20, 8) (unique, 0x10000d18, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x440a24 | 77 |
| expr_155 | ExprNode | (unique, 0x10000d28, 8) (unique, 0x10000d20, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | load | 0x440a24 | 78 |
| expr_157 | ExprNode | (unique, 0x10000d30, 4) (const, 0x1b1, 4), (unique, 0x10000d10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x440a24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000d34, 4) (const, 0x1b1, 4), (unique, 0x10000d28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x440a24 | 80 |
| expr_161 | ExprNode | (unique, 0x10000d78, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x440a24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000d80, 8) (unique, 0x10000d78, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x440a24 | 82 |
| expr_165 | ExprNode | (unique, 0x10000d88, 8) (unique, 0x10000d80, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x440a24 | 83 |
| expr_167 | ExprNode | (unique, 0x10000d90, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x440a24 | 84 |
| expr_169 | ExprNode | (unique, 0x10000d98, 8) (unique, 0x10000d90, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x440a24 | 85 |
| expr_171 | ExprNode | (unique, 0x10000da0, 8) (unique, 0x10000d98, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x440a24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000da8, 4) (const, 0x1b1, 4), (unique, 0x10000d88, 8) | — | — |
| stmt_174 | StmtNode | load | 0x440a24 | 87 |
| expr_175 | ExprNode | (unique, 0x10000dac, 4) (const, 0x1b1, 4), (unique, 0x10000da0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x440a2c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d50, 8), (unique, 0x10000d30, 4) | — | — |
| stmt_178 | StmtNode | store | 0x440a2c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dc8, 8), (unique, 0x10000da8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x440a2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000d38, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x440a2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000d40, 8) (unique, 0x10000d38, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_184 | StmtNode | assignment | 0x440a2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000d48, 8) (unique, 0x10000d40, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x440a2c | 93 |
| expr_187 | ExprNode | (unique, 0x10000d50, 8) (unique, 0x10000d48, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x440a2c | 94 |
| expr_189 | ExprNode | (unique, 0x10000d58, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x440a2c | 95 |
| expr_191 | ExprNode | (unique, 0x10000d60, 8) (unique, 0x10000d58, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_192 | StmtNode | assignment | 0x440a2c | 96 |
| expr_193 | ExprNode | (unique, 0x10000d68, 8) (unique, 0x10000d60, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x440a2c | 97 |
| expr_195 | ExprNode | (unique, 0x10000d70, 8) (unique, 0x10000d68, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | store | 0x440a2c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d70, 8), (unique, 0x10000d34, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x440a2c | 99 |
| expr_199 | ExprNode | (unique, 0x10000db0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x440a2c | 100 |
| expr_201 | ExprNode | (unique, 0x10000db8, 8) (unique, 0x10000db0, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_202 | StmtNode | assignment | 0x440a2c | 101 |
| expr_203 | ExprNode | (unique, 0x10000dc0, 8) (unique, 0x10000db8, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x440a2c | 102 |
| expr_205 | ExprNode | (unique, 0x10000dc8, 8) (unique, 0x10000dc0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x440a2c | 103 |
| expr_207 | ExprNode | (unique, 0x10000dd0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x440a2c | 104 |
| expr_209 | ExprNode | (unique, 0x10000dd8, 8) (unique, 0x10000dd0, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_210 | StmtNode | assignment | 0x440a2c | 105 |
| expr_211 | ExprNode | (unique, 0x10000de0, 8) (unique, 0x10000dd8, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x440a2c | 106 |
| expr_213 | ExprNode | (unique, 0x10000de8, 8) (unique, 0x10000de0, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x440a2c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000de8, 8), (unique, 0x10000dac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x440a30 | 108 |
| expr_217 | ExprNode | (unique, 0x10000df0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x440a30 | 109 |
| expr_219 | ExprNode | (unique, 0x10000df8, 8) (unique, 0x10000df0, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x440a30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000e00, 8) (unique, 0x10000df8, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x440a30 | 111 |
| expr_223 | ExprNode | (unique, 0x10000e08, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x440a30 | 112 |
| expr_225 | ExprNode | (unique, 0x10000e10, 8) (unique, 0x10000e08, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x440a30 | 113 |
| expr_227 | ExprNode | (unique, 0x10000e18, 8) (unique, 0x10000e10, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | load | 0x440a30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000e20, 4) (const, 0x1b1, 4), (unique, 0x10000e00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x440a30 | 115 |
| expr_231 | ExprNode | (unique, 0x10000e24, 4) (const, 0x1b1, 4), (unique, 0x10000e18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x440a30 | 116 |
| expr_233 | ExprNode | (unique, 0x10000e68, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x440a30 | 117 |
| expr_235 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x10000e68, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | assignment | 0x440a30 | 118 |
| expr_237 | ExprNode | (unique, 0x10000e78, 8) (unique, 0x10000e70, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x440a30 | 119 |
| expr_239 | ExprNode | (unique, 0x10000e80, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x440a30 | 120 |
| expr_241 | ExprNode | (unique, 0x10000e88, 8) (unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x440a30 | 121 |
| expr_243 | ExprNode | (unique, 0x10000e90, 8) (unique, 0x10000e88, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x440a30 | 122 |
| expr_245 | ExprNode | (unique, 0x10000e98, 4) (const, 0x1b1, 4), (unique, 0x10000e78, 8) | — | — |
| stmt_246 | StmtNode | load | 0x440a30 | 123 |
| expr_247 | ExprNode | (unique, 0x10000e9c, 4) (const, 0x1b1, 4), (unique, 0x10000e90, 8) | — | — |
| stmt_248 | StmtNode | store | 0x440a38 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x10000e20, 4) | — | — |
| stmt_250 | StmtNode | store | 0x440a38 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000eb8, 8), (unique, 0x10000e98, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x440a38 | 126 |
| expr_253 | ExprNode | (unique, 0x10000e28, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x440a38 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e30, 8) (unique, 0x10000e28, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_256 | StmtNode | assignment | 0x440a38 | 128 |
| expr_257 | ExprNode | (unique, 0x10000e38, 8) (unique, 0x10000e30, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x440a38 | 129 |
| expr_259 | ExprNode | (unique, 0x10000e40, 8) (unique, 0x10000e38, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x440a38 | 130 |
| expr_261 | ExprNode | (unique, 0x10000e48, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x440a38 | 131 |
| expr_263 | ExprNode | (unique, 0x10000e50, 8) (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_264 | StmtNode | assignment | 0x440a38 | 132 |
| expr_265 | ExprNode | (unique, 0x10000e58, 8) (unique, 0x10000e50, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x440a38 | 133 |
| expr_267 | ExprNode | (unique, 0x10000e60, 8) (unique, 0x10000e58, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | store | 0x440a38 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e60, 8), (unique, 0x10000e24, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x440a38 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ea0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x440a38 | 136 |
| expr_273 | ExprNode | (unique, 0x10000ea8, 8) (unique, 0x10000ea0, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_274 | StmtNode | assignment | 0x440a38 | 137 |
| expr_275 | ExprNode | (unique, 0x10000eb0, 8) (unique, 0x10000ea8, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x440a38 | 138 |
| expr_277 | ExprNode | (unique, 0x10000eb8, 8) (unique, 0x10000eb0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x440a38 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ec0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x440a38 | 140 |
| expr_281 | ExprNode | (unique, 0x10000ec8, 8) (unique, 0x10000ec0, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_282 | StmtNode | assignment | 0x440a38 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ed0, 8) (unique, 0x10000ec8, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x440a38 | 142 |
| expr_285 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x10000ed0, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x440a38 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ed8, 8), (unique, 0x10000e9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x440a3c | 144 |
| expr_289 | ExprNode | (unique, 0x10000ee0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x440a3c | 145 |
| expr_291 | ExprNode | (unique, 0x10000ee8, 8) (unique, 0x10000ee0, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_292 | StmtNode | assignment | 0x440a3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000ef0, 8) (unique, 0x10000ee8, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x440a3c | 147 |
| expr_295 | ExprNode | (unique, 0x10000ef8, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x440a3c | 148 |
| expr_297 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000ef8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | assignment | 0x440a3c | 149 |
| expr_299 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x10000f00, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | load | 0x440a3c | 150 |
| expr_301 | ExprNode | (unique, 0x10000f10, 4) (const, 0x1b1, 4), (unique, 0x10000ef0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x440a3c | 151 |
| expr_303 | ExprNode | (unique, 0x10000f14, 4) (const, 0x1b1, 4), (unique, 0x10000f08, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x440a3c | 152 |
| expr_305 | ExprNode | (unique, 0x10000f58, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x440a3c | 153 |
| expr_307 | ExprNode | (unique, 0x10000f60, 8) (unique, 0x10000f58, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | assignment | 0x440a3c | 154 |
| expr_309 | ExprNode | (unique, 0x10000f68, 8) (unique, 0x10000f60, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x440a3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000f70, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x440a3c | 156 |
| expr_313 | ExprNode | (unique, 0x10000f78, 8) (unique, 0x10000f70, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x440a3c | 157 |
| expr_315 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x10000f78, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x440a3c | 158 |
| expr_317 | ExprNode | (unique, 0x10000f88, 4) (const, 0x1b1, 4), (unique, 0x10000f68, 8) | — | — |
| stmt_318 | StmtNode | load | 0x440a3c | 159 |
| expr_319 | ExprNode | (unique, 0x10000f8c, 4) (const, 0x1b1, 4), (unique, 0x10000f80, 8) | — | — |
| stmt_320 | StmtNode | store | 0x440a44 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f30, 8), (unique, 0x10000f10, 4) | — | — |
| stmt_322 | StmtNode | store | 0x440a44 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fa8, 8), (unique, 0x10000f88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x440a44 | 162 |
| expr_325 | ExprNode | (unique, 0x10000f18, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x440a44 | 163 |
| expr_327 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x10000f18, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_328 | StmtNode | assignment | 0x440a44 | 164 |
| expr_329 | ExprNode | (unique, 0x10000f28, 8) (unique, 0x10000f20, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x440a44 | 165 |
| expr_331 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x10000f28, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x440a44 | 166 |
| expr_333 | ExprNode | (unique, 0x10000f38, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x440a44 | 167 |
| expr_335 | ExprNode | (unique, 0x10000f40, 8) (unique, 0x10000f38, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_336 | StmtNode | assignment | 0x440a44 | 168 |
| expr_337 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x10000f40, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x440a44 | 169 |
| expr_339 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x10000f48, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | store | 0x440a44 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f50, 8), (unique, 0x10000f14, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x440a44 | 171 |
| expr_343 | ExprNode | (unique, 0x10000f90, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x440a44 | 172 |
| expr_345 | ExprNode | (unique, 0x10000f98, 8) (unique, 0x10000f90, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_346 | StmtNode | assignment | 0x440a44 | 173 |
| expr_347 | ExprNode | (unique, 0x10000fa0, 8) (unique, 0x10000f98, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x440a44 | 174 |
| expr_349 | ExprNode | (unique, 0x10000fa8, 8) (unique, 0x10000fa0, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x440a44 | 175 |
| expr_351 | ExprNode | (unique, 0x10000fb0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x440a44 | 176 |
| expr_353 | ExprNode | (unique, 0x10000fb8, 8) (unique, 0x10000fb0, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_354 | StmtNode | assignment | 0x440a44 | 177 |
| expr_355 | ExprNode | (unique, 0x10000fc0, 8) (unique, 0x10000fb8, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x440a44 | 178 |
| expr_357 | ExprNode | (unique, 0x10000fc8, 8) (unique, 0x10000fc0, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x440a44 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fc8, 8), (unique, 0x10000f8c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x440a48 | 180 |
| expr_361 | ExprNode | (unique, 0x10000fd0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x440a48 | 181 |
| expr_363 | ExprNode | (unique, 0x10000fd8, 8) (unique, 0x10000fd0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_364 | StmtNode | assignment | 0x440a48 | 182 |
| expr_365 | ExprNode | (unique, 0x10000fe0, 8) (unique, 0x10000fd8, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x440a48 | 183 |
| expr_367 | ExprNode | (unique, 0x10000fe8, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x440a48 | 184 |
| expr_369 | ExprNode | (unique, 0x10000ff0, 8) (unique, 0x10000fe8, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x440a48 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ff8, 8) (unique, 0x10000ff0, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | load | 0x440a48 | 186 |
| expr_373 | ExprNode | (unique, 0x10001000, 4) (const, 0x1b1, 4), (unique, 0x10000fe0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x440a48 | 187 |
| expr_375 | ExprNode | (unique, 0x10001004, 4) (const, 0x1b1, 4), (unique, 0x10000ff8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x440a48 | 188 |
| expr_377 | ExprNode | (unique, 0x10001048, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x440a48 | 189 |
| expr_379 | ExprNode | (unique, 0x10001050, 8) (unique, 0x10001048, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x440a48 | 190 |
| expr_381 | ExprNode | (unique, 0x10001058, 8) (unique, 0x10001050, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x440a48 | 191 |
| expr_383 | ExprNode | (unique, 0x10001060, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x440a48 | 192 |
| expr_385 | ExprNode | (unique, 0x10001068, 8) (unique, 0x10001060, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x440a48 | 193 |
| expr_387 | ExprNode | (unique, 0x10001070, 8) (unique, 0x10001068, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x440a48 | 194 |
| expr_389 | ExprNode | (unique, 0x10001078, 4) (const, 0x1b1, 4), (unique, 0x10001058, 8) | — | — |
| stmt_390 | StmtNode | load | 0x440a48 | 195 |
| expr_391 | ExprNode | (unique, 0x1000107c, 4) (const, 0x1b1, 4), (unique, 0x10001070, 8) | — | — |
| stmt_392 | StmtNode | store | 0x440a50 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001020, 8), (unique, 0x10001000, 4) | — | — |
| stmt_394 | StmtNode | store | 0x440a50 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001098, 8), (unique, 0x10001078, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x440a50 | 198 |
| expr_397 | ExprNode | (unique, 0x10001008, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x440a50 | 199 |
| expr_399 | ExprNode | (unique, 0x10001010, 8) (unique, 0x10001008, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_400 | StmtNode | assignment | 0x440a50 | 200 |
| expr_401 | ExprNode | (unique, 0x10001018, 8) (unique, 0x10001010, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x440a50 | 201 |
| expr_403 | ExprNode | (unique, 0x10001020, 8) (unique, 0x10001018, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x440a50 | 202 |
| expr_405 | ExprNode | (unique, 0x10001028, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x440a50 | 203 |
| expr_407 | ExprNode | (unique, 0x10001030, 8) (unique, 0x10001028, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_408 | StmtNode | assignment | 0x440a50 | 204 |
| expr_409 | ExprNode | (unique, 0x10001038, 8) (unique, 0x10001030, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x440a50 | 205 |
| expr_411 | ExprNode | (unique, 0x10001040, 8) (unique, 0x10001038, 8), (const, 0xc, 8) | — | — |
| stmt_412 | StmtNode | store | 0x440a50 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001040, 8), (unique, 0x10001004, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x440a50 | 207 |
| expr_415 | ExprNode | (unique, 0x10001080, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x440a50 | 208 |
| expr_417 | ExprNode | (unique, 0x10001088, 8) (unique, 0x10001080, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_418 | StmtNode | assignment | 0x440a50 | 209 |
| expr_419 | ExprNode | (unique, 0x10001090, 8) (unique, 0x10001088, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x440a50 | 210 |
| expr_421 | ExprNode | (unique, 0x10001098, 8) (unique, 0x10001090, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x440a50 | 211 |
| expr_423 | ExprNode | (unique, 0x100010a0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x440a50 | 212 |
| expr_425 | ExprNode | (unique, 0x100010a8, 8) (unique, 0x100010a0, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_426 | StmtNode | assignment | 0x440a50 | 213 |
| expr_427 | ExprNode | (unique, 0x100010b0, 8) (unique, 0x100010a8, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x440a50 | 214 |
| expr_429 | ExprNode | (unique, 0x100010b8, 8) (unique, 0x100010b0, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | store | 0x440a50 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010b8, 8), (unique, 0x1000107c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x440a54 | 216 |
| expr_433 | ExprNode | (unique, 0x100010c0, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x440a54 | 217 |
| expr_435 | ExprNode | (unique, 0x100010c8, 8) (unique, 0x100010c0, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_436 | StmtNode | assignment | 0x440a54 | 218 |
| expr_437 | ExprNode | (unique, 0x100010d0, 8) (unique, 0x100010c8, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x440a54 | 219 |
| expr_439 | ExprNode | (unique, 0x100010d8, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x440a54 | 220 |
| expr_441 | ExprNode | (unique, 0x100010e0, 8) (unique, 0x100010d8, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_442 | StmtNode | assignment | 0x440a54 | 221 |
| expr_443 | ExprNode | (unique, 0x100010e8, 8) (unique, 0x100010e0, 8), (const, 0xc, 8) | — | — |
| stmt_444 | StmtNode | load | 0x440a54 | 222 |
| expr_445 | ExprNode | (unique, 0x100010f0, 4) (const, 0x1b1, 4), (unique, 0x100010d0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x440a54 | 223 |
| expr_447 | ExprNode | (unique, 0x100010f4, 4) (const, 0x1b1, 4), (unique, 0x100010e8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x440a54 | 224 |
| expr_449 | ExprNode | (unique, 0x10001138, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x440a54 | 225 |
| expr_451 | ExprNode | (unique, 0x10001140, 8) (unique, 0x10001138, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_452 | StmtNode | assignment | 0x440a54 | 226 |
| expr_453 | ExprNode | (unique, 0x10001148, 8) (unique, 0x10001140, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x440a54 | 227 |
| expr_455 | ExprNode | (unique, 0x10001150, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x440a54 | 228 |
| expr_457 | ExprNode | (unique, 0x10001158, 8) (unique, 0x10001150, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_458 | StmtNode | assignment | 0x440a54 | 229 |
| expr_459 | ExprNode | (unique, 0x10001160, 8) (unique, 0x10001158, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | load | 0x440a54 | 230 |
| expr_461 | ExprNode | (unique, 0x10001168, 4) (const, 0x1b1, 4), (unique, 0x10001148, 8) | — | — |
| stmt_462 | StmtNode | load | 0x440a54 | 231 |
| expr_463 | ExprNode | (unique, 0x1000116c, 4) (const, 0x1b1, 4), (unique, 0x10001160, 8) | — | — |
| stmt_464 | StmtNode | store | 0x440a5c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001110, 8), (unique, 0x100010f0, 4) | — | — |
| stmt_466 | StmtNode | store | 0x440a5c | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001188, 8), (unique, 0x10001168, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x440a5c | 234 |
| expr_469 | ExprNode | (unique, 0x100010f8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x440a5c | 235 |
| expr_471 | ExprNode | (unique, 0x10001100, 8) (unique, 0x100010f8, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_472 | StmtNode | assignment | 0x440a5c | 236 |
| expr_473 | ExprNode | (unique, 0x10001108, 8) (unique, 0x10001100, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x440a5c | 237 |
| expr_475 | ExprNode | (unique, 0x10001110, 8) (unique, 0x10001108, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x440a5c | 238 |
| expr_477 | ExprNode | (unique, 0x10001118, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x440a5c | 239 |
| expr_479 | ExprNode | (unique, 0x10001120, 8) (unique, 0x10001118, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_480 | StmtNode | assignment | 0x440a5c | 240 |
| expr_481 | ExprNode | (unique, 0x10001128, 8) (unique, 0x10001120, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x440a5c | 241 |
| expr_483 | ExprNode | (unique, 0x10001130, 8) (unique, 0x10001128, 8), (const, 0xc, 8) | — | — |
| stmt_484 | StmtNode | store | 0x440a5c | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001130, 8), (unique, 0x100010f4, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x440a5c | 243 |
| expr_487 | ExprNode | (unique, 0x10001170, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x440a5c | 244 |
| expr_489 | ExprNode | (unique, 0x10001178, 8) (unique, 0x10001170, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_490 | StmtNode | assignment | 0x440a5c | 245 |
| expr_491 | ExprNode | (unique, 0x10001180, 8) (unique, 0x10001178, 8), (const, 0x8, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x440a5c | 246 |
| expr_493 | ExprNode | (unique, 0x10001188, 8) (unique, 0x10001180, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x440a5c | 247 |
| expr_495 | ExprNode | (unique, 0x10001190, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x440a5c | 248 |
| expr_497 | ExprNode | (unique, 0x10001198, 8) (unique, 0x10001190, 8), (const, 0x6, 8), (const, 0x3... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440a0c | (unique, 0x10000b20, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000b20, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 1 | 0x440a0c | (unique, 0x10000b28, 8) = ptradd((unique, 0x10000b20, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000b20, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 2 | 0x440a0c | (unique, 0x10000b30, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x8, 8)) | (unique, 0x10000b30, 8) | (unique, 0x10000b28, 8), (const, 0x8, 8) | inferred |
| 3 | 0x440a0c | (unique, 0x10000b38, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000b38, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 4 | 0x440a0c | (unique, 0x10000b40, 8) = ptradd((unique, 0x10000b38, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000b40, 8) | (unique, 0x10000b38, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x440a0c | (unique, 0x10000b48, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0xc, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000b40, 8), (const, 0xc, 8) | inferred |
| 6 | 0x440a0c | (unique, 0x10000b50, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b50, 4) | (const, 0x1b1, 4), (unique, 0x10000b30, 8) | exact |
| 7 | 0x440a0c | (unique, 0x10000b54, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b54, 4) | (const, 0x1b1, 4), (unique, 0x10000b48, 8) | exact |
| 8 | 0x440a0c | (unique, 0x10000b98, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000b98, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 9 | 0x440a0c | (unique, 0x10000ba0, 8) = ptradd((unique, 0x10000b98, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x10000b98, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 10 | 0x440a0c | (unique, 0x10000ba8, 8) = ptrsub((unique, 0x10000ba0, 8), (const, 0x0, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x10000ba0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x440a0c | (unique, 0x10000bb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000bb0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 12 | 0x440a0c | (unique, 0x10000bb8, 8) = ptradd((unique, 0x10000bb0, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000bb8, 8) | (unique, 0x10000bb0, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 13 | 0x440a0c | (unique, 0x10000bc0, 8) = ptrsub((unique, 0x10000bb8, 8), (const, 0x4, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x10000bb8, 8), (const, 0x4, 8) | inferred |
| 14 | 0x440a0c | (unique, 0x10000bc8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bc8, 4) | (const, 0x1b1, 4), (unique, 0x10000ba8, 8) | exact |
| 15 | 0x440a0c | (unique, 0x10000bcc, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bcc, 4) | (const, 0x1b1, 4), (unique, 0x10000bc0, 8) | exact |
| 16 | 0x440a14 | *((unique, 0x10000b70, 8)) = (unique, 0x10000b50, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b70, 8), (unique, 0x10000b50, 4) | exact |
| 17 | 0x440a14 | *((unique, 0x10000be8, 8)) = (unique, 0x10000bc8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be8, 8), (unique, 0x10000bc8, 4) | exact |
| 18 | 0x440a14 | (unique, 0x10000b58, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000b58, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 19 | 0x440a14 | (unique, 0x10000b60, 8) = ptradd((unique, 0x10000b58, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000b58, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 20 | 0x440a14 | (unique, 0x10000b68, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x8, 8)) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x8, 8) | inferred |
| 21 | 0x440a14 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x8, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000b68, 8), (const, 0x8, 8) | inferred |
| 22 | 0x440a14 | (unique, 0x10000b78, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000b78, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 23 | 0x440a14 | (unique, 0x10000b80, 8) = ptradd((unique, 0x10000b78, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000b78, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 24 | 0x440a14 | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x8, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000b80, 8), (const, 0x8, 8) | inferred |
| 25 | 0x440a14 | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0xc, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000b88, 8), (const, 0xc, 8) | inferred |
| 26 | 0x440a14 | *((unique, 0x10000b90, 8)) = (unique, 0x10000b54, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b90, 8), (unique, 0x10000b54, 4) | exact |
| 27 | 0x440a14 | (unique, 0x10000bd0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000bd0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 28 | 0x440a14 | (unique, 0x10000bd8, 8) = ptradd((unique, 0x10000bd0, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x10000bd0, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 29 | 0x440a14 | (unique, 0x10000be0, 8) = ptrsub((unique, 0x10000bd8, 8), (const, 0x8, 8)) | (unique, 0x10000be0, 8) | (unique, 0x10000bd8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x440a14 | (unique, 0x10000be8, 8) = ptrsub((unique, 0x10000be0, 8), (const, 0x0, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000be0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x440a14 | (unique, 0x10000bf0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000bf0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 32 | 0x440a14 | (unique, 0x10000bf8, 8) = ptradd((unique, 0x10000bf0, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000bf0, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 33 | 0x440a14 | (unique, 0x10000c00, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x8, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000bf8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x440a14 | (unique, 0x10000c08, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x4, 8)) | (unique, 0x10000c08, 8) | (unique, 0x10000c00, 8), (const, 0x4, 8) | inferred |
| 35 | 0x440a14 | *((unique, 0x10000c08, 8)) = (unique, 0x10000bcc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c08, 8), (unique, 0x10000bcc, 4) | exact |
| 36 | 0x440a18 | (unique, 0x10000c10, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000c10, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 37 | 0x440a18 | (unique, 0x10000c18, 8) = ptradd((unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x440a18 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000c18, 8), (const, 0x8, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (const, 0x8, 8) | inferred |
| 39 | 0x440a18 | (unique, 0x10000c28, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000c28, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 40 | 0x440a18 | (unique, 0x10000c30, 8) = ptradd((unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x440a18 | (unique, 0x10000c38, 8) = ptrsub((unique, 0x10000c30, 8), (const, 0xc, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000c30, 8), (const, 0xc, 8) | inferred |
| 42 | 0x440a18 | (unique, 0x10000c40, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c40, 4) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 43 | 0x440a18 | (unique, 0x10000c44, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c44, 4) | (const, 0x1b1, 4), (unique, 0x10000c38, 8) | exact |
| 44 | 0x440a18 | (unique, 0x10000c88, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000c88, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 45 | 0x440a18 | (unique, 0x10000c90, 8) = ptradd((unique, 0x10000c88, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c90, 8) | (unique, 0x10000c88, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 46 | 0x440a18 | (unique, 0x10000c98, 8) = ptrsub((unique, 0x10000c90, 8), (const, 0x0, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000c90, 8), (const, 0x0, 8) | inferred |
| 47 | 0x440a18 | (unique, 0x10000ca0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000ca0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 48 | 0x440a18 | (unique, 0x10000ca8, 8) = ptradd((unique, 0x10000ca0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x10000ca0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x440a18 | (unique, 0x10000cb0, 8) = ptrsub((unique, 0x10000ca8, 8), (const, 0x4, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x10000ca8, 8), (const, 0x4, 8) | inferred |
| 50 | 0x440a18 | (unique, 0x10000cb8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cb8, 4) | (const, 0x1b1, 4), (unique, 0x10000c98, 8) | exact |
| 51 | 0x440a18 | (unique, 0x10000cbc, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cbc, 4) | (const, 0x1b1, 4), (unique, 0x10000cb0, 8) | exact |
| 52 | 0x440a20 | *((unique, 0x10000c60, 8)) = (unique, 0x10000c40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c60, 8), (unique, 0x10000c40, 4) | exact |
| 53 | 0x440a20 | *((unique, 0x10000cd8, 8)) = (unique, 0x10000cb8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd8, 8), (unique, 0x10000cb8, 4) | exact |
| 54 | 0x440a20 | (unique, 0x10000c48, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000c48, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 55 | 0x440a20 | (unique, 0x10000c50, 8) = ptradd((unique, 0x10000c48, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000c48, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 56 | 0x440a20 | (unique, 0x10000c58, 8) = ptrsub((unique, 0x10000c50, 8), (const, 0x8, 8)) | (unique, 0x10000c58, 8) | (unique, 0x10000c50, 8), (const, 0x8, 8) | inferred |
| 57 | 0x440a20 | (unique, 0x10000c60, 8) = ptrsub((unique, 0x10000c58, 8), (const, 0x8, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000c58, 8), (const, 0x8, 8) | inferred |
| 58 | 0x440a20 | (unique, 0x10000c68, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000c68, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 59 | 0x440a20 | (unique, 0x10000c70, 8) = ptradd((unique, 0x10000c68, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000c70, 8) | (unique, 0x10000c68, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 60 | 0x440a20 | (unique, 0x10000c78, 8) = ptrsub((unique, 0x10000c70, 8), (const, 0x8, 8)) | (unique, 0x10000c78, 8) | (unique, 0x10000c70, 8), (const, 0x8, 8) | inferred |
| 61 | 0x440a20 | (unique, 0x10000c80, 8) = ptrsub((unique, 0x10000c78, 8), (const, 0xc, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000c78, 8), (const, 0xc, 8) | inferred |
| 62 | 0x440a20 | *((unique, 0x10000c80, 8)) = (unique, 0x10000c44, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c80, 8), (unique, 0x10000c44, 4) | exact |
| 63 | 0x440a20 | (unique, 0x10000cc0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000cc0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 64 | 0x440a20 | (unique, 0x10000cc8, 8) = ptradd((unique, 0x10000cc0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x10000cc0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 65 | 0x440a20 | (unique, 0x10000cd0, 8) = ptrsub((unique, 0x10000cc8, 8), (const, 0x8, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000cc8, 8), (const, 0x8, 8) | inferred |
| 66 | 0x440a20 | (unique, 0x10000cd8, 8) = ptrsub((unique, 0x10000cd0, 8), (const, 0x0, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000cd0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x440a20 | (unique, 0x10000ce0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000ce0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 68 | 0x440a20 | (unique, 0x10000ce8, 8) = ptradd((unique, 0x10000ce0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x10000ce0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 69 | 0x440a20 | (unique, 0x10000cf0, 8) = ptrsub((unique, 0x10000ce8, 8), (const, 0x8, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x10000ce8, 8), (const, 0x8, 8) | inferred |
| 70 | 0x440a20 | (unique, 0x10000cf8, 8) = ptrsub((unique, 0x10000cf0, 8), (const, 0x4, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000cf0, 8), (const, 0x4, 8) | inferred |
| 71 | 0x440a20 | *((unique, 0x10000cf8, 8)) = (unique, 0x10000cbc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cf8, 8), (unique, 0x10000cbc, 4) | exact |
| 72 | 0x440a24 | (unique, 0x10000d00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000d00, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 73 | 0x440a24 | (unique, 0x10000d08, 8) = ptradd((unique, 0x10000d00, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000d08, 8) | (unique, 0x10000d00, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 74 | 0x440a24 | (unique, 0x10000d10, 8) = ptrsub((unique, 0x10000d08, 8), (const, 0x8, 8)) | (unique, 0x10000d10, 8) | (unique, 0x10000d08, 8), (const, 0x8, 8) | inferred |
| 75 | 0x440a24 | (unique, 0x10000d18, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000d18, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 76 | 0x440a24 | (unique, 0x10000d20, 8) = ptradd((unique, 0x10000d18, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000d18, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 77 | 0x440a24 | (unique, 0x10000d28, 8) = ptrsub((unique, 0x10000d20, 8), (const, 0xc, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000d20, 8), (const, 0xc, 8) | inferred |
| 78 | 0x440a24 | (unique, 0x10000d30, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d30, 4) | (const, 0x1b1, 4), (unique, 0x10000d10, 8) | exact |
| 79 | 0x440a24 | (unique, 0x10000d34, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d34, 4) | (const, 0x1b1, 4), (unique, 0x10000d28, 8) | exact |
| 80 | 0x440a24 | (unique, 0x10000d78, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000d78, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 81 | 0x440a24 | (unique, 0x10000d80, 8) = ptradd((unique, 0x10000d78, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000d80, 8) | (unique, 0x10000d78, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 82 | 0x440a24 | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000d80, 8), (const, 0x0, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000d80, 8), (const, 0x0, 8) | inferred |
| 83 | 0x440a24 | (unique, 0x10000d90, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000d90, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 84 | 0x440a24 | (unique, 0x10000d98, 8) = ptradd((unique, 0x10000d90, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000d98, 8) | (unique, 0x10000d90, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 85 | 0x440a24 | (unique, 0x10000da0, 8) = ptrsub((unique, 0x10000d98, 8), (const, 0x4, 8)) | (unique, 0x10000da0, 8) | (unique, 0x10000d98, 8), (const, 0x4, 8) | inferred |
| 86 | 0x440a24 | (unique, 0x10000da8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000da8, 4) | (const, 0x1b1, 4), (unique, 0x10000d88, 8) | exact |
| 87 | 0x440a24 | (unique, 0x10000dac, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000dac, 4) | (const, 0x1b1, 4), (unique, 0x10000da0, 8) | exact |
| 88 | 0x440a2c | *((unique, 0x10000d50, 8)) = (unique, 0x10000d30, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d50, 8), (unique, 0x10000d30, 4) | exact |
| 89 | 0x440a2c | *((unique, 0x10000dc8, 8)) = (unique, 0x10000da8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dc8, 8), (unique, 0x10000da8, 4) | exact |
| 90 | 0x440a2c | (unique, 0x10000d38, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d38, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 91 | 0x440a2c | (unique, 0x10000d40, 8) = ptradd((unique, 0x10000d38, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000d40, 8) | (unique, 0x10000d38, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 92 | 0x440a2c | (unique, 0x10000d48, 8) = ptrsub((unique, 0x10000d40, 8), (const, 0x8, 8)) | (unique, 0x10000d48, 8) | (unique, 0x10000d40, 8), (const, 0x8, 8) | inferred |
| 93 | 0x440a2c | (unique, 0x10000d50, 8) = ptrsub((unique, 0x10000d48, 8), (const, 0x8, 8)) | (unique, 0x10000d50, 8) | (unique, 0x10000d48, 8), (const, 0x8, 8) | inferred |
| 94 | 0x440a2c | (unique, 0x10000d58, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d58, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 95 | 0x440a2c | (unique, 0x10000d60, 8) = ptradd((unique, 0x10000d58, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000d60, 8) | (unique, 0x10000d58, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 96 | 0x440a2c | (unique, 0x10000d68, 8) = ptrsub((unique, 0x10000d60, 8), (const, 0x8, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000d60, 8), (const, 0x8, 8) | inferred |
| 97 | 0x440a2c | (unique, 0x10000d70, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0xc, 8)) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0xc, 8) | inferred |
| 98 | 0x440a2c | *((unique, 0x10000d70, 8)) = (unique, 0x10000d34, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d70, 8), (unique, 0x10000d34, 4) | exact |
| 99 | 0x440a2c | (unique, 0x10000db0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000db0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 100 | 0x440a2c | (unique, 0x10000db8, 8) = ptradd((unique, 0x10000db0, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000db0, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 101 | 0x440a2c | (unique, 0x10000dc0, 8) = ptrsub((unique, 0x10000db8, 8), (const, 0x8, 8)) | (unique, 0x10000dc0, 8) | (unique, 0x10000db8, 8), (const, 0x8, 8) | inferred |
| 102 | 0x440a2c | (unique, 0x10000dc8, 8) = ptrsub((unique, 0x10000dc0, 8), (const, 0x0, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x10000dc0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x440a2c | (unique, 0x10000dd0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000dd0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 104 | 0x440a2c | (unique, 0x10000dd8, 8) = ptradd((unique, 0x10000dd0, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000dd8, 8) | (unique, 0x10000dd0, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 105 | 0x440a2c | (unique, 0x10000de0, 8) = ptrsub((unique, 0x10000dd8, 8), (const, 0x8, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000dd8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x440a2c | (unique, 0x10000de8, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x4, 8)) | (unique, 0x10000de8, 8) | (unique, 0x10000de0, 8), (const, 0x4, 8) | inferred |
| 107 | 0x440a2c | *((unique, 0x10000de8, 8)) = (unique, 0x10000dac, 4) |  | (const, 0x1b1, 4), (unique, 0x10000de8, 8), (unique, 0x10000dac, 4) | exact |
| 108 | 0x440a30 | (unique, 0x10000df0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000df0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 109 | 0x440a30 | (unique, 0x10000df8, 8) = ptradd((unique, 0x10000df0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000df8, 8) | (unique, 0x10000df0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 110 | 0x440a30 | (unique, 0x10000e00, 8) = ptrsub((unique, 0x10000df8, 8), (const, 0x8, 8)) | (unique, 0x10000e00, 8) | (unique, 0x10000df8, 8), (const, 0x8, 8) | inferred |
| 111 | 0x440a30 | (unique, 0x10000e08, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000e08, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 112 | 0x440a30 | (unique, 0x10000e10, 8) = ptradd((unique, 0x10000e08, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000e08, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 113 | 0x440a30 | (unique, 0x10000e18, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0xc, 8)) | (unique, 0x10000e18, 8) | (unique, 0x10000e10, 8), (const, 0xc, 8) | inferred |
| 114 | 0x440a30 | (unique, 0x10000e20, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e20, 4) | (const, 0x1b1, 4), (unique, 0x10000e00, 8) | exact |
| 115 | 0x440a30 | (unique, 0x10000e24, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e24, 4) | (const, 0x1b1, 4), (unique, 0x10000e18, 8) | exact |
| 116 | 0x440a30 | (unique, 0x10000e68, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000e68, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 117 | 0x440a30 | (unique, 0x10000e70, 8) = ptradd((unique, 0x10000e68, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000e68, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 118 | 0x440a30 | (unique, 0x10000e78, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x0, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000e70, 8), (const, 0x0, 8) | inferred |
| 119 | 0x440a30 | (unique, 0x10000e80, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000e80, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 120 | 0x440a30 | (unique, 0x10000e88, 8) = ptradd((unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000e88, 8) | (unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 121 | 0x440a30 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x4, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000e88, 8), (const, 0x4, 8) | inferred |
| 122 | 0x440a30 | (unique, 0x10000e98, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e98, 4) | (const, 0x1b1, 4), (unique, 0x10000e78, 8) | exact |
| 123 | 0x440a30 | (unique, 0x10000e9c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e9c, 4) | (const, 0x1b1, 4), (unique, 0x10000e90, 8) | exact |
| 124 | 0x440a38 | *((unique, 0x10000e40, 8)) = (unique, 0x10000e20, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e40, 8), (unique, 0x10000e20, 4) | exact |
| 125 | 0x440a38 | *((unique, 0x10000eb8, 8)) = (unique, 0x10000e98, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eb8, 8), (unique, 0x10000e98, 4) | exact |
| 126 | 0x440a38 | (unique, 0x10000e28, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000e28, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 127 | 0x440a38 | (unique, 0x10000e30, 8) = ptradd((unique, 0x10000e28, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 128 | 0x440a38 | (unique, 0x10000e38, 8) = ptrsub((unique, 0x10000e30, 8), (const, 0x8, 8)) | (unique, 0x10000e38, 8) | (unique, 0x10000e30, 8), (const, 0x8, 8) | inferred |
| 129 | 0x440a38 | (unique, 0x10000e40, 8) = ptrsub((unique, 0x10000e38, 8), (const, 0x8, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000e38, 8), (const, 0x8, 8) | inferred |
| 130 | 0x440a38 | (unique, 0x10000e48, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000e48, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 131 | 0x440a38 | (unique, 0x10000e50, 8) = ptradd((unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000e50, 8) | (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 132 | 0x440a38 | (unique, 0x10000e58, 8) = ptrsub((unique, 0x10000e50, 8), (const, 0x8, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000e50, 8), (const, 0x8, 8) | inferred |
| 133 | 0x440a38 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0xc, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000e58, 8), (const, 0xc, 8) | inferred |
| 134 | 0x440a38 | *((unique, 0x10000e60, 8)) = (unique, 0x10000e24, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e60, 8), (unique, 0x10000e24, 4) | exact |
| 135 | 0x440a38 | (unique, 0x10000ea0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000ea0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 136 | 0x440a38 | (unique, 0x10000ea8, 8) = ptradd((unique, 0x10000ea0, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000ea0, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 137 | 0x440a38 | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000ea8, 8), (const, 0x8, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000ea8, 8), (const, 0x8, 8) | inferred |
| 138 | 0x440a38 | (unique, 0x10000eb8, 8) = ptrsub((unique, 0x10000eb0, 8), (const, 0x0, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000eb0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x440a38 | (unique, 0x10000ec0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000ec0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 140 | 0x440a38 | (unique, 0x10000ec8, 8) = ptradd((unique, 0x10000ec0, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000ec8, 8) | (unique, 0x10000ec0, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 141 | 0x440a38 | (unique, 0x10000ed0, 8) = ptrsub((unique, 0x10000ec8, 8), (const, 0x8, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000ec8, 8), (const, 0x8, 8) | inferred |
| 142 | 0x440a38 | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x4, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000ed0, 8), (const, 0x4, 8) | inferred |
| 143 | 0x440a38 | *((unique, 0x10000ed8, 8)) = (unique, 0x10000e9c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ed8, 8), (unique, 0x10000e9c, 4) | exact |
| 144 | 0x440a3c | (unique, 0x10000ee0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000ee0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 145 | 0x440a3c | (unique, 0x10000ee8, 8) = ptradd((unique, 0x10000ee0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000ee0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 146 | 0x440a3c | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x8, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000ee8, 8), (const, 0x8, 8) | inferred |
| 147 | 0x440a3c | (unique, 0x10000ef8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000ef8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 148 | 0x440a3c | (unique, 0x10000f00, 8) = ptradd((unique, 0x10000ef8, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000ef8, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 149 | 0x440a3c | (unique, 0x10000f08, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0xc, 8)) | (unique, 0x10000f08, 8) | (unique, 0x10000f00, 8), (const, 0xc, 8) | inferred |
| 150 | 0x440a3c | (unique, 0x10000f10, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f10, 4) | (const, 0x1b1, 4), (unique, 0x10000ef0, 8) | exact |
| 151 | 0x440a3c | (unique, 0x10000f14, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f14, 4) | (const, 0x1b1, 4), (unique, 0x10000f08, 8) | exact |
| 152 | 0x440a3c | (unique, 0x10000f58, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000f58, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 153 | 0x440a3c | (unique, 0x10000f60, 8) = ptradd((unique, 0x10000f58, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000f58, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 154 | 0x440a3c | (unique, 0x10000f68, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x0, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000f60, 8), (const, 0x0, 8) | inferred |
| 155 | 0x440a3c | (unique, 0x10000f70, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000f70, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 156 | 0x440a3c | (unique, 0x10000f78, 8) = ptradd((unique, 0x10000f70, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000f70, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 157 | 0x440a3c | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x4, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f78, 8), (const, 0x4, 8) | inferred |
| 158 | 0x440a3c | (unique, 0x10000f88, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f88, 4) | (const, 0x1b1, 4), (unique, 0x10000f68, 8) | exact |
| 159 | 0x440a3c | (unique, 0x10000f8c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f8c, 4) | (const, 0x1b1, 4), (unique, 0x10000f80, 8) | exact |
| 160 | 0x440a44 | *((unique, 0x10000f30, 8)) = (unique, 0x10000f10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f30, 8), (unique, 0x10000f10, 4) | exact |
| 161 | 0x440a44 | *((unique, 0x10000fa8, 8)) = (unique, 0x10000f88, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fa8, 8), (unique, 0x10000f88, 4) | exact |
| 162 | 0x440a44 | (unique, 0x10000f18, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000f18, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 163 | 0x440a44 | (unique, 0x10000f20, 8) = ptradd((unique, 0x10000f18, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000f18, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 164 | 0x440a44 | (unique, 0x10000f28, 8) = ptrsub((unique, 0x10000f20, 8), (const, 0x8, 8)) | (unique, 0x10000f28, 8) | (unique, 0x10000f20, 8), (const, 0x8, 8) | inferred |
| 165 | 0x440a44 | (unique, 0x10000f30, 8) = ptrsub((unique, 0x10000f28, 8), (const, 0x8, 8)) | (unique, 0x10000f30, 8) | (unique, 0x10000f28, 8), (const, 0x8, 8) | inferred |
| 166 | 0x440a44 | (unique, 0x10000f38, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000f38, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 167 | 0x440a44 | (unique, 0x10000f40, 8) = ptradd((unique, 0x10000f38, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000f40, 8) | (unique, 0x10000f38, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 168 | 0x440a44 | (unique, 0x10000f48, 8) = ptrsub((unique, 0x10000f40, 8), (const, 0x8, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000f40, 8), (const, 0x8, 8) | inferred |
| 169 | 0x440a44 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0xc, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0xc, 8) | inferred |
| 170 | 0x440a44 | *((unique, 0x10000f50, 8)) = (unique, 0x10000f14, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f50, 8), (unique, 0x10000f14, 4) | exact |
| 171 | 0x440a44 | (unique, 0x10000f90, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000f90, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 172 | 0x440a44 | (unique, 0x10000f98, 8) = ptradd((unique, 0x10000f90, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000f90, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 173 | 0x440a44 | (unique, 0x10000fa0, 8) = ptrsub((unique, 0x10000f98, 8), (const, 0x8, 8)) | (unique, 0x10000fa0, 8) | (unique, 0x10000f98, 8), (const, 0x8, 8) | inferred |
| 174 | 0x440a44 | (unique, 0x10000fa8, 8) = ptrsub((unique, 0x10000fa0, 8), (const, 0x0, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000fa0, 8), (const, 0x0, 8) | inferred |
| 175 | 0x440a44 | (unique, 0x10000fb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000fb0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 176 | 0x440a44 | (unique, 0x10000fb8, 8) = ptradd((unique, 0x10000fb0, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x10000fb0, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 177 | 0x440a44 | (unique, 0x10000fc0, 8) = ptrsub((unique, 0x10000fb8, 8), (const, 0x8, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (const, 0x8, 8) | inferred |
| 178 | 0x440a44 | (unique, 0x10000fc8, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x4, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x10000fc0, 8), (const, 0x4, 8) | inferred |
| 179 | 0x440a44 | *((unique, 0x10000fc8, 8)) = (unique, 0x10000f8c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fc8, 8), (unique, 0x10000f8c, 4) | exact |
| 180 | 0x440a48 | (unique, 0x10000fd0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000fd0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 181 | 0x440a48 | (unique, 0x10000fd8, 8) = ptradd((unique, 0x10000fd0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000fd0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 182 | 0x440a48 | (unique, 0x10000fe0, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x8, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000fd8, 8), (const, 0x8, 8) | inferred |
| 183 | 0x440a48 | (unique, 0x10000fe8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10000fe8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 184 | 0x440a48 | (unique, 0x10000ff0, 8) = ptradd((unique, 0x10000fe8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000fe8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 185 | 0x440a48 | (unique, 0x10000ff8, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0xc, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x10000ff0, 8), (const, 0xc, 8) | inferred |
| 186 | 0x440a48 | (unique, 0x10001000, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001000, 4) | (const, 0x1b1, 4), (unique, 0x10000fe0, 8) | exact |
| 187 | 0x440a48 | (unique, 0x10001004, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001004, 4) | (const, 0x1b1, 4), (unique, 0x10000ff8, 8) | exact |
| 188 | 0x440a48 | (unique, 0x10001048, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001048, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 189 | 0x440a48 | (unique, 0x10001050, 8) = ptradd((unique, 0x10001048, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10001050, 8) | (unique, 0x10001048, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 190 | 0x440a48 | (unique, 0x10001058, 8) = ptrsub((unique, 0x10001050, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x10001050, 8), (const, 0x0, 8) | inferred |
| 191 | 0x440a48 | (unique, 0x10001060, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001060, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 192 | 0x440a48 | (unique, 0x10001068, 8) = ptradd((unique, 0x10001060, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10001068, 8) | (unique, 0x10001060, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 193 | 0x440a48 | (unique, 0x10001070, 8) = ptrsub((unique, 0x10001068, 8), (const, 0x4, 8)) | (unique, 0x10001070, 8) | (unique, 0x10001068, 8), (const, 0x4, 8) | inferred |
| 194 | 0x440a48 | (unique, 0x10001078, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001078, 4) | (const, 0x1b1, 4), (unique, 0x10001058, 8) | exact |
| 195 | 0x440a48 | (unique, 0x1000107c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000107c, 4) | (const, 0x1b1, 4), (unique, 0x10001070, 8) | exact |
| 196 | 0x440a50 | *((unique, 0x10001020, 8)) = (unique, 0x10001000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001020, 8), (unique, 0x10001000, 4) | exact |
| 197 | 0x440a50 | *((unique, 0x10001098, 8)) = (unique, 0x10001078, 4) |  | (const, 0x1b1, 4), (unique, 0x10001098, 8), (unique, 0x10001078, 4) | exact |
| 198 | 0x440a50 | (unique, 0x10001008, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001008, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 199 | 0x440a50 | (unique, 0x10001010, 8) = ptradd((unique, 0x10001008, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 200 | 0x440a50 | (unique, 0x10001018, 8) = ptrsub((unique, 0x10001010, 8), (const, 0x8, 8)) | (unique, 0x10001018, 8) | (unique, 0x10001010, 8), (const, 0x8, 8) | inferred |
| 201 | 0x440a50 | (unique, 0x10001020, 8) = ptrsub((unique, 0x10001018, 8), (const, 0x8, 8)) | (unique, 0x10001020, 8) | (unique, 0x10001018, 8), (const, 0x8, 8) | inferred |
| 202 | 0x440a50 | (unique, 0x10001028, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001028, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 203 | 0x440a50 | (unique, 0x10001030, 8) = ptradd((unique, 0x10001028, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001030, 8) | (unique, 0x10001028, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 204 | 0x440a50 | (unique, 0x10001038, 8) = ptrsub((unique, 0x10001030, 8), (const, 0x8, 8)) | (unique, 0x10001038, 8) | (unique, 0x10001030, 8), (const, 0x8, 8) | inferred |
| 205 | 0x440a50 | (unique, 0x10001040, 8) = ptrsub((unique, 0x10001038, 8), (const, 0xc, 8)) | (unique, 0x10001040, 8) | (unique, 0x10001038, 8), (const, 0xc, 8) | inferred |
| 206 | 0x440a50 | *((unique, 0x10001040, 8)) = (unique, 0x10001004, 4) |  | (const, 0x1b1, 4), (unique, 0x10001040, 8), (unique, 0x10001004, 4) | exact |
| 207 | 0x440a50 | (unique, 0x10001080, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001080, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 208 | 0x440a50 | (unique, 0x10001088, 8) = ptradd((unique, 0x10001080, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001088, 8) | (unique, 0x10001080, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 209 | 0x440a50 | (unique, 0x10001090, 8) = ptrsub((unique, 0x10001088, 8), (const, 0x8, 8)) | (unique, 0x10001090, 8) | (unique, 0x10001088, 8), (const, 0x8, 8) | inferred |
| 210 | 0x440a50 | (unique, 0x10001098, 8) = ptrsub((unique, 0x10001090, 8), (const, 0x0, 8)) | (unique, 0x10001098, 8) | (unique, 0x10001090, 8), (const, 0x0, 8) | inferred |
| 211 | 0x440a50 | (unique, 0x100010a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100010a0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 212 | 0x440a50 | (unique, 0x100010a8, 8) = ptradd((unique, 0x100010a0, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x100010a8, 8) | (unique, 0x100010a0, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 213 | 0x440a50 | (unique, 0x100010b0, 8) = ptrsub((unique, 0x100010a8, 8), (const, 0x8, 8)) | (unique, 0x100010b0, 8) | (unique, 0x100010a8, 8), (const, 0x8, 8) | inferred |
| 214 | 0x440a50 | (unique, 0x100010b8, 8) = ptrsub((unique, 0x100010b0, 8), (const, 0x4, 8)) | (unique, 0x100010b8, 8) | (unique, 0x100010b0, 8), (const, 0x4, 8) | inferred |
| 215 | 0x440a50 | *((unique, 0x100010b8, 8)) = (unique, 0x1000107c, 4) |  | (const, 0x1b1, 4), (unique, 0x100010b8, 8), (unique, 0x1000107c, 4) | exact |
| 216 | 0x440a54 | (unique, 0x100010c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100010c0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 217 | 0x440a54 | (unique, 0x100010c8, 8) = ptradd((unique, 0x100010c0, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100010c0, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 218 | 0x440a54 | (unique, 0x100010d0, 8) = ptrsub((unique, 0x100010c8, 8), (const, 0x8, 8)) | (unique, 0x100010d0, 8) | (unique, 0x100010c8, 8), (const, 0x8, 8) | inferred |
| 219 | 0x440a54 | (unique, 0x100010d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100010d8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 220 | 0x440a54 | (unique, 0x100010e0, 8) = ptradd((unique, 0x100010d8, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100010e0, 8) | (unique, 0x100010d8, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 221 | 0x440a54 | (unique, 0x100010e8, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0xc, 8)) | (unique, 0x100010e8, 8) | (unique, 0x100010e0, 8), (const, 0xc, 8) | inferred |
| 222 | 0x440a54 | (unique, 0x100010f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010f0, 4) | (const, 0x1b1, 4), (unique, 0x100010d0, 8) | exact |
| 223 | 0x440a54 | (unique, 0x100010f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010f4, 4) | (const, 0x1b1, 4), (unique, 0x100010e8, 8) | exact |
| 224 | 0x440a54 | (unique, 0x10001138, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001138, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 225 | 0x440a54 | (unique, 0x10001140, 8) = ptradd((unique, 0x10001138, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10001140, 8) | (unique, 0x10001138, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 226 | 0x440a54 | (unique, 0x10001148, 8) = ptrsub((unique, 0x10001140, 8), (const, 0x0, 8)) | (unique, 0x10001148, 8) | (unique, 0x10001140, 8), (const, 0x0, 8) | inferred |
| 227 | 0x440a54 | (unique, 0x10001150, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001150, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 228 | 0x440a54 | (unique, 0x10001158, 8) = ptradd((unique, 0x10001150, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10001158, 8) | (unique, 0x10001150, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 229 | 0x440a54 | (unique, 0x10001160, 8) = ptrsub((unique, 0x10001158, 8), (const, 0x4, 8)) | (unique, 0x10001160, 8) | (unique, 0x10001158, 8), (const, 0x4, 8) | inferred |
| 230 | 0x440a54 | (unique, 0x10001168, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001168, 4) | (const, 0x1b1, 4), (unique, 0x10001148, 8) | exact |
| 231 | 0x440a54 | (unique, 0x1000116c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000116c, 4) | (const, 0x1b1, 4), (unique, 0x10001160, 8) | exact |
| 232 | 0x440a5c | *((unique, 0x10001110, 8)) = (unique, 0x100010f0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001110, 8), (unique, 0x100010f0, 4) | exact |
| 233 | 0x440a5c | *((unique, 0x10001188, 8)) = (unique, 0x10001168, 4) |  | (const, 0x1b1, 4), (unique, 0x10001188, 8), (unique, 0x10001168, 4) | exact |
| 234 | 0x440a5c | (unique, 0x100010f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100010f8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 235 | 0x440a5c | (unique, 0x10001100, 8) = ptradd((unique, 0x100010f8, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001100, 8) | (unique, 0x100010f8, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 236 | 0x440a5c | (unique, 0x10001108, 8) = ptrsub((unique, 0x10001100, 8), (const, 0x8, 8)) | (unique, 0x10001108, 8) | (unique, 0x10001100, 8), (const, 0x8, 8) | inferred |
| 237 | 0x440a5c | (unique, 0x10001110, 8) = ptrsub((unique, 0x10001108, 8), (const, 0x8, 8)) | (unique, 0x10001110, 8) | (unique, 0x10001108, 8), (const, 0x8, 8) | inferred |
| 238 | 0x440a5c | (unique, 0x10001118, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001118, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 239 | 0x440a5c | (unique, 0x10001120, 8) = ptradd((unique, 0x10001118, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001120, 8) | (unique, 0x10001118, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 240 | 0x440a5c | (unique, 0x10001128, 8) = ptrsub((unique, 0x10001120, 8), (const, 0x8, 8)) | (unique, 0x10001128, 8) | (unique, 0x10001120, 8), (const, 0x8, 8) | inferred |
| 241 | 0x440a5c | (unique, 0x10001130, 8) = ptrsub((unique, 0x10001128, 8), (const, 0xc, 8)) | (unique, 0x10001130, 8) | (unique, 0x10001128, 8), (const, 0xc, 8) | inferred |
| 242 | 0x440a5c | *((unique, 0x10001130, 8)) = (unique, 0x100010f4, 4) |  | (const, 0x1b1, 4), (unique, 0x10001130, 8), (unique, 0x100010f4, 4) | exact |
| 243 | 0x440a5c | (unique, 0x10001170, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001170, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 244 | 0x440a5c | (unique, 0x10001178, 8) = ptradd((unique, 0x10001170, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001178, 8) | (unique, 0x10001170, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 245 | 0x440a5c | (unique, 0x10001180, 8) = ptrsub((unique, 0x10001178, 8), (const, 0x8, 8)) | (unique, 0x10001180, 8) | (unique, 0x10001178, 8), (const, 0x8, 8) | inferred |
| 246 | 0x440a5c | (unique, 0x10001188, 8) = ptrsub((unique, 0x10001180, 8), (const, 0x0, 8)) | (unique, 0x10001188, 8) | (unique, 0x10001180, 8), (const, 0x0, 8) | inferred |
| 247 | 0x440a5c | (unique, 0x10001190, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001190, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 248 | 0x440a5c | (unique, 0x10001198, 8) = ptradd((unique, 0x10001190, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001198, 8) | (unique, 0x10001190, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 249 | 0x440a5c | (unique, 0x100011a0, 8) = ptrsub((unique, 0x10001198, 8), (const, 0x8, 8)) | (unique, 0x100011a0, 8) | (unique, 0x10001198, 8), (const, 0x8, 8) | inferred |
| 250 | 0x440a5c | (unique, 0x100011a8, 8) = ptrsub((unique, 0x100011a0, 8), (const, 0x4, 8)) | (unique, 0x100011a8, 8) | (unique, 0x100011a0, 8), (const, 0x4, 8) | inferred |
| 251 | 0x440a5c | *((unique, 0x100011a8, 8)) = (unique, 0x1000116c, 4) |  | (const, 0x1b1, 4), (unique, 0x100011a8, 8), (unique, 0x1000116c, 4) | exact |
| 252 | 0x440a60 | (unique, 0x100011b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100011b0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 253 | 0x440a60 | (unique, 0x100011b8, 8) = ptradd((unique, 0x100011b0, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100011b8, 8) | (unique, 0x100011b0, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 254 | 0x440a60 | (unique, 0x100011c0, 8) = ptrsub((unique, 0x100011b8, 8), (const, 0x8, 8)) | (unique, 0x100011c0, 8) | (unique, 0x100011b8, 8), (const, 0x8, 8) | inferred |
| 255 | 0x440a60 | (unique, 0x100011c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100011c8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 256 | 0x440a60 | (unique, 0x100011d0, 8) = ptradd((unique, 0x100011c8, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100011d0, 8) | (unique, 0x100011c8, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 257 | 0x440a60 | (unique, 0x100011d8, 8) = ptrsub((unique, 0x100011d0, 8), (const, 0xc, 8)) | (unique, 0x100011d8, 8) | (unique, 0x100011d0, 8), (const, 0xc, 8) | inferred |
| 258 | 0x440a60 | (unique, 0x100011e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100011e0, 4) | (const, 0x1b1, 4), (unique, 0x100011c0, 8) | exact |
| 259 | 0x440a60 | (unique, 0x100011e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100011e4, 4) | (const, 0x1b1, 4), (unique, 0x100011d8, 8) | exact |
| 260 | 0x440a60 | (unique, 0x10001228, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001228, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 261 | 0x440a60 | (unique, 0x10001230, 8) = ptradd((unique, 0x10001228, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10001230, 8) | (unique, 0x10001228, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 262 | 0x440a60 | (unique, 0x10001238, 8) = ptrsub((unique, 0x10001230, 8), (const, 0x0, 8)) | (unique, 0x10001238, 8) | (unique, 0x10001230, 8), (const, 0x0, 8) | inferred |
| 263 | 0x440a60 | (unique, 0x10001240, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001240, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 264 | 0x440a60 | (unique, 0x10001248, 8) = ptradd((unique, 0x10001240, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10001248, 8) | (unique, 0x10001240, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 265 | 0x440a60 | (unique, 0x10001250, 8) = ptrsub((unique, 0x10001248, 8), (const, 0x4, 8)) | (unique, 0x10001250, 8) | (unique, 0x10001248, 8), (const, 0x4, 8) | inferred |
| 266 | 0x440a60 | (unique, 0x10001258, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001258, 4) | (const, 0x1b1, 4), (unique, 0x10001238, 8) | exact |
| 267 | 0x440a60 | (unique, 0x1000125c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000125c, 4) | (const, 0x1b1, 4), (unique, 0x10001250, 8) | exact |
| 268 | 0x440a68 | *((unique, 0x10001200, 8)) = (unique, 0x100011e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001200, 8), (unique, 0x100011e0, 4) | exact |
| 269 | 0x440a68 | *((unique, 0x10001278, 8)) = (unique, 0x10001258, 4) |  | (const, 0x1b1, 4), (unique, 0x10001278, 8), (unique, 0x10001258, 4) | exact |
| 270 | 0x440a68 | (unique, 0x100011e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100011e8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 271 | 0x440a68 | (unique, 0x100011f0, 8) = ptradd((unique, 0x100011e8, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x100011f0, 8) | (unique, 0x100011e8, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 272 | 0x440a68 | (unique, 0x100011f8, 8) = ptrsub((unique, 0x100011f0, 8), (const, 0x8, 8)) | (unique, 0x100011f8, 8) | (unique, 0x100011f0, 8), (const, 0x8, 8) | inferred |
| 273 | 0x440a68 | (unique, 0x10001200, 8) = ptrsub((unique, 0x100011f8, 8), (const, 0x8, 8)) | (unique, 0x10001200, 8) | (unique, 0x100011f8, 8), (const, 0x8, 8) | inferred |
| 274 | 0x440a68 | (unique, 0x10001208, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001208, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 275 | 0x440a68 | (unique, 0x10001210, 8) = ptradd((unique, 0x10001208, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001210, 8) | (unique, 0x10001208, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 276 | 0x440a68 | (unique, 0x10001218, 8) = ptrsub((unique, 0x10001210, 8), (const, 0x8, 8)) | (unique, 0x10001218, 8) | (unique, 0x10001210, 8), (const, 0x8, 8) | inferred |
| 277 | 0x440a68 | (unique, 0x10001220, 8) = ptrsub((unique, 0x10001218, 8), (const, 0xc, 8)) | (unique, 0x10001220, 8) | (unique, 0x10001218, 8), (const, 0xc, 8) | inferred |
| 278 | 0x440a68 | *((unique, 0x10001220, 8)) = (unique, 0x100011e4, 4) |  | (const, 0x1b1, 4), (unique, 0x10001220, 8), (unique, 0x100011e4, 4) | exact |
| 279 | 0x440a68 | (unique, 0x10001260, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001260, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 280 | 0x440a68 | (unique, 0x10001268, 8) = ptradd((unique, 0x10001260, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001268, 8) | (unique, 0x10001260, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 281 | 0x440a68 | (unique, 0x10001270, 8) = ptrsub((unique, 0x10001268, 8), (const, 0x8, 8)) | (unique, 0x10001270, 8) | (unique, 0x10001268, 8), (const, 0x8, 8) | inferred |
| 282 | 0x440a68 | (unique, 0x10001278, 8) = ptrsub((unique, 0x10001270, 8), (const, 0x0, 8)) | (unique, 0x10001278, 8) | (unique, 0x10001270, 8), (const, 0x0, 8) | inferred |
| 283 | 0x440a68 | (unique, 0x10001280, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001280, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 284 | 0x440a68 | (unique, 0x10001288, 8) = ptradd((unique, 0x10001280, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001288, 8) | (unique, 0x10001280, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 285 | 0x440a68 | (unique, 0x10001290, 8) = ptrsub((unique, 0x10001288, 8), (const, 0x8, 8)) | (unique, 0x10001290, 8) | (unique, 0x10001288, 8), (const, 0x8, 8) | inferred |
| 286 | 0x440a68 | (unique, 0x10001298, 8) = ptrsub((unique, 0x10001290, 8), (const, 0x4, 8)) | (unique, 0x10001298, 8) | (unique, 0x10001290, 8), (const, 0x4, 8) | inferred |
| 287 | 0x440a68 | *((unique, 0x10001298, 8)) = (unique, 0x1000125c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001298, 8), (unique, 0x1000125c, 4) | exact |
| 288 | 0x440a6c | (unique, 0x100012a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100012a0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 289 | 0x440a6c | (unique, 0x100012a8, 8) = ptradd((unique, 0x100012a0, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100012a8, 8) | (unique, 0x100012a0, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 290 | 0x440a6c | (unique, 0x100012b0, 8) = ptrsub((unique, 0x100012a8, 8), (const, 0x8, 8)) | (unique, 0x100012b0, 8) | (unique, 0x100012a8, 8), (const, 0x8, 8) | inferred |
| 291 | 0x440a6c | (unique, 0x100012b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100012b8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 292 | 0x440a6c | (unique, 0x100012c0, 8) = ptradd((unique, 0x100012b8, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100012c0, 8) | (unique, 0x100012b8, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 293 | 0x440a6c | (unique, 0x100012c8, 8) = ptrsub((unique, 0x100012c0, 8), (const, 0xc, 8)) | (unique, 0x100012c8, 8) | (unique, 0x100012c0, 8), (const, 0xc, 8) | inferred |
| 294 | 0x440a6c | (unique, 0x100012d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012d0, 4) | (const, 0x1b1, 4), (unique, 0x100012b0, 8) | exact |
| 295 | 0x440a6c | (unique, 0x100012d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012d4, 4) | (const, 0x1b1, 4), (unique, 0x100012c8, 8) | exact |
| 296 | 0x440a6c | (unique, 0x10001318, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001318, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 297 | 0x440a6c | (unique, 0x10001320, 8) = ptradd((unique, 0x10001318, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10001320, 8) | (unique, 0x10001318, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 298 | 0x440a6c | (unique, 0x10001328, 8) = ptrsub((unique, 0x10001320, 8), (const, 0x0, 8)) | (unique, 0x10001328, 8) | (unique, 0x10001320, 8), (const, 0x0, 8) | inferred |
| 299 | 0x440a6c | (unique, 0x10001330, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001330, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 300 | 0x440a6c | (unique, 0x10001338, 8) = ptradd((unique, 0x10001330, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10001338, 8) | (unique, 0x10001330, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 301 | 0x440a6c | (unique, 0x10001340, 8) = ptrsub((unique, 0x10001338, 8), (const, 0x4, 8)) | (unique, 0x10001340, 8) | (unique, 0x10001338, 8), (const, 0x4, 8) | inferred |
| 302 | 0x440a6c | (unique, 0x10001348, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001348, 4) | (const, 0x1b1, 4), (unique, 0x10001328, 8) | exact |
| 303 | 0x440a6c | (unique, 0x1000134c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000134c, 4) | (const, 0x1b1, 4), (unique, 0x10001340, 8) | exact |
| 304 | 0x440a74 | *((unique, 0x100012f0, 8)) = (unique, 0x100012d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012f0, 8), (unique, 0x100012d0, 4) | exact |
| 305 | 0x440a74 | *((unique, 0x10001368, 8)) = (unique, 0x10001348, 4) |  | (const, 0x1b1, 4), (unique, 0x10001368, 8), (unique, 0x10001348, 4) | exact |
| 306 | 0x440a74 | (unique, 0x100012d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100012d8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 307 | 0x440a74 | (unique, 0x100012e0, 8) = ptradd((unique, 0x100012d8, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x100012e0, 8) | (unique, 0x100012d8, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 308 | 0x440a74 | (unique, 0x100012e8, 8) = ptrsub((unique, 0x100012e0, 8), (const, 0x8, 8)) | (unique, 0x100012e8, 8) | (unique, 0x100012e0, 8), (const, 0x8, 8) | inferred |
| 309 | 0x440a74 | (unique, 0x100012f0, 8) = ptrsub((unique, 0x100012e8, 8), (const, 0x8, 8)) | (unique, 0x100012f0, 8) | (unique, 0x100012e8, 8), (const, 0x8, 8) | inferred |
| 310 | 0x440a74 | (unique, 0x100012f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100012f8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 311 | 0x440a74 | (unique, 0x10001300, 8) = ptradd((unique, 0x100012f8, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001300, 8) | (unique, 0x100012f8, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 312 | 0x440a74 | (unique, 0x10001308, 8) = ptrsub((unique, 0x10001300, 8), (const, 0x8, 8)) | (unique, 0x10001308, 8) | (unique, 0x10001300, 8), (const, 0x8, 8) | inferred |
| 313 | 0x440a74 | (unique, 0x10001310, 8) = ptrsub((unique, 0x10001308, 8), (const, 0xc, 8)) | (unique, 0x10001310, 8) | (unique, 0x10001308, 8), (const, 0xc, 8) | inferred |
| 314 | 0x440a74 | *((unique, 0x10001310, 8)) = (unique, 0x100012d4, 4) |  | (const, 0x1b1, 4), (unique, 0x10001310, 8), (unique, 0x100012d4, 4) | exact |
| 315 | 0x440a74 | (unique, 0x10001350, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001350, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 316 | 0x440a74 | (unique, 0x10001358, 8) = ptradd((unique, 0x10001350, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001358, 8) | (unique, 0x10001350, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 317 | 0x440a74 | (unique, 0x10001360, 8) = ptrsub((unique, 0x10001358, 8), (const, 0x8, 8)) | (unique, 0x10001360, 8) | (unique, 0x10001358, 8), (const, 0x8, 8) | inferred |
| 318 | 0x440a74 | (unique, 0x10001368, 8) = ptrsub((unique, 0x10001360, 8), (const, 0x0, 8)) | (unique, 0x10001368, 8) | (unique, 0x10001360, 8), (const, 0x0, 8) | inferred |
| 319 | 0x440a74 | (unique, 0x10001370, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001370, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 320 | 0x440a74 | (unique, 0x10001378, 8) = ptradd((unique, 0x10001370, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001378, 8) | (unique, 0x10001370, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 321 | 0x440a74 | (unique, 0x10001380, 8) = ptrsub((unique, 0x10001378, 8), (const, 0x8, 8)) | (unique, 0x10001380, 8) | (unique, 0x10001378, 8), (const, 0x8, 8) | inferred |
| 322 | 0x440a74 | (unique, 0x10001388, 8) = ptrsub((unique, 0x10001380, 8), (const, 0x4, 8)) | (unique, 0x10001388, 8) | (unique, 0x10001380, 8), (const, 0x4, 8) | inferred |
| 323 | 0x440a74 | *((unique, 0x10001388, 8)) = (unique, 0x1000134c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001388, 8), (unique, 0x1000134c, 4) | exact |
| 324 | 0x440a78 | (unique, 0x10001390, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001390, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 325 | 0x440a78 | (unique, 0x10001398, 8) = ptradd((unique, 0x10001390, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10001398, 8) | (unique, 0x10001390, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 326 | 0x440a78 | (unique, 0x100013a0, 8) = ptrsub((unique, 0x10001398, 8), (const, 0x8, 8)) | (unique, 0x100013a0, 8) | (unique, 0x10001398, 8), (const, 0x8, 8) | inferred |
| 327 | 0x440a78 | (unique, 0x100013a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100013a8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 328 | 0x440a78 | (unique, 0x100013b0, 8) = ptradd((unique, 0x100013a8, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100013b0, 8) | (unique, 0x100013a8, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 329 | 0x440a78 | (unique, 0x100013b8, 8) = ptrsub((unique, 0x100013b0, 8), (const, 0xc, 8)) | (unique, 0x100013b8, 8) | (unique, 0x100013b0, 8), (const, 0xc, 8) | inferred |
| 330 | 0x440a78 | (unique, 0x100013c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013c0, 4) | (const, 0x1b1, 4), (unique, 0x100013a0, 8) | exact |
| 331 | 0x440a78 | (unique, 0x100013c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013c4, 4) | (const, 0x1b1, 4), (unique, 0x100013b8, 8) | exact |
| 332 | 0x440a78 | (unique, 0x10001408, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001408, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 333 | 0x440a78 | (unique, 0x10001410, 8) = ptradd((unique, 0x10001408, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10001410, 8) | (unique, 0x10001408, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 334 | 0x440a78 | (unique, 0x10001418, 8) = ptrsub((unique, 0x10001410, 8), (const, 0x0, 8)) | (unique, 0x10001418, 8) | (unique, 0x10001410, 8), (const, 0x0, 8) | inferred |
| 335 | 0x440a78 | (unique, 0x10001420, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001420, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 336 | 0x440a78 | (unique, 0x10001428, 8) = ptradd((unique, 0x10001420, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10001428, 8) | (unique, 0x10001420, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 337 | 0x440a78 | (unique, 0x10001430, 8) = ptrsub((unique, 0x10001428, 8), (const, 0x4, 8)) | (unique, 0x10001430, 8) | (unique, 0x10001428, 8), (const, 0x4, 8) | inferred |
| 338 | 0x440a78 | (unique, 0x10001438, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001438, 4) | (const, 0x1b1, 4), (unique, 0x10001418, 8) | exact |
| 339 | 0x440a78 | (unique, 0x1000143c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000143c, 4) | (const, 0x1b1, 4), (unique, 0x10001430, 8) | exact |
| 340 | 0x440a80 | *((unique, 0x100013e0, 8)) = (unique, 0x100013c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013e0, 8), (unique, 0x100013c0, 4) | exact |
| 341 | 0x440a80 | *((unique, 0x10001458, 8)) = (unique, 0x10001438, 4) |  | (const, 0x1b1, 4), (unique, 0x10001458, 8), (unique, 0x10001438, 4) | exact |
| 342 | 0x440a80 | (unique, 0x100013c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100013c8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 343 | 0x440a80 | (unique, 0x100013d0, 8) = ptradd((unique, 0x100013c8, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x100013d0, 8) | (unique, 0x100013c8, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 344 | 0x440a80 | (unique, 0x100013d8, 8) = ptrsub((unique, 0x100013d0, 8), (const, 0x8, 8)) | (unique, 0x100013d8, 8) | (unique, 0x100013d0, 8), (const, 0x8, 8) | inferred |
| 345 | 0x440a80 | (unique, 0x100013e0, 8) = ptrsub((unique, 0x100013d8, 8), (const, 0x8, 8)) | (unique, 0x100013e0, 8) | (unique, 0x100013d8, 8), (const, 0x8, 8) | inferred |
| 346 | 0x440a80 | (unique, 0x100013e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100013e8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 347 | 0x440a80 | (unique, 0x100013f0, 8) = ptradd((unique, 0x100013e8, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x100013f0, 8) | (unique, 0x100013e8, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 348 | 0x440a80 | (unique, 0x100013f8, 8) = ptrsub((unique, 0x100013f0, 8), (const, 0x8, 8)) | (unique, 0x100013f8, 8) | (unique, 0x100013f0, 8), (const, 0x8, 8) | inferred |
| 349 | 0x440a80 | (unique, 0x10001400, 8) = ptrsub((unique, 0x100013f8, 8), (const, 0xc, 8)) | (unique, 0x10001400, 8) | (unique, 0x100013f8, 8), (const, 0xc, 8) | inferred |
| 350 | 0x440a80 | *((unique, 0x10001400, 8)) = (unique, 0x100013c4, 4) |  | (const, 0x1b1, 4), (unique, 0x10001400, 8), (unique, 0x100013c4, 4) | exact |
| 351 | 0x440a80 | (unique, 0x10001440, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001440, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 352 | 0x440a80 | (unique, 0x10001448, 8) = ptradd((unique, 0x10001440, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001448, 8) | (unique, 0x10001440, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 353 | 0x440a80 | (unique, 0x10001450, 8) = ptrsub((unique, 0x10001448, 8), (const, 0x8, 8)) | (unique, 0x10001450, 8) | (unique, 0x10001448, 8), (const, 0x8, 8) | inferred |
| 354 | 0x440a80 | (unique, 0x10001458, 8) = ptrsub((unique, 0x10001450, 8), (const, 0x0, 8)) | (unique, 0x10001458, 8) | (unique, 0x10001450, 8), (const, 0x0, 8) | inferred |
| 355 | 0x440a80 | (unique, 0x10001460, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001460, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 356 | 0x440a80 | (unique, 0x10001468, 8) = ptradd((unique, 0x10001460, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001468, 8) | (unique, 0x10001460, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 357 | 0x440a80 | (unique, 0x10001470, 8) = ptrsub((unique, 0x10001468, 8), (const, 0x8, 8)) | (unique, 0x10001470, 8) | (unique, 0x10001468, 8), (const, 0x8, 8) | inferred |
| 358 | 0x440a80 | (unique, 0x10001478, 8) = ptrsub((unique, 0x10001470, 8), (const, 0x4, 8)) | (unique, 0x10001478, 8) | (unique, 0x10001470, 8), (const, 0x4, 8) | inferred |
| 359 | 0x440a80 | *((unique, 0x10001478, 8)) = (unique, 0x1000143c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001478, 8), (unique, 0x1000143c, 4) | exact |
| 360 | 0x440a84 | (unique, 0x10001480, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001480, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 361 | 0x440a84 | (unique, 0x10001488, 8) = ptradd((unique, 0x10001480, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10001488, 8) | (unique, 0x10001480, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 362 | 0x440a84 | (unique, 0x10001490, 8) = ptrsub((unique, 0x10001488, 8), (const, 0x8, 8)) | (unique, 0x10001490, 8) | (unique, 0x10001488, 8), (const, 0x8, 8) | inferred |
| 363 | 0x440a84 | (unique, 0x10001498, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001498, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 364 | 0x440a84 | (unique, 0x100014a0, 8) = ptradd((unique, 0x10001498, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100014a0, 8) | (unique, 0x10001498, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 365 | 0x440a84 | (unique, 0x100014a8, 8) = ptrsub((unique, 0x100014a0, 8), (const, 0xc, 8)) | (unique, 0x100014a8, 8) | (unique, 0x100014a0, 8), (const, 0xc, 8) | inferred |
| 366 | 0x440a84 | (unique, 0x100014b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100014b0, 4) | (const, 0x1b1, 4), (unique, 0x10001490, 8) | exact |
| 367 | 0x440a84 | (unique, 0x100014b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100014b4, 4) | (const, 0x1b1, 4), (unique, 0x100014a8, 8) | exact |
| 368 | 0x440a84 | (unique, 0x100014f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100014f8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 369 | 0x440a84 | (unique, 0x10001500, 8) = ptradd((unique, 0x100014f8, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10001500, 8) | (unique, 0x100014f8, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 370 | 0x440a84 | (unique, 0x10001508, 8) = ptrsub((unique, 0x10001500, 8), (const, 0x0, 8)) | (unique, 0x10001508, 8) | (unique, 0x10001500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x440a84 | (unique, 0x10001510, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001510, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 372 | 0x440a84 | (unique, 0x10001518, 8) = ptradd((unique, 0x10001510, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10001518, 8) | (unique, 0x10001510, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 373 | 0x440a84 | (unique, 0x10001520, 8) = ptrsub((unique, 0x10001518, 8), (const, 0x4, 8)) | (unique, 0x10001520, 8) | (unique, 0x10001518, 8), (const, 0x4, 8) | inferred |
| 374 | 0x440a84 | (unique, 0x10001528, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001528, 4) | (const, 0x1b1, 4), (unique, 0x10001508, 8) | exact |
| 375 | 0x440a84 | (unique, 0x1000152c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000152c, 4) | (const, 0x1b1, 4), (unique, 0x10001520, 8) | exact |
| 376 | 0x440a8c | *((unique, 0x100014d0, 8)) = (unique, 0x100014b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100014d0, 8), (unique, 0x100014b0, 4) | exact |
| 377 | 0x440a8c | *((unique, 0x10001548, 8)) = (unique, 0x10001528, 4) |  | (const, 0x1b1, 4), (unique, 0x10001548, 8), (unique, 0x10001528, 4) | exact |
| 378 | 0x440a8c | (unique, 0x100014b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100014b8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 379 | 0x440a8c | (unique, 0x100014c0, 8) = ptradd((unique, 0x100014b8, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x100014c0, 8) | (unique, 0x100014b8, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 380 | 0x440a8c | (unique, 0x100014c8, 8) = ptrsub((unique, 0x100014c0, 8), (const, 0x8, 8)) | (unique, 0x100014c8, 8) | (unique, 0x100014c0, 8), (const, 0x8, 8) | inferred |
| 381 | 0x440a8c | (unique, 0x100014d0, 8) = ptrsub((unique, 0x100014c8, 8), (const, 0x8, 8)) | (unique, 0x100014d0, 8) | (unique, 0x100014c8, 8), (const, 0x8, 8) | inferred |
| 382 | 0x440a8c | (unique, 0x100014d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100014d8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 383 | 0x440a8c | (unique, 0x100014e0, 8) = ptradd((unique, 0x100014d8, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x100014e0, 8) | (unique, 0x100014d8, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 384 | 0x440a8c | (unique, 0x100014e8, 8) = ptrsub((unique, 0x100014e0, 8), (const, 0x8, 8)) | (unique, 0x100014e8, 8) | (unique, 0x100014e0, 8), (const, 0x8, 8) | inferred |
| 385 | 0x440a8c | (unique, 0x100014f0, 8) = ptrsub((unique, 0x100014e8, 8), (const, 0xc, 8)) | (unique, 0x100014f0, 8) | (unique, 0x100014e8, 8), (const, 0xc, 8) | inferred |
| 386 | 0x440a8c | *((unique, 0x100014f0, 8)) = (unique, 0x100014b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100014f0, 8), (unique, 0x100014b4, 4) | exact |
| 387 | 0x440a8c | (unique, 0x10001530, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001530, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 388 | 0x440a8c | (unique, 0x10001538, 8) = ptradd((unique, 0x10001530, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001538, 8) | (unique, 0x10001530, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 389 | 0x440a8c | (unique, 0x10001540, 8) = ptrsub((unique, 0x10001538, 8), (const, 0x8, 8)) | (unique, 0x10001540, 8) | (unique, 0x10001538, 8), (const, 0x8, 8) | inferred |
| 390 | 0x440a8c | (unique, 0x10001548, 8) = ptrsub((unique, 0x10001540, 8), (const, 0x0, 8)) | (unique, 0x10001548, 8) | (unique, 0x10001540, 8), (const, 0x0, 8) | inferred |
| 391 | 0x440a8c | (unique, 0x10001550, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001550, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 392 | 0x440a8c | (unique, 0x10001558, 8) = ptradd((unique, 0x10001550, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001558, 8) | (unique, 0x10001550, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 393 | 0x440a8c | (unique, 0x10001560, 8) = ptrsub((unique, 0x10001558, 8), (const, 0x8, 8)) | (unique, 0x10001560, 8) | (unique, 0x10001558, 8), (const, 0x8, 8) | inferred |
| 394 | 0x440a8c | (unique, 0x10001568, 8) = ptrsub((unique, 0x10001560, 8), (const, 0x4, 8)) | (unique, 0x10001568, 8) | (unique, 0x10001560, 8), (const, 0x4, 8) | inferred |
| 395 | 0x440a8c | *((unique, 0x10001568, 8)) = (unique, 0x1000152c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001568, 8), (unique, 0x1000152c, 4) | exact |
| 396 | 0x440a90 | (unique, 0x10001570, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001570, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 397 | 0x440a90 | (unique, 0x10001578, 8) = ptradd((unique, 0x10001570, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10001578, 8) | (unique, 0x10001570, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 398 | 0x440a90 | (unique, 0x10001580, 8) = ptrsub((unique, 0x10001578, 8), (const, 0x8, 8)) | (unique, 0x10001580, 8) | (unique, 0x10001578, 8), (const, 0x8, 8) | inferred |
| 399 | 0x440a90 | (unique, 0x10001588, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001588, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 400 | 0x440a90 | (unique, 0x10001590, 8) = ptradd((unique, 0x10001588, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10001590, 8) | (unique, 0x10001588, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 401 | 0x440a90 | (unique, 0x10001598, 8) = ptrsub((unique, 0x10001590, 8), (const, 0xc, 8)) | (unique, 0x10001598, 8) | (unique, 0x10001590, 8), (const, 0xc, 8) | inferred |
| 402 | 0x440a90 | (unique, 0x100015a0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100015a0, 4) | (const, 0x1b1, 4), (unique, 0x10001580, 8) | exact |
| 403 | 0x440a90 | (unique, 0x100015a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100015a4, 4) | (const, 0x1b1, 4), (unique, 0x10001598, 8) | exact |
| 404 | 0x440a90 | (unique, 0x100015e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100015e8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 405 | 0x440a90 | (unique, 0x100015f0, 8) = ptradd((unique, 0x100015e8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100015f0, 8) | (unique, 0x100015e8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 406 | 0x440a90 | (unique, 0x100015f8, 8) = ptrsub((unique, 0x100015f0, 8), (const, 0x0, 8)) | (unique, 0x100015f8, 8) | (unique, 0x100015f0, 8), (const, 0x0, 8) | inferred |
| 407 | 0x440a90 | (unique, 0x10001600, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001600, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 408 | 0x440a90 | (unique, 0x10001608, 8) = ptradd((unique, 0x10001600, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10001608, 8) | (unique, 0x10001600, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 409 | 0x440a90 | (unique, 0x10001610, 8) = ptrsub((unique, 0x10001608, 8), (const, 0x4, 8)) | (unique, 0x10001610, 8) | (unique, 0x10001608, 8), (const, 0x4, 8) | inferred |
| 410 | 0x440a90 | (unique, 0x10001618, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001618, 4) | (const, 0x1b1, 4), (unique, 0x100015f8, 8) | exact |
| 411 | 0x440a90 | (unique, 0x1000161c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000161c, 4) | (const, 0x1b1, 4), (unique, 0x10001610, 8) | exact |
| 412 | 0x440a98 | *((unique, 0x100015c0, 8)) = (unique, 0x100015a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100015c0, 8), (unique, 0x100015a0, 4) | exact |
| 413 | 0x440a98 | *((unique, 0x10001638, 8)) = (unique, 0x10001618, 4) |  | (const, 0x1b1, 4), (unique, 0x10001638, 8), (unique, 0x10001618, 4) | exact |
| 414 | 0x440a98 | (unique, 0x100015a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100015a8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 415 | 0x440a98 | (unique, 0x100015b0, 8) = ptradd((unique, 0x100015a8, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x100015b0, 8) | (unique, 0x100015a8, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 416 | 0x440a98 | (unique, 0x100015b8, 8) = ptrsub((unique, 0x100015b0, 8), (const, 0x8, 8)) | (unique, 0x100015b8, 8) | (unique, 0x100015b0, 8), (const, 0x8, 8) | inferred |
| 417 | 0x440a98 | (unique, 0x100015c0, 8) = ptrsub((unique, 0x100015b8, 8), (const, 0x8, 8)) | (unique, 0x100015c0, 8) | (unique, 0x100015b8, 8), (const, 0x8, 8) | inferred |
| 418 | 0x440a98 | (unique, 0x100015c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100015c8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 419 | 0x440a98 | (unique, 0x100015d0, 8) = ptradd((unique, 0x100015c8, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x100015d0, 8) | (unique, 0x100015c8, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 420 | 0x440a98 | (unique, 0x100015d8, 8) = ptrsub((unique, 0x100015d0, 8), (const, 0x8, 8)) | (unique, 0x100015d8, 8) | (unique, 0x100015d0, 8), (const, 0x8, 8) | inferred |
| 421 | 0x440a98 | (unique, 0x100015e0, 8) = ptrsub((unique, 0x100015d8, 8), (const, 0xc, 8)) | (unique, 0x100015e0, 8) | (unique, 0x100015d8, 8), (const, 0xc, 8) | inferred |
| 422 | 0x440a98 | *((unique, 0x100015e0, 8)) = (unique, 0x100015a4, 4) |  | (const, 0x1b1, 4), (unique, 0x100015e0, 8), (unique, 0x100015a4, 4) | exact |
| 423 | 0x440a98 | (unique, 0x10001620, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001620, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 424 | 0x440a98 | (unique, 0x10001628, 8) = ptradd((unique, 0x10001620, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x10001628, 8) | (unique, 0x10001620, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 425 | 0x440a98 | (unique, 0x10001630, 8) = ptrsub((unique, 0x10001628, 8), (const, 0x8, 8)) | (unique, 0x10001630, 8) | (unique, 0x10001628, 8), (const, 0x8, 8) | inferred |
| 426 | 0x440a98 | (unique, 0x10001638, 8) = ptrsub((unique, 0x10001630, 8), (const, 0x0, 8)) | (unique, 0x10001638, 8) | (unique, 0x10001630, 8), (const, 0x0, 8) | inferred |
| 427 | 0x440a98 | (unique, 0x10001640, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001640, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 428 | 0x440a98 | (unique, 0x10001648, 8) = ptradd((unique, 0x10001640, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x10001648, 8) | (unique, 0x10001640, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 429 | 0x440a98 | (unique, 0x10001650, 8) = ptrsub((unique, 0x10001648, 8), (const, 0x8, 8)) | (unique, 0x10001650, 8) | (unique, 0x10001648, 8), (const, 0x8, 8) | inferred |
| 430 | 0x440a98 | (unique, 0x10001658, 8) = ptrsub((unique, 0x10001650, 8), (const, 0x4, 8)) | (unique, 0x10001658, 8) | (unique, 0x10001650, 8), (const, 0x4, 8) | inferred |
| 431 | 0x440a98 | *((unique, 0x10001658, 8)) = (unique, 0x1000161c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001658, 8), (unique, 0x1000161c, 4) | exact |
| 432 | 0x440a9c | (unique, 0x10001660, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001660, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 433 | 0x440a9c | (unique, 0x10001668, 8) = ptradd((unique, 0x10001660, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10001668, 8) | (unique, 0x10001660, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 434 | 0x440a9c | (unique, 0x10001670, 8) = ptrsub((unique, 0x10001668, 8), (const, 0x8, 8)) | (unique, 0x10001670, 8) | (unique, 0x10001668, 8), (const, 0x8, 8) | inferred |
| 435 | 0x440a9c | (unique, 0x10001678, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001678, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 436 | 0x440a9c | (unique, 0x10001680, 8) = ptradd((unique, 0x10001678, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10001680, 8) | (unique, 0x10001678, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 437 | 0x440a9c | (unique, 0x10001688, 8) = ptrsub((unique, 0x10001680, 8), (const, 0xc, 8)) | (unique, 0x10001688, 8) | (unique, 0x10001680, 8), (const, 0xc, 8) | inferred |
| 438 | 0x440a9c | (unique, 0x10001690, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001690, 4) | (const, 0x1b1, 4), (unique, 0x10001670, 8) | exact |
| 439 | 0x440a9c | (unique, 0x10001694, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001694, 4) | (const, 0x1b1, 4), (unique, 0x10001688, 8) | exact |
| 440 | 0x440a9c | (unique, 0x100016d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100016d8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 441 | 0x440a9c | (unique, 0x100016e0, 8) = ptradd((unique, 0x100016d8, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x100016e0, 8) | (unique, 0x100016d8, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 442 | 0x440a9c | (unique, 0x100016e8, 8) = ptrsub((unique, 0x100016e0, 8), (const, 0x0, 8)) | (unique, 0x100016e8, 8) | (unique, 0x100016e0, 8), (const, 0x0, 8) | inferred |
| 443 | 0x440a9c | (unique, 0x100016f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100016f0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 444 | 0x440a9c | (unique, 0x100016f8, 8) = ptradd((unique, 0x100016f0, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x100016f8, 8) | (unique, 0x100016f0, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 445 | 0x440a9c | (unique, 0x10001700, 8) = ptrsub((unique, 0x100016f8, 8), (const, 0x4, 8)) | (unique, 0x10001700, 8) | (unique, 0x100016f8, 8), (const, 0x4, 8) | inferred |
| 446 | 0x440a9c | (unique, 0x10001708, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001708, 4) | (const, 0x1b1, 4), (unique, 0x100016e8, 8) | exact |
| 447 | 0x440a9c | (unique, 0x1000170c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000170c, 4) | (const, 0x1b1, 4), (unique, 0x10001700, 8) | exact |
| 448 | 0x440aa4 | *((unique, 0x100016b0, 8)) = (unique, 0x10001690, 4) |  | (const, 0x1b1, 4), (unique, 0x100016b0, 8), (unique, 0x10001690, 4) | exact |
| 449 | 0x440aa4 | *((unique, 0x10001728, 8)) = (unique, 0x10001708, 4) |  | (const, 0x1b1, 4), (unique, 0x10001728, 8), (unique, 0x10001708, 4) | exact |
| 450 | 0x440aa4 | (unique, 0x10001698, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001698, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 451 | 0x440aa4 | (unique, 0x100016a0, 8) = ptradd((unique, 0x10001698, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x100016a0, 8) | (unique, 0x10001698, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 452 | 0x440aa4 | (unique, 0x100016a8, 8) = ptrsub((unique, 0x100016a0, 8), (const, 0x8, 8)) | (unique, 0x100016a8, 8) | (unique, 0x100016a0, 8), (const, 0x8, 8) | inferred |
| 453 | 0x440aa4 | (unique, 0x100016b0, 8) = ptrsub((unique, 0x100016a8, 8), (const, 0x8, 8)) | (unique, 0x100016b0, 8) | (unique, 0x100016a8, 8), (const, 0x8, 8) | inferred |
| 454 | 0x440aa4 | (unique, 0x100016b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100016b8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 455 | 0x440aa4 | (unique, 0x100016c0, 8) = ptradd((unique, 0x100016b8, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x100016c0, 8) | (unique, 0x100016b8, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 456 | 0x440aa4 | (unique, 0x100016c8, 8) = ptrsub((unique, 0x100016c0, 8), (const, 0x8, 8)) | (unique, 0x100016c8, 8) | (unique, 0x100016c0, 8), (const, 0x8, 8) | inferred |
| 457 | 0x440aa4 | (unique, 0x100016d0, 8) = ptrsub((unique, 0x100016c8, 8), (const, 0xc, 8)) | (unique, 0x100016d0, 8) | (unique, 0x100016c8, 8), (const, 0xc, 8) | inferred |
| 458 | 0x440aa4 | *((unique, 0x100016d0, 8)) = (unique, 0x10001694, 4) |  | (const, 0x1b1, 4), (unique, 0x100016d0, 8), (unique, 0x10001694, 4) | exact |
| 459 | 0x440aa4 | (unique, 0x10001710, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001710, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 460 | 0x440aa4 | (unique, 0x10001718, 8) = ptradd((unique, 0x10001710, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x10001718, 8) | (unique, 0x10001710, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 461 | 0x440aa4 | (unique, 0x10001720, 8) = ptrsub((unique, 0x10001718, 8), (const, 0x8, 8)) | (unique, 0x10001720, 8) | (unique, 0x10001718, 8), (const, 0x8, 8) | inferred |
| 462 | 0x440aa4 | (unique, 0x10001728, 8) = ptrsub((unique, 0x10001720, 8), (const, 0x0, 8)) | (unique, 0x10001728, 8) | (unique, 0x10001720, 8), (const, 0x0, 8) | inferred |
| 463 | 0x440aa4 | (unique, 0x10001730, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001730, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 464 | 0x440aa4 | (unique, 0x10001738, 8) = ptradd((unique, 0x10001730, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x10001738, 8) | (unique, 0x10001730, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 465 | 0x440aa4 | (unique, 0x10001740, 8) = ptrsub((unique, 0x10001738, 8), (const, 0x8, 8)) | (unique, 0x10001740, 8) | (unique, 0x10001738, 8), (const, 0x8, 8) | inferred |
| 466 | 0x440aa4 | (unique, 0x10001748, 8) = ptrsub((unique, 0x10001740, 8), (const, 0x4, 8)) | (unique, 0x10001748, 8) | (unique, 0x10001740, 8), (const, 0x4, 8) | inferred |
| 467 | 0x440aa4 | *((unique, 0x10001748, 8)) = (unique, 0x1000170c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001748, 8), (unique, 0x1000170c, 4) | exact |
| 468 | 0x440aa8 | (unique, 0x10001750, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001750, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 469 | 0x440aa8 | (unique, 0x10001758, 8) = ptradd((unique, 0x10001750, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10001758, 8) | (unique, 0x10001750, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 470 | 0x440aa8 | (unique, 0x10001760, 8) = ptrsub((unique, 0x10001758, 8), (const, 0x8, 8)) | (unique, 0x10001760, 8) | (unique, 0x10001758, 8), (const, 0x8, 8) | inferred |
| 471 | 0x440aa8 | (unique, 0x10001768, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10001768, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 472 | 0x440aa8 | (unique, 0x10001770, 8) = ptradd((unique, 0x10001768, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10001770, 8) | (unique, 0x10001768, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 473 | 0x440aa8 | (unique, 0x10001778, 8) = ptrsub((unique, 0x10001770, 8), (const, 0xc, 8)) | (unique, 0x10001778, 8) | (unique, 0x10001770, 8), (const, 0xc, 8) | inferred |
| 474 | 0x440aa8 | (unique, 0x10001780, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001780, 4) | (const, 0x1b1, 4), (unique, 0x10001760, 8) | exact |
| 475 | 0x440aa8 | (unique, 0x10001784, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001784, 4) | (const, 0x1b1, 4), (unique, 0x10001778, 8) | exact |
| 476 | 0x440aa8 | (unique, 0x100017c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100017c8, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 477 | 0x440aa8 | (unique, 0x100017d0, 8) = ptradd((unique, 0x100017c8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x100017d0, 8) | (unique, 0x100017c8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 478 | 0x440aa8 | (unique, 0x100017d8, 8) = ptrsub((unique, 0x100017d0, 8), (const, 0x0, 8)) | (unique, 0x100017d8, 8) | (unique, 0x100017d0, 8), (const, 0x0, 8) | inferred |
| 479 | 0x440aa8 | (unique, 0x100017e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100017e0, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 480 | 0x440aa8 | (unique, 0x100017e8, 8) = ptradd((unique, 0x100017e0, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x100017e8, 8) | (unique, 0x100017e0, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 481 | 0x440aa8 | (unique, 0x100017f0, 8) = ptrsub((unique, 0x100017e8, 8), (const, 0x4, 8)) | (unique, 0x100017f0, 8) | (unique, 0x100017e8, 8), (const, 0x4, 8) | inferred |
| 482 | 0x440aa8 | (unique, 0x100017f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100017f8, 4) | (const, 0x1b1, 4), (unique, 0x100017d8, 8) | exact |
| 483 | 0x440aa8 | (unique, 0x100017fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100017fc, 4) | (const, 0x1b1, 4), (unique, 0x100017f0, 8) | exact |
| 484 | 0x440ab0 | *((unique, 0x100017a0, 8)) = (unique, 0x10001780, 4) |  | (const, 0x1b1, 4), (unique, 0x100017a0, 8), (unique, 0x10001780, 4) | exact |
| 485 | 0x440ab0 | *((unique, 0x10001818, 8)) = (unique, 0x100017f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10001818, 8), (unique, 0x100017f8, 4) | exact |
| 486 | 0x440ab0 | (unique, 0x10001788, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001788, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 487 | 0x440ab0 | (unique, 0x10001790, 8) = ptradd((unique, 0x10001788, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x10001790, 8) | (unique, 0x10001788, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 488 | 0x440ab0 | (unique, 0x10001798, 8) = ptrsub((unique, 0x10001790, 8), (const, 0x8, 8)) | (unique, 0x10001798, 8) | (unique, 0x10001790, 8), (const, 0x8, 8) | inferred |
| 489 | 0x440ab0 | (unique, 0x100017a0, 8) = ptrsub((unique, 0x10001798, 8), (const, 0x8, 8)) | (unique, 0x100017a0, 8) | (unique, 0x10001798, 8), (const, 0x8, 8) | inferred |
| 490 | 0x440ab0 | (unique, 0x100017a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100017a8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 491 | 0x440ab0 | (unique, 0x100017b0, 8) = ptradd((unique, 0x100017a8, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x100017b0, 8) | (unique, 0x100017a8, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 492 | 0x440ab0 | (unique, 0x100017b8, 8) = ptrsub((unique, 0x100017b0, 8), (const, 0x8, 8)) | (unique, 0x100017b8, 8) | (unique, 0x100017b0, 8), (const, 0x8, 8) | inferred |
| 493 | 0x440ab0 | (unique, 0x100017c0, 8) = ptrsub((unique, 0x100017b8, 8), (const, 0xc, 8)) | (unique, 0x100017c0, 8) | (unique, 0x100017b8, 8), (const, 0xc, 8) | inferred |
| 494 | 0x440ab0 | *((unique, 0x100017c0, 8)) = (unique, 0x10001784, 4) |  | (const, 0x1b1, 4), (unique, 0x100017c0, 8), (unique, 0x10001784, 4) | exact |
| 495 | 0x440ab0 | (unique, 0x10001800, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001800, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 496 | 0x440ab0 | (unique, 0x10001808, 8) = ptradd((unique, 0x10001800, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x10001808, 8) | (unique, 0x10001800, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 497 | 0x440ab0 | (unique, 0x10001810, 8) = ptrsub((unique, 0x10001808, 8), (const, 0x8, 8)) | (unique, 0x10001810, 8) | (unique, 0x10001808, 8), (const, 0x8, 8) | inferred |
| 498 | 0x440ab0 | (unique, 0x10001818, 8) = ptrsub((unique, 0x10001810, 8), (const, 0x0, 8)) | (unique, 0x10001818, 8) | (unique, 0x10001810, 8), (const, 0x0, 8) | inferred |
| 499 | 0x440ab0 | (unique, 0x10001820, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001820, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x440a08\n0x440aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440a08 | 0x440aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x440a08\n0x440aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x440a08 | 0x440aef | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000b70, 8) |
| global_write | addr: (unique, 0x10000be8, 8) |
| global_write | addr: (unique, 0x10000b90, 8) |
| global_write | addr: (unique, 0x10000c08, 8) |
| global_write | addr: (unique, 0x10000c60, 8) |
| global_write | addr: (unique, 0x10000cd8, 8) |
| global_write | addr: (unique, 0x10000c80, 8) |
| global_write | addr: (unique, 0x10000cf8, 8) |
| global_write | addr: (unique, 0x10000d50, 8) |
| global_write | addr: (unique, 0x10000dc8, 8) |
| global_write | addr: (unique, 0x10000d70, 8) |
| global_write | addr: (unique, 0x10000de8, 8) |
| global_write | addr: (unique, 0x10000e40, 8) |
| global_write | addr: (unique, 0x10000eb8, 8) |
| global_write | addr: (unique, 0x10000e60, 8) |
| global_write | addr: (unique, 0x10000ed8, 8) |
| global_write | addr: (unique, 0x10000f30, 8) |
| global_write | addr: (unique, 0x10000fa8, 8) |
| global_write | addr: (unique, 0x10000f50, 8) |
| global_write | addr: (unique, 0x10000fc8, 8) |
| global_write | addr: (unique, 0x10001020, 8) |
| global_write | addr: (unique, 0x10001098, 8) |
| global_write | addr: (unique, 0x10001040, 8) |
| global_write | addr: (unique, 0x100010b8, 8) |
| global_write | addr: (unique, 0x10001110, 8) |
| global_write | addr: (unique, 0x10001188, 8) |
| global_write | addr: (unique, 0x10001130, 8) |
| global_write | addr: (unique, 0x100011a8, 8) |
| global_write | addr: (unique, 0x10001200, 8) |
| global_write | addr: (unique, 0x10001278, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e268` | — | — | INDIRECTION | No | Yes |
| `0x8a5c08` | — | — | DATA | No | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

