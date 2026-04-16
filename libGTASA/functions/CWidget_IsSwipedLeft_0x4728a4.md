# Function: `IsSwipedLeft`

> **Qualified Name:** `CWidget::IsSwipedLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4728a4` |
| **Signature** | `bool IsSwipedLeft(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4728a4` .. `0x47290f` |

## Function Metadata

**Comment:**

Widget.cpp:323
DWARF DIE: 3075d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedLeft(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4728a4
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedLeft(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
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
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:323
   DWARF DIE: 3075d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedLeft(CWidget * this) */

bool __thiscall CWidget::IsSwipedLeft(CWidget *this)

{
  bool bVar1;
  CVector2D CVar2;
  
  if (m_pSwipedWidget[this->m_nTouchIndex] == this) {
    CVar2 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    bVar1 = CVar2.x < m_vecTouchAnchor[this->m_nTouchIndex].x - SWIPE_DISTANCE;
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
| 0 | `0x4728b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4728b8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4728b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4728c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4728c0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9d8e40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4728c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4728c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4728c8` | **CBRANCH** | `` | `(ram, 0x4728d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4728cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4728d0` | **BRANCH** | `` | `(ram, 0x472904, 1)` | Unconditional jump to target address |
| 10 | `0x4728d4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 11 | `0x4728d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4728d4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4728d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4728d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4728d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4728f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 17 | `0x4728f0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4728f0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4728f0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4728f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9d8e88, 4)` | Floating-point subtraction |
| 21 | `0x4728fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 22 | `0x472904` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x472904` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x47290c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x47290c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x47290c` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 53 | 99 | 46 |
| bVar1 | (register, 0x100, 1) | ? | — | 171 | 184 | 13 |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 184 | 51 |
| bVar1 | (register, 0x4000, 1) | ? | — | 184 | 185 | 1 |
| this | (register, 0x4000, 8) | ? | — | 32 | 193 | 161 |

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
| bVar1 | (register, 0x4000, 1) | 0x472904 | COPY@0x47290c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4728a4 | — |
| block_1 | BlockNode | B1 | 0x4728d4 | — |
| block_2 | BlockNode | B2 | 0x4728cc | — |
| block_3 | BlockNode | B3 | 0x472904 | — |
| stmt_0 | StmtNode | load | 0x4728b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4728b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4728b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4728c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4728c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9d8e40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4728c0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4728c4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4728c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4728d4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4728cc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4728d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x472904, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4728d4 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4728d4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4728d4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4728d8 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4728d8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4728d8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4728f0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4728f0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4728f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x4728f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4728f8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4728fc | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x472904 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x472904 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_48 | StmtNode | return | 0x47290c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x47290c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x47290c | 26 |
| expr_53 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4728b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4728b8 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4728b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 3 | 0x4728c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4728c0 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e40, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9d8e40, 8) | inferred |
| 5 | 0x4728c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4728c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4728c8 | if ((register, 0x108, 1)) goto (ram, 0x4728d4, 1) |  | (ram, 0x4728d4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4728cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x4728d0 | branch((ram, 0x472904, 1)) |  | (ram, 0x472904, 1) | inferred |
| 10 | 0x4728d4 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 11 | 0x4728d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4728d4 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x35, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x35, 4) | inferred |
| 13 | 0x4728d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4728d8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x4728d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 16 | 0x4728f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 17 | 0x4728f0 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 18 | 0x4728f0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4728f0 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4728f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0x9d8e88, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9d8e88, 4) | inferred |
| 21 | 0x4728fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x472904 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x100, 1) | inferred |
| 23 | 0x472904 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 24 | 0x47290c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x47290c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x47290c | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4728a4\n0x4728c8"]
    BB1["Block 1\n0x4728d4\n0x472900"]
    BB2["Block 2\n0x4728cc\n0x4728d0"]
    BB3["Block 3\n0x472904\n0x47290c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4728a4 | 0x4728c8 | 0 | 2 |
| 1 | 0x4728d4 | 0x472900 | 1 | 1 |
| 2 | 0x4728cc | 0x4728d0 | 1 | 1 |
| 3 | 0x472904 | 0x47290c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4728a4\n0x4728cb"]
    BB1["Block 1\n0x4728cc\n0x4728d3"]
    BB2["Block 2\n0x4728d4\n0x472903"]
    BB3["Block 3\n0x472904\n0x47290f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4728a4 | 0x4728cb | 10 |
| 1 | 0x4728cc | 0x4728d3 | 2 |
| 2 | 0x4728d4 | 0x472903 | 12 |
| 3 | 0x472904 | 0x47290f | 3 |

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
    IsSwipedLeft["IsSwipedLeft"]
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsSwipedLeft
    GetTouchPosition_callee["GetTouchPosition"]
    IsSwipedLeft -->|"call"| GetTouchPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedLeft` | `CWidget` | `0x32f660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4728d4` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948be0` | — | — | DATA | No | Yes |
| `0x32f66c` | CWidget::IsSwipedLeft | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f370` | — | — | INDIRECTION | No | Yes |
| `0x8aa368` | — | — | DATA | No | Yes |
| `0x926c50` | — | — | DATA | No | Yes |
| `0x926d78` | — | — | DATA | No | Yes |
| `0x926ea0` | — | — | DATA | No | Yes |
| `0x926fc8` | — | — | DATA | No | Yes |
| `0x9270f8` | — | — | DATA | No | Yes |
| `0x9273a0` | — | — | DATA | No | Yes |
| `0x9274c8` | — | — | DATA | No | Yes |
| `0x9275f0` | — | — | DATA | No | Yes |
| `0x927718` | — | — | DATA | No | Yes |
| `0x927840` | — | — | DATA | No | Yes |
| `0x927968` | — | — | DATA | No | Yes |
| `0x927a90` | — | — | DATA | No | Yes |
| `0x927bb8` | — | — | DATA | No | Yes |
| `0x927ce0` | — | — | DATA | No | Yes |
| `0x927e08` | — | — | DATA | No | Yes |
| `0x927f30` | — | — | DATA | No | Yes |
| `0x928058` | — | — | DATA | No | Yes |
| `0x928180` | — | — | DATA | No | Yes |
| `0x9282a8` | — | — | DATA | No | Yes |
| `0x9283d0` | — | — | DATA | No | Yes |
| `0x9284f8` | — | — | DATA | No | Yes |
| `0x928620` | — | — | DATA | No | Yes |
| `0x928748` | — | — | DATA | No | Yes |
| `0x928870` | — | — | DATA | No | Yes |
| `0x928998` | — | — | DATA | No | Yes |
| `0x928ac0` | — | — | DATA | No | Yes |
| `0x928be8` | — | — | DATA | No | Yes |
| `0x9290a0` | — | — | DATA | No | Yes |
| `0x9291c8` | — | — | DATA | No | Yes |
| `0x929418` | — | — | DATA | No | Yes |
| `0x929540` | — | — | DATA | No | Yes |
| `0x929668` | — | — | DATA | No | Yes |
| `0x929790` | — | — | DATA | No | Yes |
| `0x9298b8` | — | — | DATA | No | Yes |
| `0x9299e0` | — | — | DATA | No | Yes |
| `0x929b08` | — | — | DATA | No | Yes |
| `0x929c30` | — | — | DATA | No | Yes |
| `0x929d58` | — | — | DATA | No | Yes |
| `0x929e80` | — | — | DATA | No | Yes |
| `0x929fa8` | — | — | DATA | No | Yes |
| `0x92a1f8` | — | — | DATA | No | Yes |
| `0x92a320` | — | — | DATA | No | Yes |
| `0x92a448` | — | — | DATA | No | Yes |
| `0x92a570` | — | — | DATA | No | Yes |
| `0x92a698` | — | — | DATA | No | Yes |
| `0x92a7c0` | — | — | DATA | No | Yes |
| `0x92a8e8` | — | — | DATA | No | Yes |
| `0x92aa10` | — | — | DATA | No | Yes |
| `0x92ab38` | — | — | DATA | No | Yes |
| `0x92ad88` | — | — | DATA | No | Yes |
| `0x92aeb0` | — | — | DATA | No | Yes |
| `0x92afd8` | — | — | DATA | No | Yes |
| `0x92b100` | — | — | DATA | No | Yes |
| `0x92b228` | — | — | DATA | No | Yes |
| `0x92b350` | — | — | DATA | No | Yes |
| `0x92b478` | — | — | DATA | No | Yes |
| `0x92b5a0` | — | — | DATA | No | Yes |
| `0x92b6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsSwipedLeft | CWidget | WRITE | Yes | Yes |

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
