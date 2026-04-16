# Function: `RemoveButtonFlag`

> **Qualified Name:** `CTouchInterface::RemoveButtonFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47177c` |
| **Signature** | `void RemoveButtonFlag(WidgetIDs WidgetID, int nFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x47177c` .. `0x4717d7` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1982
DWARF DIE: 3007c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47177c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void RemoveButtonFlag(WidgetIDs WidgetID, int nFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: uint | uint
 */

/* TouchInterface.cpp:1982
   DWARF DIE: 3007c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::RemoveButtonFlag(WidgetIDs WidgetID,int nFlag)

{
  uint uVar1;
  
  if ((m_pWidgets[WidgetID] != (CWidget *)0x0) &&
     (uVar1 = (*m_pWidgets[WidgetID]->_vptr_CWidget[9])(), (uVar1 & 1) != 0)) {
    *(uint *)&m_pWidgets[WidgetID]->field_0xa4 =
         *(uint *)&m_pWidgets[WidgetID]->field_0xa4 & (nFlag ^ 0xffffffffU);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471794` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x471794` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x47179c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x47179c` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47179c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000b, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4717a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4717a0` | **CBRANCH** | `` | `(ram, 0x4717c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4717a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 8 | `0x4717a4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4717a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4717a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4717ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x4717b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x4717b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4717b0` | **CBRANCH** | `` | `(ram, 0x4717c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4717b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x4717b8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4717b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4717bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 19 | `0x4717bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4717bc` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x4717c0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 22 | `0x4717c0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 23 | `0x4717c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 24 | `0x4717c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4717c4` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x4717d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFlag | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 154 | 155 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 40 | 42 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFlag | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47177c | — |
| block_1 | BlockNode | B1 | 0x4717a4 | — |
| block_2 | BlockNode | B2 | 0x4717b4 | — |
| block_3 | BlockNode | B3 | 0x4717c8 | — |
| stmt_0 | StmtNode | assignment | 0x471794 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x471794 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x47179c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47179c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47179c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000b, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x4717a0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4717a0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4717c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4717a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4717a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4717a8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4717a8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4717ac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4717b0 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4717b0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4717b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4717c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4717b8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4717b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4717b8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x4717bc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4717bc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4717bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4717c0 | 21 |
| expr_43 | ExprNode | (unique, 0x2b700, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4717c0 | 22 |
| expr_45 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4717c4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x2b900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4717c4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4717c4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4717d4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471794 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x471794 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x47179c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x47179c | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 4 | 0x47179c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000b, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000b, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4717a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4717a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4717c8, 1) |  | (ram, 0x4717c8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4717a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 8 | 0x4717a4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4717a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4717a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4717ac | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x4717b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x4717b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4717b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4717c8, 1) |  | (ram, 0x4717c8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x4717b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x4717b8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x4717b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4717bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 19 | 0x4717bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 20 | 0x4717bc | (unique, 0x1000004b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000004b, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x4717c0 | (unique, 0x2b700, 4) = int_xor((register, 0x4008, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4717c0 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 23 | 0x4717c4 | *((unique, 0x10000053, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x2b900, 4) | exact |
| 24 | 0x4717c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 25 | 0x4717c4 | (unique, 0x10000053, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000053, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x4717d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47177c\n0x4717a0"]
    BB1["Block 1\n0x4717a4\n0x4717b0"]
    BB2["Block 2\n0x4717b4\n0x4717c4"]
    BB3["Block 3\n0x4717c8\n0x4717d4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47177c | 0x4717a0 | 0 | 2 |
| 1 | 0x4717a4 | 0x4717b0 | 1 | 2 |
| 2 | 0x4717b4 | 0x4717c4 | 1 | 1 |
| 3 | 0x4717c8 | 0x4717d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47177c\n0x4717a3"]
    BB1["Block 1\n0x4717a4\n0x4717b3"]
    BB2["Block 2\n0x4717b4\n0x4717c7"]
    BB3["Block 3\n0x4717c8\n0x4717d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47177c | 0x4717a3 | 10 |
| 1 | 0x4717a4 | 0x4717b3 | 4 |
| 2 | 0x4717b4 | 0x4717c7 | 5 |
| 3 | 0x4717c8 | 0x4717d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFlag | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveButtonFlag["RemoveButtonFlag"]
    RemoveButtonFlag_caller["RemoveButtonFlag"]
    RemoveButtonFlag_caller --> RemoveButtonFlag
    None_callee[""]
    RemoveButtonFlag --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveButtonFlag` | `CTouchInterface` | `0x322660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4717ac` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423e0` | — | — | DATA | No | Yes |
| `0x32266c` | CTouchInterface::RemoveButtonFlag | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2a8` | — | — | INDIRECTION | No | Yes |
| `0x8aa030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::RemoveButtonFlag | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

