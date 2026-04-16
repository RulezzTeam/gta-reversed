# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidgetRegionMove::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482560` |
| **Signature** | `void GetWidgetValue2(CWidgetRegionMove * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x482560` .. `0x4825d3` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:198
DWARF DIE: 3e4fff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetWidgetValue2(CWidgetRegionMove * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482560
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void GetWidgetValue2(CWidgetRegionMove * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * TYPE: uint | uint
 * TYPE: float | float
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
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:198
   DWARF DIE: 3e4fff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetWidgetValue2(CWidgetRegionMove * this, float * pfValue0, float
   * pfValue1) */

void __thiscall
CWidgetRegionMove::GetWidgetValue2(CWidgetRegionMove *this,float *pfValue0,float *pfValue1)

{
  uint uVar1;
  float fVar2;
  CVector2D CVar3;
  
  uVar1 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  if ((uVar1 & 1) == 0) {
    fVar2 = 0.0;
    *pfValue0 = 0.0;
  }
  else {
    CVar3 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    *pfValue0 = CVar3.x - (this->m_vecTouchAnchorInternal).x;
    CVar3 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    fVar2 = CVar3.y - (this->m_vecTouchAnchorInternal).y;
  }
  *pfValue1 = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 1 | `0x482574` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482574` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482574` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x482584` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x482588` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x48258c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x48258c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x48258c` | **CBRANCH** | `` | `(ram, 0x4825b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x482590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x482590` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x482590` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x482590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x482594` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x482594` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x482598` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 17 | `0x482598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x482598` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48259c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x4825a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x4825a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4825a4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4825a4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4825a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4825a8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 26 | `0x4825a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4825ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4825ac` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4825ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4825b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x4825b4` | **BRANCH** | `` | `(ram, 0x4825c0, 1)` | Unconditional jump to target address |
| 32 | `0x4825b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x4825bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x4825c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x4825c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4825d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 32 | 34 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 74 | 163 | 89 |
| fVar2 | (register, 0x5000, 4) | ? | — | 67 | 163 | 96 |
| fVar2 | (register, 0x5000, 4) | ? | — | 93 | 163 | 70 |
| CVar3 | (VARIABLE, 0x0, 8) | ? | — | 42 | 109 | 67 |
| CVar3 | (VARIABLE, 0x0, 8) | ? | — | 60 | 110 | 50 |
| this | (register, 0x4000, 8) | ? | — | 32 | 231 | 199 |
| pfValue0 | (register, 0x4008, 8) | ? | — | 55 | 100 | 45 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 74 | 74 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |
| pfValue0 | float * | 1 |
| pfValue1 | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x4825c0 | STORE@0x4825c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482560 | — |
| block_1 | BlockNode | B1 | 0x4825b8 | — |
| block_2 | BlockNode | B2 | 0x482590 | — |
| block_3 | BlockNode | B3 | 0x4825c0 | — |
| stmt_0 | StmtNode | load | 0x482574 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482574 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x482574 | 2 |
| expr_5 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482574 | 3 |
| expr_7 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x482584 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x482584 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x482588 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x48258c | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48258c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x48258c | 9 |
| expr_19 | ExprNode | None (ram, 0x4825b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x482590 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x482590 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x482590 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x482590 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x84, 8) | — | — |
| stmt_28 | StmtNode | call | 0x482594 | 14 |
| expr_29 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x482594 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x482598 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x482598 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482598 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48259c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4825a0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4825a4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4825a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4825a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4825a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x84, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4825a8 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4825a8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4825ac | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4825ac | 28 |
| expr_57 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4825ac | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4825b0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4825b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x4825c0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4825b8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4825bc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x4825c0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4825c0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x4825d0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 1 | 0x482574 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x482574 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x482574 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x482584 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 6 | 0x482588 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48258c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x48258c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x48258c | if ((unique, 0x30c00, 1)) goto (ram, 0x4825b8, 1) |  | (ram, 0x4825b8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x482590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x482590 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x482590 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 13 | 0x482590 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x84, 8) | inferred |
| 14 | 0x482594 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 15 | 0x482594 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 16 | 0x482598 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 17 | 0x482598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x482598 | (unique, 0x1000003b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48259c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4825a0 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 21 | 0x4825a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4825a4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4825a4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4825a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x84, 8) | inferred |
| 25 | 0x4825a8 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 26 | 0x4825a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 27 | 0x4825ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4825ac | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 29 | 0x4825ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4825b0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4825b4 | branch((ram, 0x4825c0, 1)) |  | (ram, 0x4825c0, 1) | inferred |
| 32 | 0x4825b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x4825bc | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 34 | 0x4825c0 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 35 | 0x4825c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4825d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x482560\n0x48258c"]
    BB1["Block 1\n0x4825b8\n0x4825bc"]
    BB2["Block 2\n0x482590\n0x4825b4"]
    BB3["Block 3\n0x4825c0\n0x4825d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482560 | 0x48258c | 0 | 2 |
| 1 | 0x4825b8 | 0x4825bc | 1 | 1 |
| 2 | 0x482590 | 0x4825b4 | 1 | 1 |
| 3 | 0x4825c0 | 0x4825d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x482560\n0x48258f"]
    BB1["Block 1\n0x482590\n0x4825b7"]
    BB2["Block 2\n0x4825b8\n0x4825bf"]
    BB3["Block 3\n0x4825c0\n0x4825d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482560 | 0x48258f | 12 |
| 1 | 0x482590 | 0x4825b7 | 10 |
| 2 | 0x4825b8 | 0x4825bf | 2 |
| 3 | 0x4825c0 | 0x4825d3 | 5 |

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
| parameter | this | CWidgetRegionMove * |
| parameter | pfValue0 | float * |
| parameter | pfValue1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue2["GetWidgetValue2"]
    None_callee[""]
    GetWidgetValue2 --->|"indirect"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    GetWidgetValue2 -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    GetWidgetValue2 -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x482588` | Yes | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x482594` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4825a8` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe60` | — | — | INDIRECTION | No | Yes |
| `0x8ad060` | — | — | DATA | No | Yes |
| `0x92a1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionMove::GetWidgetValue2 | CWidgetRegionMove | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
