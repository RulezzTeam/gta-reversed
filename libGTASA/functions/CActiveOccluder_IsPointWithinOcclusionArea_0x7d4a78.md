# Function: `IsPointWithinOcclusionArea`

> **Qualified Name:** `CActiveOccluder::IsPointWithinOcclusionArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4a78` |
| **Signature** | `bool IsPointWithinOcclusionArea(CActiveOccluder * this, float PointX, float PointY, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CActiveOccluder` |
| **Class** | `CActiveOccluder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7d4a78` .. `0x7d4ad3` |

## Function Metadata

**Comment:**

occlusion.cpp:918
DWARF DIE: 12486b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPointWithinOcclusionArea(CActiveOccluder * this, float PointX, float PointY, float Radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d4a78
 * Qualified namespace: CActiveOccluder
 * Class / struct (namespace): CActiveOccluder
 * Signature: bool IsPointWithinOcclusionArea(CActiveOccluder * this, float PointX, float PointY, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CActiveOccluder * | CActiveOccluder
 * TYPE: long | long
 */

/* occlusion.cpp:918
   DWARF DIE: 12486b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPointWithinOcclusionArea(CActiveOccluder * this, float PointX,
   float PointY, float Radius) */

bool __thiscall
CActiveOccluder::IsPointWithinOcclusionArea
          (CActiveOccluder *this,float PointX,float PointY,float Radius)

{
  long lVar1;
  float *pfVar2;
  
                    /* Unresolved local var: Int32 Line@[???] */
  if ((long)this->LinesUsed < 1) {
    return true;
  }
  lVar1 = 0;
  pfVar2 = &this->Lines[0].DeltaX;
  do {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
    if ((PointX - ((COcclusionLine *)(pfVar2 + -2))->BaseX) * pfVar2[1] -
        (PointY - pfVar2[-1]) * *pfVar2 < Radius) {
      return false;
    }
    lVar1 = lVar1 + 1;
    pfVar2 = pfVar2 + 5;
  } while (lVar1 < this->LinesUsed);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4a78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7d4a78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7d4a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d4a80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 4 | `0x7d4a80` | **CBRANCH** | `` | `(ram, 0x7d4ac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7d4a84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7d4a88` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d4a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d4a8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 9 | `0x7d4a8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x7d4a8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7d4a8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7d4a8c` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7d4a8c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d4a8c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7d4a8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 16 | `0x7d4a90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 17 | `0x7d4a90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7d4a90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7d4a94` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 20 | `0x7d4a98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 21 | `0x7d4a9c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 22 | `0x7d4aa0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 23 | `0x7d4aa0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 24 | `0x7d4aa4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 25 | `0x7d4aa8` | **CBRANCH** | `` | `(ram, 0x7d4acc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7d4aac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x7d4ab4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d4ab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 29 | `0x7d4ab8` | **CBRANCH** | `` | `(ram, 0x7d4a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7d4ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x7d4ac0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x7d4ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x7d4ac8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x7d4ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7d4ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5040, 4) | ? | — | 167 | 167 | 0 |
| PointY | (register, 0x5020, 4) | ? | — | 47 | 47 | 0 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 144 | 184 | 40 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 144 | 183 | 39 |
| pfVar2 | (register, 0x4050, 8) | ? | — | 36 | 183 | 147 |
| this | (register, 0x4000, 8) | ? | — | 176 | 177 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 85 | 143 | 58 |
| lVar1 | (register, 0x4048, 8) | ? | — | 85 | 143 | 58 |
| lVar1 | (register, 0x4048, 8) | ? | — | 15 | 143 | 128 |
| PointX | (register, 0x5000, 4) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| PointY | float | 1 |
| this | CActiveOccluder * | 1 |
| PointX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar2 | (register, 0x4050, 8) | 0x7d4a8c | PTRADD@0x7d4a8c, PTRADD@0x7d4a8c, LOAD@0x7d4a90, PTRADD@0x7d4a90, PTRADD@0x7d4ab4 |
| lVar1 | (register, 0x4048, 8) | 0x7d4a8c | INT_ADD@0x7d4aac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d4a78 | — |
| block_1 | BlockNode | B1 | 0x7d4ac4 | — |
| block_2 | BlockNode | B2 | 0x7d4a84 | — |
| block_3 | BlockNode | B3 | 0x7d4a8c | — |
| block_4 | BlockNode | B4 | 0x7d4acc | — |
| block_5 | BlockNode | B5 | 0x7d4aac | — |
| block_6 | BlockNode | B6 | 0x7d4abc | — |
| stmt_0 | StmtNode | load | 0x7d4a78 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d4a78 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d4a78 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d4a80 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7d4a80 | 4 |
| expr_9 | ExprNode | None (ram, 0x7d4ac4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d4a84 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d4a88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d4a88 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7d4a8c | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7d4a8c | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d4a8c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d4a8c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d4a8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7d4a8c | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d4a8c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_30 | StmtNode | assignment | 0x7d4a8c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000060, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7d4a90 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7d4a90 | 17 |
| expr_35 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d4a90 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d4a94 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d4a98 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d4a9c | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d4aa0 | 22 |
| expr_45 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d4aa0 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d4aa4 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7d4aa8 | 25 |
| expr_51 | ExprNode | None (ram, 0x7d4acc, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d4aac | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d4ab4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d4ab8 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7d4ab8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7d4a8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | return | 0x7d4ac0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d4ac0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | return | 0x7d4ac8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d4ac8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7d4ad0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d4ad0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d4a78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7d4a78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x7d4a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 3 | 0x7d4a80 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x7d4a80 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4ac4, 1) |  | (ram, 0x7d4ac4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7d4a84 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7d4a88 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7d4a88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7d4a8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 9 | 0x7d4a8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x7d4a8c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7d4a8c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7d4a8c | (unique, 0x10000060, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7d4a8c | (unique, 0x10000037, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7d4a8c | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7d4a8c | (unique, 0xef00, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xef00, 8) | (unique, 0x10000060, 8) | inferred |
| 16 | 0x7d4a90 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 17 | 0x7d4a90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7d4a90 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7d4a94 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x7d4a98 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x7d4a9c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x7d4aa0 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x7d4aa0 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x7d4aa4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x7d4aa8 | if ((register, 0x100, 1)) goto (ram, 0x7d4acc, 1) |  | (ram, 0x7d4acc, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7d4aac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 27 | 0x7d4ab4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7d4ab8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x7d4ab8 | if ((unique, 0x2400, 1)) goto (ram, 0x7d4a8c, 1) |  | (ram, 0x7d4a8c, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x7d4ac0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x7d4ac0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x7d4ac8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x7d4ac8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x7d4ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7d4ad0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4a78\n0x7d4a80"]
    BB1["Block 1\n0x7d4ac4\n0x7d4ac8"]
    BB2["Block 2\n0x7d4a84\n0x7d4a88"]
    BB3["Block 3\n0x7d4a8c\n0x7d4aa8"]
    BB4["Block 4\n0x7d4acc\n0x7d4ad0"]
    BB5["Block 5\n0x7d4aac\n0x7d4ab8"]
    BB6["Block 6\n0x7d4abc\n0x7d4ac0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4a78 | 0x7d4a80 | 0 | 2 |
| 1 | 0x7d4ac4 | 0x7d4ac8 | 1 | 0 |
| 2 | 0x7d4a84 | 0x7d4a88 | 1 | 1 |
| 3 | 0x7d4a8c | 0x7d4aa8 | 2 | 2 |
| 4 | 0x7d4acc | 0x7d4ad0 | 1 | 0 |
| 5 | 0x7d4aac | 0x7d4ab8 | 1 | 2 |
| 6 | 0x7d4abc | 0x7d4ac0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4a78\n0x7d4a83"]
    BB1["Block 1\n0x7d4a84\n0x7d4a8b"]
    BB2["Block 2\n0x7d4a8c\n0x7d4aab"]
    BB3["Block 3\n0x7d4aac\n0x7d4abb"]
    BB4["Block 4\n0x7d4abc\n0x7d4ac3"]
    BB5["Block 5\n0x7d4ac4\n0x7d4acb"]
    BB6["Block 6\n0x7d4acc\n0x7d4ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d4a78 | 0x7d4a83 | 3 |
| 1 | 0x7d4a84 | 0x7d4a8b | 2 |
| 2 | 0x7d4a8c | 0x7d4aab | 8 |
| 3 | 0x7d4aac | 0x7d4abb | 4 |
| 4 | 0x7d4abc | 0x7d4ac3 | 2 |
| 5 | 0x7d4ac4 | 0x7d4acb | 2 |
| 6 | 0x7d4acc | 0x7d4ad3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | PointY | float |
| parameter | this | CActiveOccluder * |
| parameter | PointX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886668` | — | — | INDIRECTION | No | Yes |
| `0x90a9a8` | — | — | DATA | No | Yes |

## Class Context: `CActiveOccluder`

```mermaid
classDiagram
    class CActiveOccluder {
        COcclusionLine[6] Lines
        Int16 DistToCam
        Int8 LinesUsed
        Int8 FacesUsed
        CVector[3] FaceNormals
        IsPointWithinOcclusionArea()
        IsPointBehindOccluder()
    }
    note "No inheritance relations found"
```

