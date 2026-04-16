# Function: `OkFunc`

> **Qualified Name:** `OkScreen::OkFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4679a0` |
| **Signature** | `void OkFunc(SelectScreen * screen, int data)` |
| **Return Type** | `void` |
| **Namespace** | `OkScreen` |
| **Class** | `OkScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4679a0` .. `0x467a0f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2148
DWARF DIE: 2df7ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4679a0
 * Qualified namespace: OkScreen
 * Class / struct (namespace): OkScreen
 * Signature: void OkFunc(SelectScreen * screen, int data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MenuSelection * * | MenuSelection
 * TYPE: int | int
 */

/* MobileMenu.cpp:2148
   DWARF DIE: 2df7ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OkScreen::OkFunc(SelectScreen *screen,int data)

{
  code *UNRECOVERED_JUMPTABLE;
  MenuSelection **ppMVar1;
  
                    /* Unresolved local var: OkScreen * oScreen@[???]
                       Unresolved local var: _func_void_void_ptr * callFunc@[???]
                       Unresolved local var: void * callData@[???] */
                    /* Begin: inline void PopScreen(bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  UNRECOVERED_JUMPTABLE = *(code **)&screen[1].items;
  ppMVar1 = screen[1].items.dataPtr;
  if (1 < gMobileMenu.screenStack.numEntries) {
    (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5])
              (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
               gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
  MobileMenu::RemoveTopScreen(&gMobileMenu,false,false);
                    /* WARNING: Could not recover jumptable at 0x00467a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(ppMVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4679b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 1 | `0x4679b4` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4679b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4679b4` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x4679c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4679c0` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4679c0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4679c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4679c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x4679c4` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 10 | `0x4679c8` | **CBRANCH** | `` | `(ram, 0x4679e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4679d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x4679d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4679d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4679d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x4679d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4679d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4679d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4679dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 19 | `0x4679dc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4679e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4679e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4679e4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x4679e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4679e4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4679e8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4679e8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4679f8` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 28 | `0x4679f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4679f8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4679f8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x467a0c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x467a0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x467a0c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x467a0c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 35 | `0x467a0c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x467a0c` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UNRECOVERED_JUMPTABLE | (register, 0x4008, 8) | ? | — | 20 | 84 | 64 |
| screen | (register, 0x4000, 8) | ? | — | 207 | 209 | 2 |
| ppMVar1 | (register, 0x4098, 8) | ? | — | 27 | 84 | 57 |
| data | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4679a0 | — |
| block_1 | BlockNode | B1 | 0x4679cc | — |
| block_2 | BlockNode | B2 | 0x4679e8 | — |
| stmt_0 | StmtNode | load | 0x4679b4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4679b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4679b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4679b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4679c0 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4679c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4679c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4679c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4679c4 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4679c4 | 9 |
| expr_19 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4679c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4679e8, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4679d0 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4679d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4679d4 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4679d4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4679d4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4679d8 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4679d8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4679dc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4679dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4679e0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4679e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4679e4 | 22 |
| expr_45 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4679e4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4679e4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4679e8 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4679e8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4679f8 | 27 |
| expr_55 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x4679f8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4679f8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4679f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_62 | StmtNode | call | 0x467a0c | 31 |
| expr_63 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x467a0c | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467a0c | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x467a0c | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x467a0c | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x467a0c | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4679b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 1 | 0x4679b4 | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 2 | 0x4679b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4679b4 | (unique, 0x1000007c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x4679c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4679c0 | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x4679c0 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4679c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4679c4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 9 | 0x4679c4 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 10 | 0x4679c8 | if ((register, 0x105, 1)) goto (ram, 0x4679e8, 1) |  | (ram, 0x4679e8, 1), (register, 0x105, 1) | inferred |
| 11 | 0x4679d0 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 12 | 0x4679d0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x4679d4 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 14 | 0x4679d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x4679d4 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4679d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4679d8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4679dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 19 | 0x4679dc | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4679e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4679e0 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4679e4 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x4679e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x4679e4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x4679e8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 26 | 0x4679e8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 27 | 0x4679f8 | (ram, 0x320e90, 8)((unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (cons... | inferred |
| 28 | 0x4679f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x46, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x46, 4) | inferred |
| 29 | 0x4679f8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x46, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x46, 4) | inferred |
| 30 | 0x4679f8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 31 | 0x467a0c | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x467a0c | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x467a0c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x54, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x54, 4) | inferred |
| 34 | 0x467a0c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x467a0c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x54, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x54, 4) | inferred |
| 36 | 0x467a0c | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4679a0\n0x4679c8"]
    BB1["Block 1\n0x4679cc\n0x4679e4"]
    BB2["Block 2\n0x4679e8\n0x467a0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4679a0 | 0x4679c8 | 0 | 2 |
| 1 | 0x4679cc | 0x4679e4 | 1 | 1 |
| 2 | 0x4679e8 | 0x467a0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4679a0\n0x4679cb"]
    BB1["Block 1\n0x4679cc\n0x4679e7"]
    BB2["Block 2\n0x4679e8\n0x467a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4679a0 | 0x4679cb | 11 |
| 1 | 0x4679cc | 0x4679e7 | 7 |
| 2 | 0x4679e8 | 0x467a0f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screen | SelectScreen * |
| parameter | data | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x320e90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OkFunc["OkFunc"]
    None_callee[""]
    OkFunc --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    OkFunc -->|"call"| RemoveTopScreen_callee
    None_callee[""]
    OkFunc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x4679e4` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x4679f8` | No | Yes | RemoveTopScreen |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x467a0c` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950128` | — | — | DATA | No | Yes |
| `0x86ef58` | — | — | INDIRECTION | No | Yes |
| `0x8a91f8` | — | — | DATA | No | Yes |
| `0x4579cc` | MobileMenu::LoadFailed | MobileMenu | DATA | No | Yes |
| `0x457a90` | MobileMenu::SaveFailed | MobileMenu | DATA | No | Yes |
| `0x467290` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | DATA | No | Yes |
| `0x4674d8` | CloudWaitScreen::Render | CloudWaitScreen | DATA | No | Yes |
| `0x4667ac` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OkScreen::OkFunc | OkScreen | WRITE | Yes | Yes |

## Class Context: `OkScreen`

```mermaid
classDiagram
    class OkScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * okFunc
        void * okData
        OkFunc()
        virtual ~OkScreen()
        virtual 0x0()
        virtual ~SelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926b00`
