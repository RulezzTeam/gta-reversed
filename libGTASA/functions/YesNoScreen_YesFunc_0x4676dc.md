# Function: `YesFunc`

> **Qualified Name:** `YesNoScreen::YesFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4676dc` |
| **Signature** | `void YesFunc(SelectScreen * screen, int data)` |
| **Return Type** | `void` |
| **Namespace** | `YesNoScreen` |
| **Class** | `YesNoScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4676dc` .. `0x46774b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2094
DWARF DIE: 2df4e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4676dc
 * Qualified namespace: YesNoScreen
 * Class / struct (namespace): YesNoScreen
 * Signature: void YesFunc(SelectScreen * screen, int data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: int | int
 * TYPE: MenuSelection * * | MenuSelection
 * TYPE: undefined * | undefined
 */

/* MobileMenu.cpp:2094
   DWARF DIE: 2df4e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void YesNoScreen::YesFunc(SelectScreen *screen,int data)

{
  code *UNRECOVERED_JUMPTABLE;
  MenuSelection **ppMVar1;
  
                    /* Unresolved local var: YesNoScreen * yScreen@[???]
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
                    /* WARNING: Could not recover jumptable at 0x00467748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(ppMVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4676f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 1 | `0x4676f0` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4676f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4676f0` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x4676fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4676fc` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4676fc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4676fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x467700` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x467700` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 10 | `0x467704` | **CBRANCH** | `` | `(ram, 0x467724, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x46770c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x46770c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x467710` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x467710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x467710` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x467714` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x467714` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x467718` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 19 | `0x467718` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x46771c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x46771c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x467720` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x467720` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x467720` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x467724` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x467724` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x467734` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 28 | `0x467734` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x467734` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x467734` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x467748` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x467748` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x467748` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x467748` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 35 | `0x467748` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x467748` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |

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
| screen | (register, 0x4000, 8) | ? | — | 207 | 209 | 2 |
| data | (register, 0x4008, 4) | ? | — | — | — | — |
| ppMVar1 | (register, 0x4098, 8) | ? | — | 27 | 84 | 57 |
| UNRECOVERED_JUMPTABLE | (register, 0x4008, 8) | ? | — | 20 | 84 | 64 |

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
| block_0 | BlockNode | B0 | 0x4676dc | — |
| block_1 | BlockNode | B1 | 0x467708 | — |
| block_2 | BlockNode | B2 | 0x467724 | — |
| stmt_0 | StmtNode | load | 0x4676f0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4676f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4676f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4676f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4676fc | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4676fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4676fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4676fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x467700 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467700 | 9 |
| expr_19 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x467704 | 10 |
| expr_21 | ExprNode | None (ram, 0x467724, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x46770c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46770c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x467710 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_28 | StmtNode | load | 0x467710 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x467710 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x467714 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x467714 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x467718 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x467718 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x46771c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46771c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x467720 | 22 |
| expr_45 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x467720 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x467720 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x467724 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467724 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x467734 | 27 |
| expr_55 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x467734 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x467734 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x467734 | 30 |
| expr_61 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_62 | StmtNode | call | 0x467748 | 31 |
| expr_63 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x467748 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467748 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x467748 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x467748 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x467748 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4676f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 1 | 0x4676f0 | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 2 | 0x4676f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4676f0 | (unique, 0x1000007c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x4676fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4676fc | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x4676fc | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4676fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 8 | 0x467700 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 9 | 0x467700 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 10 | 0x467704 | if ((register, 0x105, 1)) goto (ram, 0x467724, 1) |  | (ram, 0x467724, 1), (register, 0x105, 1) | inferred |
| 11 | 0x46770c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 12 | 0x46770c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x467710 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 14 | 0x467710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x467710 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x467714 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x467714 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x467718 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 19 | 0x467718 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x46771c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x46771c | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x467720 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x467720 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x467720 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x467724 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 26 | 0x467724 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 27 | 0x467734 | (ram, 0x320e90, 8)((unique, 0x10000024, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x10000024, 8), (const, 0x0, 1), (cons... | inferred |
| 28 | 0x467734 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x46, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x46, 4) | inferred |
| 29 | 0x467734 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x46, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x46, 4) | inferred |
| 30 | 0x467734 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 31 | 0x467748 | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x467748 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x467748 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x54, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x54, 4) | inferred |
| 34 | 0x467748 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x467748 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x54, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x54, 4) | inferred |
| 36 | 0x467748 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |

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
    BB0["Block 0\n0x4676dc\n0x467704"]
    BB1["Block 1\n0x467708\n0x467720"]
    BB2["Block 2\n0x467724\n0x467748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4676dc | 0x467704 | 0 | 2 |
| 1 | 0x467708 | 0x467720 | 1 | 1 |
| 2 | 0x467724 | 0x467748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4676dc\n0x467707"]
    BB1["Block 1\n0x467708\n0x467723"]
    BB2["Block 2\n0x467724\n0x46774b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4676dc | 0x467707 | 11 |
| 1 | 0x467708 | 0x467723 | 7 |
| 2 | 0x467724 | 0x46774b | 10 |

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
    YesFunc["YesFunc"]
    None_callee[""]
    YesFunc --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    YesFunc -->|"call"| RemoveTopScreen_callee
    None_callee[""]
    YesFunc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x467720` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x467734` | No | Yes | RemoveTopScreen |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x467748` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bb28` | — | — | DATA | No | Yes |
| `0x86ef40` | — | — | INDIRECTION | No | Yes |
| `0x8a9190` | — | — | DATA | No | Yes |
| `0x457904` | MobileMenu::InitForRetry | MobileMenu | DATA | No | Yes |
| `0x457bdc` | MobileMenu::InitForNag | MobileMenu | DATA | No | Yes |
| `0x466964` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | DATA | No | Yes |
| `0x466e58` | DownloadScreen::Render | DownloadScreen | DATA | No | Yes |
| `0x4670a0` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | DATA | No | Yes |
| `0x466628` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | YesNoScreen::YesFunc | YesNoScreen | WRITE | Yes | Yes |

## Class Context: `YesNoScreen`

```mermaid
classDiagram
    class YesNoScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * yesFunc
        void * yesData
        _func_void_void_ptr * noFunc
        NoFunc()
        YesFunc()
        virtual ~YesNoScreen()
        virtual Render()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926a48`
