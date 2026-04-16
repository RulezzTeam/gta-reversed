# Function: `IsSwipedRight`

> **Qualified Name:** `CWidgetList::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a788` |
| **Signature** | `bool IsSwipedRight(CWidgetList * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x47a788` .. `0x47a7e7` |

## Function Metadata

**Comment:**

WidgetList.cpp:271
DWARF DIE: 380c2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwipedRight(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a788
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: bool IsSwipedRight(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedRight @ 0x328b50 | CWidget
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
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
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: _func_int * | _func_int
 */

/* WidgetList.cpp:271
   DWARF DIE: 380c2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwipedRight(CWidgetList * this) */

bool __thiscall CWidgetList::IsSwipedRight(CWidgetList *this)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  _func_int *p_Var4;
  CVector2D local_28;
  
  bVar1 = CWidget::IsSwipedRight(&this->super_CWidget);
  if (bVar1) {
    p_Var4 = (this->super_CWidget)._vptr_CWidget[3];
    local_28 = CTouchInterface::GetTouchPosition((this->super_CWidget).m_nTouchIndex);
    iVar2 = (*p_Var4)(this,&local_28,0);
    bVar3 = (byte)iVar2 ^ 1;
  }
  else {
    bVar3 = 0;
  }
  return (bool)(bVar3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a79c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b50, 8), (unique, 0x1000005f, 8)` | Direct function call |
| 1 | `0x47a79c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47a7a0` | **CBRANCH** | `` | `(ram, 0x47a7d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x47a7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 4 | `0x47a7a4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47a7a4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47a7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x47a7a8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47a7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47a7ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x47a7ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x47a7b0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x47a7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47a7c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 14 | `0x47a7c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(VARIABLE, 0x0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x47a7c8` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000025, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 16 | `0x47a7c8` | **SUBPIECE** | `(unique, 0x10000025, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x47a7cc` | **BRANCH** | `` | `(ram, 0x47a7d4, 1)` | Unconditional jump to target address |
| 18 | `0x47a7d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x47a7d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3f800, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47a7dc` | **INT_AND** | `(unique, 0x10000067, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x47a7dc` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000067, 1)` | Type cast without changing bit representation |
| 22 | `0x47a7e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| local_28 | (VARIABLE, 0x0, 8) | ? | — | 36 | 172 | 136 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 172 | 172 | 0 |
| this | (register, 0x4000, 8) | ? | — | 53 | 202 | 149 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 193 | 140 |
| bVar3 | (unique, 0x3f800, 1) | ? | — | 54 | 192 | 138 |
| bVar3 | (register, 0x4040, 1) | ? | — | 69 | 192 | 123 |
| bVar3 | (register, 0x4040, 1) | ? | — | 191 | 192 | 1 |
| p_Var4 | (register, 0x40a0, 8) | ? | — | 34 | 53 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x47a7d4 | INT_AND@0x47a7dc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a788 | — |
| block_1 | BlockNode | B1 | 0x47a7d0 | — |
| block_2 | BlockNode | B2 | 0x47a7a4 | — |
| block_3 | BlockNode | B3 | 0x47a7d4 | — |
| stmt_0 | StmtNode | call | 0x47a79c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328b50, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a79c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x47a7a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x47a7d0, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x47a7a4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a7a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47a7a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x47a7a8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a7a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a7a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8), (const, 0x84, 8) | — | — |
| stmt_18 | StmtNode | load | 0x47a7ac | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a7ac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x47a7b0 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a7b4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x47a7c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x47a7c4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (VARIABLE, 0x0, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47a7c8 | 15 |
| expr_31 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000025, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47a7c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000025, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x47a7cc | 17 |
| expr_35 | ExprNode | None (ram, 0x47a7d4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a7d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47a7d4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 1) (unique, 0x3f800, 1), (register, 0x4040, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a7dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a7dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x10000067, 1) | — | — |
| stmt_44 | StmtNode | return | 0x47a7e4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a79c | (register, 0x4000, 1) = (ram, 0x328b50, 8)((unique, 0x1000005f, 8)) | (register, 0x4000, 1) | (ram, 0x328b50, 8), (unique, 0x1000005f, 8) | inferred |
| 1 | 0x47a79c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47a7a0 | if ((register, 0x4000, 1)) goto (ram, 0x47a7d0, 1) |  | (ram, 0x47a7d0, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x47a7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 4 | 0x47a7a4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47a7a4 | (unique, 0x10000047, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47a7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x47a7a8 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47a7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8), (const, 0x84, 8) | inferred |
| 9 | 0x47a7ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x47a7ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 11 | 0x47a7b0 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x47a7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 13 | 0x47a7c4 | (register, 0x4000, 4) = (register, 0x40a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 14 | 0x47a7c4 | (stack, 0xffffffffffffffd8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 8) | (VARIABLE, 0x0, 8), (const, 0x35, 4) | inferred |
| 15 | 0x47a7c8 | (unique, 0x3f800, 1) = int_xor((unique, 0x10000025, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000025, 1), (const, 0x1, 1) | inferred |
| 16 | 0x47a7c8 | (unique, 0x10000025, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000025, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x47a7cc | branch((ram, 0x47a7d4, 1)) |  | (ram, 0x47a7d4, 1) | inferred |
| 18 | 0x47a7d0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x47a7d4 | (register, 0x4040, 1) = phi((unique, 0x3f800, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x3f800, 1), (register, 0x4040, 1) | inferred |
| 20 | 0x47a7dc | (unique, 0x10000067, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 21 | 0x47a7dc | (register, 0x4000, 1) = cast((unique, 0x10000067, 1)) | (register, 0x4000, 1) | (unique, 0x10000067, 1) | inferred |
| 22 | 0x47a7e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47a788\n0x47a7a0"]
    BB1["Block 1\n0x47a7d0\n0x47a7d0"]
    BB2["Block 2\n0x47a7a4\n0x47a7cc"]
    BB3["Block 3\n0x47a7d4\n0x47a7e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a788 | 0x47a7a0 | 0 | 2 |
| 1 | 0x47a7d0 | 0x47a7d0 | 1 | 1 |
| 2 | 0x47a7a4 | 0x47a7cc | 1 | 1 |
| 3 | 0x47a7d4 | 0x47a7e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47a788\n0x47a7a3"]
    BB1["Block 1\n0x47a7a4\n0x47a7cf"]
    BB2["Block 2\n0x47a7d0\n0x47a7d3"]
    BB3["Block 3\n0x47a7d4\n0x47a7e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a788 | 0x47a7a3 | 7 |
| 1 | 0x47a7a4 | 0x47a7cf | 11 |
| 2 | 0x47a7d0 | 0x47a7d3 | 1 |
| 3 | 0x47a7d4 | 0x47a7e7 | 5 |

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
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b50, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    IsSwipedRight_callee["IsSwipedRight"]
    IsSwipedRight -->|"call"| IsSwipedRight_callee
    GetTouchPosition_callee["GetTouchPosition"]
    IsSwipedRight -->|"call"| GetTouchPosition_callee
    None_callee[""]
    IsSwipedRight --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedRight` | `CWidget` | `0x328b50` | `0x47a79c` | No | Yes | IsSwipedRight |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x47a7b0` | No | Yes | GetTouchPosition |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x47a7c4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f9b8` | — | — | INDIRECTION | No | Yes |
| `0x8abc48` | — | — | DATA | No | Yes |
| `0x928d18` | — | — | DATA | No | Yes |
| `0x928e48` | — | — | DATA | No | Yes |
| `0x928f78` | — | — | DATA | No | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
