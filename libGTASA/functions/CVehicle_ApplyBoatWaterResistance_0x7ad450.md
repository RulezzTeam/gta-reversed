# Function: `ApplyBoatWaterResistance`

> **Qualified Name:** `CVehicle::ApplyBoatWaterResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad450` |
| **Signature** | `void ApplyBoatWaterResistance(CVehicle * this, tBoatHandlingData * pBoatHandling, float fVolumeUnderWater)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x7ad450` .. `0x7ad607` |

## Function Metadata

**Comment:**

Vehicle.cpp:5301
DWARF DIE: 11c917e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyBoatWaterResistance(CVehicle * this, tBoatHandlingData * pBoatHandling, float fVolumeUnderWater)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ad450
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ApplyBoatWaterResistance(CVehicle * this, tBoatHandlingData * pBoatHandling, float fVolumeUnderWater)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:5301
   DWARF DIE: 11c917e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyBoatWaterResistance(CVehicle * this, tBoatHandlingData *
   pBoatHandling, float fVolumeUnderWater) */

void __thiscall
CVehicle::ApplyBoatWaterResistance
          (CVehicle *this,tBoatHandlingData *pBoatHandling,float fVolumeUnderWater)

{
  CVector *v;
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector vecOffset;
  
                    /* Unresolved local var: float fDragDv@[???]
                       Unresolved local var: float fWaterResistance@[???]
                       Unresolved local var: CVector vecDeltaV@[???] */
  pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  v = &(this->super_CPhysical).m_vecMoveSpeed;
  uVar4 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  uVar5 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  uVar6 = pCVar1->yy;
  uVar7 = pCVar1->zy;
                    /* Begin: inline float GetTimeStep(void) */
  fVar3 = (float)uVar4 * (float)uVar6 + pCVar1->xy * (v->super_RwV3d).x +
          (float)uVar5 * (float)uVar7;
  fVar2 = (this->super_CPhysical).m_fMass *
          this->pHandling->fSuspensionForce * 0.001 * fVolumeUnderWater * fVolumeUnderWater;
  fVar8 = fVar2 * 30.0;
  if ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1cc) {
    fVar8 = fVar2;
  }
  fVar9 = 1.0 / ABS((fVar3 * fVar3 + 0.05) * fVar8 + 1.0);
  fVar8 = CTimer::ms_fTimeStep * 0.5;
                    /* Begin: inline float Pow(float x, float y) */
  fVar2 = powf((pBoatHandling->vecMoveResistance).super_RwV3d.x * fVar9,fVar8);
                    /* Begin: inline float Pow(float x, float y) */
  fVar3 = powf((pBoatHandling->vecMoveResistance).super_RwV3d.y * fVar9,fVar8);
                    /* Begin: inline float Pow(float x, float y) */
  fVar8 = powf((pBoatHandling->vecMoveResistance).super_RwV3d.z * fVar9,fVar8);
  CVar10 = Multiply3x3(v,pCVar1);
  (v->super_RwV3d).x = fVar2 * CVar10.super_RwV3d.x;
  pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar9 = fVar3 * CVar10.super_RwV3d.y;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar9;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar8 * CVar10.super_RwV3d.z;
  CVar10 = Multiply3x3(pCVar1,v);
  (v->super_RwV3d).x = CVar10.super_RwV3d.x;
  fVar2 = (this->super_CPhysical).m_fMass;
  pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = CVar10.super_RwV3d.y;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = CVar10.super_RwV3d.z;
  fVar2 = (fVar3 * fVar9 - fVar9) * fVar2;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  CVar10.super_RwV3d.x = fVar2 * pCVar1->xy;
  CVar10.super_RwV3d.y = fVar2 * pCVar1->yy;
  CVar10.super_RwV3d.z = fVar2 * pCVar1->zy;
  vecOffset.super_RwV3d.x = -pCVar1->xz;
  vecOffset.super_RwV3d.y = -pCVar1->yz;
  vecOffset.super_RwV3d.z = -pCVar1->zz;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,CVar10,vecOffset);
  fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (fVar2 <= 0.0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float fTemp@[???] */
    fVar8 = fVar8 + (1.0 - fVar8) * 0.5;
  }
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar8 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ad470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7ad470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ad478` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7ad478` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ad478` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ad478` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ad478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ad480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7ad480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ad488` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7ad488` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ad488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ad48c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7ad48c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ad48c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ad48c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000222, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ad490` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 17 | `0x7ad490` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ad490` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ad490` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ad490` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000d2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ad494` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ad494` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ad494` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ad494` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ad494` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ad494` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ad494` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ad494` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ad494` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 30 | `0x7ad494` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000452, 8)` | Load value from memory address |
| 31 | `0x7ad498` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ad498` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ad498` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8)` | Load value from memory address |
| 34 | `0x7ad498` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 35 | `0x7ad49c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7ad49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ad4a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 38 | `0x7ad4a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x7ad4ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x7ad4b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000476, 4)` | Floating-point multiplication |
| 41 | `0x7ad4b4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | Floating-point multiplication |
| 42 | `0x7ad4b4` | **CAST** | `(unique, 0x10000472, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 43 | `0x7ad4b4` | **CAST** | `(unique, 0x10000476, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 44 | `0x7ad4b4` | **CAST** | `(unique, 0x1000047a, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 45 | `0x7ad4b4` | **CAST** | `(unique, 0x1000047e, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 46 | `0x7ad4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 47 | `0x7ad4bc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7ad4c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5064, 4)` | Floating-point addition |
| 49 | `0x7ad4d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x7ad4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 51 | `0x7ad4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 52 | `0x7ad4d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 53 | `0x7ad4dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 54 | `0x7ad4e4` | **CBRANCH** | `` | `(ram, 0x7ad4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7ad4e4` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 56 | `0x7ad4e4` | **COPY** | `(unique, 0x1000046e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x7ad4e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000046e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7ad4ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x7ad4ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 60 | `0x7ad4f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 61 | `0x7ad4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ad4f4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ad4f4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ad4fc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 65 | `0x7ad500` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 66 | `0x7ad504` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 67 | `0x7ad508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 68 | `0x7ad510` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 69 | `0x7ad510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ad518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7ad518` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ad518` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ad518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ad520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 75 | `0x7ad524` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 76 | `0x7ad524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ad52c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7ad52c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ad52c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ad52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ad534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 82 | `0x7ad538` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 83 | `0x7ad538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ad548` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)` | Direct function call |
| 85 | `0x7ad548` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x7ad548` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7ad548` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7ad548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ad54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 90 | `0x7ad550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x7ad550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ad550` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ad550` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ad554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x7ad554` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ad554` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ad554` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ad554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ad558` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x7ad55c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 101 | `0x7ad564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 102 | `0x7ad564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x7ad564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ad564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ad564` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ad564` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ad564` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000152, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ad564` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000162, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ad564` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ad564` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ad564` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ad564` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ad568` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x7ad568` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 115 | `0x7ad56c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 116 | `0x7ad56c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7ad56c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7ad56c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x7ad56c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ad570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 121 | `0x7ad570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ad570` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ad570` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ad574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x7ad574` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ad574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ad578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x7ad578` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ad578` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ad578` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ad578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ad57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 133 | `0x7ad57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 134 | `0x7ad57c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ad57c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ad57c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ad57c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ad57c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000019a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ad57c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001aa, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ad57c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ad57c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ad57c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ad57c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ad584` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x7ad588` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x7ad588` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x7ad588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7ad588` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ad58c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7ad58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ad590` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 152 | `0x7ad590` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x7ad590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ad590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ad594` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7ad594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7ad598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x7ad59c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 159 | `0x7ad5a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 160 | `0x7ad5a4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 161 | `0x7ad5a8` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 162 | `0x7ad5ac` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 163 | `0x7ad5b0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000482, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 164 | `0x7ad5b0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 165 | `0x7ad5b0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 166 | `0x7ad5b0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 167 | `0x7ad5b0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 168 | `0x7ad5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ad5b0` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ad5b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x7ad5b4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ad5b4` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ad5b4` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7ad5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ad5bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 176 | `0x7ad5bc` | **CBRANCH** | `` | `(ram, 0x7ad5c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7ad5c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000008c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 178 | `0x7ad5c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x7ad5d8` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x5000, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| 180 | `0x7ad5d8` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 181 | `0x7ad5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x7ad5e8` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000074, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ad5e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ad5e8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7ad5e8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001fa, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ad5e8` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ad5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7ad604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x7ad604` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x10000074, 4) | ? | — | 1356 | 1362 | 6 |
| fVar8 | (unique, 0x1000008c, 4) | ? | — | 403 | 1362 | 959 |
| fVar8 | (unique, 0x1000046a, 4) | ? | — | 1268 | 1574 | 306 |
| fVar8 | (unique, 0x1000046e, 4) | ? | — | 1268 | 1575 | 307 |
| fVar8 | (register, 0x5000, 4) | ? | — | 172 | 1268 | 1096 |
| fVar8 | (register, 0x5000, 4) | ? | — | 253 | 1362 | 1109 |
| fVar8 | (register, 0x5100, 4) | ? | — | 201 | 253 | 52 |
| fVar9 | (register, 0x5020, 4) | ? | — | 270 | 286 | 16 |
| fVar9 | (register, 0x5180, 4) | ? | — | 196 | 247 | 51 |
| uVar6 | (register, 0x50c0, 4) | ? | — | 1572 | 1577 | 5 |
| uVar7 | (register, 0x50c4, 4) | ? | — | 1573 | 1579 | 6 |
| uVar4 | (register, 0x50a0, 4) | ? | — | 1567 | 1576 | 9 |
| uVar5 | (register, 0x50a4, 4) | ? | — | 1568 | 1578 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 234 | 285 | 51 |
| fVar3 | (register, 0x5060, 4) | ? | — | 122 | 147 | 25 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 380 | 515 | 135 |
| fVar2 | (register, 0x5000, 4) | ? | — | 132 | 1575 | 1443 |
| fVar2 | (register, 0x5000, 4) | ? | — | 215 | 261 | 46 |
| fVar2 | (register, 0x5000, 4) | ? | — | 296 | 308 | 12 |
| fVar2 | (register, 0x5000, 4) | ? | — | 382 | 403 | 21 |
| fVar2 | (register, 0x5040, 4) | ? | — | 308 | 359 | 51 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 260 | 504 | 244 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 292 | 508 | 216 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 380 | 509 | 129 |
| v | (register, 0x40a0, 8) | ? | — | 260 | 1498 | 1238 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 269 | 292 | 23 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 302 | 1487 | 1185 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 40 | 1570 | 1530 |
| pBoatHandling | (register, 0x4008, 8) | ? | — | 1460 | 1464 | 4 |
| fVolumeUnderWater | (register, 0x5000, 4) | ? | — | 91 | 96 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1445 | 1580 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBoatHandling | tBoatHandlingData * | 1 |
| fVolumeUnderWater | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (unique, 0x1000008c, 4) | 0x7ad5e8 | FLOAT_MULT@0x7ad5c0 |
| fVar8 | (register, 0x5000, 4) | 0x7ad4e8 | FLOAT_MULT@0x7ad4ec |

### SSA Def-Use Graph

Nodes: 31 | Edges: 109

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ad450 | — |
| block_1 | BlockNode | B1 | 0x7ad4e4 | — |
| block_2 | BlockNode | B2 | 0x7ad4e8 | — |
| block_3 | BlockNode | B3 | 0x7ad5c8 | — |
| block_4 | BlockNode | B4 | 0x7ad5e8 | — |
| stmt_0 | StmtNode | load | 0x7ad470 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ad470 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ad478 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ad478 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ad478 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ad478 | 5 |
| expr_11 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ad478 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7ad480 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ad480 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7ad488 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ad488 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ad488 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7ad48c | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ad48c | 13 |
| expr_27 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ad48c | 14 |
| expr_29 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ad48c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000222, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7ad490 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ad490 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ad490 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ad490 | 19 |
| expr_39 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ad490 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d2, 8), (const, 0x68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ad494 | 21 |
| expr_43 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ad494 | 22 |
| expr_45 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ad494 | 23 |
| expr_47 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ad494 | 24 |
| expr_49 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ad494 | 25 |
| expr_51 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ad494 | 26 |
| expr_53 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ad494 | 27 |
| expr_55 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ad494 | 28 |
| expr_57 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7ad494 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7ad494 | 30 |
| expr_61 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000452, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ad498 | 31 |
| expr_63 | ExprNode | (unique, 0x1000045a, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ad498 | 32 |
| expr_65 | ExprNode | (unique, 0x10000462, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7ad498 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000045a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7ad498 | 34 |
| expr_69 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7ad49c | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ad49c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ad4a0 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ad4a8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ad4ac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ad4b4 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (unique, 0x10000472, 4), (unique, 0x10000476, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ad4b4 | 41 |
| expr_83 | ExprNode | (register, 0x5064, 4) (unique, 0x1000047a, 4), (unique, 0x1000047e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ad4b4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000472, 4) (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ad4b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000476, 4) (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ad4b4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000047a, 4) (register, 0x50a4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ad4b4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000047e, 4) (register, 0x50c4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ad4bc | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ad4bc | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ad4c8 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5064, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ad4d0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ad4d4 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ad4d8 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ad4d8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ad4dc | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7ad4e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7ad4e8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ad4e4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000046a, 4) (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ad4e4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000046e, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ad4e8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x1000046a, 4), (unique, 0x1000046e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ad4ec | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ad4ec | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7ad4f4 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ad4f4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ad4f4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ad4f4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ad4fc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ad500 | 65 |
| expr_131 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ad504 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (ram, 0xcdc580, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ad508 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5180, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7ad510 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x7ad510 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd7, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7ad518 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ad518 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ad518 | 72 |
| expr_145 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ad518 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ad520 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7ad524 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ad524 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xea, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7ad52c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ad52c | 78 |
| expr_157 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ad52c | 79 |
| expr_159 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ad52c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ad534 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7ad538 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x7ad538 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_168 | StmtNode | call | 0x7ad548 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (register, 0x40a0, 8), (register, 0x4... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ad548 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ad548 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ad548 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ad548 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ad54c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x7ad550 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ad550 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ad550 | 92 |
| expr_185 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ad550 | 93 |
| expr_187 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7ad554 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ad554 | 95 |
| expr_191 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ad554 | 96 |
| expr_193 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ad554 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ad554 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ad558 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ad55c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7ad564 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | store | 0x7ad564 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ad564 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ad564 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ad564 | 105 |
| expr_211 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ad564 | 106 |
| expr_213 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ad564 | 107 |
| expr_215 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000152, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ad564 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000162, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ad564 | 109 |
| expr_219 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ad564 | 110 |
| expr_221 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ad564 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ad564 | 112 |
| expr_225 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ad568 | 113 |
| expr_227 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ad568 | 114 |
| expr_229 | ExprNode | (register, 0x5120, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7ad56c | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_232 | StmtNode | assignment | 0x7ad56c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ad56c | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ad56c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ad56c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_240 | StmtNode | store | 0x7ad570 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ad570 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ad570 | 122 |
| expr_245 | ExprNode | (unique, 0x10000172, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ad570 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7ad574 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ad574 | 125 |
| expr_251 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ad574 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0xb0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7ad578 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ad578 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ad578 | 129 |
| expr_259 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ad578 | 130 |
| expr_261 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ad578 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7ad57c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | store | 0x7ad57c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ad57c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x130, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ad57c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x132, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ad57c | 136 |
| expr_273 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ad57c | 137 |
| expr_275 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ad57c | 138 |
| expr_277 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000019a, 8), (const, 0x68, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ad57c | 139 |
| expr_279 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001aa, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ad57c | 140 |
| expr_281 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ad57c | 141 |
| expr_283 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ad57c | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038a, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ad57c | 143 |
| expr_287 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ad584 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | load | 0x7ad588 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7ad588 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ad588 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ad588 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7ad58c | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ad58c | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7ad590 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7ad590 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ad590 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ad590 | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7ad594 | 155 |
| expr_311 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ad594 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ad598 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ad59c | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ad5a0 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ad5a4 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ad5a8 | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ad5ac | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7ad5b0 | 163 |
| expr_327 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10000482, 8), (VARIABLE, 0x0, 12), (VARIA... | — | — |
| stmt_328 | StmtNode | assignment | 0x7ad5b0 | 164 |
| expr_329 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ad5b0 | 165 |
| expr_331 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ad5b0 | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ad5b0 | 167 |
| expr_335 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ad5b0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ad5b0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000482, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | load | 0x7ad5b4 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ad5b4 | 171 |
| expr_343 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ad5b4 | 172 |
| expr_345 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001ea, 8), (const, 0x68, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ad5b4 | 173 |
| expr_347 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ad5b4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ad5bc | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x7ad5bc | 176 |
| expr_353 | ExprNode | None (ram, 0x7ad5c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ad5c0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008c, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ad5c8 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ad5d8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000074, 4) (register, 0x5000, 4), (unique, 0x10000080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ad5d8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000080, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_362 | StmtNode | store | 0x7ad5e8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ad5e8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x10000074, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ad5e8 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ad5e8 | 184 |
| expr_369 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ad5e8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001fa, 8), (const, 0x68, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ad5e8 | 186 |
| expr_373 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ad5e8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | return | 0x7ad604 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ad604 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ad470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7ad470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7ad478 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7ad478 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7ad478 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7ad478 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ad478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7ad480 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7ad480 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 9 | 0x7ad488 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7ad488 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ad488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x7ad48c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7ad48c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ad48c | (unique, 0x10000222, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ad48c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000222, 8), (const, 0x32, 8) | inferred |
| 16 | 0x7ad490 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 17 | 0x7ad490 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ad490 | (unique, 0x100000e2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ad490 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ad490 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x68, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d2, 8), (const, 0x68, 8) | inferred |
| 21 | 0x7ad494 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ad494 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x68, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x68, 8) | inferred |
| 23 | 0x7ad494 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ad494 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7ad494 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ad494 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x68, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x68, 8) | inferred |
| 27 | 0x7ad494 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ad494 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7ad494 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 30 | 0x7ad494 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000452, 8) | exact |
| 31 | 0x7ad498 | (unique, 0x1000045a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1000045a, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 32 | 0x7ad498 | (unique, 0x10000462, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10000462, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 33 | 0x7ad498 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000045a, 8) | exact |
| 34 | 0x7ad498 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 35 | 0x7ad49c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7ad49c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7ad4a0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3a83126f, 4) | inferred |
| 38 | 0x7ad4a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7ad4ac | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7ad4b4 | (register, 0x5060, 4) = float_mult((unique, 0x10000472, 4), (unique, 0x10000476, 4)) | (register, 0x5060, 4) | (unique, 0x10000472, 4), (unique, 0x10000476, 4) | inferred |
| 41 | 0x7ad4b4 | (register, 0x5064, 4) = float_mult((unique, 0x1000047a, 4), (unique, 0x1000047e, 4)) | (register, 0x5064, 4) | (unique, 0x1000047a, 4), (unique, 0x1000047e, 4) | inferred |
| 42 | 0x7ad4b4 | (unique, 0x10000472, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000472, 4) | (register, 0x50a0, 4) | inferred |
| 43 | 0x7ad4b4 | (unique, 0x10000476, 4) = cast((register, 0x50c0, 4)) | (unique, 0x10000476, 4) | (register, 0x50c0, 4) | inferred |
| 44 | 0x7ad4b4 | (unique, 0x1000047a, 4) = cast((register, 0x50a4, 4)) | (unique, 0x1000047a, 4) | (register, 0x50a4, 4) | inferred |
| 45 | 0x7ad4b4 | (unique, 0x1000047e, 4) = cast((register, 0x50c4, 4)) | (unique, 0x1000047e, 4) | (register, 0x50c4, 4) | inferred |
| 46 | 0x7ad4bc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x7ad4bc | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7ad4c8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5064, 4) | inferred |
| 49 | 0x7ad4d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x7ad4d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 51 | 0x7ad4d8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x7ad4d8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3d4ccccd, 4) | inferred |
| 53 | 0x7ad4dc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 54 | 0x7ad4e4 | if ((register, 0x108, 1)) goto (ram, 0x7ad4e8, 1) |  | (ram, 0x7ad4e8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7ad4e4 | (unique, 0x1000046a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000046a, 4) | (register, 0x5060, 4) | inferred |
| 56 | 0x7ad4e4 | (unique, 0x1000046e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000046e, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x7ad4e8 | (register, 0x5000, 4) = phi((unique, 0x1000046a, 4), (unique, 0x1000046e, 4)) | (register, 0x5000, 4) | (unique, 0x1000046a, 4), (unique, 0x1000046e, 4) | inferred |
| 58 | 0x7ad4ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7ad4ec | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 60 | 0x7ad4f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 61 | 0x7ad4f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 62 | 0x7ad4f4 | (unique, 0x10000112, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ad4f4 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ad4fc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x7ad500 | (register, 0x5180, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7ad504 | (register, 0x5100, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (ram, 0xcdc580, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x7ad508 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5180, 4) | inferred |
| 68 | 0x7ad510 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 69 | 0x7ad510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 70 | 0x7ad518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7ad518 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 72 | 0x7ad518 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ad518 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7ad520 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 75 | 0x7ad524 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 76 | 0x7ad524 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 77 | 0x7ad52c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7ad52c | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 79 | 0x7ad52c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ad52c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7ad534 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 82 | 0x7ad538 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 83 | 0x7ad538 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 84 | 0x7ad548 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((register, 0x40a0, 8), (register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (register, 0x40a0, 8), (register, 0x40b0, 8) | inferred |
| 85 | 0x7ad548 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 86 | 0x7ad548 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 87 | 0x7ad548 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 88 | 0x7ad548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 89 | 0x7ad54c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x7ad550 | *((unique, 0x1000027a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5000, 4) | exact |
| 91 | 0x7ad550 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 92 | 0x7ad550 | (unique, 0x1000013a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ad550 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ad554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x7ad554 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ad554 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ad554 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ad554 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7ad558 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x7ad55c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x7ad564 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 102 | 0x7ad564 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 103 | 0x7ad564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 104 | 0x7ad564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11c, 4) | inferred |
| 105 | 0x7ad564 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ad564 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ad564 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x68, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000152, 8), (const, 0x68, 8) | inferred |
| 108 | 0x7ad564 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x68, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000162, 8), (const, 0x68, 8) | inferred |
| 109 | 0x7ad564 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7ad564 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ad564 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7ad564 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7ad568 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x7ad568 | (register, 0x5120, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x7ad56c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 116 | 0x7ad56c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 117 | 0x7ad56c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 118 | 0x7ad56c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 119 | 0x7ad56c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 120 | 0x7ad570 | *((unique, 0x100002b2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4) | exact |
| 121 | 0x7ad570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 122 | 0x7ad570 | (unique, 0x10000172, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ad570 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ad574 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x7ad574 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ad574 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0xb0, 8) | inferred |
| 127 | 0x7ad578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x7ad578 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ad578 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ad578 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ad578 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (const, 0x18, 8) | inferred |
| 132 | 0x7ad57c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 133 | 0x7ad57c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 134 | 0x7ad57c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 135 | 0x7ad57c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 136 | 0x7ad57c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ad57c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ad57c | (unique, 0x100002d2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x68, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000019a, 8), (const, 0x68, 8) | inferred |
| 139 | 0x7ad57c | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x68, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001aa, 8), (const, 0x68, 8) | inferred |
| 140 | 0x7ad57c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ad57c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7ad57c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7ad57c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 144 | 0x7ad584 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x7ad588 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x7ad588 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x7ad588 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7ad588 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 149 | 0x7ad58c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7ad58c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 151 | 0x7ad590 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 152 | 0x7ad590 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x7ad590 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 154 | 0x7ad590 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 155 | 0x7ad594 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7ad594 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 157 | 0x7ad598 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x7ad59c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x7ad5a0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 160 | 0x7ad5a4 | (register, 0x5060, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 161 | 0x7ad5a8 | (register, 0x5080, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4) | inferred |
| 162 | 0x7ad5ac | (register, 0x50a0, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4) | inferred |
| 163 | 0x7ad5b0 | (ram, 0x31c000, 8)((unique, 0x10000482, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000482, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 164 | 0x7ad5b0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 165 | 0x7ad5b0 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7ad5b0 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 167 | 0x7ad5b0 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 168 | 0x7ad5b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 169 | 0x7ad5b0 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x7ad5b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x7ad5b4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7ad5b4 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x68, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001ea, 8), (const, 0x68, 8) | inferred |
| 173 | 0x7ad5b4 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7ad5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 175 | 0x7ad5bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 176 | 0x7ad5bc | if ((unique, 0x2b00, 1)) goto (ram, 0x7ad5c8, 1) |  | (ram, 0x7ad5c8, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x7ad5c0 | (register, 0x5000, 4) = float_mult((unique, 0x1000008c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000008c, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x7ad5c8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x7ad5d8 | (unique, 0x10000074, 4) = float_add((register, 0x5000, 4), (unique, 0x10000080, 4)) | (unique, 0x10000074, 4) | (register, 0x5000, 4), (unique, 0x10000080, 4) | inferred |
| 180 | 0x7ad5d8 | (unique, 0x10000080, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x10000080, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 181 | 0x7ad5e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 182 | 0x7ad5e8 | (unique, 0x1000008c, 4) = phi((unique, 0x10000074, 4), (register, 0x5000, 4)) | (unique, 0x1000008c, 4) | (unique, 0x10000074, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x7ad5e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 184 | 0x7ad5e8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7ad5e8 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x68, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001fa, 8), (const, 0x68, 8) | inferred |
| 186 | 0x7ad5e8 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7ad5e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 188 | 0x7ad604 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x7ad604 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad450\n0x7ad4e4"]
    BB1["Block 1\n0x7ad4e4\n0x7ad4e4"]
    BB2["Block 2\n0x7ad4e8\n0x7ad5bc"]
    BB3["Block 3\n0x7ad5c8\n0x7ad5e4"]
    BB4["Block 4\n0x7ad5e8\n0x7ad604"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad450 | 0x7ad4e4 | 0 | 2 |
| 1 | 0x7ad4e4 | 0x7ad4e4 | 1 | 1 |
| 2 | 0x7ad4e8 | 0x7ad5bc | 2 | 2 |
| 3 | 0x7ad5c8 | 0x7ad5e4 | 1 | 1 |
| 4 | 0x7ad5e8 | 0x7ad604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad450\n0x7ad5bf"]
    BB1["Block 1\n0x7ad5c0\n0x7ad5c7"]
    BB2["Block 2\n0x7ad5c8\n0x7ad5e7"]
    BB3["Block 3\n0x7ad5e8\n0x7ad607"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ad450 | 0x7ad5bf | 92 |
| 1 | 0x7ad5c0 | 0x7ad5c7 | 2 |
| 2 | 0x7ad5c8 | 0x7ad5e7 | 8 |
| 3 | 0x7ad5e8 | 0x7ad607 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBoatHandling | tBoatHandlingData * |
| parameter | fVolumeUnderWater | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyBoatWaterResistance["ApplyBoatWaterResistance"]
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> ApplyBoatWaterResistance
    powf_callee["powf"]
    ApplyBoatWaterResistance -->|"call"| powf_callee
    powf_callee["powf"]
    ApplyBoatWaterResistance -->|"call"| powf_callee
    powf_callee["powf"]
    ApplyBoatWaterResistance -->|"call"| powf_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyBoatWaterResistance -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyBoatWaterResistance -->|"call"| Multiply3x3_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ApplyBoatWaterResistance -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ad510` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ad524` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ad538` | No | Yes | powf |
| `Multiply3x3` | `—` | `0x31f960` | `0x7ad548` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x7ad56c` | No | Yes | Multiply3x3 |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ad5b0` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8859e0` | — | — | INDIRECTION | No | Yes |
| `0x907078` | — | — | DATA | No | Yes |
| `0x7ad124` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CVehicle::ApplyBoatWaterResistance | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
