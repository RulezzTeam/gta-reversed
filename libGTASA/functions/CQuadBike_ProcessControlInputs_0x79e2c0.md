# Function: `ProcessControlInputs`

> **Qualified Name:** `CQuadBike::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e2c0` |
| **Signature** | `void ProcessControlInputs(CQuadBike * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x79e2c0` .. `0x79e373` |

## Function Metadata

**Comment:**

QuadBike.cpp:306
DWARF DIE: 117c625
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CQuadBike * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e2c0
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void ProcessControlInputs(CQuadBike * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControlInputs @ 0x321e60 | CAutomobile
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CQuadBike * | CQuadBike
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:306
   DWARF DIE: 117c625
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CQuadBike * this, uint8 CtrlNum) */

void __thiscall CQuadBike::ProcessControlInputs(CQuadBike *this,uint8 CtrlNum)

{
  int16 iVar1;
  CPad *pCVar2;
  float fVar3;
  float fVar4;
  
  CAutomobile::ProcessControlInputs(&this->super_CAutomobile,CtrlNum);
  pCVar2 = CPad::GetPad((uint)CtrlNum);
  iVar1 = CPad::GetSteeringUpDown(pCVar2);
                    /* Begin: inline float GetTimeStep(void) */
  fVar3 = (this->RideAnimData).m_fLeanFwd;
  fVar3 = fVar3 + ((float)-(int)iVar1 * 0.0078125 - fVar3) * 0.2 * CTimer::ms_fTimeStep;
  fVar4 = 1.0;
  if (fVar3 <= -1.0 || fVar3 < 1.0) {
    fVar4 = -1.0;
  }
  if (fVar3 < 1.0 && -1.0 < fVar3) {
    fVar4 = fVar3;
  }
  (this->RideAnimData).m_fLeanFwd = fVar4;
  pCVar2 = CPad::GetPad((uint)CtrlNum);
  if (pCVar2->DisablePlayerControls != 0) {
    (this->RideAnimData).m_fLeanFwd = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e2d4` | **CALL** | `` | `(ram, 0x321e60, 8), (unique, 0x1000009f, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x79e2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x79e2d4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x79e2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 4 | `0x79e2e0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x79e2e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79e2e4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x79e2e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x79e2f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x79e2f4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79e2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79e308` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x79e308` | **INT_2COMP** | `(unique, 0x10000024, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 13 | `0x79e310` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000024, 4)` | P-code operation |
| 14 | `0x79e314` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 15 | `0x79e314` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x79e318` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 17 | `0x79e31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 18 | `0x79e31c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x79e32c` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x79e330` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x79e334` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 22 | `0x79e344` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x79e344` | **CBRANCH** | `` | `(ram, 0x79e348, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 24 | `0x79e344` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x79e344` | **BOOL_OR** | `(unique, 0x10000040, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean OR |
| 26 | `0x79e348` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x79e34c` | **CBRANCH** | `` | `(ram, 0x79e350, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 28 | `0x79e34c` | **BOOL_AND** | `(unique, 0x10000043, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 29 | `0x79e34c` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 30 | `0x79e34c` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 31 | `0x79e350` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x79e354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x79e354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x79e354` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79e354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79e358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 37 | `0x79e358` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x79e358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79e35c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x79e35c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79e360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 42 | `0x79e360` | **CBRANCH** | `` | `(ram, 0x79e368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x79e364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x79e364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x79e364` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79e364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79e368` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x79e370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x79e370` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (unique, 0x10000097, 4) | ? | — | 302 | 485 | 183 |
| fVar4 | (unique, 0x1000009b, 4) | ? | — | 302 | 486 | 184 |
| fVar4 | (register, 0x5000, 4) | ? | — | 175 | 302 | 127 |
| fVar4 | (register, 0x5020, 4) | ? | — | 327 | 485 | 158 |
| fVar4 | (register, 0x5020, 4) | ? | — | 139 | 327 | 188 |
| fVar4 | (register, 0x5020, 4) | ? | — | 145 | 327 | 182 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 22 | 261 | 239 |
| this | (register, 0x4000, 8) | ? | — | 475 | 487 | 12 |
| iVar1 | (register, 0x4000, 2) | ? | — | 29 | 56 | 27 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 29 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 177 | 479 | 302 |
| fVar3 | (register, 0x5000, 4) | ? | — | 84 | 486 | 402 |
| fVar3 | (register, 0x5000, 4) | ? | — | 39 | 84 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CtrlNum | typedef uint8 uchar | 1 |
| this | CQuadBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x79e350 | STORE@0x79e354 |
| fVar4 | (register, 0x5020, 4) | 0x79e348 | COPY@0x79e34c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e2c0 | — |
| block_1 | BlockNode | B1 | 0x79e344 | — |
| block_2 | BlockNode | B2 | 0x79e348 | — |
| block_3 | BlockNode | B3 | 0x79e34c | — |
| block_4 | BlockNode | B4 | 0x79e350 | — |
| block_5 | BlockNode | B5 | 0x79e364 | — |
| block_6 | BlockNode | B6 | 0x79e368 | — |
| stmt_0 | StmtNode | call | 0x79e2d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x321e60, 8), (unique, 0x1000009f, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e2d4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79e2d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x79e2e0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e2e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x79e2e0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x79e2e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x3275d0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79e2e4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x79e2f4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e2f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e2f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79e308 | 11 |
| expr_23 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x79e308 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 4) (unique, 0x9f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e310 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (unique, 0x10000024, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e314 | 14 |
| expr_29 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (const, 0x3c000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79e314 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e318 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x79e31c | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79e31c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x79e32c | 19 |
| expr_39 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x79e330 | 20 |
| expr_41 | ExprNode | (unique, 0x5d00, 1) (const, 0xbf800000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79e334 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x79e344 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x79e344 | 23 |
| expr_47 | ExprNode | None (ram, 0x79e348, 1), (unique, 0x10000040, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x79e344 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79e344 | 25 |
| expr_51 | ExprNode | (unique, 0x10000040, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x79e348 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x79e34c | 27 |
| expr_55 | ExprNode | None (ram, 0x79e350, 1), (unique, 0x10000043, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x79e34c | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x79e34c | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79e34c | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79e350 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_64 | StmtNode | store | 0x79e354 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79e354 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79e354 | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79e354 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | call | 0x79e358 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79e358 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79e358 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_78 | StmtNode | load | 0x79e35c | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79e35c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79e360 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x79e360 | 42 |
| expr_85 | ExprNode | None (ram, 0x79e368, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | store | 0x79e364 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x79e364 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79e364 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79e364 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79e368 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_96 | StmtNode | return | 0x79e370 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79e370 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e2d4 | (ram, 0x321e60, 8)((unique, 0x1000009f, 8), (register, 0x4008, 1)) |  | (ram, 0x321e60, 8), (unique, 0x1000009f, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x79e2d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16, 4) | inferred |
| 2 | 0x79e2d4 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x79e2e0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x79e2e0 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 5 | 0x79e2e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x79e2e4 | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x79e2e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x79e2f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x79e2f4 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 10 | 0x79e2f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x10, 8) | inferred |
| 11 | 0x79e308 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 12 | 0x79e308 | (unique, 0x10000024, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x10000024, 4) | (unique, 0x9f00, 4) | inferred |
| 13 | 0x79e310 | (register, 0x5080, 4) = int2float((unique, 0x10000024, 4)) | (register, 0x5080, 4) | (unique, 0x10000024, 4) | inferred |
| 14 | 0x79e314 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (const, 0x3c000000, 4) | inferred |
| 15 | 0x79e314 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x79e318 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 17 | 0x79e31c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 18 | 0x79e31c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x79e32c | (unique, 0x5a00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 20 | 0x79e330 | (unique, 0x5d00, 1) = float_less((const, 0xbf800000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0xbf800000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x79e334 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 22 | 0x79e344 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x79e344 | if ((unique, 0x10000040, 1)) goto (ram, 0x79e348, 1) |  | (ram, 0x79e348, 1), (unique, 0x10000040, 1) | inferred |
| 24 | 0x79e344 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 25 | 0x79e344 | (unique, 0x10000040, 1) = bool_or((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10000040, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 26 | 0x79e348 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x79e34c | if ((unique, 0x10000043, 1)) goto (ram, 0x79e350, 1) |  | (ram, 0x79e350, 1), (unique, 0x10000043, 1) | inferred |
| 28 | 0x79e34c | (unique, 0x10000043, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x10000043, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 29 | 0x79e34c | (unique, 0x10000097, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000097, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x79e34c | (unique, 0x1000009b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000009b, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x79e350 | (register, 0x5000, 4) = phi((unique, 0x10000097, 4), (unique, 0x1000009b, 4)) | (register, 0x5000, 4) | (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | inferred |
| 32 | 0x79e354 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x79e354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaf, 4) | inferred |
| 34 | 0x79e354 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 35 | 0x79e354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x10, 8) | inferred |
| 36 | 0x79e358 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x79e358 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 38 | 0x79e358 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 39 | 0x79e35c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x79e35c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 41 | 0x79e360 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 42 | 0x79e360 | if ((unique, 0x31500, 1)) goto (ram, 0x79e368, 1) |  | (ram, 0x79e368, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x79e364 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x79e364 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 45 | 0x79e364 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 46 | 0x79e364 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x10, 8) | inferred |
| 47 | 0x79e368 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 48 | 0x79e370 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x79e370 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x79e2c0\n0x79e344"]
    BB1["Block 1\n0x79e344\n0x79e344"]
    BB2["Block 2\n0x79e348\n0x79e34c"]
    BB3["Block 3\n0x79e34c\n0x79e34c"]
    BB4["Block 4\n0x79e350\n0x79e360"]
    BB5["Block 5\n0x79e364\n0x79e364"]
    BB6["Block 6\n0x79e368\n0x79e370"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e2c0 | 0x79e344 | 0 | 2 |
| 1 | 0x79e344 | 0x79e344 | 1 | 1 |
| 2 | 0x79e348 | 0x79e34c | 2 | 2 |
| 3 | 0x79e34c | 0x79e34c | 1 | 1 |
| 4 | 0x79e350 | 0x79e360 | 2 | 2 |
| 5 | 0x79e364 | 0x79e364 | 1 | 1 |
| 6 | 0x79e368 | 0x79e370 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79e2c0\n0x79e363"]
    BB1["Block 1\n0x79e364\n0x79e367"]
    BB2["Block 2\n0x79e368\n0x79e373"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e2c0 | 0x79e363 | 41 |
| 1 | 0x79e364 | 0x79e367 | 1 |
| 2 | 0x79e368 | 0x79e373 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CtrlNum | typedef uint8 uchar |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321e60, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    ProcessControlInputs_callee["ProcessControlInputs"]
    ProcessControlInputs -->|"call"| ProcessControlInputs_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    ProcessControlInputs -->|"call"| GetSteeringUpDown_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControlInputs` | `CAutomobile` | `0x321e60` | `0x79e2d4` | No | Yes | ProcessControlInputs |
| `GetPad` | `CPad` | `0x32fa20` | `0x79e2e0` | No | Yes | GetPad |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x79e2e4` | No | Yes | GetSteeringUpDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x79e358` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854b8` | — | — | INDIRECTION | No | Yes |
| `0x905b20` | — | — | DATA | No | Yes |
| `0x93cc80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadBike::ProcessControlInputs | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
