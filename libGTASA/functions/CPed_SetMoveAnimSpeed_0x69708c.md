# Function: `SetMoveAnimSpeed`

> **Qualified Name:** `CPed::SetMoveAnimSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69708c` |
| **Signature** | `void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x69708c` .. `0x69714b` |

## Function Metadata

**Comment:**

Ped.cpp:1796
DWARF DIE: d510a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69708c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1796
   DWARF DIE: d510a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation * pAnim) */

void __thiscall CPed::SetMoveAnimSpeed(CPed *this,CAnimBlendAssociation *pAnim)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline float GetSlopeAngle(CPedIK * this) */
  fVar2 = (this->m_ik).m_fSlopePitch;
  if (this->CharCreatedBy == '\x02') {
    if (fVar2 <= 0.3 && -0.3 > fVar2) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      pAnim->m_fSpeed = 0.7;
      return;
    }
    if (0.3 < fVar2) {
      pAnim->m_fSpeed = 1.3;
      return;
    }
    fVar1 = 1.0;
  }
  else {
    if (0.3 < fVar2 || -0.3 <= fVar2) {
      if (fVar2 <= 0.3) {
        fVar2 = fVar2 + 1.2;
      }
      else {
        fVar2 = 1.5;
      }
    }
    else {
      fVar2 = 0.90000004;
    }
    fVar1 = (float)NEON_ucvtf((uint)(this->super_CPhysical).super_CEntity.RandomSeed);
    fVar1 = (fVar1 * -0.4) / 65535.0;
  }
  pAnim->m_fSpeed = fVar2 + fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x697090` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6970a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6970a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6970a8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 6 | `0x6970ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x6970b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 8 | `0x6970bc` | **CBRANCH** | `` | `(ram, 0x6970d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6970c0` | **CBRANCH** | `` | `(ram, 0x6970e4, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6970c0` | **BOOL_AND** | `(unique, 0x10000097, 1)` | `(unique, 0x5d00, 1), (unique, 0x10000099, 1)` | Boolean AND |
