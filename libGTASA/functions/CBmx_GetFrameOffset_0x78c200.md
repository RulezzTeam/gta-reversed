# Function: `GetFrameOffset`

> **Qualified Name:** `CBmx::GetFrameOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78c200` |
| **Signature** | `void GetFrameOffset(CBmx * this, float * fZOffset, float * fAngleOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x78c200` .. `0x78c253` |

## Function Metadata

**Comment:**

Bmx.cpp:877
DWARF DIE: 110385f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetFrameOffset(CBmx * this, float * fZOffset, float * fAngleOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78c200
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void GetFrameOffset(CBmx * this, float * fZOffset, float * fAngleOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CBmx * | CBmx
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:877
   DWARF DIE: 110385f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetFrameOffset(CBmx * this, float * fZOffset, float *
   fAngleOffset) */

void __thiscall CBmx::GetFrameOffset(CBmx *this,float *fZOffset,float *fAngleOffset)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fMoveFront@[???]
                       Unresolved local var: float fMoveRear@[???] */
  fVar1 = (this->super_CBike).m_aWheelSuspensionHeights[0] -
          (this->super_CBike).m_aWheelOrigHeights[0];
  fVar2 = (this->super_CBike).m_aWheelSuspensionHeights[1] -
          (this->super_CBike).m_aWheelOrigHeights[1];
  *fZOffset = (fVar1 - fVar1 * this->m_fMidWheelFracY) + fVar2 * this->m_fMidWheelFracY;
  fVar1 = atan2f(fVar1 - fVar2,this->m_fMidWheelDistY);
  *fAngleOffset = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78c20c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x78c20c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78c20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78c210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x78c210` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78c210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78c214` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x78c214` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78c214` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000029, 8), (const, 0x950, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78c214` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x78c218` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x78c218` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78c218` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000039, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78c218` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x78c21c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x78c21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78c220` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x78c228` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 18 | `0x78c22c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 19 | `0x78c22c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 20 | `0x78c230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 21 | `0x78c230` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x78c234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 23 | `0x78c238` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x78c238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78c23c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x78c240` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 27 | `0x78c244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x78c250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 46 | 69 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 75 | 77 | 2 |
| fVar2 | (register, 0x5040, 4) | ? | — | 52 | 69 | 17 |
| fZOffset | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| this | (register, 0x4000, 8) | ? | — | 126 | 135 | 9 |
| fAngleOffset | (register, 0x4010, 8) | ? | — | 77 | 77 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fZOffset | float * | 1 |
| this | CBmx * | 1 |
| fAngleOffset | float * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78c200 | — |
| stmt_0 | StmtNode | load | 0x78c20c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78c20c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78c20c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x950, 8) | — | — |
| stmt_6 | StmtNode | load | 0x78c210 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78c210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78c210 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x958, 8) | — | — |
| stmt_12 | StmtNode | load | 0x78c214 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78c214 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78c214 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000029, 8), (const, 0x950, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78c214 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x78c218 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78c218 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78c218 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000039, 8), (const, 0x958, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78c218 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x78c21c | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78c21c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78c220 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78c228 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78c22c | 18 |
| expr_37 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78c22c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78c230 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78c230 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | store | 0x78c234 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | load | 0x78c238 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78c238 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78c23c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | call | 0x78c240 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_54 | StmtNode | store | 0x78c244 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x78c250 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78c20c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x78c20c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78c20c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x950, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x950, 8) | inferred |
| 3 | 0x78c210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x78c210 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x78c210 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x958, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x958, 8) | inferred |
| 6 | 0x78c214 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x78c214 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78c214 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x950, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000029, 8), (const, 0x950, 8) | inferred |
| 9 | 0x78c214 | (unique, 0xc000, 8) = ptradd((unique, 0x10000069, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x78c218 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x78c218 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78c218 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x958, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000039, 8), (const, 0x958, 8) | inferred |
| 13 | 0x78c218 | (unique, 0xc000, 8) = ptradd((unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x78c21c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x78c21c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa34, 8) | inferred |
| 16 | 0x78c220 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x78c228 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x78c22c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x78c22c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 20 | 0x78c230 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x78c230 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x78c234 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 23 | 0x78c238 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x78c238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa30, 8) | inferred |
| 25 | 0x78c23c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x78c240 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x78c244 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 28 | 0x78c250 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78c200\n0x78c250"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78c200 | 0x78c250 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78c200\n0x78c253"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78c200 | 0x78c253 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fZOffset | float * |
| parameter | this | CBmx * |
| parameter | fAngleOffset | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetFrameOffset["GetFrameOffset"]
    atan2f_callee["atan2f"]
    GetFrameOffset -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x78c240` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e60` | — | — | INDIRECTION | No | Yes |
| `0x904180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBmx::GetFrameOffset | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
