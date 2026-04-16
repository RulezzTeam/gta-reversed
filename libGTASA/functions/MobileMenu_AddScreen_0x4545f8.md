# Function: `AddScreen`

> **Qualified Name:** `MobileMenu::AddScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4545f8` |
| **Signature** | `void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool immediate)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x4545f8` .. `0x4546db` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5691
DWARF DIE: 2cb7b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool immediate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4545f8
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool immediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: MenuScreen * * | MenuScreen
 * TYPE: uint | uint
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* MobileMenu.cpp:5691
   DWARF DIE: 2cb7b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool immediate)
    */

void __thiscall MobileMenu::AddScreen(MobileMenu *this,MenuScreen *toAdd,bool immediate)

{
  uint uVar1;
  MenuScreen **__dest;
  MenuScreen **__src;
  ulong uVar2;
  
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  if (immediate) {
                    /* Begin: inline uint Add(OSArray<MenuScreen_*> * this, MenuScreen * * Item) */
    uVar1 = (this->screenStack).numEntries;
    uVar2 = (ulong)uVar1;
    uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<MenuScreen_*> * this, uint neededSize)
                        */
    if ((this->screenStack).numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MenuScreen_*> * this, uint newSize)
                       Unresolved local var: MenuScreen * * newPtr@[???] */
      __dest = malloc((ulong)uVar1 << 3);
      __src = (this->screenStack).dataPtr;
      if (__src != (MenuScreen **)0x0) {
        memcpy(__dest,__src,uVar2 << 3);
        free(__src);
        uVar2 = (ulong)(this->screenStack).numEntries;
      }
      (this->screenStack).numAlloced = uVar1;
      (this->screenStack).dataPtr = __dest;
    }
    else {
      __dest = (this->screenStack).dataPtr;
    }
    __dest[uVar2] = toAdd;
    (this->screenStack).numEntries = (this->screenStack).numEntries + 1;
                    /* WARNING: Could not recover jumptable at 0x004546d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*toAdd->_vptr_MenuScreen[4])(toAdd);
    return;
  }
  this->pendingScreen = toAdd;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x454610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45461c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x45461c` | **CBRANCH** | `` | `(ram, 0x454628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x454624` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x454628` | **CBRANCH** | `` | `(ram, 0x454690, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45462c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 7 | `0x45462c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x45462c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x45462c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45462c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45462c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45462c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x454630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x454634` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x454638` | **CBRANCH** | `` | `(ram, 0x4546a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x454640` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x454650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x454650` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x454650` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 20 | `0x454654` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 21 | `0x454658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x45465c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x45465c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45465c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x454664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x454664` | **CBRANCH** | `` | `(ram, 0x454684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x454668` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 28 | `0x454674` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 29 | `0x45467c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 30 | `0x454680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x454680` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x454680` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x454680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x454684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 35 | `0x454684` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x454684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x454684` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x454688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x454688` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x454688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45468c` | **BRANCH** | `` | `(ram, 0x4546ac, 1)` | Unconditional jump to target address |
| 42 | `0x454690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 43 | `0x454690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4546a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x4546a8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4546a8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4546a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4546ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 49 | `0x4546ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4546ac` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4546ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4546b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4546b0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4546b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4546b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x4546bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 57 | `0x4546bc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4546bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4546c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 60 | `0x4546c0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4546d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4546d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4546d8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x4546d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (register, 0x40b0, 8) | ? | — | 92 | 103 | 11 |
| __dest | (register, 0x4000, 8) | ? | — | 90 | 351 | 261 |
| __dest | (register, 0x40a8, 8) | ? | — | 351 | 457 | 106 |
| __dest | (register, 0x40a8, 8) | ? | — | 163 | 351 | 188 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 57 | 72 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 84 | 108 | 24 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 50 | 57 | 7 |
| this | (register, 0x4000, 8) | ? | — | 40 | 460 | 420 |
| toAdd | (register, 0x4008, 8) | ? | — | 117 | 462 | 345 |
| immediate | (register, 0x4010, 1) | ? | — | 45 | 45 | 0 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 51 | 358 | 307 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 358 | 457 | 99 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 357 | 358 | 1 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 106 | 357 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |
| toAdd | MenuScreen * | 1 |
| immediate | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a8, 8) | 0x4546ac | PTRADD@0x4546ac |
| uVar2 | (register, 0x40b8, 8) | 0x4546ac | PTRADD@0x4546ac |
| uVar2 | (register, 0x40b8, 8) | 0x454684 | MULTIEQUAL@0x4546ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 48

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4545f8 | — |
| block_1 | BlockNode | B1 | 0x454620 | — |
| block_2 | BlockNode | B2 | 0x454628 | — |
| block_3 | BlockNode | B3 | 0x454690 | — |
| block_4 | BlockNode | B4 | 0x45462c | — |
| block_5 | BlockNode | B5 | 0x4546a8 | — |
| block_6 | BlockNode | B6 | 0x45463c | — |
| block_7 | BlockNode | B7 | 0x454668 | — |
| block_8 | BlockNode | B8 | 0x454684 | — |
| block_9 | BlockNode | B9 | 0x4546ac | — |
| stmt_0 | StmtNode | load | 0x454610 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x454610 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45461c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x45461c | 3 |
| expr_7 | ExprNode | None (ram, 0x454628, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x454624 | 4 |
| expr_9 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x454628 | 5 |
| expr_11 | ExprNode | None (ram, 0x454690, 1), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | load | 0x45462c | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x45462c | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45462c | 8 |
| expr_17 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45462c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45462c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45462c | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45462c | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454630 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x454634 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x454638 | 15 |
| expr_31 | ExprNode | None (ram, 0x4546a8, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x454640 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454650 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454650 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454650 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454654 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | call | 0x454658 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x45465c | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45465c | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45465c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x454664 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x454664 | 26 |
| expr_53 | ExprNode | None (ram, 0x454684, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x454668 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | call | 0x454674 | 28 |
| expr_57 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_58 | StmtNode | call | 0x45467c | 29 |
| expr_59 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x454680 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x454680 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454680 | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x454680 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x454684 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x454684 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x454684 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x454684 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x454688 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x454688 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x454688 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x45468c | 41 |
| expr_83 | ExprNode | None (ram, 0x4546ac, 1) | — | — |
| stmt_84 | StmtNode | store | 0x454690 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x454690 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | return | 0x4546a4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4546a8 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4546a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4546a8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4546ac | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4546ac | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4546ac | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4546ac | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | load | 0x4546b0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4546b0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4546b0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4546b8 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | store | 0x4546bc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4546bc | 57 |
| expr_115 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4546bc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4546c0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4546c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4546d0 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4546d0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4546d8 | 63 |
| expr_127 | ExprNode | None (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | return | 0x4546d8 | 64 |
| expr_129 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x454610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x45461c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x45461c | if ((unique, 0x31600, 1)) goto (ram, 0x454628, 1) |  | (ram, 0x454628, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x454624 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x454628 | if ((register, 0x4010, 1)) goto (ram, 0x454690, 1) |  | (ram, 0x454690, 1), (register, 0x4010, 1) | inferred |
| 6 | 0x45462c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 7 | 0x45462c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x45462c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 9 | 0x45462c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x45462c | (unique, 0x1000004d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x45462c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x45462c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 13 | 0x454630 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 14 | 0x454634 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x454638 | if ((register, 0x105, 1)) goto (ram, 0x4546a8, 1) |  | (ram, 0x4546a8, 1), (register, 0x105, 1) | inferred |
| 16 | 0x454640 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x454650 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 18 | 0x454650 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x454650 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x454654 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 21 | 0x454658 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x45465c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x45465c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x45465c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 25 | 0x454664 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x454664 | if ((unique, 0x31600, 1)) goto (ram, 0x454684, 1) |  | (ram, 0x454684, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x454668 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 28 | 0x454674 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 29 | 0x45467c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 30 | 0x454680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x454680 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x454680 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x454680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 34 | 0x454684 | *((unique, 0x1000008d, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x22f00, 4) | exact |
| 35 | 0x454684 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 36 | 0x454684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x454684 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x454688 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x454688 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x454688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 41 | 0x45468c | branch((ram, 0x4546ac, 1)) |  | (ram, 0x4546ac, 1) | inferred |
| 42 | 0x454690 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 43 | 0x454690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4546a4 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x4546a8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4546a8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x4546a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4546ac | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 49 | 0x4546ac | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 50 | 0x4546ac | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 51 | 0x4546ac | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4546b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4546b0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 54 | 0x4546b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4546b8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 56 | 0x4546bc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 57 | 0x4546bc | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x4546bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4546c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 60 | 0x4546c0 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4546d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4546d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4546d8 | (register, 0x4008, 8)((register, 0x4008, 8)) |  | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x4546d8 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4545f8\n0x45461c"]
    BB1["Block 1\n0x454620\n0x454624"]
    BB2["Block 2\n0x454628\n0x454628"]
    BB3["Block 3\n0x454690\n0x4546a4"]
    BB4["Block 4\n0x45462c\n0x454638"]
    BB5["Block 5\n0x4546a8\n0x4546a8"]
    BB6["Block 6\n0x45463c\n0x454664"]
    BB7["Block 7\n0x454668\n0x454680"]
    BB8["Block 8\n0x454684\n0x45468c"]
    BB9["Block 9\n0x4546ac\n0x4546d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4545f8 | 0x45461c | 0 | 2 |
| 1 | 0x454620 | 0x454624 | 1 | 1 |
| 2 | 0x454628 | 0x454628 | 2 | 2 |
| 3 | 0x454690 | 0x4546a4 | 1 | 0 |
| 4 | 0x45462c | 0x454638 | 1 | 2 |
| 5 | 0x4546a8 | 0x4546a8 | 1 | 1 |
| 6 | 0x45463c | 0x454664 | 1 | 2 |
| 7 | 0x454668 | 0x454680 | 1 | 1 |
| 8 | 0x454684 | 0x45468c | 2 | 1 |
| 9 | 0x4546ac | 0x4546d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4545f8\n0x45461f"]
    BB1["Block 1\n0x454620\n0x454627"]
    BB2["Block 2\n0x454628\n0x45462b"]
    BB3["Block 3\n0x45462c\n0x45463b"]
    BB4["Block 4\n0x45463c\n0x454667"]
    BB5["Block 5\n0x454668\n0x454683"]
    BB6["Block 6\n0x454684\n0x45468f"]
    BB7["Block 7\n0x454690\n0x4546a7"]
    BB8["Block 8\n0x4546a8\n0x4546ab"]
    BB9["Block 9\n0x4546ac\n0x4546db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4545f8 | 0x45461f | 10 |
| 1 | 0x454620 | 0x454627 | 2 |
| 2 | 0x454628 | 0x45462b | 1 |
| 3 | 0x45462c | 0x45463b | 4 |
| 4 | 0x45463c | 0x454667 | 11 |
| 5 | 0x454668 | 0x454683 | 7 |
| 6 | 0x454684 | 0x45468f | 3 |
| 7 | 0x454690 | 0x4546a7 | 6 |
| 8 | 0x4546a8 | 0x4546ab | 1 |
| 9 | 0x4546ac | 0x4546db | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |
| parameter | toAdd | MenuScreen * |
| parameter | immediate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x456920, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AddScreen["AddScreen"]
    ProcessPending_callee["ProcessPending"]
    AddScreen -->|"call"| ProcessPending_callee
    malloc_callee["malloc"]
    AddScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddScreen -->|"call"| memcpy_callee
    free_callee["free"]
    AddScreen -->|"call"| free_callee
    None_callee[""]
    AddScreen --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x454624` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x454658` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x454674` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45467c` | No | Yes | free |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4546d8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e830` | — | — | INDIRECTION | No | Yes |
| `0x8a7370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::AddScreen | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

