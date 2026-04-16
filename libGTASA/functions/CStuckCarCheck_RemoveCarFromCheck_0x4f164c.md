# Function: `RemoveCarFromCheck`

> **Qualified Name:** `CStuckCarCheck::RemoveCarFromCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f164c` |
| **Signature** | `void RemoveCarFromCheck(CStuckCarCheck * this, Int32 RemoveCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4f164c` .. `0x4f169b` |

## Function Metadata

**Comment:**

script.cpp:1997
DWARF DIE: 603904
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveCarFromCheck(CStuckCarCheck * this, Int32 RemoveCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f164c
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void RemoveCarFromCheck(CStuckCarCheck * this, Int32 RemoveCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: undefined4 * | undefined4
 */

/* script.cpp:1997
   DWARF DIE: 603904
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveCarFromCheck(CStuckCarCheck * this, Int32 RemoveCarID) */

void __thiscall CStuckCarCheck::RemoveCarFromCheck(CStuckCarCheck *this,Int32 RemoveCarID)

{
  undefined4 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  lVar2 = 0;
  do {
    if (*(int *)((long)&this->Cars[0].CarID + lVar2) == RemoveCarID) {
                    /* Begin: inline void ResetArrayElement(CStuckCarCheck * this, UInt16 Index) */
      puVar1 = (undefined4 *)((long)&this->Cars[0].CarID + lVar2);
      *puVar1 = 0xffffffff;
      *(undefined8 *)(puVar1 + 1) = 0xc59c4000c59c4000;
      puVar1[3] = 0xc59c4000;
      puVar1[4] = 0xffffffff;
      *(undefined8 *)((long)puVar1 + 0x1a) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
    }
    lVar2 = lVar2 + 0x24;
  } while (lVar2 != 0x240);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1658` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f1668` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4f1668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4f1668` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f1668` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f1668` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x4f1668` | **CAST** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 7 | `0x4f1668` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 8 | `0x4f166c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 9 | `0x4f1670` | **CBRANCH** | `` | `(ram, 0x4f168c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f1674` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f1674` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f1674` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8)` | Integer addition |
| 13 | `0x4f1674` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 14 | `0x4f1674` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 15 | `0x4f1678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x4f167c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0xc59c4000c59c400...` | Store value to memory address |
| 17 | `0x4f167c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4f167c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x4f1680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 20 | `0x4f1680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 21 | `0x4f1680` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f1680` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f1684` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x1a, 8)` | Integer addition |
| 24 | `0x4f1684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x4f1684` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 26 | `0x4f1684` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 27 | `0x4f1688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x4f1688` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4f1688` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 30 | `0x4f168c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer addition |
| 31 | `0x4f1690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x240, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4f1694` | **CBRANCH** | `` | `(ram, 0x4f1668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4f1698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RemoveCarID | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 58 | 123 | 65 |
| lVar2 | (register, 0x4040, 8) | ? | — | 58 | 152 | 94 |
| lVar2 | (register, 0x4040, 8) | ? | — | 5 | 123 | 118 |
| this | (register, 0x4000, 8) | ? | — | 141 | 143 | 2 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 37 | 158 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RemoveCarID | typedef Int32 sdword | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4f1668 | INT_ADD@0x4f1668, INT_ADD@0x4f1674, INT_ADD@0x4f168c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f164c | — |
| block_1 | BlockNode | B1 | 0x4f1668 | — |
| block_2 | BlockNode | B2 | 0x4f1674 | — |
| block_3 | BlockNode | B3 | 0x4f168c | — |
| block_4 | BlockNode | B4 | 0x4f1698 | — |
| stmt_0 | StmtNode | assignment | 0x4f1658 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4f1668 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1668 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f1668 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1668 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1668 | 5 |
| expr_11 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1668 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1668 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f166c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f1670 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f168c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1674 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f1674 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1674 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1674 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f1674 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000095, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4f1678 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4f167c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0xc59c4000c59c4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f167c | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f167c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4f1680 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4f1680 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f1680 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f1680 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f1684 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4f1684 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f1684 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f1684 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4f1688 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f1688 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f1688 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f168c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f1690 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x240, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4f1694 | 32 |
| expr_65 | ExprNode | None (ram, 0x4f1668, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4f1698 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1658 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f1668 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4f1668 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x4f1668 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4f1668 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f1668 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (register, 0x4040, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8) | exact |
| 6 | 0x4f1668 | (unique, 0x1000007d, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8) | inferred |
| 7 | 0x4f1668 | (unique, 0xe300, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8) | inferred |
| 8 | 0x4f166c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x4f1670 | if ((register, 0x108, 1)) goto (ram, 0x4f168c, 1) |  | (ram, 0x4f168c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f1674 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4f1674 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f1674 | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (register, 0x4040, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8) | exact |
| 13 | 0x4f1674 | (unique, 0x1000008d, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8) | inferred |
| 14 | 0x4f1674 | (unique, 0x24100, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x24100, 8) | (unique, 0x10000095, 8) | inferred |
| 15 | 0x4f1678 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x4f167c | *((unique, 0x1000009d, 8)) = (const, 0xc59c4000c59c4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0xc59c4000c59c4... | exact |
| 17 | 0x4f167c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4f167c | (unique, 0x1000009d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009d, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x4f1680 | *((unique, 0xef00, 8)) = (const, 0xc59c4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc59c4000, 4) | exact |
| 20 | 0x4f1680 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 21 | 0x4f1680 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4f1680 | (unique, 0x73e00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4f1684 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (const, 0x1a, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x1a, 8) | exact |
| 24 | 0x4f1684 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 25 | 0x4f1684 | (unique, 0x100000a5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000a5, 8) | (unique, 0x24100, 8) | inferred |
| 26 | 0x4f1684 | (unique, 0xcb00, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ad, 8) | inferred |
| 27 | 0x4f1688 | *((unique, 0x100000b5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | exact |
| 28 | 0x4f1688 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4f1688 | (unique, 0x100000b5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b5, 8) | (unique, 0xcb00, 8) | inferred |
| 30 | 0x4f168c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x24, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 31 | 0x4f1690 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x240, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x240, 8) | inferred |
| 32 | 0x4f1694 | if ((register, 0x108, 1)) goto (ram, 0x4f1668, 1) |  | (ram, 0x4f1668, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4f1698 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f164c\n0x4f1664"]
    BB1["Block 1\n0x4f1668\n0x4f1670"]
    BB2["Block 2\n0x4f1674\n0x4f1688"]
    BB3["Block 3\n0x4f168c\n0x4f1694"]
    BB4["Block 4\n0x4f1698\n0x4f1698"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f164c | 0x4f1664 | 0 | 1 |
| 1 | 0x4f1668 | 0x4f1670 | 2 | 2 |
| 2 | 0x4f1674 | 0x4f1688 | 1 | 1 |
| 3 | 0x4f168c | 0x4f1694 | 2 | 2 |
| 4 | 0x4f1698 | 0x4f1698 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f164c\n0x4f1667"]
    BB1["Block 1\n0x4f1668\n0x4f1673"]
    BB2["Block 2\n0x4f1674\n0x4f168b"]
    BB3["Block 3\n0x4f168c\n0x4f1697"]
    BB4["Block 4\n0x4f1698\n0x4f169b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f164c | 0x4f1667 | 7 |
| 1 | 0x4f1668 | 0x4f1673 | 3 |
| 2 | 0x4f1674 | 0x4f168b | 6 |
| 3 | 0x4f168c | 0x4f1697 | 3 |
| 4 | 0x4f1698 | 0x4f169b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RemoveCarID | typedef Int32 sdword |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarFromCheck["RemoveCarFromCheck"]
    RemoveCarFromCheck_caller["RemoveCarFromCheck"]
    RemoveCarFromCheck_caller --> RemoveCarFromCheck
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarFromCheck` | `CStuckCarCheck` | `0x31c950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f558` | — | — | DATA | No | Yes |
| `0x31c95c` | CStuckCarCheck::RemoveCarFromCheck | CStuckCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x872918` | — | — | INDIRECTION | No | Yes |
| `0x8b86b8` | — | — | DATA | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

