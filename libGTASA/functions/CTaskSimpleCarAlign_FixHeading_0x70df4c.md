# Function: `FixHeading`

> **Qualified Name:** `CTaskSimpleCarAlign::FixHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70df4c` |
| **Signature** | `void FixHeading(CTaskSimpleCarAlign * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x70df4c` .. `0x70e097` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:707
DWARF DIE: f1da2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FixHeading(CTaskSimpleCarAlign * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70df4c
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: void FixHeading(CTaskSimpleCarAlign * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: float | float
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:707
   DWARF DIE: f1da2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FixHeading(CTaskSimpleCarAlign * this, CPed * pPed) */

void __thiscall CTaskSimpleCarAlign::FixHeading(CTaskSimpleCarAlign *this,CPed *pPed)

{
  CVehicle *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pCVar1 = this->m_pTargetVehicle;
  if ((pCVar1 != (CVehicle *)0x0) && (pCVar1->m_baseVehicleType == 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bIsLeftDoor@[???]
                       Unresolved local var: float fDot@[???]
                       Unresolved local var: CVector vCar@[???] */
    pCVar2 = (pCVar1->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar5 = pCVar2->xx;
    fVar6 = pCVar2->yx;
    fVar7 = pCVar2->zx;
    if ((this->m_iTargetDoor & 0xfffffffeU) == 10) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar5 = -fVar5;
      fVar6 = -fVar6;
      fVar7 = -fVar7;
    }
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar8 = sinf(fVar3);
      fVar8 = -fVar8;
                    /* Begin: inline float Cos(float f) */
      fVar3 = cosf(fVar3);
      fVar4 = 0.0;
    }
    else {
      fVar8 = pCVar2->xy;
      fVar3 = pCVar2->yy;
      fVar4 = pCVar2->zy;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar8 = fVar5 * fVar8 + fVar3 * fVar6 + fVar4 * fVar7;
    if ((0.0 < fVar8) && (fVar8 < 0.1)) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CVector vPed@[???]
                       Unresolved local var: CVector APrime@[???]
                       Unresolved local var: CVector B@[???]
                       Unresolved local var: CVector vForward@[???]
                       Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
        fVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
        fVar8 = sinf(fVar3);
        fVar8 = -fVar8;
                    /* Begin: inline float Cos(float f) */
        fVar3 = cosf(fVar3);
        fVar4 = 0.0;
      }
      else {
        fVar8 = pCVar2->xy;
        fVar3 = pCVar2->yy;
        fVar4 = pCVar2->zy;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar7 = fVar5 * fVar8 + fVar3 * fVar6 + fVar4 * fVar7;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar5 = fVar5 * fVar7;
      fVar6 = fVar6 * fVar7;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
        fVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
        fVar7 = sinf(fVar8);
        fVar7 = -fVar7;
                    /* Begin: inline float Cos(float f) */
        fVar8 = cosf(fVar8);
      }
      else {
        fVar7 = pCVar2->xy;
        fVar8 = pCVar2->yy;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar5 = CGeneral::GetRadianAngleBetweenPoints
                        ((fVar7 - fVar5) - fVar5,(fVar8 - fVar6) - fVar6,0.0,0.0);
      fVar5 = CGeneral::LimitRadianAngle(fVar5);
      pPed->m_fDesiredHeading = fVar5;
      pPed->m_fCurrentHeading = fVar5;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70df64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70df64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70df6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x70df6c` | **CBRANCH** | `` | `(ram, 0x70e080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70df70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x70df70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70df74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x70df74` | **CBRANCH** | `` | `(ram, 0x70e080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x70df78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70df78` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70df78` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70df78` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70df78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70df7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x70df7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70df80` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 16 | `0x70df80` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x70df80` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70df80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70df84` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x70df84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70df88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 22 | `0x70df8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 23 | `0x70df90` | **CBRANCH** | `` | `(ram, 0x70dfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x70df94` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 25 | `0x70df98` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 26 | `0x70df9c` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 27 | `0x70dfa0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70dfa0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x70dfa0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x70dfa0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x70dfa0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70dfa0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70dfa0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70dfa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70dfa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x70dfa4` | **CBRANCH** | `` | `(ram, 0x70dfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x70dfa8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x70dfa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x70dfa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70dfa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70dfac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x70dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70dfb0` | **BRANCH** | `` | `(ram, 0x70dfd0, 1)` | Unconditional jump to target address |
| 44 | `0x70dfb4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x70dfb4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70dfb4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70dfb4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70dfb4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70dfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70dfbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 51 | `0x70dfc0` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 52 | `0x70dfc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 53 | `0x70dfcc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x70dfd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 55 | `0x70dfd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x70dfd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x70dfd0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x70dfd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 59 | `0x70dfd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x70dfd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 61 | `0x70dfd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x70dfe0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 63 | `0x70dfe0` | **CBRANCH** | `` | `(ram, 0x70e080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x70dfec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 65 | `0x70dff0` | **CBRANCH** | `` | `(ram, 0x70e080, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x70dff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x70dff4` | **CBRANCH** | `` | `(ram, 0x70e004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x70dff8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x70dff8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x70dff8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70dff8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70dffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x70dffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70e000` | **BRANCH** | `` | `(ram, 0x70e020, 1)` | Unconditional jump to target address |
| 75 | `0x70e004` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x70e004` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70e004` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70e004` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70e004` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x70e00c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 82 | `0x70e010` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 83 | `0x70e018` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 84 | `0x70e01c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x70e020` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 86 | `0x70e020` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x70e020` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x70e020` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x70e024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 90 | `0x70e024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x70e028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 92 | `0x70e028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x70e02c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x70e030` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x70e034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x70e034` | **CBRANCH** | `` | `(ram, 0x70e040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x70e038` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x70e038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x70e038` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70e038` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70e03c` | **BRANCH** | `` | `(ram, 0x70e058, 1)` | Unconditional jump to target address |
| 102 | `0x70e040` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x70e040` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70e040` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70e040` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70e040` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70e040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70e048` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 109 | `0x70e04c` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 110 | `0x70e054` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 111 | `0x70e058` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 112 | `0x70e058` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x70e058` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x70e05c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 115 | `0x70e060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 116 | `0x70e064` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 117 | `0x70e070` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 118 | `0x70e074` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 119 | `0x70e078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 120 | `0x70e078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x70e07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x70e07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x70e094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 353 | 354 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 122 | 1233 | 1111 |
| fVar8 | (register, 0x5000, 4) | ? | — | 326 | 327 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 220 | 1258 | 1038 |
| fVar8 | (register, 0x5000, 4) | ? | — | 209 | 1258 | 1049 |
| fVar8 | (register, 0x5000, 4) | ? | — | 315 | 1258 | 943 |
| fVar8 | (register, 0x5100, 4) | ? | — | 296 | 315 | 19 |
| fVar8 | (register, 0x5180, 4) | ? | — | 114 | 1214 | 1100 |
| fVar8 | (register, 0x5180, 4) | ? | — | 96 | 1214 | 1118 |
| fVar8 | (register, 0x5180, 4) | ? | — | 354 | 1214 | 860 |
| fVar8 | (register, 0x5180, 4) | ? | — | 181 | 1242 | 1061 |
| fVar8 | (register, 0x5180, 4) | ? | — | 163 | 1242 | 1079 |
| fVar8 | (register, 0x5180, 4) | ? | — | 327 | 1242 | 915 |
| fVar7 | (register, 0x5000, 4) | ? | — | 189 | 195 | 6 |
| fVar7 | (register, 0x5000, 4) | ? | — | 305 | 306 | 1 |
| fVar7 | (register, 0x5160, 4) | ? | — | 121 | 1201 | 1080 |
| fVar7 | (register, 0x5160, 4) | ? | — | 57 | 1201 | 1144 |
| fVar7 | (register, 0x5160, 4) | ? | — | 86 | 1201 | 1115 |
| fVar7 | (register, 0x5160, 4) | ? | — | 215 | 1262 | 1047 |
| fVar7 | (register, 0x5160, 4) | ? | — | 203 | 1262 | 1059 |
| fVar7 | (register, 0x5160, 4) | ? | — | 306 | 1262 | 956 |
| this | (register, 0x4000, 8) | ? | — | 1391 | 1395 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 1399 | 1416 | 17 |
| fVar4 | (register, 0x5020, 4) | ? | — | 121 | 731 | 610 |
| fVar4 | (register, 0x5020, 4) | ? | — | 108 | 731 | 623 |
| fVar4 | (register, 0x5020, 4) | ? | — | 365 | 731 | 366 |
| fVar4 | (register, 0x5020, 4) | ? | — | 188 | 730 | 542 |
| fVar4 | (register, 0x5020, 4) | ? | — | 175 | 730 | 555 |
| fVar4 | (register, 0x5020, 4) | ? | — | 338 | 730 | 392 |
| fVar3 | (register, 0x5000, 4) | ? | — | 119 | 1210 | 1091 |
| fVar3 | (register, 0x5000, 4) | ? | — | 102 | 1210 | 1108 |
| fVar3 | (register, 0x5000, 4) | ? | — | 363 | 1210 | 847 |
| fVar3 | (register, 0x5000, 4) | ? | — | 186 | 1238 | 1052 |
| fVar3 | (register, 0x5000, 4) | ? | — | 169 | 1238 | 1069 |
| fVar3 | (register, 0x5000, 4) | ? | — | 336 | 1238 | 902 |
| fVar3 | (register, 0x5100, 4) | ? | — | 344 | 363 | 19 |
| fVar3 | (register, 0x5100, 4) | ? | — | 317 | 336 | 19 |
| fVar6 | (register, 0x5140, 4) | ? | — | 195 | 230 | 35 |
| fVar6 | (register, 0x5140, 4) | ? | — | 119 | 1197 | 1078 |
| fVar6 | (register, 0x5140, 4) | ? | — | 51 | 1197 | 1146 |
| fVar6 | (register, 0x5140, 4) | ? | — | 81 | 1197 | 1116 |
| fVar5 | (register, 0x5000, 4) | ? | — | 248 | 250 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 250 | 254 | 4 |
| fVar5 | (register, 0x5120, 4) | ? | — | 190 | 225 | 35 |
| fVar5 | (register, 0x5120, 4) | ? | — | 114 | 1193 | 1079 |
| fVar5 | (register, 0x5120, 4) | ? | — | 45 | 1193 | 1148 |
| fVar5 | (register, 0x5120, 4) | ? | — | 76 | 1193 | 1117 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 40 | 1398 | 1358 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 92 | 1412 | 1320 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 30 | 1393 | 1363 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarAlign * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x70e058 | FLOAT_SUB@0x70e05c |
| fVar8 | (register, 0x5180, 4) | 0x70dfd0 | FLOAT_MULT@0x70dfd0 |
| fVar8 | (register, 0x5180, 4) | 0x70e020 | FLOAT_MULT@0x70e020 |
| fVar7 | (register, 0x5160, 4) | 0x70dfa0 | FLOAT_MULT@0x70dfd8, FLOAT_MULT@0x70e028 |
| fVar7 | (register, 0x5160, 4) | 0x70e058 | FLOAT_SUB@0x70e058 |
| fVar4 | (register, 0x5020, 4) | 0x70dfd0 | FLOAT_MULT@0x70dfd8 |
| fVar4 | (register, 0x5020, 4) | 0x70e020 | FLOAT_MULT@0x70e028 |
| fVar3 | (register, 0x5000, 4) | 0x70dfd0 | FLOAT_MULT@0x70dfd4 |
| fVar3 | (register, 0x5000, 4) | 0x70e020 | FLOAT_MULT@0x70e024 |
| fVar6 | (register, 0x5140, 4) | 0x70dfa0 | FLOAT_MULT@0x70dfd4, FLOAT_MULT@0x70e024, FLOAT_MULT@0x70e030 |
| fVar5 | (register, 0x5120, 4) | 0x70dfa0 | FLOAT_MULT@0x70dfd0, FLOAT_MULT@0x70e020, FLOAT_MULT@0x70e02c |

### SSA Def-Use Graph

Nodes: 50 | Edges: 134

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70df4c | — |
| block_1 | BlockNode | B1 | 0x70df70 | — |
| block_2 | BlockNode | B2 | 0x70df78 | — |
| block_3 | BlockNode | B3 | 0x70df94 | — |
| block_4 | BlockNode | B4 | 0x70dfa0 | — |
| block_5 | BlockNode | B5 | 0x70dfb4 | — |
| block_6 | BlockNode | B6 | 0x70dfa8 | — |
| block_7 | BlockNode | B7 | 0x70dfd0 | — |
| block_8 | BlockNode | B8 | 0x70dfe4 | — |
| block_9 | BlockNode | B9 | 0x70dff4 | — |
| block_10 | BlockNode | B10 | 0x70e004 | — |
| block_11 | BlockNode | B11 | 0x70dff8 | — |
| block_12 | BlockNode | B12 | 0x70e020 | — |
| block_13 | BlockNode | B13 | 0x70e040 | — |
| block_14 | BlockNode | B14 | 0x70e038 | — |
| block_15 | BlockNode | B15 | 0x70e058 | — |
| block_16 | BlockNode | B16 | 0x70e080 | — |
| stmt_0 | StmtNode | load | 0x70df64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70df64 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70df6c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70df6c | 3 |
| expr_7 | ExprNode | None (ram, 0x70e080, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x70df70 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70df70 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70df74 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x70df74 | 7 |
| expr_15 | ExprNode | None (ram, 0x70e080, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x70df78 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70df78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70df78 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70df78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70df78 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70df7c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70df7c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70df80 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_32 | StmtNode | load | 0x70df80 | 16 |
| expr_33 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70df80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70df80 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x70df84 | 19 |
| expr_39 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70df84 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70df88 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70df8c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x70df90 | 23 |
| expr_47 | ExprNode | None (ram, 0x70dfa0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x70df94 | 24 |
| expr_49 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x70df98 | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70df9c | 26 |
| expr_53 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4) | — | — |
| stmt_54 | StmtNode | load | 0x70dfa0 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70dfa0 | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70dfa0 | 29 |
| expr_59 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x70dfa0 | 30 |
| expr_61 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70dfa0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70dfa0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70dfa0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70dfa0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70dfa4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x70dfa4 | 36 |
| expr_73 | ExprNode | None (ram, 0x70dfb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x70dfa8 | 37 |
| expr_75 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70dfa8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70dfa8 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70dfa8 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | load | 0x70dfac | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70dfac | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x70dfb0 | 43 |
| expr_87 | ExprNode | None (ram, 0x70dfd0, 1) | — | — |
| stmt_88 | StmtNode | load | 0x70dfb4 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70dfb4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70dfb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70dfb4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70dfb4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70dfb4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | call | 0x70dfbc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70dfc0 | 51 |
| expr_103 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x70dfc8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x70dfcc | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x70dfd0 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5180, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70dfd0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70dfd0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x70dfd0 | 57 |
| expr_115 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70dfd4 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x70dfd4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70dfd8 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70dfd8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70dfe0 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x70dfe0 | 63 |
| expr_127 | ExprNode | None (ram, 0x70e080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x70dfec | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x70dff0 | 65 |
| expr_131 | ExprNode | None (ram, 0x70e080, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x70dff4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x70dff4 | 67 |
| expr_135 | ExprNode | None (ram, 0x70e004, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x70dff8 | 68 |
| expr_137 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x70dff8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70dff8 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70dff8 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | load | 0x70dffc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70dffc | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x70e000 | 74 |
| expr_149 | ExprNode | None (ram, 0x70e020, 1) | — | — |
| stmt_150 | StmtNode | load | 0x70e004 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70e004 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70e004 | 77 |
| expr_155 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70e004 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70e004 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70e004 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | call | 0x70e00c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x70e010 | 82 |
| expr_165 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x70e018 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70e01c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x70e020 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5180, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x70e020 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x70e020 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x70e020 | 88 |
| expr_177 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x70e024 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70e024 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x70e028 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70e028 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x70e02c | 93 |
| expr_187 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x70e030 | 94 |
| expr_189 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x70e034 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x70e034 | 96 |
| expr_193 | ExprNode | None (ram, 0x70e040, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x70e038 | 97 |
| expr_195 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x70e038 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70e038 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70e038 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x70e03c | 101 |
| expr_203 | ExprNode | None (ram, 0x70e058, 1) | — | — |
| stmt_204 | StmtNode | load | 0x70e040 | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70e040 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70e040 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70e040 | 105 |
| expr_211 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70e040 | 106 |
| expr_213 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70e040 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | call | 0x70e048 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x70e04c | 109 |
| expr_219 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x70e054 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x70e058 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x70e058 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70e058 | 113 |
| expr_227 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x70e05c | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x70e060 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70e064 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_234 | StmtNode | call | 0x70e070 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_236 | StmtNode | call | 0x70e074 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | store | 0x70e078 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x70e078 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x70e07c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x70e07c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_246 | StmtNode | return | 0x70e094 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70df64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70df64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x70df6c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70df6c | if ((unique, 0x31600, 1)) goto (ram, 0x70e080, 1) |  | (ram, 0x70e080, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x70df70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x70df70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 6 | 0x70df74 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x70df74 | if ((unique, 0x31300, 1)) goto (ram, 0x70e080, 1) |  | (ram, 0x70e080, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x70df78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70df78 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70df78 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70df78 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70df78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x18, 8) | inferred |
| 13 | 0x70df7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x70df7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x70df80 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 16 | 0x70df80 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x70df80 | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70df80 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x70df84 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x70df84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x70df88 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 22 | 0x70df8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 23 | 0x70df90 | if ((register, 0x108, 1)) goto (ram, 0x70dfa0, 1) |  | (ram, 0x70dfa0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x70df94 | (register, 0x5120, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4) | inferred |
| 25 | 0x70df98 | (register, 0x5140, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4) | inferred |
| 26 | 0x70df9c | (register, 0x5160, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4) | inferred |
| 27 | 0x70dfa0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70dfa0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 29 | 0x70dfa0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 30 | 0x70dfa0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 31 | 0x70dfa0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70dfa0 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x70dfa0 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70dfa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70dfa4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70dfa4 | if ((unique, 0x31600, 1)) goto (ram, 0x70dfb4, 1) |  | (ram, 0x70dfb4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x70dfa8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x70dfa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x70dfa8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70dfa8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 41 | 0x70dfac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x70dfac | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 43 | 0x70dfb0 | branch((ram, 0x70dfd0, 1)) |  | (ram, 0x70dfd0, 1) | inferred |
| 44 | 0x70dfb4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x70dfb4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70dfb4 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70dfb4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70dfb4 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 49 | 0x70dfb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0xc, 8) | inferred |
| 50 | 0x70dfbc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 51 | 0x70dfc0 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x70dfc8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 53 | 0x70dfcc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x70dfd0 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 55 | 0x70dfd0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x70dfd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x70dfd0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 58 | 0x70dfd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 59 | 0x70dfd4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x70dfd8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 61 | 0x70dfd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x70dfe0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x70dfe0 | if ((unique, 0x2b00, 1)) goto (ram, 0x70e080, 1) |  | (ram, 0x70e080, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x70dfec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 65 | 0x70dff0 | if ((register, 0x100, 1)) goto (ram, 0x70e080, 1) |  | (ram, 0x70e080, 1), (register, 0x100, 1) | inferred |
| 66 | 0x70dff4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x70dff4 | if ((unique, 0x31600, 1)) goto (ram, 0x70e004, 1) |  | (ram, 0x70e004, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x70dff8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x70dff8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x70dff8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 71 | 0x70dff8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 72 | 0x70dffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x70dffc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 74 | 0x70e000 | branch((ram, 0x70e020, 1)) |  | (ram, 0x70e020, 1) | inferred |
| 75 | 0x70e004 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x70e004 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70e004 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 78 | 0x70e004 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70e004 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 80 | 0x70e004 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0xc, 8) | inferred |
| 81 | 0x70e00c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 82 | 0x70e010 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x70e018 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 84 | 0x70e01c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x70e020 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 86 | 0x70e020 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x70e020 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x70e020 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 89 | 0x70e024 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 90 | 0x70e024 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x70e028 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 92 | 0x70e028 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x70e02c | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x70e030 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x70e034 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x70e034 | if ((unique, 0x31600, 1)) goto (ram, 0x70e040, 1) |  | (ram, 0x70e040, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x70e038 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x70e038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x70e038 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 100 | 0x70e038 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 101 | 0x70e03c | branch((ram, 0x70e058, 1)) |  | (ram, 0x70e058, 1) | inferred |
| 102 | 0x70e040 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x70e040 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x70e040 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 105 | 0x70e040 | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x70e040 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 107 | 0x70e040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0xc, 8) | inferred |
| 108 | 0x70e048 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 109 | 0x70e04c | (register, 0x5160, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x70e054 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 111 | 0x70e058 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 112 | 0x70e058 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x70e058 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 114 | 0x70e05c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 115 | 0x70e060 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 116 | 0x70e064 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 117 | 0x70e070 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 118 | 0x70e074 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 119 | 0x70e078 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 120 | 0x70e078 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 121 | 0x70e07c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x70e07c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 123 | 0x70e094 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x70df4c\n0x70df6c"]
    BB1["Block 1\n0x70df70\n0x70df74"]
    BB2["Block 2\n0x70df78\n0x70df90"]
    BB3["Block 3\n0x70df94\n0x70df9c"]
    BB4["Block 4\n0x70dfa0\n0x70dfa4"]
    BB5["Block 5\n0x70dfb4\n0x70dfcc"]
    BB6["Block 6\n0x70dfa8\n0x70dfb0"]
    BB7["Block 7\n0x70dfd0\n0x70dfe0"]
    BB8["Block 8\n0x70dfe4\n0x70dff0"]
    BB9["Block 9\n0x70dff4\n0x70dff4"]
    BB10["Block 10\n0x70e004\n0x70e01c"]
    BB11["Block 11\n0x70dff8\n0x70e000"]
    BB12["Block 12\n0x70e020\n0x70e034"]
    BB13["Block 13\n0x70e040\n0x70e054"]
    BB14["Block 14\n0x70e038\n0x70e03c"]
    BB15["Block 15\n0x70e058\n0x70e07c"]
    BB16["Block 16\n0x70e080\n0x70e094"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70df4c | 0x70df6c | 0 | 2 |
| 1 | 0x70df70 | 0x70df74 | 1 | 2 |
| 2 | 0x70df78 | 0x70df90 | 1 | 2 |
| 3 | 0x70df94 | 0x70df9c | 1 | 1 |
| 4 | 0x70dfa0 | 0x70dfa4 | 2 | 2 |
| 5 | 0x70dfb4 | 0x70dfcc | 1 | 1 |
| 6 | 0x70dfa8 | 0x70dfb0 | 1 | 1 |
| 7 | 0x70dfd0 | 0x70dfe0 | 2 | 2 |
| 8 | 0x70dfe4 | 0x70dff0 | 1 | 2 |
| 9 | 0x70dff4 | 0x70dff4 | 1 | 2 |
| 10 | 0x70e004 | 0x70e01c | 1 | 1 |
| 11 | 0x70dff8 | 0x70e000 | 1 | 1 |
| 12 | 0x70e020 | 0x70e034 | 2 | 2 |
| 13 | 0x70e040 | 0x70e054 | 1 | 1 |
| 14 | 0x70e038 | 0x70e03c | 1 | 1 |
| 15 | 0x70e058 | 0x70e07c | 2 | 1 |
| 16 | 0x70e080 | 0x70e094 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x70df4c\n0x70df6f"]
    BB1["Block 1\n0x70df70\n0x70df77"]
    BB2["Block 2\n0x70df78\n0x70df93"]
    BB3["Block 3\n0x70df94\n0x70df9f"]
    BB4["Block 4\n0x70dfa0\n0x70dfa7"]
    BB5["Block 5\n0x70dfa8\n0x70dfb3"]
    BB6["Block 6\n0x70dfb4\n0x70dfcf"]
    BB7["Block 7\n0x70dfd0\n0x70dfe3"]
    BB8["Block 8\n0x70dfe4\n0x70dff3"]
    BB9["Block 9\n0x70dff4\n0x70dff7"]
    BB10["Block 10\n0x70dff8\n0x70e003"]
    BB11["Block 11\n0x70e004\n0x70e01f"]
    BB12["Block 12\n0x70e020\n0x70e037"]
    BB13["Block 13\n0x70e038\n0x70e03f"]
    BB14["Block 14\n0x70e040\n0x70e057"]
    BB15["Block 15\n0x70e058\n0x70e07f"]
    BB16["Block 16\n0x70e080\n0x70e097"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70df4c | 0x70df6f | 9 |
| 1 | 0x70df70 | 0x70df77 | 2 |
| 2 | 0x70df78 | 0x70df93 | 7 |
| 3 | 0x70df94 | 0x70df9f | 3 |
| 4 | 0x70dfa0 | 0x70dfa7 | 2 |
| 5 | 0x70dfa8 | 0x70dfb3 | 3 |
| 6 | 0x70dfb4 | 0x70dfcf | 7 |
| 7 | 0x70dfd0 | 0x70dfe3 | 5 |
| 8 | 0x70dfe4 | 0x70dff3 | 4 |
| 9 | 0x70dff4 | 0x70dff7 | 1 |
| 10 | 0x70dff8 | 0x70e003 | 3 |
| 11 | 0x70e004 | 0x70e01f | 7 |
| 12 | 0x70e020 | 0x70e037 | 6 |
| 13 | 0x70e038 | 0x70e03f | 2 |
| 14 | 0x70e040 | 0x70e057 | 6 |
| 15 | 0x70e058 | 0x70e07f | 10 |
| 16 | 0x70e080 | 0x70e097 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarAlign * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixHeading["FixHeading"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FixHeading
    sinf_callee["sinf"]
    FixHeading -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FixHeading -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FixHeading -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FixHeading -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FixHeading -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FixHeading -->|"call"| cosf_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    FixHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    FixHeading -->|"call"| LimitRadianAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarAlign` | `0x70de40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x70dfbc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x70dfc8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x70e00c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x70e018` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x70e048` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x70e054` | No | Yes | cosf |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x70e070` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x70e074` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ec0` | — | — | INDIRECTION | No | Yes |
| `0x8f35e0` | — | — | DATA | No | Yes |
| `0x70de80` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
