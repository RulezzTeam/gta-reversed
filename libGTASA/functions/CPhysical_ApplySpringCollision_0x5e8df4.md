# Function: `ApplySpringCollision`

> **Qualified Name:** `CPhysical::ApplySpringCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8df4` |
| **Signature** | `bool ApplySpringCollision(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5e8df4` .. `0x5e8e7b` |

## Function Metadata

**Comment:**

Physical.cpp:3553
DWARF DIE: a30625
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySpringCollision(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, float * fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e8df4
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringCollision(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CPhysical * | CPhysical
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:3553
   DWARF DIE: a30625
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySpringCollision(CPhysical * this, float fSpringStrength,
   CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias,
   float * fImpulseMagnitude) */

bool __thiscall
CPhysical::ApplySpringCollision
          (CPhysical *this,float fSpringStrength,CVector *vecDirection,CVector *vecOffset,
          float fCompressionRatio,float fSuspensionBias,float *fImpulseMagnitude)

{
  float fVar1;
  float fVar2;
  CVector vecForce;
  
                    /* Unresolved local var: float fCompression@[???]
                       Unresolved local var: float timeStep@[???]
                       Unresolved local var: CVector vecForce@[???] */
  if (0.0 < 1.0 - fCompressionRatio) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = (float)NEON_fminnm(CTimer::ms_fTimeStep,0x40400000);
    fVar1 = this->m_fMass * 0.008;
    fVar2 = fVar2 * (1.0 - fCompressionRatio) * (fVar1 + fVar1) * fSpringStrength;
    *fImpulseMagnitude = fVar2 * fSuspensionBias;
    fVar2 = -(fVar2 * fSuspensionBias);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = (vecDirection->super_RwV3d).x * fVar2;
    vecForce.super_RwV3d.y = (vecDirection->super_RwV3d).y * fVar2;
    vecForce.super_RwV3d.z = (vecDirection->super_RwV3d).z * fVar2;
    ApplyForce(this,vecForce,(CVector)vecOffset->super_RwV3d,true);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8df8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x5e8e00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2 | `0x5e8e00` | **CBRANCH** | `` | `(ram, 0x5e8e74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5e8e14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5e8e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e8e28` | **CALLOTHER** | `(unique, 0x10000095, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x5e8e28` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| 7 | `0x5e8e2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 8 | `0x5e8e30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 9 | `0x5e8e34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x5e8e38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x5e8e3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x5e8e40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 13 | `0x5e8e44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x5e8e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e8e48` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x5e8e48` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 17 | `0x5e8e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 18 | `0x5e8e4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x5e8e4c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e8e4c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e8e4c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e8e4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e8e50` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5e8e50` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e8e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e8e58` | **LOAD** | `(unique, 0x10000037, 12)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 27 | `0x5e8e58` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e8e5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 29 | `0x5e8e60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x5e8e64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x5e8e6c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 32 | `0x5e8e6c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 33 | `0x5e8e6c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 34 | `0x5e8e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e8e6c` | **CAST** | `(unique, 0x10000099, 12)` | `(unique, 0x10000037, 12)` | Type cast without changing bit representation |
| 36 | `0x5e8e74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5e8e78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x5e8e78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x5e8e78` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 81 | 93 | 12 |
| fVar2 | (register, 0x5040, 4) | ? | — | 94 | 145 | 51 |
| fVar2 | (register, 0x5080, 4) | ? | — | 81 | 319 | 238 |
| fVar1 | (register, 0x5060, 4) | ? | — | 61 | 66 | 5 |
| vecDirection | (register, 0x4008, 8) | ? | — | 310 | 313 | 3 |
| fSpringStrength | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |
| this | (register, 0x4000, 8) | ? | — | 152 | 309 | 157 |
| fCompressionRatio | (register, 0x5020, 4) | ? | — | 5 | 5 | 0 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 152 | 165 | 13 |
| vecOffset | (register, 0x4010, 8) | ? | — | 315 | 315 | 0 |
| fImpulseMagnitude | (register, 0x4018, 8) | ? | — | 92 | 92 | 0 |
| fSuspensionBias | (register, 0x5040, 4) | ? | — | 86 | 93 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecDirection | CVector * | 1 |
| fSpringStrength | float | 1 |
| this | CPhysical * | 1 |
| fCompressionRatio | float | 1 |
| vecOffset | CVector * | 1 |
| fImpulseMagnitude | float * | 1 |
| fSuspensionBias | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e8df4 | — |
| block_1 | BlockNode | B1 | 0x5e8e04 | — |
| block_2 | BlockNode | B2 | 0x5e8e74 | — |
| stmt_0 | StmtNode | assignment | 0x5e8df8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e8e00 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5e8e00 | 2 |
| expr_5 | ExprNode | None (ram, 0x5e8e74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5e8e14 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e8e14 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5e8e28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400... | — | — |
| stmt_12 | StmtNode | assignment | 0x5e8e28 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (unique, 0x10000095, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e8e2c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e8e30 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e8e34 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e8e38 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e8e3c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e8e40 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | store | 0x5e8e44 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e8e44 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e8e48 | 15 |
| expr_31 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e8e48 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5e8e4c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e8e4c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e8e4c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e8e4c | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e8e4c | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e8e4c | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5e8e50 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e8e50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e8e50 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5e8e58 | 26 |
| expr_53 | ExprNode | (unique, 0x10000037, 12) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e8e58 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e8e5c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e8e60 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e8e64 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5e8e6c | 31 |
| expr_63 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_64 | StmtNode | assignment | 0x5e8e6c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e8e6c | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e8e6c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x98, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e8e6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000099, 12) (unique, 0x10000037, 12) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e8e74 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_74 | StmtNode | return | 0x5e8e78 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e8e78 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e8e78 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e8df8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x5e8e00 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x5e8e00 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e8e74, 1) |  | (ram, 0x5e8e74, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x5e8e14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5e8e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 5 | 0x5e8e28 | (unique, 0x10000095, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (const, 0x40400000, 4)) | (unique, 0x10000095, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4) | inferred |
| 6 | 0x5e8e28 | (register, 0x5080, 4) = cast((unique, 0x10000095, 4)) | (register, 0x5080, 4) | (unique, 0x10000095, 4) | inferred |
| 7 | 0x5e8e2c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c03126f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c03126f, 4) | inferred |
| 8 | 0x5e8e30 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x5e8e34 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x5e8e38 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5e8e3c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x5e8e40 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x5e8e44 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 14 | 0x5e8e44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 15 | 0x5e8e48 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x5e8e48 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 17 | 0x5e8e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 18 | 0x5e8e4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x5e8e4c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e8e4c | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e8e4c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e8e4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5e8e50 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5e8e50 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e8e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5e8e58 | (unique, 0x10000037, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000037, 12) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 27 | 0x5e8e58 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e8e5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x5e8e60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x5e8e64 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x5e8e6c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x10000099, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 32 | 0x5e8e6c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 33 | 0x5e8e6c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5e8e6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 35 | 0x5e8e6c | (unique, 0x10000099, 12) = cast((unique, 0x10000037, 12)) | (unique, 0x10000099, 12) | (unique, 0x10000037, 12) | inferred |
| 36 | 0x5e8e74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 37 | 0x5e8e78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x5e8e78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x5e8e78 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8df4\n0x5e8e00"]
    BB1["Block 1\n0x5e8e04\n0x5e8e70"]
    BB2["Block 2\n0x5e8e74\n0x5e8e78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8df4 | 0x5e8e00 | 0 | 2 |
| 1 | 0x5e8e04 | 0x5e8e70 | 1 | 1 |
| 2 | 0x5e8e74 | 0x5e8e78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8df4\n0x5e8e03"]
    BB1["Block 1\n0x5e8e04\n0x5e8e73"]
    BB2["Block 2\n0x5e8e74\n0x5e8e7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e8df4 | 0x5e8e03 | 4 |
| 1 | 0x5e8e04 | 0x5e8e73 | 28 |
| 2 | 0x5e8e74 | 0x5e8e7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecDirection | CVector * |
| parameter | fSpringStrength | float |
| parameter | this | CPhysical * |
| parameter | fCompressionRatio | float |
| parameter | vecOffset | CVector * |
| parameter | fImpulseMagnitude | float * |
| parameter | fSuspensionBias | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringCollision["ApplySpringCollision"]
    ApplySpringCollision_caller["ApplySpringCollision"]
    ApplySpringCollision_caller --> ApplySpringCollision
    None_callee[""]
    ApplySpringCollision -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    ApplySpringCollision -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySpringCollision` | `CPhysical` | `0x323e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e8e28` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e8e6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ff8` | — | — | DATA | No | Yes |
| `0x323e9c` | CPhysical::ApplySpringCollision | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878eb0` | — | — | INDIRECTION | No | Yes |
| `0x8d1cf0` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
