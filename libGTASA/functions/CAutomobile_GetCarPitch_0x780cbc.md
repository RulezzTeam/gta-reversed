# Function: `GetCarPitch`

> **Qualified Name:** `CAutomobile::GetCarPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780cbc` |
| **Signature** | `float GetCarPitch(CAutomobile * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x780cbc` .. `0x780ce7` |

## Function Metadata

**Comment:**

Automobile.cpp:11800
DWARF DIE: 10dce07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetCarPitch(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x780cbc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float GetCarPitch(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11800
   DWARF DIE: 10dce07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetCarPitch(CAutomobile * this) */

float __thiscall CAutomobile::GetCarPitch(CAutomobile *this)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fPitch@[???] */
  pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar3 = SQRT(pCVar1->yy * pCVar1->yy + pCVar1->xy * pCVar1->xy);
  fVar2 = -fVar3;
  if (0.0 <= pCVar1->zz) {
    fVar2 = fVar3;
  }
  fVar2 = atan2f(pCVar1->zy,fVar2);
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x780cbc` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x780cbc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x780cbc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x780cbc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x780cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x780cc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x780cc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x780cc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x780cc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x780cc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x780cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x780cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x780cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x780ccc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x780cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x780cd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x780cd4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 18 | `0x780cd8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 19 | `0x780cdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 20 | `0x780ce0` | **CBRANCH** | `` | `(ram, 0x780ce4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x780ce0` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 22 | `0x780ce0` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 23 | `0x780ce4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 24 | `0x780ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x780ce4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 118 | 117 |
| this | (register, 0x4000, 8) | ? | — | 113 | 113 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 33 | 127 | 94 |
| fVar2 | (unique, 0x10000076, 4) | ? | — | 88 | 126 | 38 |
| fVar2 | (unique, 0x1000007a, 4) | ? | — | 88 | 127 | 39 |
| fVar2 | (register, 0x5000, 4) | ? | — | 69 | 70 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 69 | 88 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x780ce4 | CALL@0x780ce4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x780cbc | — |
| block_1 | BlockNode | B1 | 0x780ce0 | — |
| block_2 | BlockNode | B2 | 0x780ce4 | — |
| stmt_0 | StmtNode | load | 0x780cbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x780cbc | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x780cbc | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x780cbc | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x780cbc | 4 |
| expr_9 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x780cbc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x780cc0 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x780cc0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x780cc0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x780cc0 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x780cc4 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x780cc4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x780cc8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x780cc8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x780ccc | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x780cd0 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x780cd0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x780cd4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x780cd8 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x780cdc | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x780ce0 | 20 |
| expr_41 | ExprNode | None (ram, 0x780ce4, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x780ce0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x780ce0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | call | 0x780ce4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_48 | StmtNode | return | 0x780ce4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x780ce4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x780cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x780cbc | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x780cbc | (unique, 0x1000003e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x780cbc | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x780cbc | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x780cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x18, 8) | inferred |
| 6 | 0x780cc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x780cc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x780cc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x780cc0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 10 | 0x780cc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x780cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 12 | 0x780cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x780cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 14 | 0x780ccc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x780cd0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x780cd0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x780cd4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x780cd8 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 19 | 0x780cdc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x780ce0 | if ((register, 0x100, 1)) goto (ram, 0x780ce4, 1) |  | (ram, 0x780ce4, 1), (register, 0x100, 1) | inferred |
| 21 | 0x780ce0 | (unique, 0x10000076, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000076, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x780ce0 | (unique, 0x1000007a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000007a, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x780ce4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x780ce4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x780ce4 | (register, 0x5020, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4)) | (register, 0x5020, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x780cbc\n0x780ce0"]
    BB1["Block 1\n0x780ce0\n0x780ce0"]
    BB2["Block 2\n0x780ce4\n0x780ce4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780cbc | 0x780ce0 | 0 | 2 |
| 1 | 0x780ce0 | 0x780ce0 | 1 | 1 |
| 2 | 0x780ce4 | 0x780ce4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x780cbc\n0x780ce7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x780cbc | 0x780ce7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarPitch["GetCarPitch"]
    GetCarPitch_caller["GetCarPitch"]
    GetCarPitch_caller --> GetCarPitch
    atan2f_callee["atan2f"]
    GetCarPitch -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarPitch` | `CAutomobile` | `0x326f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x780ce4` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944868` | — | — | DATA | No | Yes |
| `0x326f7c` | CAutomobile::GetCarPitch | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ba8` | — | — | INDIRECTION | No | Yes |
| `0x9035e0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
