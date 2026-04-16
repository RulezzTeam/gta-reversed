# Function: `~KeyboardControlsScreen`

> **Qualified Name:** `KeyboardControlsScreen::~KeyboardControlsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45fb20` |
| **Signature** | `void ~KeyboardControlsScreen(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x45fb20` .. `0x45fbc7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2288
DWARF DIE: 2d99c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~KeyboardControlsScreen(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45fb20
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void ~KeyboardControlsScreen(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ~SelectScreen @ 0x32b630 | SelectScreen
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: int * | int
 * TYPE: uint | uint
 */

/* MobileMenu.cpp:2288
   DWARF DIE: 2d99c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~KeyboardControlsScreen(KeyboardControlsScreen * this) */

void __thiscall KeyboardControlsScreen::~KeyboardControlsScreen(KeyboardControlsScreen *this)

{
  int *__ptr;
  uint uVar1;
  MappingStruct *pMVar2;
  
                    /* Begin: inline void ~OSArray(OSArray<MappingStruct> * this)
                       Begin: inline void Dealloc(OSArray<MappingStruct> * this)
                       Begin: inline void Clear(OSArray<MappingStruct> * this)
                       Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->m_MappingStructs).numEntries;
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__KeyboardControlsScreen_00925e28;
  if (uVar1 != 0) {
    uVar1 = 0;
    do {
      pMVar2 = (this->m_MappingStructs).dataPtr;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
      __ptr = pMVar2[uVar1].m_Whitelist.dataPtr;
      pMVar2[uVar1].m_Whitelist.numEntries = 0;
      if (__ptr != (int *)0x0) {
        free(__ptr);
        pMVar2[uVar1].m_Whitelist.dataPtr = (int *)0x0;
      }
      pMVar2[uVar1].m_Whitelist.numAlloced = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (this->m_MappingStructs).numEntries);
  }
  pMVar2 = (this->m_MappingStructs).dataPtr;
  (this->m_MappingStructs).numEntries = 0;
  if (pMVar2 != (MappingStruct *)0x0) {
    free(pMVar2);
    (this->m_MappingStructs).dataPtr = (MappingStruct *)0x0;
  }
  (this->m_MappingStructs).numAlloced = 0;
  SelectScreen::~SelectScreen(&this->super_SelectScreen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45fb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x45fb3c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45fb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45fb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100001a6, 8)` | Store value to memory address |
