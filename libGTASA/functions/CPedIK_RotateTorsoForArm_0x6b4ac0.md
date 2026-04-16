# Function: `RotateTorsoForArm`

> **Qualified Name:** `CPedIK::RotateTorsoForArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4ac0` |
| **Signature** | `void RotateTorsoForArm(CPedIK * this, CVector * vecTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6b4ac0` .. `0x6b4c1b` |

## Function Metadata

**Comment:**

PedIK.cpp:366
DWARF DIE: dbe062
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RotateTorsoForArm(CPedIK * this, CVector * vecTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4ac0
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void RotateTorsoForArm(CPedIK * this, CVector * vecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CPedIK * | CPedIK
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:366
   DWARF DIE: dbe062
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RotateTorsoForArm(CPedIK * this, CVector * vecTarget) */

void __thiscall CPedIK::RotateTorsoForArm(CPedIK *this,CVector *vecTarget)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  CPed *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: bool bTestMoveNeck@[???]
                       Unresolved local var: float fTargetHeading@[???] */
  pCVar3 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar4 = atan2f(-((vecTarget->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x),
                 (vecTarget->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y);
  fVar5 = pCVar3->m_fCurrentHeading;
  if (fVar4 <= fVar5 + 3.1415927) {
    if (fVar4 < fVar5 + -3.1415927) {
      fVar6 = 6.2831855;
      goto LAB_006b4b44;
    }
  }
  else {
    fVar6 = -6.2831855;
LAB_006b4b44:
    fVar4 = fVar4 + fVar6;
  }
  fVar6 = 0.7853982;
  fVar4 = fVar4 - fVar5;
  if (fVar4 <= 0.7853982) {
    if (-1.0471976 <= fVar4) {
      return;
    }
    fVar6 = -0.34906587;
    fVar5 = fVar4 + 1.0471976;
    if (fVar4 + 1.0471976 < -0.34906587) goto LAB_006b4bac;
  }
  else {
    fVar5 = fVar4 + -0.7853982;
    if (0.7853982 < fVar4 + -0.7853982) goto LAB_006b4bac;
  }
  fVar6 = fVar5;
  if (fVar6 == 0.0) {
    return;
  }
LAB_006b4bac:
                    /* Begin: lexical_block_3
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame2@[???] */
  fVar4 = (fVar6 * 0.5 * 180.0) / 3.1415927;
  RtQuatRotate((RtQuat *)(pCVar3->m_aPedFrames[0x11]->field_2).pFrame,&XaxisIK,fVar4,
               rwCOMBINEPOSTCONCAT);
  RtQuatRotate((RtQuat *)(this->m_pPed->m_aPedFrames[1]->field_2).pFrame,&XaxisIK,fVar4,
               rwCOMBINEPOSTCONCAT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4ad4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 1 | `0x6b4ad4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4ad8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 3 | `0x6b4ad8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x6b4ad8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b4ad8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b4ad8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b4ad8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000077, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b4adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6b4adc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b4adc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b4adc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b4adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b4ae0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b4ae0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b4ae0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b4ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b4ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b4ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6b4aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b4aec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a7, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b4aec` | **COPY** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x6b4aec` | **COPY** | `(unique, 0x100001af, 8)` | `(unique, 0x100001c3, 8)` | Direct copy/assignment of a value |
| 23 | `0x6b4aec` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x6b4af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 25 | `0x6b4af0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x6b4af0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b4af0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b4af0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b4af0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b4af0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b4af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b4af4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x6b4af8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 34 | `0x6b4afc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 35 | `0x6b4b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 36 | `0x6b4b08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6b4b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b4b10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 39 | `0x6b4b18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6b4b18` | **CBRANCH** | `` | `(ram, 0x6b4b28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6b4b20` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 42 | `0x6b4b24` | **BRANCH** | `` | `(ram, 0x6b4b44, 1)` | Unconditional jump to target address |
| 43 | `0x6b4b30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 44 | `0x6b4b34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 45 | `0x6b4b38` | **CBRANCH** | `` | `(ram, 0x6b4b48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b4b40` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 47 | `0x6b4b44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 48 | `0x6b4b44` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b4b48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b4b4c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f490fdb, 4)` | Direct copy/assignment of a value |
| 51 | `0x6b4b50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 52 | `0x6b4b58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than-or-equal |
| 53 | `0x6b4b58` | **CBRANCH** | `` | `(ram, 0x6b4b74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6b4b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf490fdb, 4)` | Floating-point addition |
| 55 | `0x6b4b6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x6b4b6c` | **CBRANCH** | `` | `(ram, 0x6b4ba0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6b4b6c` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 58 | `0x6b4b7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf860a92, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x6b4b80` | **CBRANCH** | `` | `(ram, 0x6b4c0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6b4b90` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| 61 | `0x6b4b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f860a92, 4)` | Floating-point addition |
| 62 | `0x6b4b98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbeb2b8c3, 4)` | Floating-point less-than |
| 63 | `0x6b4b9c` | **CBRANCH** | `` | `(ram, 0x6b4bac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6b4b9c` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 65 | `0x6b4ba0` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6b4ba0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 67 | `0x6b4ba0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100001bf, 4)` | Direct copy/assignment of a value |
| 68 | `0x6b4ba8` | **CBRANCH** | `` | `(ram, 0x6b4c0c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b4bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6b4bac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6b4bac` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b4bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6b4bbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 74 | `0x6b4bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b4bbc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b4bc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 77 | `0x6b4bcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 78 | `0x6b4bd0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 79 | `0x6b4be0` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100001d3, 8), (unique, 0x10000057, 8),...` | Direct function call |
| 80 | `0x6b4be0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b4be0` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x6b4be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 83 | `0x6b4be4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b4bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6b4bf4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b4bf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6b4c00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 88 | `0x6b4c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b4c00` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b4c08` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100001e3, 8), (unique, 0x1000005f, 8),...` | Direct function call |
| 91 | `0x6b4c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x6b4c08` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b4c08` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x6b4c18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x6b4c18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x100001b7, 4) | ? | — | 871 | 966 | 95 |
| fVar5 | (unique, 0x100001bb, 4) | ? | — | 871 | 967 | 96 |
| fVar5 | (unique, 0x100001bf, 4) | ? | — | 871 | 968 | 97 |
| fVar5 | (register, 0x5040, 4) | ? | — | 97 | 366 | 269 |
| fVar6 | (register, 0x5000, 4) | ? | — | 831 | 968 | 137 |
| fVar6 | (register, 0x5060, 4) | ? | — | 136 | 816 | 680 |
| fVar6 | (register, 0x5060, 4) | ? | — | 130 | 816 | 686 |
| fVar6 | (register, 0x5060, 4) | ? | — | 387 | 816 | 429 |
| fVar6 | (register, 0x5060, 4) | ? | — | 215 | 831 | 616 |
| fVar6 | (register, 0x5060, 4) | ? | — | 335 | 831 | 496 |
| fVar6 | (register, 0x5060, 4) | ? | — | 143 | 831 | 688 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 23 | 940 | 917 |
| fVar4 | (register, 0x5000, 4) | ? | — | 148 | 861 | 713 |
| fVar4 | (register, 0x5000, 4) | ? | — | 148 | 800 | 652 |
| fVar4 | (register, 0x5000, 4) | ? | — | 136 | 800 | 664 |
| fVar4 | (register, 0x5000, 4) | ? | — | 94 | 824 | 730 |
| fVar4 | (register, 0x5100, 4) | ? | — | 225 | 266 | 41 |
| vecTarget | (register, 0x4008, 8) | ? | — | 924 | 925 | 1 |
| this | (register, 0x4000, 8) | ? | — | 923 | 928 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 440 | 937 | 497 |
| pCVar1 | (unique, 0x100001a7, 8) | ? | — | 440 | 964 | 524 |
| pCVar1 | (unique, 0x100001af, 8) | ? | — | 440 | 965 | 525 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 37 | 935 | 898 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTarget | CVector * | 1 |
| this | CPedIK * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (unique, 0x100001bf, 4) | 0x6b4ba0 | COPY@0x6b4ba0 |
| fVar6 | (register, 0x5060, 4) | 0x6b4b44 | FLOAT_ADD@0x6b4b44 |
| fVar6 | (register, 0x5060, 4) | 0x6b4bac | FLOAT_MULT@0x6b4bc8 |
| fVar4 | (register, 0x5000, 4) | 0x6b4b48 | FLOAT_SUB@0x6b4b50 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b4aec | PTRSUB@0x6b4af0, PTRSUB@0x6b4af0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 61

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4ac0 | — |
| block_1 | BlockNode | B1 | 0x6b4aec | — |
| block_2 | BlockNode | B2 | 0x6b4aec | — |
| block_3 | BlockNode | B3 | 0x6b4b28 | — |
| block_4 | BlockNode | B4 | 0x6b4b3c | — |
| block_5 | BlockNode | B5 | 0x6b4b1c | — |
| block_6 | BlockNode | B6 | 0x6b4b44 | — |
| block_7 | BlockNode | B7 | 0x6b4b48 | — |
| block_8 | BlockNode | B8 | 0x6b4b74 | — |
| block_9 | BlockNode | B9 | 0x6b4c0c | — |
| block_10 | BlockNode | B10 | 0x6b4b84 | — |
| block_11 | BlockNode | B11 | 0x6b4b5c | — |
| block_12 | BlockNode | B12 | 0x6b4ba0 | — |
| block_13 | BlockNode | B13 | 0x6b4c0c | — |
| block_14 | BlockNode | B14 | 0x6b4bac | — |
| stmt_0 | StmtNode | load | 0x6b4ad4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4ad4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b4ad8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6b4ad8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4ad8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4ad8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4ad8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b4ad8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000077, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6b4adc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b4adc | 9 |
| expr_19 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4adc | 10 |
| expr_21 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b4adc | 11 |
| expr_23 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b4adc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b4ae0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b4ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b4ae0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b4ae0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b4ae8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6b4aec | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b4aec | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b4aec | 21 |
| expr_43 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b4aec | 22 |
| expr_45 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b4aec | 23 |
| expr_47 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6b4af0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6b4af0 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4af0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b4af0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b4af0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b4af0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b4af0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b4af0 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b4af4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4af8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b4afc | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6b4b00 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_72 | StmtNode | load | 0x6b4b08 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b4b08 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x6c4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b4b10 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4b18 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6b4b18 | 40 |
| expr_81 | ExprNode | None (ram, 0x6b4b28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4b20 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6b4b24 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b4b44, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b4b30 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b4b34 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6b4b38 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b4b48, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b4b40 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4b44 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4b44 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b4b48 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4b4c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x3f490fdb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4b50 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b4b58 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6b4b58 | 53 |
| expr_107 | ExprNode | None (ram, 0x6b4b74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b4b64 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf490fdb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b4b6c | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6b4b6c | 56 |
| expr_113 | ExprNode | None (ram, 0x6b4ba0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b4b6c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b7, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b4b7c | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (const, 0xbf860a92, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6b4b80 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b4c0c, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b4b90 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0xbeb2b8c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b4b94 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f860a92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b4b98 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbeb2b8c3, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6b4b9c | 63 |
| expr_127 | ExprNode | None (ram, 0x6b4bac, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b4b9c | 64 |
| expr_129 | ExprNode | (unique, 0x100001bb, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b4ba0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x100001b7, 4), (unique, 0x100001bb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b4ba0 | 66 |
| expr_133 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b4ba0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bf, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6b4ba8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6b4c0c, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6b4bac | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b4bac | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x6b4bac | 71 |
| expr_143 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a0, 8), (const, 0x598, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b4bac | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6b4bbc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b4bbc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b4bbc | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b4bc8 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b4bcc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43340000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b4bd0 | 78 |
| expr_157 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6b4be0 | 79 |
| expr_159 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100001d3, 8), (unique, 0x10000057, 8), (r... | — | — |
| stmt_160 | StmtNode | assignment | 0x6b4be0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x98c22c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b4be0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6b4be4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b4be4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6b4bf4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b4bf4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x598, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b4bf4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b4c00 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b4c00 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b4c00 | 89 |
| expr_179 | ExprNode | (unique, 0x100001db, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6b4c08 | 90 |
| expr_181 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100001e3, 8), (unique, 0x1000005f, 8), (r... | — | — |
| stmt_182 | StmtNode | return | 0x6b4c08 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b4c08 | 92 |
| expr_185 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x98c22c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b4c08 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | return | 0x6b4c18 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x6b4c18 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4ad4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 1 | 0x6b4ad4 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b4ad8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 3 | 0x6b4ad8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x6b4ad8 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b4ad8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b4ad8 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b4ad8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000077, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6b4adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6b4adc | (unique, 0x100000a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b4adc | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b4adc | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b4adc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6b4ae0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b4ae0 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b4ae0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b4ae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b4ae4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6b4ae8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b4aec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b4aec | (unique, 0x3b500, 8) = phi((unique, 0x100001a7, 8), (unique, 0x100001af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | inferred |
| 21 | 0x6b4aec | (unique, 0x100001a7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6b4aec | (unique, 0x100001af, 8) = copy((unique, 0x100001c3, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001c3, 8) | inferred |
| 23 | 0x6b4aec | (unique, 0x100001c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6b4af0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 25 | 0x6b4af0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x6b4af0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b4af0 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b4af0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b4af0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b4af0 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b4af0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6b4af4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x6b4af8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x6b4afc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x6b4b00 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x6b4b08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6b4b08 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c4, 8) | inferred |
| 38 | 0x6b4b10 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 39 | 0x6b4b18 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x6b4b18 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4b28, 1) |  | (ram, 0x6b4b28, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x6b4b20 | (register, 0x5060, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 42 | 0x6b4b24 | branch((ram, 0x6b4b44, 1)) |  | (ram, 0x6b4b44, 1) | inferred |
| 43 | 0x6b4b30 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xc0490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xc0490fdb, 4) | inferred |
| 44 | 0x6b4b34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x6b4b38 | if ((register, 0x100, 1)) goto (ram, 0x6b4b48, 1) |  | (ram, 0x6b4b48, 1), (register, 0x100, 1) | inferred |
| 46 | 0x6b4b40 | (register, 0x5060, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (const, 0x40c90fdb, 4) | inferred |
| 47 | 0x6b4b44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x6b4b44 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x6b4b48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x6b4b4c | (register, 0x5060, 4) = copy((const, 0x3f490fdb, 4)) | (register, 0x5060, 4) | (const, 0x3f490fdb, 4) | inferred |
| 51 | 0x6b4b50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x6b4b58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 53 | 0x6b4b58 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4b74, 1) |  | (ram, 0x6b4b74, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x6b4b64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf490fdb, 4) | inferred |
| 55 | 0x6b4b6c | (unique, 0x2b00, 1) = float_less((const, 0x3f490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f490fdb, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x6b4b6c | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4ba0, 1) |  | (ram, 0x6b4ba0, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x6b4b6c | (unique, 0x100001b7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001b7, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x6b4b7c | (register, 0x100, 1) = float_lessequal((const, 0xbf860a92, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf860a92, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x6b4b80 | if ((register, 0x100, 1)) goto (ram, 0x6b4c0c, 1) |  | (ram, 0x6b4c0c, 1), (register, 0x100, 1) | inferred |
| 60 | 0x6b4b90 | (register, 0x5060, 4) = copy((const, 0xbeb2b8c3, 4)) | (register, 0x5060, 4) | (const, 0xbeb2b8c3, 4) | inferred |
| 61 | 0x6b4b94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f860a92, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f860a92, 4) | inferred |
| 62 | 0x6b4b98 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbeb2b8c3, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbeb2b8c3, 4) | inferred |
| 63 | 0x6b4b9c | if ((register, 0x100, 1)) goto (ram, 0x6b4bac, 1) |  | (ram, 0x6b4bac, 1), (register, 0x100, 1) | inferred |
| 64 | 0x6b4b9c | (unique, 0x100001bb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001bb, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x6b4ba0 | (unique, 0x100001bf, 4) = phi((unique, 0x100001b7, 4), (unique, 0x100001bb, 4)) | (unique, 0x100001bf, 4) | (unique, 0x100001b7, 4), (unique, 0x100001bb, 4) | inferred |
| 66 | 0x6b4ba0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x6b4ba0 | (register, 0x5000, 4) = copy((unique, 0x100001bf, 4)) | (register, 0x5000, 4) | (unique, 0x100001bf, 4) | inferred |
| 68 | 0x6b4ba8 | if ((register, 0x101, 1)) goto (ram, 0x6b4c0c, 1) |  | (ram, 0x6b4c0c, 1), (register, 0x101, 1) | inferred |
| 69 | 0x6b4bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6b4bac | (register, 0x5060, 4) = phi((register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x6b4bac | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a0, 8), (const, 0x598, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a0, 8), (const, 0x598, 8) | inferred |
| 72 | 0x6b4bac | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6b4bbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 74 | 0x6b4bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6b4bbc | (unique, 0x100001cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001cb, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6b4bc8 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 77 | 0x6b4bcc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43340000, 4) | inferred |
| 78 | 0x6b4bd0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 79 | 0x6b4be0 | (ram, 0x31d160, 8)((unique, 0x100001d3, 8), (unique, 0x10000057, 8), (register, 0x5100, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100001d3, 8), (unique, 0x10000057, 8... | inferred |
| 80 | 0x6b4be0 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 81 | 0x6b4be0 | (unique, 0x100001d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x6b4be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 83 | 0x6b4be4 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b4bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6b4bf4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4040, 8), (const, 0x598, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x598, 8) | inferred |
| 86 | 0x6b4bf4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6b4c00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 88 | 0x6b4c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6b4c00 | (unique, 0x100001db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6b4c08 | (ram, 0x31d160, 8)((unique, 0x100001e3, 8), (unique, 0x1000005f, 8), (register, 0x5100, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100001e3, 8), (unique, 0x1000005f, 8... | inferred |
| 91 | 0x6b4c08 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x6b4c08 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 93 | 0x6b4c08 | (unique, 0x100001e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x6b4c18 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x6b4c18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4ac0\n0x6b4aec"]
    BB1["Block 1\n0x6b4aec\n0x6b4aec"]
    BB2["Block 2\n0x6b4aec\n0x6b4b18"]
    BB3["Block 3\n0x6b4b28\n0x6b4b38"]
    BB4["Block 4\n0x6b4b3c\n0x6b4b40"]
    BB5["Block 5\n0x6b4b1c\n0x6b4b24"]
    BB6["Block 6\n0x6b4b44\n0x6b4b44"]
    BB7["Block 7\n0x6b4b48\n0x6b4b58"]
    BB8["Block 8\n0x6b4b74\n0x6b4b80"]
    BB9["Block 9\n0x6b4c0c\n0x6b4c18"]
    BB10["Block 10\n0x6b4b84\n0x6b4b9c"]
    BB11["Block 11\n0x6b4b5c\n0x6b4b6c"]
    BB12["Block 12\n0x6b4ba0\n0x6b4ba8"]
    BB13["Block 13\n0x6b4c0c\n0x6b4c18"]
    BB14["Block 14\n0x6b4bac\n0x6b4c08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4ac0 | 0x6b4aec | 0 | 2 |
| 1 | 0x6b4aec | 0x6b4aec | 1 | 1 |
| 2 | 0x6b4aec | 0x6b4b18 | 2 | 2 |
| 3 | 0x6b4b28 | 0x6b4b38 | 1 | 2 |
| 4 | 0x6b4b3c | 0x6b4b40 | 1 | 1 |
| 5 | 0x6b4b1c | 0x6b4b24 | 1 | 1 |
| 6 | 0x6b4b44 | 0x6b4b44 | 2 | 1 |
| 7 | 0x6b4b48 | 0x6b4b58 | 2 | 2 |
| 8 | 0x6b4b74 | 0x6b4b80 | 1 | 2 |
| 9 | 0x6b4c0c | 0x6b4c18 | 1 | 0 |
| 10 | 0x6b4b84 | 0x6b4b9c | 1 | 2 |
| 11 | 0x6b4b5c | 0x6b4b6c | 1 | 2 |
| 12 | 0x6b4ba0 | 0x6b4ba8 | 2 | 2 |
| 13 | 0x6b4c0c | 0x6b4c18 | 1 | 0 |
| 14 | 0x6b4bac | 0x6b4c08 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4ac0\n0x6b4b1b"]
    BB1["Block 1\n0x6b4b1c\n0x6b4b27"]
    BB2["Block 2\n0x6b4b28\n0x6b4b3b"]
    BB3["Block 3\n0x6b4b3c\n0x6b4b43"]
    BB4["Block 4\n0x6b4b44\n0x6b4b47"]
    BB5["Block 5\n0x6b4b48\n0x6b4b5b"]
    BB6["Block 6\n0x6b4b5c\n0x6b4b6f"]
    BB7["Block 7\n0x6b4b70\n0x6b4b73"]
    BB8["Block 8\n0x6b4b74\n0x6b4b83"]
    BB9["Block 9\n0x6b4b84\n0x6b4b9f"]
    BB10["Block 10\n0x6b4ba0\n0x6b4bab"]
    BB11["Block 11\n0x6b4bac\n0x6b4c0b"]
    BB12["Block 12\n0x6b4c0c\n0x6b4c1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4ac0 | 0x6b4b1b | 23 |
| 1 | 0x6b4b1c | 0x6b4b27 | 3 |
| 2 | 0x6b4b28 | 0x6b4b3b | 5 |
| 3 | 0x6b4b3c | 0x6b4b43 | 2 |
| 4 | 0x6b4b44 | 0x6b4b47 | 1 |
| 5 | 0x6b4b48 | 0x6b4b5b | 5 |
| 6 | 0x6b4b5c | 0x6b4b6f | 5 |
| 7 | 0x6b4b70 | 0x6b4b73 | 1 |
| 8 | 0x6b4b74 | 0x6b4b83 | 4 |
| 9 | 0x6b4b84 | 0x6b4b9f | 7 |
| 10 | 0x6b4ba0 | 0x6b4bab | 3 |
| 11 | 0x6b4bac | 0x6b4c0b | 24 |
| 12 | 0x6b4c0c | 0x6b4c1b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 13 |
| 7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTarget | CVector * |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateTorsoForArm["RotateTorsoForArm"]
    RotateTorsoForArm_caller["RotateTorsoForArm"]
    RotateTorsoForArm_caller --> RotateTorsoForArm
    atan2f_callee["atan2f"]
    RotateTorsoForArm -->|"call"| atan2f_callee
    RtQuatRotate_callee["RtQuatRotate"]
    RotateTorsoForArm -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    RotateTorsoForArm -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RotateTorsoForArm` | `CPedIK` | `0x32c7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6b4b00` | No | Yes | atan2f |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4be0` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4c08` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947498` | — | — | DATA | No | Yes |
| `0x32c7dc` | CPedIK::RotateTorsoForArm | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d878` | — | — | INDIRECTION | No | Yes |
| `0x8e5898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIK::RotateTorsoForArm | CPedIK | WRITE | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

