# Function: `IsSwipedUp`

> **Qualified Name:** `CWidget::IsSwipedUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4729e8` |
| **Signature** | `bool IsSwipedUp(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4729e8` .. `0x472a53` |

## Function Metadata

**Comment:**

Widget.cpp:335
DWARF DIE: 307649
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedUp(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4729e8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedUp(CWidget * this)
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

/* Widget.cpp:335
   DWARF DIE: 307649
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedUp(CWidget * this) */

bool __thiscall CWidget::IsSwipedUp(CWidget *this)

{
  bool bVar1;
  CVector2D CVar2;
  
  if (m_pSwipedWidget[this->m_nTouchIndex] == this) {
    CVar2 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    bVar1 = CVar2.y < m_vecTouchAnchor[this->m_nTouchIndex].y - SWIPE_DISTANCE;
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
| 0 | `0x4729fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4729fc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4729fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x472a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x472a04` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9d8e40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x472a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x472a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x472a0c` | **CBRANCH** | `` | `(ram, 0x472a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x472a10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x472a14` | **BRANCH** | `` | `(ram, 0x472a48, 1)` | Unconditional jump to target address |
| 10 | `0x472a18` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 11 | `0x472a18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x472a18` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x472a20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x472a20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x472a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x472a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x472a34` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x472a34` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x472a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x472a3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9d8e88, 4)` | Floating-point subtraction |
| 21 | `0x472a40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x472a48` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x472a48` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x472a50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x472a50` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x472a50` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x100, 1) | ? | — | 178 | 191 | 13 |
| bVar1 | (register, 0x4000, 1) | ? | — | 140 | 191 | 51 |
| bVar1 | (register, 0x4000, 1) | ? | — | 191 | 192 | 1 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 53 | 104 | 51 |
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
| bVar1 | (register, 0x4000, 1) | 0x472a48 | COPY@0x472a50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4729e8 | — |
| block_1 | BlockNode | B1 | 0x472a18 | — |
| block_2 | BlockNode | B2 | 0x472a10 | — |
| block_3 | BlockNode | B3 | 0x472a48 | — |
| stmt_0 | StmtNode | load | 0x4729fc | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4729fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4729fc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_6 | StmtNode | load | 0x472a04 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x472a04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9d8e40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x472a04 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x472a08 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x472a0c | 7 |
| expr_15 | ExprNode | None (ram, 0x472a18, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x472a10 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x472a14 | 9 |
| expr_19 | ExprNode | None (ram, 0x472a48, 1) | — | — |
| stmt_20 | StmtNode | call | 0x472a18 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x472a18 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x472a18 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | load | 0x472a20 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x472a20 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x472a20 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x472a34 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x472a34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x472a34 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x472a34 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x472a3c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x472a40 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x472a48 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x472a48 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_48 | StmtNode | return | 0x472a50 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x472a50 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x472a50 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4729fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4729fc | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4729fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 3 | 0x472a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x472a04 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e40, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9d8e40, 8) | inferred |
| 5 | 0x472a04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x472a08 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x472a0c | if ((register, 0x108, 1)) goto (ram, 0x472a18, 1) |  | (ram, 0x472a18, 1), (register, 0x108, 1) | inferred |
| 8 | 0x472a10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x472a14 | branch((ram, 0x472a48, 1)) |  | (ram, 0x472a48, 1) | inferred |
| 10 | 0x472a18 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 11 | 0x472a18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 12 | 0x472a18 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x35, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x35, 4) | inferred |
| 13 | 0x472a20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x472a20 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x472a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 16 | 0x472a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x472a34 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 18 | 0x472a34 | (unique, 0x1000004f, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x472a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x4, 8) | inferred |
| 20 | 0x472a3c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x9d8e88, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9d8e88, 4) | inferred |
| 21 | 0x472a40 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x472a48 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x100, 1) | inferred |
| 23 | 0x472a48 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 24 | 0x472a50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x472a50 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x472a50 | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4729e8\n0x472a0c"]
    BB1["Block 1\n0x472a18\n0x472a44"]
    BB2["Block 2\n0x472a10\n0x472a14"]
    BB3["Block 3\n0x472a48\n0x472a50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4729e8 | 0x472a0c | 0 | 2 |
| 1 | 0x472a18 | 0x472a44 | 1 | 1 |
| 2 | 0x472a10 | 0x472a14 | 1 | 1 |
| 3 | 0x472a48 | 0x472a50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4729e8\n0x472a0f"]
    BB1["Block 1\n0x472a10\n0x472a17"]
    BB2["Block 2\n0x472a18\n0x472a47"]
    BB3["Block 3\n0x472a48\n0x472a53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4729e8 | 0x472a0f | 10 |
| 1 | 0x472a10 | 0x472a17 | 2 |
| 2 | 0x472a18 | 0x472a47 | 12 |
| 3 | 0x472a48 | 0x472a53 | 3 |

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
    IsSwipedUp["IsSwipedUp"]
    GetTouchPosition_callee["GetTouchPosition"]
    IsSwipedUp -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472a18` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f388` | — | — | INDIRECTION | No | Yes |
| `0x8aa3c8` | — | — | DATA | No | Yes |
| `0x926c60` | — | — | DATA | No | Yes |
| `0x926d88` | — | — | DATA | No | Yes |
| `0x926eb0` | — | — | DATA | No | Yes |
| `0x926fd8` | — | — | DATA | No | Yes |
| `0x927108` | — | — | DATA | No | Yes |
| `0x9273b0` | — | — | DATA | No | Yes |
| `0x9274d8` | — | — | DATA | No | Yes |
| `0x927600` | — | — | DATA | No | Yes |
| `0x927728` | — | — | DATA | No | Yes |
| `0x927850` | — | — | DATA | No | Yes |
| `0x927978` | — | — | DATA | No | Yes |
| `0x927aa0` | — | — | DATA | No | Yes |
| `0x927bc8` | — | — | DATA | No | Yes |
| `0x927cf0` | — | — | DATA | No | Yes |
| `0x927e18` | — | — | DATA | No | Yes |
| `0x927f40` | — | — | DATA | No | Yes |
| `0x928068` | — | — | DATA | No | Yes |
| `0x928190` | — | — | DATA | No | Yes |
| `0x9282b8` | — | — | DATA | No | Yes |
| `0x9283e0` | — | — | DATA | No | Yes |
| `0x928508` | — | — | DATA | No | Yes |
| `0x928630` | — | — | DATA | No | Yes |
| `0x928758` | — | — | DATA | No | Yes |
| `0x928880` | — | — | DATA | No | Yes |
| `0x9289a8` | — | — | DATA | No | Yes |
| `0x928ad0` | — | — | DATA | No | Yes |
| `0x928bf8` | — | — | DATA | No | Yes |
| `0x928d20` | — | — | DATA | No | Yes |
| `0x928e50` | — | — | DATA | No | Yes |
| `0x928f80` | — | — | DATA | No | Yes |
| `0x9290b0` | — | — | DATA | No | Yes |
| `0x9291d8` | — | — | DATA | No | Yes |
| `0x929300` | — | — | DATA | No | Yes |
| `0x929428` | — | — | DATA | No | Yes |
| `0x929550` | — | — | DATA | No | Yes |
| `0x929678` | — | — | DATA | No | Yes |
| `0x9297a0` | — | — | DATA | No | Yes |
| `0x9298c8` | — | — | DATA | No | Yes |
| `0x9299f0` | — | — | DATA | No | Yes |
| `0x929b18` | — | — | DATA | No | Yes |
| `0x929c40` | — | — | DATA | No | Yes |
| `0x929d68` | — | — | DATA | No | Yes |
| `0x929e90` | — | — | DATA | No | Yes |
| `0x929fb8` | — | — | DATA | No | Yes |
| `0x92a0e0` | — | — | DATA | No | Yes |
| `0x92a208` | — | — | DATA | No | Yes |
| `0x92a330` | — | — | DATA | No | Yes |
| `0x92a458` | — | — | DATA | No | Yes |
| `0x92a580` | — | — | DATA | No | Yes |
| `0x92a6a8` | — | — | DATA | No | Yes |
| `0x92a7d0` | — | — | DATA | No | Yes |
| `0x92a8f8` | — | — | DATA | No | Yes |
| `0x92aa20` | — | — | DATA | No | Yes |
| `0x92ab48` | — | — | DATA | No | Yes |
| `0x92ac70` | — | — | DATA | No | Yes |
| `0x92ad98` | — | — | DATA | No | Yes |
| `0x92aec0` | — | — | DATA | No | Yes |
| `0x92afe8` | — | — | DATA | No | Yes |
| `0x92b110` | — | — | DATA | No | Yes |
| `0x92b238` | — | — | DATA | No | Yes |
| `0x92b360` | — | — | DATA | No | Yes |
| `0x92b488` | — | — | DATA | No | Yes |
| `0x92b5b0` | — | — | DATA | No | Yes |
| `0x92b6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsSwipedUp | CWidget | WRITE | Yes | Yes |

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
