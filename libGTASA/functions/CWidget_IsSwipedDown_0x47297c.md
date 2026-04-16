# Function: `IsSwipedDown`

> **Qualified Name:** `CWidget::IsSwipedDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47297c` |
| **Signature** | `bool IsSwipedDown(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x47297c` .. `0x4729e7` |

## Function Metadata

**Comment:**

Widget.cpp:331
DWARF DIE: 307621
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedDown(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47297c
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedDown(CWidget * this)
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

/* Widget.cpp:331
   DWARF DIE: 307621
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedDown(CWidget * this) */

bool __thiscall CWidget::IsSwipedDown(CWidget *this)

{
  bool bVar1;
  CVector2D CVar2;
  
  if (m_pSwipedWidget[this->m_nTouchIndex] == this) {
    CVar2 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    bVar1 = m_vecTouchAnchor[this->m_nTouchIndex].y + SWIPE_DISTANCE < CVar2.y;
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
| 0 | `0x472990` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x472990` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x472990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x472998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x472998` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9d8e40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x472998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x47299c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4729a0` | **CBRANCH** | `` | `(ram, 0x4729ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4729a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4729a8` | **BRANCH** | `` | `(ram, 0x4729dc, 1)` | Unconditional jump to target address |
| 10 | `0x4729ac` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 11 | `0x4729ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4729ac` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4729b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4729b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4729b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4729c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4729c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4729c8` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4729c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4729d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9d8e88, 4)` | Floating-point addition |
| 21 | `0x4729d8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 22 | `0x4729dc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4729dc` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4729e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x4729e4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x4729e4` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |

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
| bVar1 | (unique, 0x5a00, 1) | ? | — | 102 | 199 | 97 |
| bVar1 | (register, 0x4000, 1) | ? | — | 144 | 199 | 55 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 200 | 1 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 53 | 106 | 53 |
| this | (register, 0x4000, 8) | ? | — | 32 | 209 | 177 |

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
| bVar1 | (register, 0x4000, 1) | 0x4729dc | COPY@0x4729e4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47297c | — |
| block_1 | BlockNode | B1 | 0x4729ac | — |
| block_2 | BlockNode | B2 | 0x4729a4 | — |
| block_3 | BlockNode | B3 | 0x4729dc | — |
| stmt_0 | StmtNode | load | 0x472990 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472990 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x472990 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_6 | StmtNode | load | 0x472998 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x472998 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9d8e40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x472998 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x47299c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4729a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4729ac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4729a4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4729a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4729dc, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4729ac | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4729ac | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4729ac | 12 |
| expr_25 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4729b4 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4729b4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4729b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4729c8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4729c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4729c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x4729c8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4729d0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4729d8 | 21 |
| expr_43 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4729dc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5a00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4729dc | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4729e4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4729e4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4729e4 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472990 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x472990 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x472990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 3 | 0x472998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x472998 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e40, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9d8e40, 8) | inferred |
| 5 | 0x472998 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x47299c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4729a0 | if ((register, 0x108, 1)) goto (ram, 0x4729ac, 1) |  | (ram, 0x4729ac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4729a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x4729a8 | branch((ram, 0x4729dc, 1)) |  | (ram, 0x4729dc, 1) | inferred |
| 10 | 0x4729ac | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 11 | 0x4729ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 12 | 0x4729ac | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x35, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x35, 4) | inferred |
| 13 | 0x4729b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4729b4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x4729b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 16 | 0x4729c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4729c8 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 18 | 0x4729c8 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4729c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4729d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x9d8e88, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9d8e88, 4) | inferred |
| 21 | 0x4729d8 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x4729dc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5a00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5a00, 1) | inferred |
| 23 | 0x4729dc | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 24 | 0x4729e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x4729e4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x4729e4 | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47297c\n0x4729a0"]
    BB1["Block 1\n0x4729ac\n0x4729d8"]
    BB2["Block 2\n0x4729a4\n0x4729a8"]
    BB3["Block 3\n0x4729dc\n0x4729e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47297c | 0x4729a0 | 0 | 2 |
| 1 | 0x4729ac | 0x4729d8 | 1 | 1 |
| 2 | 0x4729a4 | 0x4729a8 | 1 | 1 |
| 3 | 0x4729dc | 0x4729e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47297c\n0x4729a3"]
    BB1["Block 1\n0x4729a4\n0x4729ab"]
    BB2["Block 2\n0x4729ac\n0x4729db"]
    BB3["Block 3\n0x4729dc\n0x4729e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47297c | 0x4729a3 | 10 |
| 1 | 0x4729a4 | 0x4729ab | 2 |
| 2 | 0x4729ac | 0x4729db | 12 |
| 3 | 0x4729dc | 0x4729e7 | 3 |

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
    IsSwipedDown["IsSwipedDown"]
    GetTouchPosition_callee["GetTouchPosition"]
    IsSwipedDown -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4729ac` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f380` | — | — | INDIRECTION | No | Yes |
| `0x8aa3a8` | — | — | DATA | No | Yes |
| `0x926c48` | — | — | DATA | No | Yes |
| `0x926d70` | — | — | DATA | No | Yes |
| `0x926e98` | — | — | DATA | No | Yes |
| `0x926fc0` | — | — | DATA | No | Yes |
| `0x9270f0` | — | — | DATA | No | Yes |
| `0x927398` | — | — | DATA | No | Yes |
| `0x9274c0` | — | — | DATA | No | Yes |
| `0x9275e8` | — | — | DATA | No | Yes |
| `0x927710` | — | — | DATA | No | Yes |
| `0x927838` | — | — | DATA | No | Yes |
| `0x927960` | — | — | DATA | No | Yes |
| `0x927a88` | — | — | DATA | No | Yes |
| `0x927bb0` | — | — | DATA | No | Yes |
| `0x927cd8` | — | — | DATA | No | Yes |
| `0x927e00` | — | — | DATA | No | Yes |
| `0x927f28` | — | — | DATA | No | Yes |
| `0x928050` | — | — | DATA | No | Yes |
| `0x928178` | — | — | DATA | No | Yes |
| `0x9282a0` | — | — | DATA | No | Yes |
| `0x9283c8` | — | — | DATA | No | Yes |
| `0x9284f0` | — | — | DATA | No | Yes |
| `0x928618` | — | — | DATA | No | Yes |
| `0x928740` | — | — | DATA | No | Yes |
| `0x928868` | — | — | DATA | No | Yes |
| `0x928990` | — | — | DATA | No | Yes |
| `0x928ab8` | — | — | DATA | No | Yes |
| `0x928be0` | — | — | DATA | No | Yes |
| `0x928d08` | — | — | DATA | No | Yes |
| `0x928e38` | — | — | DATA | No | Yes |
| `0x928f68` | — | — | DATA | No | Yes |
| `0x929098` | — | — | DATA | No | Yes |
| `0x9291c0` | — | — | DATA | No | Yes |
| `0x9292e8` | — | — | DATA | No | Yes |
| `0x929410` | — | — | DATA | No | Yes |
| `0x929538` | — | — | DATA | No | Yes |
| `0x929660` | — | — | DATA | No | Yes |
| `0x929788` | — | — | DATA | No | Yes |
| `0x9298b0` | — | — | DATA | No | Yes |
| `0x9299d8` | — | — | DATA | No | Yes |
| `0x929b00` | — | — | DATA | No | Yes |
| `0x929c28` | — | — | DATA | No | Yes |
| `0x929d50` | — | — | DATA | No | Yes |
| `0x929e78` | — | — | DATA | No | Yes |
| `0x929fa0` | — | — | DATA | No | Yes |
| `0x92a0c8` | — | — | DATA | No | Yes |
| `0x92a1f0` | — | — | DATA | No | Yes |
| `0x92a318` | — | — | DATA | No | Yes |
| `0x92a440` | — | — | DATA | No | Yes |
| `0x92a568` | — | — | DATA | No | Yes |
| `0x92a690` | — | — | DATA | No | Yes |
| `0x92a7b8` | — | — | DATA | No | Yes |
| `0x92a8e0` | — | — | DATA | No | Yes |
| `0x92aa08` | — | — | DATA | No | Yes |
| `0x92ab30` | — | — | DATA | No | Yes |
| `0x92ac58` | — | — | DATA | No | Yes |
| `0x92ad80` | — | — | DATA | No | Yes |
| `0x92aea8` | — | — | DATA | No | Yes |
| `0x92afd0` | — | — | DATA | No | Yes |
| `0x92b0f8` | — | — | DATA | No | Yes |
| `0x92b220` | — | — | DATA | No | Yes |
| `0x92b348` | — | — | DATA | No | Yes |
| `0x92b470` | — | — | DATA | No | Yes |
| `0x92b598` | — | — | DATA | No | Yes |
| `0x92b6c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsSwipedDown | CWidget | WRITE | Yes | Yes |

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