| 4 | `0x45fb48` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x925e28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45fb48` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45fb48` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45fb48` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x45fb48` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 9 | `0x45fb4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x45fb4c` | **CBRANCH** | `` | `(ram, 0x45fb98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x45fb50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x45fb58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x45fb58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x45fb58` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45fb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45fb5c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x45fb60` | **INT_ZEXT** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x45fb60` | **INT_ZEXT** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x45fb60` | **INT_ZEXT** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x45fb64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x45fb64` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x40a8, 8), (unique, 0x1000007e, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x45fb64` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x45fb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45fb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x45fb68` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x40a8, 8), (unique, 0x10000086, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x45fb68` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45fb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45fb6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x45fb6c` | **CBRANCH** | `` | `(ram, 0x45fb80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x45fb70` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x40a8, 8), (unique, 0x1000008e, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x45fb70` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x45fb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x45fb74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x45fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x45fb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x45fb84` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x45fb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45fb84` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x45fb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x45fb88` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45fb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x45fb8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x45fb90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 44 | `0x45fb94` | **CBRANCH** | `` | `(ram, 0x45fb58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x45fb98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x45fb98` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x45fb98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x45fb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x45fb9c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x45fb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x45fba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x45fba0` | **CBRANCH** | `` | `(ram, 0x45fbac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x45fba4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x45fba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x45fba8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45fba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x45fbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x45fbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45fbac` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x45fbc4` | **CALL** | `` | `(ram, 0x32b630, 8), (unique, 0x100001ae, 8)` | Direct function call |
| 61 | `0x45fbc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x45fbc4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 347 | 396 | 49 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 102 | 109 | 7 |
| pMVar2 | (register, 0x40a8, 8) | ? | — | 50 | 371 | 321 |
| __ptr | (register, 0x4000, 8) | ? | — | 57 | 71 | 14 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 86 | 291 | 205 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 44 | 13 |
| uVar1 | (register, 0x4040, 4) | ? | — | 51 | 360 | 309 |
| uVar1 | (register, 0x4040, 4) | ? | — | 290 | 291 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x45fb58 | INT_ZEXT@0x45fb5c, INT_ZEXT@0x45fb60, INT_ZEXT@0x45fb60, INT_ZEXT@0x45fb60, INT_ADD@0x4... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45fb20 | — |
| block_1 | BlockNode | B1 | 0x45fb50 | — |
| block_2 | BlockNode | B2 | 0x45fb58 | — |
| block_3 | BlockNode | B3 | 0x45fb70 | — |
| block_4 | BlockNode | B4 | 0x45fb80 | — |
| block_5 | BlockNode | B5 | 0x45fb98 | — |
| block_6 | BlockNode | B6 | 0x45fba4 | — |
| block_7 | BlockNode | B7 | 0x45fbac | — |
| stmt_0 | StmtNode | load | 0x45fb3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45fb3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45fb3c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000026, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x45fb48 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45fb48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x925e28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45fb48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45fb48 | 6 |
| expr_13 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45fb48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45fb48 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45fb4c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x45fb4c | 10 |
| expr_21 | ExprNode | None (ram, 0x45fb98, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x45fb50 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x45fb58 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45fb58 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45fb58 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45fb58 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45fb5c | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45fb60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45fb60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45fb60 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | load | 0x45fb64 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45fb64 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x40a8, 8), (unique, 0x1000007e, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x45fb64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x208, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45fb64 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x45fb68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45fb68 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40a8, 8), (unique, 0x10000086, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x45fb68 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x208, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45fb68 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45fb6c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x45fb6c | 29 |
| expr_59 | ExprNode | None (ram, 0x45fb80, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x45fb70 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a8, 8), (unique, 0x1000008e, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x45fb70 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x208, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45fb70 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x45fb74 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x45fb78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x45fb84 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45fb84 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x45fb84 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x208, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45fb84 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x45fb88 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45fb88 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45fb88 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45fb8c | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45fb90 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x45fb94 | 44 |
| expr_89 | ExprNode | None (ram, 0x45fb58, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | load | 0x45fb98 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45fb98 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x45fb98 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x45fb9c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45fb9c | 49 |
| expr_99 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x45fb9c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45fba0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x45fba0 | 52 |
| expr_105 | ExprNode | None (ram, 0x45fbac, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x45fba4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x45fba8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45fba8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45fba8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x45fbac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45fbac | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45fbac | 59 |
| expr_119 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x45fbc4 | 60 |
| expr_121 | ExprNode | None (ram, 0x32b630, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_122 | StmtNode | return | 0x45fbc4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45fbc4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45fb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x45fb3c | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x45fb3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000026, 8), (const, 0x4, 8) | inferred |
| 3 | 0x45fb48 | *((unique, 0x1000019e, 8)) = (unique, 0x100001a6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | exact |
| 4 | 0x45fb48 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x925e28, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x925e28, 8) | inferred |
| 5 | 0x45fb48 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x45fb48 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 7 | 0x45fb48 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 8 | 0x45fb48 | (unique, 0x100001a6, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000001e, 8) | inferred |
| 9 | 0x45fb4c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x45fb4c | if ((unique, 0x31500, 1)) goto (ram, 0x45fb98, 1) |  | (ram, 0x45fb98, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x45fb50 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x45fb58 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x45fb58 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x45fb58 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x45fb58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x45fb5c | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 17 | 0x45fb60 | (unique, 0x1000007e, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000007e, 8) | (register, 0x4040, 4) | inferred |
| 18 | 0x45fb60 | (unique, 0x10000086, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000086, 8) | (register, 0x4040, 4) | inferred |
| 19 | 0x45fb60 | (unique, 0x1000008e, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000008e, 8) | (register, 0x4040, 4) | inferred |
| 20 | 0x45fb64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x45fb64 | (unique, 0x10000096, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000007e, 8), (const, 0x218, 8)) | (unique, 0x10000096, 8) | (register, 0x40a8, 8), (unique, 0x1000007e, 8), (const, 0x218, 8) | inferred |
| 22 | 0x45fb64 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x208, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x208, 8) | inferred |
| 23 | 0x45fb64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 24 | 0x45fb68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x45fb68 | (unique, 0x100000ae, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000086, 8), (const, 0x218, 8)) | (unique, 0x100000ae, 8) | (register, 0x40a8, 8), (unique, 0x10000086, 8), (const, 0x218, 8) | inferred |
| 26 | 0x45fb68 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x208, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x208, 8) | inferred |
| 27 | 0x45fb68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8) | inferred |
| 28 | 0x45fb6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x45fb6c | if ((unique, 0x31600, 1)) goto (ram, 0x45fb80, 1) |  | (ram, 0x45fb80, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x45fb70 | (unique, 0x100000c6, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000008e, 8), (const, 0x218, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a8, 8), (unique, 0x1000008e, 8), (const, 0x218, 8) | inferred |
| 31 | 0x45fb70 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x208, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x208, 8) | inferred |
| 32 | 0x45fb70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 33 | 0x45fb74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x45fb78 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 35 | 0x45fb84 | *((unique, 0x100000f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | exact |
| 36 | 0x45fb84 | (unique, 0x100000e6, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8) | inferred |
| 37 | 0x45fb84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x208, 8) | inferred |
| 38 | 0x45fb84 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x45fb88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x45fb88 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 41 | 0x45fb88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 42 | 0x45fb8c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 43 | 0x45fb90 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x45fb94 | if ((register, 0x105, 1)) goto (ram, 0x45fb58, 1) |  | (ram, 0x45fb58, 1), (register, 0x105, 1) | inferred |
| 45 | 0x45fb98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x45fb98 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 47 | 0x45fb98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 48 | 0x45fb9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x45fb9c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 50 | 0x45fb9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 51 | 0x45fba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x45fba0 | if ((unique, 0x31600, 1)) goto (ram, 0x45fbac, 1) |  | (ram, 0x45fbac, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x45fba4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x45fba8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x45fba8 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 56 | 0x45fba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x45fbac | *((unique, 0x10000146, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 4) | exact |
| 58 | 0x45fbac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 59 | 0x45fbac | (unique, 0x10000146, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x45fbc4 | (ram, 0x32b630, 8)((unique, 0x100001ae, 8)) |  | (ram, 0x32b630, 8), (unique, 0x100001ae, 8) | inferred |
| 61 | 0x45fbc4 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x45fbc4 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45fb20\n0x45fb4c"]
    BB1["Block 1\n0x45fb50\n0x45fb54"]
    BB2["Block 2\n0x45fb58\n0x45fb6c"]
    BB3["Block 3\n0x45fb70\n0x45fb78"]
    BB4["Block 4\n0x45fb80\n0x45fb94"]
    BB5["Block 5\n0x45fb98\n0x45fba0"]
    BB6["Block 6\n0x45fba4\n0x45fba8"]
    BB7["Block 7\n0x45fbac\n0x45fbc4"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45fb20 | 0x45fb4c | 0 | 2 |
| 1 | 0x45fb50 | 0x45fb54 | 1 | 1 |
| 2 | 0x45fb58 | 0x45fb6c | 2 | 2 |
| 3 | 0x45fb70 | 0x45fb78 | 1 | 1 |
| 4 | 0x45fb80 | 0x45fb94 | 2 | 2 |
| 5 | 0x45fb98 | 0x45fba0 | 2 | 2 |
| 6 | 0x45fba4 | 0x45fba8 | 1 | 1 |
| 7 | 0x45fbac | 0x45fbc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45fb20\n0x45fb4f"]
    BB1["Block 1\n0x45fb50\n0x45fb57"]
    BB2["Block 2\n0x45fb58\n0x45fb6f"]
    BB3["Block 3\n0x45fb70\n0x45fb7f"]
    BB4["Block 4\n0x45fb80\n0x45fb97"]
    BB5["Block 5\n0x45fb98\n0x45fba3"]
    BB6["Block 6\n0x45fba4\n0x45fbab"]
    BB7["Block 7\n0x45fbac\n0x45fbc7"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45fb20 | 0x45fb4f | 12 |
| 1 | 0x45fb50 | 0x45fb57 | 2 |
| 2 | 0x45fb58 | 0x45fb6f | 6 |
| 3 | 0x45fb70 | 0x45fb7f | 4 |
| 4 | 0x45fb80 | 0x45fb97 | 6 |
| 5 | 0x45fb98 | 0x45fba3 | 3 |
| 6 | 0x45fba4 | 0x45fbab | 2 |
| 7 | 0x45fbac | 0x45fbc7 | 7 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| call_arg | callee: (ram, 0x32b630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _KeyboardControlsScreen["~KeyboardControlsScreen"]
    free_callee["free"]
    _KeyboardControlsScreen -->|"call"| free_callee
    free_callee["free"]
    _KeyboardControlsScreen -->|"call"| free_callee
    _SelectScreen_callee["~SelectScreen"]
    _KeyboardControlsScreen -->|"call"| _SelectScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45fb74` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45fba4` | No | Yes | free |
| `~SelectScreen` | `SelectScreen` | `0x32b630` | `0x45fbc4` | No | Yes | ~SelectScreen |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebb0` | — | — | INDIRECTION | No | Yes |
| `0x8a8290` | — | — | DATA | No | Yes |
| `0x925e28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
