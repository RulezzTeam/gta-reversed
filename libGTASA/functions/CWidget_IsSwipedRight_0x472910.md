# Function: `IsSwipedRight`

> **Qualified Name:** `CWidget::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472910` |
| **Signature** | `bool IsSwipedRight(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x472910` .. `0x47297b` |

## Function Metadata

**Comment:**

Widget.cpp:327
DWARF DIE: 3075f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedRight(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472910
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedRight(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:327
   DWARF DIE: 3075f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedRight(CWidget * this) */

bool __thiscall CWidget::IsSwipedRight(CWidget *this)

{
  bool bVar1;
  CVector2D CVar2;
  
  if (m_pSwipedWidget[this->m_nTouchIndex] == this) {
    CVar2 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    bVar1 = m_vecTouchAnchor[this->m_nTouchIndex].x + SWIPE_DISTANCE < CVar2.x;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472924` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x472924` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x472924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47292c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x47292c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9d8e40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47292c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x472930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x472934` | **CBRANCH** | `` | `(ram, 0x472940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x472938` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x47293c` | **BRANCH** | `` | `(ram, 0x472970, 1)` | Unconditional jump to target address |
| 10 | `0x472940` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 11 | `0x472940` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x472940` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x472944` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x472944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x472944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47295c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 17 | `0x47295c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47295c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x47295c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x472964` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9d8e88, 4)` | Floating-point addition |
| 21 | `0x47296c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x472970` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x472970` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x472978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x472978` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x472978` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 96 | 192 | 96 |
| bVar1 | (register, 0x4000, 1) | ? | — | 137 | 192 | 55 |
| bVar1 | (register, 0x4000, 1) | ? | — | 192 | 193 | 1 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 53 | 101 | 48 |
| this | (register, 0x4000, 8) | ? | — | 32 | 201 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x472970 | COPY@0x472978 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472910 | — |
| block_1 | BlockNode | B1 | 0x472940 | — |
| block_2 | BlockNode | B2 | 0x472938 | — |
| block_3 | BlockNode | B3 | 0x472970 | — |
| stmt_0 | StmtNode | load | 0x472924 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472924 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x472924 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47292c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47292c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9d8e40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47292c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x472930 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x472934 | 7 |
| expr_15 | ExprNode | None (ram, 0x472940, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x472938 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x47293c | 9 |
| expr_19 | ExprNode | None (ram, 0x472970, 1) | — | — |
| stmt_20 | StmtNode | call | 0x472940 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x472940 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x472940 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | load | 0x472944 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x472944 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x472944 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x47295c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47295c | 17 |
| expr_35 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47295c | 18 |
| expr_37 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x47295c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x472964 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47296c | 21 |
| expr_43 | ExprNode | (unique, 0x5a00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x472970 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5a00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x472970 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_48 | StmtNode | return | 0x472978 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x472978 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x472978 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472924 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x472924 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x472924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 3 | 0x47292c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x47292c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e40, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9d8e40, 8) | inferred |
| 5 | 0x47292c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x472930 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x472934 | if ((register, 0x108, 1)) goto (ram, 0x472940, 1) |  | (ram, 0x472940, 1), (register, 0x108, 1) | inferred |
| 8 | 0x472938 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x47293c | branch((ram, 0x472970, 1)) |  | (ram, 0x472970, 1) | inferred |
| 10 | 0x472940 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 11 | 0x472940 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x472940 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x35, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x35, 4) | inferred |
| 13 | 0x472944 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x472944 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x472944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 16 | 0x47295c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 17 | 0x47295c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 18 | 0x47295c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x47295c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x472964 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x9d8e88, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9d8e88, 4) | inferred |
| 21 | 0x47296c | (unique, 0x5a00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x472970 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5a00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5a00, 1) | inferred |
| 23 | 0x472970 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 24 | 0x472978 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x472978 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x472978 | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x472910\n0x472934"]
    BB1["Block 1\n0x472940\n0x47296c"]
    BB2["Block 2\n0x472938\n0x47293c"]
    BB3["Block 3\n0x472970\n0x472978"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472910 | 0x472934 | 0 | 2 |
| 1 | 0x472940 | 0x47296c | 1 | 1 |
| 2 | 0x472938 | 0x47293c | 1 | 1 |
| 3 | 0x472970 | 0x472978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x472910\n0x472937"]
    BB1["Block 1\n0x472938\n0x47293f"]
    BB2["Block 2\n0x472940\n0x47296f"]
    BB3["Block 3\n0x472970\n0x47297b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472910 | 0x472937 | 10 |
| 1 | 0x472938 | 0x47293f | 2 |
| 2 | 0x472940 | 0x47296f | 12 |
| 3 | 0x472970 | 0x47297b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsSwipedRight
    GetTouchPosition_callee["GetTouchPosition"]
    IsSwipedRight -->|"call"| GetTouchPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedRight` | `CWidget` | `0x328b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472940` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945658` | — | — | DATA | No | Yes |
| `0x328b5c` | CWidget::IsSwipedRight | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f378` | — | — | INDIRECTION | No | Yes |
| `0x8aa388` | — | — | DATA | No | Yes |
| `0x926c58` | — | — | DATA | No | Yes |
| `0x926d80` | — | — | DATA | No | Yes |
| `0x926ea8` | — | — | DATA | No | Yes |
| `0x926fd0` | — | — | DATA | No | Yes |
| `0x927100` | — | — | DATA | No | Yes |
| `0x9273a8` | — | — | DATA | No | Yes |
| `0x9274d0` | — | — | DATA | No | Yes |
| `0x9275f8` | — | — | DATA | No | Yes |
| `0x927720` | — | — | DATA | No | Yes |
| `0x927848` | — | — | DATA | No | Yes |
| `0x927970` | — | — | DATA | No | Yes |
| `0x927a98` | — | — | DATA | No | Yes |
| `0x927bc0` | — | — | DATA | No | Yes |
| `0x927ce8` | — | — | DATA | No | Yes |
| `0x927e10` | — | — | DATA | No | Yes |
| `0x927f38` | — | — | DATA | No | Yes |
| `0x928060` | — | — | DATA | No | Yes |
| `0x928188` | — | — | DATA | No | Yes |
| `0x9282b0` | — | — | DATA | No | Yes |
| `0x9283d8` | — | — | DATA | No | Yes |
| `0x928500` | — | — | DATA | No | Yes |
| `0x928628` | — | — | DATA | No | Yes |
| `0x928750` | — | — | DATA | No | Yes |
| `0x928878` | — | — | DATA | No | Yes |
| `0x9289a0` | — | — | DATA | No | Yes |
| `0x928ac8` | — | — | DATA | No | Yes |
| `0x928bf0` | — | — | DATA | No | Yes |
| `0x9290a8` | — | — | DATA | No | Yes |
| `0x9291d0` | — | — | DATA | No | Yes |
| `0x929420` | — | — | DATA | No | Yes |
| `0x929548` | — | — | DATA | No | Yes |
| `0x929670` | — | — | DATA | No | Yes |
| `0x929798` | — | — | DATA | No | Yes |
| `0x9298c0` | — | — | DATA | No | Yes |
| `0x9299e8` | — | — | DATA | No | Yes |
| `0x929b10` | — | — | DATA | No | Yes |
| `0x929c38` | — | — | DATA | No | Yes |
| `0x929d60` | — | — | DATA | No | Yes |
| `0x929e88` | — | — | DATA | No | Yes |
| `0x929fb0` | — | — | DATA | No | Yes |
| `0x92a200` | — | — | DATA | No | Yes |
| `0x92a328` | — | — | DATA | No | Yes |
| `0x92a450` | — | — | DATA | No | Yes |
| `0x92a578` | — | — | DATA | No | Yes |
| `0x92a6a0` | — | — | DATA | No | Yes |
| `0x92a7c8` | — | — | DATA | No | Yes |
| `0x92a8f0` | — | — | DATA | No | Yes |
| `0x92aa18` | — | — | DATA | No | Yes |
| `0x92ab40` | — | — | DATA | No | Yes |
| `0x92ad90` | — | — | DATA | No | Yes |
| `0x92aeb8` | — | — | DATA | No | Yes |
| `0x92afe0` | — | — | DATA | No | Yes |
| `0x92b108` | — | — | DATA | No | Yes |
| `0x92b230` | — | — | DATA | No | Yes |
| `0x92b358` | — | — | DATA | No | Yes |
| `0x92b480` | — | — | DATA | No | Yes |
| `0x92b5a8` | — | — | DATA | No | Yes |
| `0x92b6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsSwipedRight | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
