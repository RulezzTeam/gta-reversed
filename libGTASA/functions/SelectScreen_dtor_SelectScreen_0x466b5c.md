# Function: `~SelectScreen`

> **Qualified Name:** `SelectScreen::~SelectScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466b5c` |
| **Signature** | `void ~SelectScreen(SelectScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x466b5c` .. `0x466c0b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1694
DWARF DIE: 2de4e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~SelectScreen(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466b5c
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void ~SelectScreen(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MenuSelection * * | MenuSelection
 * TYPE: RwTexture * | RwTexture
 */

/* MobileMenu.cpp:1694
   DWARF DIE: 2de4e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~SelectScreen(SelectScreen * this) */

void __thiscall SelectScreen::~SelectScreen(SelectScreen *this)

{
  MenuSelection *pMVar1;
  float *__ptr;
  MenuSelection **__ptr_00;
  RwTexture *texture;
  uint uVar2;
  uint uVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  uVar2 = (this->items).numEntries;
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__SelectScreen_00925d70;
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      pMVar1 = (this->items).dataPtr[uVar3];
      if (pMVar1 != (MenuSelection *)0x0) {
        (*pMVar1->_vptr_MenuSelection[1])();
        uVar2 = (this->items).numEntries;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
                    /* Begin: inline void ~OSArray(OSArray<float> * this)
                       Begin: inline void Dealloc(OSArray<float> * this) */
  __ptr = (this->selected).dataPtr;
  (this->selected).numEntries = 0;
  if (__ptr != (float *)0x0) {
    free(__ptr);
    (this->selected).dataPtr = (float *)0x0;
  }
                    /* Begin: inline void ~OSArray(OSArray<SelectScreen::MenuSelection_*> * this)
                       Begin: inline void Dealloc(OSArray<SelectScreen::MenuSelection_*> * this) */
  __ptr_00 = (this->items).dataPtr;
  (this->selected).numAlloced = 0;
  (this->items).numEntries = 0;
  if (__ptr_00 != (MenuSelection **)0x0) {
    free(__ptr_00);
    (this->items).dataPtr = (MenuSelection **)0x0;
  }
  (this->items).numAlloced = 0;
                    /* Begin: inline void ~MenuScreen(MenuScreen * this) */
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  texture = (this->super_MenuScreen).arrowTex;
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__MenuScreen_00925a40;
  if (texture != (RwTexture *)0x0) {
    RwTextureDestroy(texture);
    (this->super_MenuScreen).arrowTex = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x466b70` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x466b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x466b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x10000199, 8)` | Store value to memory address |
| 4 | `0x466b7c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x925d70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x466b7c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x466b7c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x466b7c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 8 | `0x466b80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x466b80` | **CBRANCH** | `` | `(ram, 0x466bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x466b84` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x466b88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x466b88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x466b88` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x466b88` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x466b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x466b8c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x466b8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x466b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x466b90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x466b90` | **CBRANCH** | `` | `(ram, 0x466ba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x466b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 22 | `0x466b94` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x466b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x466b98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x466b9c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x466ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x466ba0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x466ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x466ba4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x466ba4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x466ba8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 32 | `0x466bac` | **CBRANCH** | `` | `(ram, 0x466b88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x466bb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x466bb0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x466bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x466bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x466bb4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x466bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x466bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x466bb8` | **CBRANCH** | `` | `(ram, 0x466bc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x466bbc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x466bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x466bc0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x466bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x466bc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x466bc4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x466bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x466bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x466bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x466bc8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x466bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x466bcc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x466bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x466bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x466bd0` | **CBRANCH** | `` | `(ram, 0x466bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x466bd4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x466bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x466bd8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x466bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x466bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x466bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x466bdc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x466be4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x466be4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x466be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x466bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001a1, 8)` | Store value to memory address |
| 67 | `0x466bf0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x466bf0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x466bf0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x466bf0` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 71 | `0x466bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x466bf4` | **CBRANCH** | `` | `(ram, 0x466c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x466bf8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x466bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x466bfc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x466bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x466c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 61 | 337 | 276 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 41 | 337 | 296 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 336 | 337 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 77 | 84 | 7 |
| this | (register, 0x4000, 8) | ? | — | 386 | 414 | 28 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 89 | 99 | 10 |
| texture | (register, 0x4000, 8) | ? | — | 108 | 123 | 15 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 22 | 333 | 311 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 56 | 334 | 278 |
| uVar2 | (register, 0x4040, 4) | ? | — | 333 | 334 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 65 | 334 | 269 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 45 | 392 | 347 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 4) | 0x466b88 | INT_ZEXT@0x466b8c, INT_ADD@0x466ba4 |
| uVar2 | (register, 0x4040, 4) | 0x466b88 | MULTIEQUAL@0x466ba4 |
| uVar2 | (register, 0x4040, 4) | 0x466ba4 | MULTIEQUAL@0x466b88, INT_LESS@0x466ba8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466b5c | — |
| block_1 | BlockNode | B1 | 0x466b84 | — |
| block_2 | BlockNode | B2 | 0x466b88 | — |
| block_3 | BlockNode | B3 | 0x466b94 | — |
| block_4 | BlockNode | B4 | 0x466ba4 | — |
| block_5 | BlockNode | B5 | 0x466bb0 | — |
| block_6 | BlockNode | B6 | 0x466bbc | — |
| block_7 | BlockNode | B7 | 0x466bc4 | — |
| block_8 | BlockNode | B8 | 0x466bd4 | — |
| block_9 | BlockNode | B9 | 0x466bdc | — |
| block_10 | BlockNode | B10 | 0x466bf8 | — |
| block_11 | BlockNode | B11 | 0x466c00 | — |
| stmt_0 | StmtNode | load | 0x466b70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x466b70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x466b70 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x466b7c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x10000199, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x466b7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x925d70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x466b7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x466b7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x466b7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000031, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x466b80 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x466b80 | 9 |
| expr_19 | ExprNode | None (ram, 0x466bb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x466b84 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x466b88 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x466b88 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x466b88 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x466b88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x466b88 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x466b8c | 16 |
| expr_33 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x466b8c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x466b8c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x466b90 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x466b90 | 20 |
| expr_41 | ExprNode | None (ram, 0x466ba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x466b94 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x466b94 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x466b98 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x466b98 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x466b9c | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x466ba0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466ba0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x466ba0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x466ba4 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x466ba4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466ba8 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x466bac | 32 |
| expr_65 | ExprNode | None (ram, 0x466b88, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | load | 0x466bb0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x466bb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x466bb0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x466bb4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x466bb4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x466bb4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x466bb8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x466bb8 | 40 |
| expr_81 | ExprNode | None (ram, 0x466bc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x466bbc | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x466bc0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x466bc0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x466bc0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x466bc4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x466bc4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x466bc4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x466bc8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x466bc8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x466bc8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x466bcc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x466bcc | 52 |
| expr_105 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x466bcc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x466bd0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x466bd0 | 55 |
| expr_111 | ExprNode | None (ram, 0x466bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x466bd4 | 56 |
| expr_113 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x466bd8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x466bd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466bd8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x466bdc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x466bdc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x466bdc | 62 |
| expr_125 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x466be4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x466be4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x466be4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x466bf0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x466bf0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x466bf0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x466bf0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x466bf0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000029, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x466bf4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x466bf4 | 72 |
| expr_145 | ExprNode | None (ram, 0x466c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x466bf8 | 73 |
| expr_147 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x466bfc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x466bfc | 75 |
| expr_151 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x466bfc | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | return | 0x466c08 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466b70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x466b70 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x466b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 3 | 0x466b7c | *((unique, 0x10000131, 8)) = (unique, 0x10000199, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x10000199, 8) | exact |
| 4 | 0x466b7c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x925d70, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x925d70, 8) | inferred |
| 5 | 0x466b7c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x466b7c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 7 | 0x466b7c | (unique, 0x10000199, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000031, 8) | inferred |
| 8 | 0x466b80 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x466b80 | if ((unique, 0x31500, 1)) goto (ram, 0x466bb0, 1) |  | (ram, 0x466bb0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x466b84 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x466b88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x466b88 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x466b88 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x466b88 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x466b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 16 | 0x466b8c | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 17 | 0x466b8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x466b8c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 19 | 0x466b90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x466b90 | if ((unique, 0x31600, 1)) goto (ram, 0x466ba4, 1) |  | (ram, 0x466ba4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x466b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 22 | 0x466b94 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x466b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x466b98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x466b9c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 26 | 0x466ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x466ba0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x466ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x4, 8) | inferred |
| 29 | 0x466ba4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 30 | 0x466ba4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x466ba8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x466bac | if ((register, 0x105, 1)) goto (ram, 0x466b88, 1) |  | (ram, 0x466b88, 1), (register, 0x105, 1) | inferred |
| 33 | 0x466bb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x466bb0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x466bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 36 | 0x466bb4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x466bb4 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x466bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x4, 8) | inferred |
| 39 | 0x466bb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x466bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x466bc4, 1) |  | (ram, 0x466bc4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x466bbc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x466bc0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x466bc0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x466bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x466bc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x466bc4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x466bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x466bc8 | *((unique, 0x100000c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | exact |
| 49 | 0x466bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x466bc8 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x466bcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x466bcc | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x466bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x466bd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x466bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x466bdc, 1) |  | (ram, 0x466bdc, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x466bd4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x466bd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x466bd8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x466bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x466bdc | *((unique, 0x100000f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | exact |
| 61 | 0x466bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x466bdc | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x466be4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x466be4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x466be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 66 | 0x466bf0 | *((unique, 0x10000189, 8)) = (unique, 0x100001a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (unique, 0x100001a1, 8) | exact |
| 67 | 0x466bf0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 68 | 0x466bf0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x466bf0 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 70 | 0x466bf0 | (unique, 0x100001a1, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000029, 8) | inferred |
| 71 | 0x466bf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x466bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x466c00, 1) |  | (ram, 0x466c00, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x466bf8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x466bfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 75 | 0x466bfc | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x466bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 77 | 0x466c08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x466b5c\n0x466b80"]
    BB1["Block 1\n0x466b84\n0x466b84"]
    BB2["Block 2\n0x466b88\n0x466b90"]
    BB3["Block 3\n0x466b94\n0x466ba0"]
    BB4["Block 4\n0x466ba4\n0x466bac"]
    BB5["Block 5\n0x466bb0\n0x466bb8"]
    BB6["Block 6\n0x466bbc\n0x466bc0"]
    BB7["Block 7\n0x466bc4\n0x466bd0"]
    BB8["Block 8\n0x466bd4\n0x466bd8"]
    BB9["Block 9\n0x466bdc\n0x466bf4"]
    BB10["Block 10\n0x466bf8\n0x466bfc"]
    BB11["Block 11\n0x466c00\n0x466c08"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466b5c | 0x466b80 | 0 | 2 |
| 1 | 0x466b84 | 0x466b84 | 1 | 1 |
| 2 | 0x466b88 | 0x466b90 | 2 | 2 |
| 3 | 0x466b94 | 0x466ba0 | 1 | 1 |
| 4 | 0x466ba4 | 0x466bac | 2 | 2 |
| 5 | 0x466bb0 | 0x466bb8 | 2 | 2 |
| 6 | 0x466bbc | 0x466bc0 | 1 | 1 |
| 7 | 0x466bc4 | 0x466bd0 | 2 | 2 |
| 8 | 0x466bd4 | 0x466bd8 | 1 | 1 |
| 9 | 0x466bdc | 0x466bf4 | 2 | 2 |
| 10 | 0x466bf8 | 0x466bfc | 1 | 1 |
| 11 | 0x466c00 | 0x466c08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x466b5c\n0x466b83"]
    BB1["Block 1\n0x466b84\n0x466b87"]
    BB2["Block 2\n0x466b88\n0x466b93"]
    BB3["Block 3\n0x466b94\n0x466ba3"]
    BB4["Block 4\n0x466ba4\n0x466baf"]
    BB5["Block 5\n0x466bb0\n0x466bbb"]
    BB6["Block 6\n0x466bbc\n0x466bc3"]
    BB7["Block 7\n0x466bc4\n0x466bd3"]
    BB8["Block 8\n0x466bd4\n0x466bdb"]
    BB9["Block 9\n0x466bdc\n0x466bf7"]
    BB10["Block 10\n0x466bf8\n0x466bff"]
    BB11["Block 11\n0x466c00\n0x466c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466b5c | 0x466b83 | 10 |
| 1 | 0x466b84 | 0x466b87 | 1 |
| 2 | 0x466b88 | 0x466b93 | 3 |
| 3 | 0x466b94 | 0x466ba3 | 4 |
| 4 | 0x466ba4 | 0x466baf | 3 |
| 5 | 0x466bb0 | 0x466bbb | 3 |
| 6 | 0x466bbc | 0x466bc3 | 2 |
| 7 | 0x466bc4 | 0x466bd3 | 4 |
| 8 | 0x466bd4 | 0x466bdb | 2 |
| 9 | 0x466bdc | 0x466bf7 | 7 |
| 10 | 0x466bf8 | 0x466bff | 2 |
| 11 | 0x466c00 | 0x466c0b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000131, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _SelectScreen["~SelectScreen"]
    _SelectScreen_caller["~SelectScreen"]
    _SelectScreen_caller --> _SelectScreen
    None_callee[""]
    _SelectScreen --->|"indirect"| None_callee
    free_callee["free"]
    _SelectScreen -->|"call"| free_callee
    free_callee["free"]
    _SelectScreen -->|"call"| free_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _SelectScreen -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x32b630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466b9c` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x466bbc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x466bd4` | No | Yes | free |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x466bf8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946bc8` | — | — | DATA | No | Yes |
| `0x32b63c` | SelectScreen::~SelectScreen | SelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eea8` | — | — | INDIRECTION | No | Yes |
| `0x8a8f48` | — | — | DATA | No | Yes |
| `0x9265b8` | — | — | DATA | No | Yes |
| `0x926890` | — | — | DATA | No | Yes |
| `0x926a58` | — | — | DATA | No | Yes |
| `0x926b10` | — | — | DATA | No | Yes |
| `0x9267d8` | — | — | DATA | No | Yes |
| `0x925c00` | — | — | DATA | No | Yes |
| `0x925cb8` | — | — | DATA | No | Yes |
| `0x925fe8` | — | — | DATA | No | Yes |
| `0x9260a0` | — | — | DATA | No | Yes |
| `0x926158` | — | — | DATA | No | Yes |
| `0x926268` | — | — | DATA | No | Yes |
| `0x926320` | — | — | DATA | No | Yes |
| `0x9263d8` | — | — | DATA | No | Yes |
| `0x9266c8` | — | — | DATA | No | Yes |
| `0x926500` | — | — | DATA | No | Yes |
| `0x925d70` | — | — | DATA | No | Yes |
| `0x9269a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SelectScreen::~SelectScreen | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