| 11 | `0x6970c0` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 12 | `0x6970cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f333333, 4)` | Store value to memory address |
| 13 | `0x6970cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6970d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6970d4` | **CBRANCH** | `` | `(ram, 0x6970fc, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6970d4` | **BOOL_OR** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000087, 1), (register, 0x100, 1)` | Boolean OR |
| 17 | `0x6970d4` | **FLOAT_LESS** | `(unique, 0x10000087, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 18 | `0x6970dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f666667, 4)` | Direct copy/assignment of a value |
| 19 | `0x6970e0` | **BRANCH** | `` | `(ram, 0x697120, 1)` | Unconditional jump to target address |
| 20 | `0x6970e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x6970e8` | **CBRANCH** | `` | `(ram, 0x69710c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6970f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa66666, 4)` | Store value to memory address |
| 23 | `0x6970f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6970f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x697100` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 26 | `0x697100` | **CBRANCH** | `` | `(ram, 0x697114, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x697104` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 28 | `0x697108` | **BRANCH** | `` | `(ram, 0x697120, 1)` | Unconditional jump to target address |
| 29 | `0x69710c` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 30 | `0x697110` | **BRANCH** | `` | `(ram, 0x697140, 1)` | Unconditional jump to target address |
| 31 | `0x69711c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 32 | `0x697120` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x697120` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x697120` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x697120` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x697120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x697134` | **CALLOTHER** | `(unique, 0x10000101, 4)` | `(const, 0x10a, 4), (unique, 0x10000024, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x697134` | **INT_ZEXT** | `(unique, 0x10000024, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x697134` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| 40 | `0x697138` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0xbecccccd, 4)` | Floating-point multiplication |
| 41 | `0x69713c` | **FLOAT_DIV** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x477fff00, 4)` | Floating-point division |
| 42 | `0x697140` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| 43 | `0x697140` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x697140` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x697144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x697144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x697148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4008, 8) | ? | — | 382 | 386 | 4 |
| fVar1 | (unique, 0x10000050, 4) | ? | — | 157 | 391 | 234 |
| fVar1 | (unique, 0x10000058, 4) | ? | — | 162 | 355 | 193 |
| fVar1 | (unique, 0x1000007f, 4) | ? | — | 114 | 355 | 241 |
| fVar1 | (unique, 0x10000083, 4) | ? | — | 354 | 355 | 1 |
| this | (register, 0x4000, 8) | ? | — | 379 | 384 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 114 | 251 | 137 |
| fVar2 | (register, 0x5000, 4) | ? | — | 2 | 356 | 354 |
| fVar2 | (register, 0x5000, 4) | ? | — | 250 | 251 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 130 | 250 | 120 |
| fVar2 | (register, 0x5000, 4) | ? | — | 182 | 250 | 68 |
| fVar2 | (register, 0x5000, 4) | ? | — | 195 | 250 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x1000007f, 4) | 0x697140 | FLOAT_ADD@0x697140 |
| fVar2 | (register, 0x5000, 4) | 0x697140 | FLOAT_ADD@0x697140 |
| fVar2 | (register, 0x5000, 4) | 0x697120 | MULTIEQUAL@0x697140 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69708c | — |
| block_1 | BlockNode | B1 | 0x6970d4 | — |
| block_2 | BlockNode | B2 | 0x6970fc | — |
| block_3 | BlockNode | B3 | 0x697114 | — |
| block_4 | BlockNode | B4 | 0x697104 | — |
| block_5 | BlockNode | B5 | 0x6970d8 | — |
| block_6 | BlockNode | B6 | 0x697120 | — |
| block_7 | BlockNode | B7 | 0x6970c0 | — |
| block_8 | BlockNode | B8 | 0x6970c4 | — |
| block_9 | BlockNode | B9 | 0x6970e4 | — |
| block_10 | BlockNode | B10 | 0x6970ec | — |
| block_11 | BlockNode | B11 | 0x69710c | — |
| block_12 | BlockNode | B12 | 0x697140 | — |
| stmt_0 | StmtNode | load | 0x697090 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697090 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697090 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6970a0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6970a0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6970a8 | 5 |
| expr_11 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6970ac | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (const, 0xbe99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6970b4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6970bc | 8 |
| expr_17 | ExprNode | None (ram, 0x6970d4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6970c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6970e4, 1), (unique, 0x10000097, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6970c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000097, 1) (unique, 0x5d00, 1), (unique, 0x10000099, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6970c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000099, 1) (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | store | 0x6970cc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f333333, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6970cc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6970d0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6970d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6970fc, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6970d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000087, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6970d4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000087, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6970dc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x3f666667, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6970e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x697120, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6970e8 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6970e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x69710c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6970f4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa66666, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6970f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6970f8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x697100 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x697100 | 26 |
| expr_53 | ExprNode | None (ram, 0x697114, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x697104 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x697108 | 28 |
| expr_57 | ExprNode | None (ram, 0x697120, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x69710c | 29 |
| expr_59 | ExprNode | (unique, 0x10000083, 4) (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x697110 | 30 |
| expr_61 | ExprNode | None (ram, 0x697140, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x69711c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_64 | StmtNode | load | 0x697120 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x697120 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x697120 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x697120 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x697120 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e9, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | call | 0x697134 | 37 |
| expr_75 | ExprNode | (unique, 0x10000101, 4) (const, 0x10a, 4), (unique, 0x10000024, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x697134 | 38 |
| expr_77 | ExprNode | (unique, 0x10000024, 4) (register, 0x5020, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x697134 | 39 |
| expr_79 | ExprNode | (unique, 0x10000050, 4) (unique, 0x10000101, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x697138 | 40 |
| expr_81 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000050, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69713c | 41 |
| expr_83 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000054, 4), (const, 0x477fff00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x697140 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x697140 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x697140 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x10000083, 4), (unique, 0x10000058, 4) | — | — |
| stmt_90 | StmtNode | store | 0x697144 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x697144 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | return | 0x697148 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x697090 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 2 | 0x697090 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6970a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6970a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 5 | 0x6970a8 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 6 | 0x6970ac | (register, 0x100, 1) = float_lessequal((const, 0xbe99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbe99999a, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x6970b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 8 | 0x6970bc | if ((register, 0x108, 1)) goto (ram, 0x6970d4, 1) |  | (ram, 0x6970d4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6970c0 | if ((unique, 0x10000097, 1)) goto (ram, 0x6970e4, 1) |  | (ram, 0x6970e4, 1), (unique, 0x10000097, 1) | inferred |
| 10 | 0x6970c0 | (unique, 0x10000097, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x10000099, 1)) | (unique, 0x10000097, 1) | (unique, 0x5d00, 1), (unique, 0x10000099, 1) | inferred |
| 11 | 0x6970c0 | (unique, 0x10000099, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000099, 1) | (register, 0x100, 1) | inferred |
| 12 | 0x6970cc | *((unique, 0xc000, 8)) = (const, 0x3f333333, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f333333, 4) | exact |
| 13 | 0x6970cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x6970d0 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6970d4 | if ((unique, 0x1000007e, 1)) goto (ram, 0x6970fc, 1) |  | (ram, 0x6970fc, 1), (unique, 0x1000007e, 1) | inferred |
| 16 | 0x6970d4 | (unique, 0x1000007e, 1) = bool_or((unique, 0x10000087, 1), (register, 0x100, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000087, 1), (register, 0x100, 1) | inferred |
| 17 | 0x6970d4 | (unique, 0x10000087, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x10000087, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6970dc | (register, 0x5000, 4) = copy((const, 0x3f666667, 4)) | (register, 0x5000, 4) | (const, 0x3f666667, 4) | inferred |
| 19 | 0x6970e0 | branch((ram, 0x697120, 1)) |  | (ram, 0x697120, 1) | inferred |
| 20 | 0x6970e8 | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x6970e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x69710c, 1) |  | (ram, 0x69710c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x6970f4 | *((unique, 0xc000, 8)) = (const, 0x3fa66666, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa66666, 4) | exact |
| 23 | 0x6970f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x6970f8 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x697100 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 26 | 0x697100 | if ((unique, 0x2b00, 1)) goto (ram, 0x697114, 1) |  | (ram, 0x697114, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x697104 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 28 | 0x697108 | branch((ram, 0x697120, 1)) |  | (ram, 0x697120, 1) | inferred |
| 29 | 0x69710c | (unique, 0x10000083, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000083, 4) | (const, 0x3f800000, 4) | inferred |
| 30 | 0x697110 | branch((ram, 0x697140, 1)) |  | (ram, 0x697140, 1) | inferred |
| 31 | 0x69711c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 32 | 0x697120 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x697120 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x697120 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x697120 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x697120 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e9, 8), (const, 0x30, 8) | inferred |
| 37 | 0x697134 | (unique, 0x10000101, 4) = (const, 0x10a, 4)((unique, 0x10000024, 4)) | (unique, 0x10000101, 4) | (const, 0x10a, 4), (unique, 0x10000024, 4) | inferred |
| 38 | 0x697134 | (unique, 0x10000024, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000024, 4) | (register, 0x5020, 2) | inferred |
| 39 | 0x697134 | (unique, 0x10000050, 4) = cast((unique, 0x10000101, 4)) | (unique, 0x10000050, 4) | (unique, 0x10000101, 4) | inferred |
| 40 | 0x697138 | (unique, 0x10000054, 4) = float_mult((unique, 0x10000050, 4), (const, 0xbecccccd, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000050, 4), (const, 0xbecccccd, 4) | inferred |
| 41 | 0x69713c | (unique, 0x10000058, 4) = float_div((unique, 0x10000054, 4), (const, 0x477fff00, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000054, 4), (const, 0x477fff00, 4) | inferred |
| 42 | 0x697140 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x1000007f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000007f, 4) | inferred |
| 43 | 0x697140 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x697140 | (unique, 0x1000007f, 4) = phi((unique, 0x10000083, 4), (unique, 0x10000058, 4)) | (unique, 0x1000007f, 4) | (unique, 0x10000083, 4), (unique, 0x10000058, 4) | inferred |
| 45 | 0x697144 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 46 | 0x697144 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x697148 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69708c\n0x6970bc"]
    BB1["Block 1\n0x6970d4\n0x6970d4"]
    BB2["Block 2\n0x6970fc\n0x697100"]
    BB3["Block 3\n0x697114\n0x69711c"]
    BB4["Block 4\n0x697104\n0x697108"]
    BB5["Block 5\n0x6970d8\n0x6970e0"]
    BB6["Block 6\n0x697120\n0x69713c"]
    BB7["Block 7\n0x6970c0\n0x6970c0"]
    BB8["Block 8\n0x6970c4\n0x6970d0"]
    BB9["Block 9\n0x6970e4\n0x6970e8"]
    BB10["Block 10\n0x6970ec\n0x6970f8"]
    BB11["Block 11\n0x69710c\n0x697110"]
    BB12["Block 12\n0x697140\n0x697148"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69708c | 0x6970bc | 0 | 2 |
| 1 | 0x6970d4 | 0x6970d4 | 1 | 2 |
| 2 | 0x6970fc | 0x697100 | 1 | 2 |
| 3 | 0x697114 | 0x69711c | 1 | 1 |
| 4 | 0x697104 | 0x697108 | 1 | 1 |
| 5 | 0x6970d8 | 0x6970e0 | 1 | 1 |
| 6 | 0x697120 | 0x69713c | 3 | 1 |
| 7 | 0x6970c0 | 0x6970c0 | 1 | 2 |
| 8 | 0x6970c4 | 0x6970d0 | 1 | 0 |
| 9 | 0x6970e4 | 0x6970e8 | 1 | 2 |
| 10 | 0x6970ec | 0x6970f8 | 1 | 0 |
| 11 | 0x69710c | 0x697110 | 1 | 1 |
| 12 | 0x697140 | 0x697148 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69708c\n0x6970bf"]
    BB1["Block 1\n0x6970c0\n0x6970c3"]
    BB2["Block 2\n0x6970c4\n0x6970d3"]
    BB3["Block 3\n0x6970d4\n0x6970d7"]
    BB4["Block 4\n0x6970d8\n0x6970e3"]
    BB5["Block 5\n0x6970e4\n0x6970eb"]
    BB6["Block 6\n0x6970ec\n0x6970fb"]
    BB7["Block 7\n0x6970fc\n0x697103"]
    BB8["Block 8\n0x697104\n0x69710b"]
    BB9["Block 9\n0x69710c\n0x697113"]
    BB10["Block 10\n0x697114\n0x69711f"]
    BB11["Block 11\n0x697120\n0x69713f"]
    BB12["Block 12\n0x697140\n0x69714b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69708c | 0x6970bf | 13 |
| 1 | 0x6970c0 | 0x6970c3 | 1 |
| 2 | 0x6970c4 | 0x6970d3 | 4 |
| 3 | 0x6970d4 | 0x6970d7 | 1 |
| 4 | 0x6970d8 | 0x6970e3 | 3 |
| 5 | 0x6970e4 | 0x6970eb | 2 |
| 6 | 0x6970ec | 0x6970fb | 4 |
| 7 | 0x6970fc | 0x697103 | 2 |
| 8 | 0x697104 | 0x69710b | 2 |
| 9 | 0x69710c | 0x697113 | 2 |
| 10 | 0x697114 | 0x69711f | 3 |
| 11 | 0x697120 | 0x69713f | 8 |
| 12 | 0x697140 | 0x69714b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMoveAnimSpeed["SetMoveAnimSpeed"]
    SetMoveAnimSpeed_caller["SetMoveAnimSpeed"]
    SetMoveAnimSpeed_caller --> SetMoveAnimSpeed
    None_callee[""]
    SetMoveAnimSpeed -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMoveAnimSpeed` | `CPed` | `0x331520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x697134` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b40` | — | — | DATA | No | Yes |
| `0x33152c` | CPed::SetMoveAnimSpeed | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cb58` | — | — | INDIRECTION | No | Yes |
| `0x8e2260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | CPed::SetMoveAnimSpeed | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
