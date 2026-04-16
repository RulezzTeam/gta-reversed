# Function: `HandleCameraMotionForDuckingDuringAim`

> **Qualified Name:** `CCamera::HandleCameraMotionForDuckingDuringAim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b15a8` |
| **Signature** | `void HandleCameraMotionForDuckingDuringAim(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5b15a8` .. `0x5b1677` |

## Function Metadata

**Comment:**

Camera.cpp:16732
DWARF DIE: 97c4ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleCameraMotionForDuckingDuringAim(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b15a8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void HandleCameraMotionForDuckingDuringAim(CCamera * this, CPed * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16732
   DWARF DIE: 97c4ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleCameraMotionForDuckingDuringAim(CCamera * this, CPed * pPed,
   CVector * pSource, CVector * pTarget, bool bIsLookingBehind) */

void __thiscall
CCamera::HandleCameraMotionForDuckingDuringAim
          (CCamera *this,CPed *pPed,CVector *pSource,CVector *pTarget,bool bIsLookingBehind)

{
  CTaskSimpleDuck *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float duckZModTo@[???]
                       Unresolved local var: float delta@[???]
                       Unresolved local var: float speed@[???]
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  pCVar1 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  fVar2 = 0.0;
                    /* Begin: inline bool GetIsAborting(CTaskSimpleDuck * this) */
  if (((pCVar1 != (CTaskSimpleDuck *)0x0) && (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0))
     && (fVar2 = -0.35, pCVar1->m_bIsAborting != false)) {
    fVar2 = 0.0;
  }
  fVar3 = this->m_duckZMod_Aim;
  if (!bIsLookingBehind) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar3 = fVar3 + CTimer::ms_fTimeStep * 0.13 * (fVar2 - fVar3);
    this->m_duckZMod_Aim = fVar3;
  }
  if (pSource != (CVector *)0x0) {
    (pSource->super_RwV3d).z = fVar3 + (pSource->super_RwV3d).z;
  }
  if (pTarget != (CVector *)0x0) {
    (pTarget->super_RwV3d).z = this->m_duckZMod_Aim + (pTarget->super_RwV3d).z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b15c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b15c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b15dc` | **CALL** | `` | `(ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 3 | `0x5b15dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b15e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5b15e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b15e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x5b15e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b15ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b15f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5b15f0` | **CBRANCH** | `` | `(ram, 0x5b1614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b15f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5b15f4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b15f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b15f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5b15f8` | **CBRANCH** | `` | `(ram, 0x5b1614, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b15f8` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x100000cf, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5b15f8` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5b15f8` | **CAST** | `(unique, 0x100000cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x5b15fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5b15fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b1604` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 22 | `0x5b160c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x5b1610` | **CBRANCH** | `` | `(ram, 0x5b1614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5b1610` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5b1614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5b1614` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5b1614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b1618` | **CBRANCH** | `` | `(ram, 0x5b1640, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5b1618` | **BOOL_NEGATE** | `(unique, 0x10000024, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 30 | `0x5b162c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x5b1634` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e051eb8, 4)` | Floating-point multiplication |
| 32 | `0x5b1638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x5b1638` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x5b163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x5b163c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5b163c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b1640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x5b1640` | **CBRANCH** | `` | `(ram, 0x5b1650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b1640` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5b1640` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5b1644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5b1644` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b1644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b1648` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 45 | `0x5b164c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x5b164c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b164c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b164c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b1650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5b1650` | **CBRANCH** | `` | `(ram, 0x5b1664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5b1650` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b1654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5b1654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b1658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5b1658` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b1658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b165c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 58 | `0x5b1660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x5b1660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b1660` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b1660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b1664` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5b1674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x5b1674` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 386 | 388 | 2 |
| pTarget | (register, 0x4018, 8) | ? | — | 154 | 400 | 246 |
| pSource | (register, 0x4010, 8) | ? | — | 139 | 395 | 256 |
| this | (register, 0x4000, 8) | ? | — | 391 | 397 | 6 |
| bIsLookingBehind | (register, 0x4020, 1) | ? | — | 374 | 374 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 147 | 304 | 157 |
| fVar3 | (register, 0x5020, 4) | ? | — | 99 | 304 | 205 |
| fVar3 | (register, 0x5020, 4) | ? | — | 136 | 304 | 168 |
| fVar2 | (register, 0x5000, 4) | ? | — | 119 | 275 | 156 |
| fVar2 | (register, 0x5000, 4) | ? | — | 45 | 275 | 230 |
| fVar2 | (register, 0x5000, 4) | ? | — | 65 | 275 | 210 |
| fVar2 | (register, 0x5000, 4) | ? | — | 93 | 275 | 182 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 390 | 347 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTarget | CVector * | 1 |
| pSource | CVector * | 1 |
| this | CCamera * | 1 |
| bIsLookingBehind | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x5b1640 | FLOAT_ADD@0x5b1648 |
| fVar2 | (register, 0x5000, 4) | 0x5b1614 | FLOAT_SUB@0x5b162c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b15a8 | — |
| block_1 | BlockNode | B1 | 0x5b15f4 | — |
| block_2 | BlockNode | B2 | 0x5b15fc | — |
| block_3 | BlockNode | B3 | 0x5b1610 | — |
| block_4 | BlockNode | B4 | 0x5b1614 | — |
| block_5 | BlockNode | B5 | 0x5b161c | — |
| block_6 | BlockNode | B6 | 0x5b1640 | — |
| block_7 | BlockNode | B7 | 0x5b1644 | — |
| block_8 | BlockNode | B8 | 0x5b1650 | — |
| block_9 | BlockNode | B9 | 0x5b1654 | — |
| block_10 | BlockNode | B10 | 0x5b1664 | — |
| stmt_0 | StmtNode | load | 0x5b15c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b15c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5b15dc | 2 |
| expr_5 | ExprNode | None (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b15dc | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5b15e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b15e0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b15e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b15e8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b15ec | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b15f0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5b15f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b1614, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5b15f4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b15f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b15f4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b15f8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5b15f8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b1614, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b15f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x100000cf, 1), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b15f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b15f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5b15fc | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b15fc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1604 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0xbeb33333, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b160c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5b1610 | 23 |
| expr_47 | ExprNode | None (ram, 0x5b1614, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1610 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5b1614 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1614 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1614 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5b1618 | 28 |
| expr_57 | ExprNode | None (ram, 0x5b1640, 1), (unique, 0x10000024, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1618 | 29 |
| expr_59 | ExprNode | (unique, 0x10000024, 1) (register, 0x4020, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b162c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b1634 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1638 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b1638 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | store | 0x5b163c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b163c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b163c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1640 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5b1640 | 38 |
| expr_77 | ExprNode | None (ram, 0x5b1650, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b1640 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b1640 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5b1644 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1644 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1644 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b1648 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x5b164c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b164c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b164c | 47 |
| expr_95 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b164c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b1650 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5b1650 | 50 |
| expr_101 | ExprNode | None (ram, 0x5b1664, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1650 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_104 | StmtNode | load | 0x5b1654 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b1654 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5b1658 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b1658 | 55 |
| expr_111 | ExprNode | (unique, 0x10000087, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b1658 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b165c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5b1660 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b1660 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b1660 | 60 |
| expr_121 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b1660 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b1664 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_126 | StmtNode | return | 0x5b1674 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b1674 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b15c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b15c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x5b15dc | (ram, 0x31c0a0, 8)((register, 0x4040, 8), (const, 0x1, 1)) |  | (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | inferred |
| 3 | 0x5b15dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 4 | 0x5b15e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5b15e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x5b15e8 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 7 | 0x5b15e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x5b15ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5b15f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b15f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1614, 1) |  | (ram, 0x5b1614, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5b15f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5b15f4 | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x5b15f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x3, 8) | inferred |
| 14 | 0x5b15f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5b15f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b1614, 1) |  | (ram, 0x5b1614, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5b15f8 | (unique, 0x1000001e, 1) = int_right((unique, 0x100000cf, 1), (const, 0x2, 4)) | (unique, 0x1000001e, 1) | (unique, 0x100000cf, 1), (const, 0x2, 4) | inferred |
| 17 | 0x5b15f8 | (unique, 0x1000001f, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 18 | 0x5b15f8 | (unique, 0x100000cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000cf, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5b15fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5b15fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 21 | 0x5b1604 | (register, 0x5000, 4) = copy((const, 0xbeb33333, 4)) | (register, 0x5000, 4) | (const, 0xbeb33333, 4) | inferred |
| 22 | 0x5b160c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5b1610 | if ((register, 0x108, 1)) goto (ram, 0x5b1614, 1) |  | (ram, 0x5b1614, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5b1610 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5b1614 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5b1614 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 27 | 0x5b1614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 28 | 0x5b1618 | if ((unique, 0x10000024, 1)) goto (ram, 0x5b1640, 1) |  | (ram, 0x5b1640, 1), (unique, 0x10000024, 1) | inferred |
| 29 | 0x5b1618 | (unique, 0x10000024, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000024, 1) | (register, 0x4020, 1) | inferred |
| 30 | 0x5b162c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5b1634 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3e051eb8, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3e051eb8, 4) | inferred |
| 32 | 0x5b1638 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5b1638 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x5b163c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 35 | 0x5b163c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a, 4) | inferred |
| 36 | 0x5b163c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 37 | 0x5b1640 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b1640 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1650, 1) |  | (ram, 0x5b1650, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x5b1640 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x5b1640 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 41 | 0x5b1644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5b1644 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b1644 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5b1648 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x5b164c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 46 | 0x5b164c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 47 | 0x5b164c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b164c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5b1650 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5b1650 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1664, 1) |  | (ram, 0x5b1664, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x5b1650 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 52 | 0x5b1654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5b1654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 54 | 0x5b1658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5b1658 | (unique, 0x10000087, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b1658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5b165c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x5b1660 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x5b1660 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 60 | 0x5b1660 | (unique, 0x10000097, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5b1660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5b1664 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 63 | 0x5b1674 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x5b1674 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5b15a8\n0x5b15f0"]
    BB1["Block 1\n0x5b15f4\n0x5b15f8"]
    BB2["Block 2\n0x5b15fc\n0x5b1610"]
    BB3["Block 3\n0x5b1610\n0x5b1610"]
    BB4["Block 4\n0x5b1614\n0x5b1618"]
    BB5["Block 5\n0x5b161c\n0x5b163c"]
    BB6["Block 6\n0x5b1640\n0x5b1640"]
    BB7["Block 7\n0x5b1644\n0x5b164c"]
    BB8["Block 8\n0x5b1650\n0x5b1650"]
    BB9["Block 9\n0x5b1654\n0x5b1660"]
    BB10["Block 10\n0x5b1664\n0x5b1674"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b15a8 | 0x5b15f0 | 0 | 2 |
| 1 | 0x5b15f4 | 0x5b15f8 | 1 | 2 |
| 2 | 0x5b15fc | 0x5b1610 | 1 | 2 |
| 3 | 0x5b1610 | 0x5b1610 | 1 | 1 |
| 4 | 0x5b1614 | 0x5b1618 | 4 | 2 |
| 5 | 0x5b161c | 0x5b163c | 1 | 1 |
| 6 | 0x5b1640 | 0x5b1640 | 2 | 2 |
| 7 | 0x5b1644 | 0x5b164c | 1 | 1 |
| 8 | 0x5b1650 | 0x5b1650 | 2 | 2 |
| 9 | 0x5b1654 | 0x5b1660 | 1 | 1 |
| 10 | 0x5b1664 | 0x5b1674 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5b15a8\n0x5b15f3"]
    BB1["Block 1\n0x5b15f4\n0x5b15fb"]
    BB2["Block 2\n0x5b15fc\n0x5b1613"]
    BB3["Block 3\n0x5b1614\n0x5b161b"]
    BB4["Block 4\n0x5b161c\n0x5b163f"]
    BB5["Block 5\n0x5b1640\n0x5b1643"]
    BB6["Block 6\n0x5b1644\n0x5b164f"]
    BB7["Block 7\n0x5b1650\n0x5b1653"]
    BB8["Block 8\n0x5b1654\n0x5b1663"]
    BB9["Block 9\n0x5b1664\n0x5b1677"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b15a8 | 0x5b15f3 | 19 |
| 1 | 0x5b15f4 | 0x5b15fb | 2 |
| 2 | 0x5b15fc | 0x5b1613 | 6 |
| 3 | 0x5b1614 | 0x5b161b | 2 |
| 4 | 0x5b161c | 0x5b163f | 9 |
| 5 | 0x5b1640 | 0x5b1643 | 1 |
| 6 | 0x5b1644 | 0x5b164f | 3 |
| 7 | 0x5b1650 | 0x5b1653 | 1 |
| 8 | 0x5b1654 | 0x5b1663 | 4 |
| 9 | 0x5b1664 | 0x5b1677 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTarget | CVector * |
| parameter | pSource | CVector * |
| parameter | this | CCamera * |
| parameter | bIsLookingBehind | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleCameraMotionForDuckingDuringAim["HandleCameraMotionForDuckingDuringAim"]
    GetTaskDuck_callee["GetTaskDuck"]
    HandleCameraMotionForDuckingDuringAim -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    HandleCameraMotionForDuckingDuringAim -->|"call"| GetTaskDuck_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5b15dc` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5b15e8` | No | Yes | GetTaskDuck |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a98` | — | — | INDIRECTION | No | Yes |
| `0x8ccae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCamera::HandleCameraMotionForDuckingDuringAim | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
