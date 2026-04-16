# Function: `DamageCarBonnet`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::DamageCarBonnet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71cc20` |
| **Signature** | `void DamageCarBonnet(CTaskSimpleKillPedWithCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x71cc20` .. `0x71cd27` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1016
DWARF DIE: f56c34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DamageCarBonnet(CTaskSimpleKillPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71cc20
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: void DamageCarBonnet(CTaskSimpleKillPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveBonnetInPedCollision @ 0x322cf0 | CAutomobile
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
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
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1016
   DWARF DIE: f56c34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DamageCarBonnet(CTaskSimpleKillPedWithCar * this, CPed * pPed) */

void __thiscall
CTaskSimpleKillPedWithCar::DamageCarBonnet(CTaskSimpleKillPedWithCar *this,CPed *pPed)

{
  CVector vecOffset;
  int iVar1;
  CPhysical *this_00;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector vecForce;
  
                    /* Begin: lexical_block_1
                       Unresolved local var: CPhysical * pBonnet@[???] */
  if (((((CAutomobile *)this->m_pVehicle)->super_CVehicle).m_vehicleType == 0) &&
     (this_00 = CAutomobile::RemoveBonnetInPedCollision((CAutomobile *)this->m_pVehicle),
     this_00 != (CPhysical *)0x0)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar1 = rand();
    pCVar2 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar3 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar5 = pCVar2->xx * 0.1;
    fVar6 = pCVar2->yx * 0.1;
    fVar4 = pCVar2->zx * 0.1;
    if ((float)iVar1 * 4.656613e-10 + 0.0 <= 0.5) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar5 = fVar3 - fVar5;
      fVar6 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y - fVar6;
      fVar4 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z - fVar4;
    }
    else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar5 = fVar5 + fVar3;
      fVar6 = fVar6 + (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar4 = fVar4 + (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar3 = pCVar2->yz;
    fVar7 = pCVar2->zz;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (this_00->m_vecMoveSpeed).super_RwV3d.x = fVar5 + pCVar2->xz * 0.5;
    (this_00->m_vecMoveSpeed).super_RwV3d.y = fVar6 + fVar3 * 0.5;
    (this_00->m_vecMoveSpeed).super_RwV3d.z = fVar4 + fVar7 * 0.5;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar2 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vecOffset.super_RwV3d.x = pCVar2->xy;
    vecOffset.super_RwV3d.y = pCVar2->yy;
    vecOffset.super_RwV3d.z = pCVar2->zy;
    vecForce.super_RwV3d.x = pCVar2->xz * 10.0;
    vecForce.super_RwV3d.y = pCVar2->yz * 10.0;
    vecForce.super_RwV3d.z = pCVar2->zz * 10.0;
    CPhysical::ApplyTurnForce(this_00,vecForce,vecOffset);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71cc34` | **LOAD** | `(unique, 0x100002cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71cc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71cc34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 3 | `0x71cc3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x71cc3c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71cc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71cc40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x71cc40` | **CBRANCH** | `` | `(ram, 0x71cc54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x71cc50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x71cc54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322cf0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x71cc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x71cc5c` | **CBRANCH** | `` | `(ram, 0x71cc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71cc60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 13 | `0x71cc64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71cc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71cc70` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 16 | `0x71cc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x71cc74` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71cc74` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71cc74` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71cc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71cc88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 22 | `0x71cc88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 23 | `0x71cc8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 24 | `0x71cc8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x71cc8c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71cc8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71cc90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x71cc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71cc98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 30 | `0x71cc98` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71cc98` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71cc98` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71cc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71cc9c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 35 | `0x71cca0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 36 | `0x71cca4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 37 | `0x71cca8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x71cca8` | **CBRANCH** | `` | `(ram, 0x71ccc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x71ccac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x71ccac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x71ccac` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71ccac` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71ccac` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71ccac` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71ccac` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71ccac` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71ccac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71ccac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71ccb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 50 | `0x71ccb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 51 | `0x71ccb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 52 | `0x71ccbc` | **BRANCH** | `` | `(ram, 0x71ccd0, 1)` | Unconditional jump to target address |
| 53 | `0x71ccc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x71ccc0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x71ccc0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71ccc0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71ccc0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000d7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71ccc0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71ccc0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71ccc0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71ccc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71ccc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71ccc4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 64 | `0x71ccc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 65 | `0x71cccc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x71ccd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x71ccd0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x71ccd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x71ccd0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x71ccd0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x71ccd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71ccd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71ccd4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x71ccd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71ccdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 76 | `0x71ccdc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x71cce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 78 | `0x71cce0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x71cce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x71cce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x71cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x5060, 4)` | Store value to memory address |
| 82 | `0x71cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 83 | `0x71cce8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71cce8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71cce8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71cce8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71cce8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71cce8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x71ccec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71ccec` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71ccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71ccf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x71ccf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71cd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x71cd00` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71cd00` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71cd00` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71cd00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71cd04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x71cd04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x71cd04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71cd04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71cd08` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x71cd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71cd10` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71cd10` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71cd10` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71cd10` | **PIECE** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000051, 4), (unique, 0x1000004d, 4)` | Concatenate two values into a larger one |
| 110 | `0x71cd10` | **PIECE** | `(unique, 0x10000049, 12)` | `(unique, 0x1000004d, 8), (unique, 0x10000049, 4)` | Concatenate two values into a larger one |
| 111 | `0x71cd10` | **LOAD** | `(unique, 0x10000049, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 112 | `0x71cd10` | **LOAD** | `(unique, 0x1000004d, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 113 | `0x71cd10` | **LOAD** | `(unique, 0x10000051, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 114 | `0x71cd14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 115 | `0x71cd18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 116 | `0x71cd1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 117 | `0x71cd24` | **CALL** | `` | `(ram, 0x31c000, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 118 | `0x71cd24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x71cd24` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 120 | `0x71cd24` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 279 | 315 | 36 |
| fVar3 | (register, 0x5020, 4) | ? | — | 122 | 293 | 171 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 180 | 194 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 623 | 574 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 70 | 618 | 548 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 224 | 674 | 450 |
| fVar6 | (register, 0x5020, 4) | ? | — | 195 | 419 | 224 |
| fVar6 | (register, 0x5020, 4) | ? | — | 162 | 419 | 257 |
| fVar6 | (register, 0x5020, 4) | ? | — | 298 | 419 | 121 |
| fVar6 | (register, 0x5080, 4) | ? | — | 132 | 298 | 166 |
| pPed | (register, 0x4008, 8) | ? | — | 605 | 614 | 9 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 186 | 196 | 10 |
| fVar4 | (register, 0x5040, 4) | ? | — | 197 | 444 | 247 |
| fVar4 | (register, 0x5040, 4) | ? | — | 167 | 444 | 277 |
| fVar4 | (register, 0x5040, 4) | ? | — | 303 | 444 | 141 |
| fVar4 | (register, 0x5040, 4) | ? | — | 137 | 303 | 166 |
| fVar5 | (register, 0x5060, 4) | ? | — | 193 | 469 | 276 |
| fVar5 | (register, 0x5060, 4) | ? | — | 157 | 469 | 312 |
| fVar5 | (register, 0x5060, 4) | ? | — | 293 | 469 | 176 |
| fVar5 | (register, 0x5060, 4) | ? | — | 127 | 293 | 166 |
| this | (register, 0x4000, 8) | ? | — | 596 | 625 | 29 |
| vecOffset | (unique, 0x10000049, 12) | ? | — | 279 | 676 | 397 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 64 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleKillPedWithCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x71ccd0 | FLOAT_ADD@0x71cce0 |
| fVar4 | (register, 0x5040, 4) | 0x71ccd0 | FLOAT_ADD@0x71cce4 |
| fVar5 | (register, 0x5060, 4) | 0x71ccd0 | FLOAT_ADD@0x71ccdc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 68

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71cc20 | — |
| block_1 | BlockNode | B1 | 0x71cc54 | — |
| block_2 | BlockNode | B2 | 0x71cc60 | — |
| block_3 | BlockNode | B3 | 0x71ccc0 | — |
| block_4 | BlockNode | B4 | 0x71ccac | — |
| block_5 | BlockNode | B5 | 0x71ccd0 | — |
| block_6 | BlockNode | B6 | 0x71cc44 | — |
| stmt_0 | StmtNode | load | 0x71cc34 | 0 |
| expr_1 | ExprNode | (unique, 0x100002cf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71cc34 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71cc34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71cc3c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71cc3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71cc3c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71cc40 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x71cc40 | 7 |
| expr_15 | ExprNode | None (ram, 0x71cc54, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x71cc50 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71cc54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322cf0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71cc5c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x71cc5c | 11 |
| expr_23 | ExprNode | None (ram, 0x71cc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x71cc60 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71cc64 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71cc64 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71cc70 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x71cc74 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71cc74 | 17 |
| expr_35 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71cc74 | 18 |
| expr_37 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71cc74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71cc74 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71cc88 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71cc88 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x71cc8c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_48 | StmtNode | load | 0x71cc8c | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71cc8c | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71cc8c | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x71cc90 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71cc90 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71cc98 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71cc98 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71cc98 | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71cc98 | 32 |
| expr_65 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71cc98 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71cc9c | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71cca0 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71cca4 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71cca8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x71cca8 | 38 |
| expr_77 | ExprNode | None (ram, 0x71ccc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x71ccac | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71ccac | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71ccac | 41 |
| expr_83 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71ccac | 42 |
| expr_85 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71ccac | 43 |
| expr_87 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000b7, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71ccac | 44 |
| expr_89 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000c7, 8), (const, 0x68, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71ccac | 45 |
| expr_91 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71ccac | 46 |
| expr_93 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71ccac | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71ccac | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71ccb0 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71ccb4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71ccb8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x71ccbc | 52 |
| expr_105 | ExprNode | None (ram, 0x71ccd0, 1) | — | — |
| stmt_106 | StmtNode | load | 0x71ccc0 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71ccc0 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71ccc0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71ccc0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71ccc0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000d7, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71ccc0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000e7, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71ccc0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71ccc0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71ccc0 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71ccc0 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71ccc4 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71ccc8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71cccc | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | load | 0x71ccd0 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x71ccd0 | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71ccd0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71ccd0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x71ccd0 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71ccd0 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71ccd0 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | load | 0x71ccd4 | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71ccd4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71ccdc | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x71ccdc | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71cce0 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x71cce0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71cce4 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71cce4 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | store | 0x71cce8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | store | 0x71cce8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71cce8 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71cce8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000117, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71cce8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71cce8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71cce8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71cce8 | 88 |
| expr_177 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x71ccec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71ccec | 90 |
| expr_181 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71ccec | 91 |
| expr_183 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71ccec | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71ccf0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71ccf0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | load | 0x71cd00 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71cd00 | 96 |
| expr_193 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71cd00 | 97 |
| expr_195 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71cd00 | 98 |
| expr_197 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71cd00 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000277, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x71cd04 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x71cd04 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71cd04 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71cd04 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_208 | StmtNode | load | 0x71cd08 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71cd08 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71cd10 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71cd10 | 107 |
| expr_215 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71cd10 | 108 |
| expr_217 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71cd10 | 109 |
| expr_219 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000051, 4), (unique, 0x1000004d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71cd10 | 110 |
| expr_221 | ExprNode | (unique, 0x10000049, 12) (unique, 0x1000004d, 8), (unique, 0x10000049, 4) | — | — |
| stmt_222 | StmtNode | load | 0x71cd10 | 111 |
| expr_223 | ExprNode | (unique, 0x10000049, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_224 | StmtNode | load | 0x71cd10 | 112 |
| expr_225 | ExprNode | (unique, 0x1000004d, 4) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_226 | StmtNode | load | 0x71cd10 | 113 |
| expr_227 | ExprNode | (unique, 0x10000051, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71cd14 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x71cd18 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x71cd1c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (const, 0x41200000, 4) | — | — |
| stmt_234 | StmtNode | call | 0x71cd24 | 117 |
| expr_235 | ExprNode | None (ram, 0x31c000, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_236 | StmtNode | return | 0x71cd24 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71cd24 | 119 |
| expr_239 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71cd24 | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71cc34 | (unique, 0x100002cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002cf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71cc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x71cc34 | (register, 0x4000, 8) = cast((unique, 0x100002cf, 8)) | (register, 0x4000, 8) | (unique, 0x100002cf, 8) | inferred |
| 3 | 0x71cc3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x71cc3c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71cc3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x738, 8) | inferred |
| 6 | 0x71cc40 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x71cc40 | if ((unique, 0x31500, 1)) goto (ram, 0x71cc54, 1) |  | (ram, 0x71cc54, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x71cc50 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x71cc54 | (register, 0x4000, 8) = (ram, 0x322cf0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322cf0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x71cc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71cc5c | if ((unique, 0x31600, 1)) goto (ram, 0x71cc44, 1) |  | (ram, 0x71cc44, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x71cc60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 13 | 0x71cc64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71cc64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x71cc70 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x71cc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x71cc74 | (unique, 0x10000077, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71cc74 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71cc74 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71cc74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x18, 8) | inferred |
| 21 | 0x71cc88 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 22 | 0x71cc88 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 23 | 0x71cc8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 24 | 0x71cc8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x71cc8c | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71cc8c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x71cc90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x71cc90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x71cc98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 30 | 0x71cc98 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71cc98 | (unique, 0x100000af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71cc98 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71cc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x68, 8) | inferred |
| 34 | 0x71cc9c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 35 | 0x71cca0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3dcccccd, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3dcccccd, 4) | inferred |
| 36 | 0x71cca4 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (const, 0x3dcccccd, 4) | inferred |
| 37 | 0x71cca8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x71cca8 | if ((unique, 0x2b00, 1)) goto (ram, 0x71ccc0, 1) |  | (ram, 0x71ccc0, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x71ccac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x71ccac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x71ccac | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71ccac | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71ccac | (unique, 0x1000019f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x68, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000b7, 8), (const, 0x68, 8) | inferred |
| 44 | 0x71ccac | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x68, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000c7, 8), (const, 0x68, 8) | inferred |
| 45 | 0x71ccac | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71ccac | (unique, 0x10000237, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71ccac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 48 | 0x71ccac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 49 | 0x71ccb0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x71ccb4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x71ccb8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x71ccbc | branch((ram, 0x71ccd0, 1)) |  | (ram, 0x71ccd0, 1) | inferred |
| 53 | 0x71ccc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x71ccc0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x71ccc0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71ccc0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71ccc0 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x68, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000d7, 8), (const, 0x68, 8) | inferred |
| 58 | 0x71ccc0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x68, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000e7, 8), (const, 0x68, 8) | inferred |
| 59 | 0x71ccc0 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71ccc0 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 61 | 0x71ccc0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 62 | 0x71ccc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 63 | 0x71ccc4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x71ccc8 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x71cccc | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x71ccd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x71ccd0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x71ccd0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x71ccd0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x71ccd0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x71ccd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x71ccd0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 73 | 0x71ccd4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x71ccd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 75 | 0x71ccdc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 76 | 0x71ccdc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x71cce0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 78 | 0x71cce0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x71cce4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x71cce4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x71cce8 | *((unique, 0x100001df, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x5060, 4) | exact |
| 82 | 0x71cce8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 83 | 0x71cce8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 84 | 0x71cce8 | (unique, 0x10000117, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71cce8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 86 | 0x71cce8 | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71cce8 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71cce8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 89 | 0x71ccec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x71ccec | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 91 | 0x71ccec | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71ccec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 93 | 0x71ccf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x71ccf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x71cd00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x71cd00 | (unique, 0x10000147, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71cd00 | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 98 | 0x71cd00 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 99 | 0x71cd00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x18, 8) | inferred |
| 100 | 0x71cd04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x71cd04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x71cd04 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 103 | 0x71cd04 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 104 | 0x71cd08 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x71cd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 106 | 0x71cd10 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002b7, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 107 | 0x71cd10 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 108 | 0x71cd10 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 109 | 0x71cd10 | (unique, 0x1000004d, 8) = piece((unique, 0x10000051, 4), (unique, 0x1000004d, 4)) | (unique, 0x1000004d, 8) | (unique, 0x10000051, 4), (unique, 0x1000004d, 4) | inferred |
| 110 | 0x71cd10 | (unique, 0x10000049, 12) = piece((unique, 0x1000004d, 8), (unique, 0x10000049, 4)) | (unique, 0x10000049, 12) | (unique, 0x1000004d, 8), (unique, 0x10000049, 4) | inferred |
| 111 | 0x71cd10 | (unique, 0x10000049, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000049, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 112 | 0x71cd10 | (unique, 0x1000004d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 4) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 113 | 0x71cd10 | (unique, 0x10000051, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 114 | 0x71cd14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 115 | 0x71cd18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 116 | 0x71cd1c | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (const, 0x41200000, 4) | inferred |
| 117 | 0x71cd24 | (ram, 0x31c000, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x10000049, 12)) |  | (ram, 0x31c000, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 118 | 0x71cd24 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x71cd24 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 120 | 0x71cd24 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x71cc20\n0x71cc40"]
    BB1["Block 1\n0x71cc54\n0x71cc5c"]
    BB2["Block 2\n0x71cc60\n0x71cca8"]
    BB3["Block 3\n0x71ccc0\n0x71cccc"]
    BB4["Block 4\n0x71ccac\n0x71ccbc"]
    BB5["Block 5\n0x71ccd0\n0x71cd24"]
    BB6["Block 6\n0x71cc44\n0x71cc50"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71cc20 | 0x71cc40 | 0 | 2 |
| 1 | 0x71cc54 | 0x71cc5c | 1 | 2 |
| 2 | 0x71cc60 | 0x71cca8 | 1 | 2 |
| 3 | 0x71ccc0 | 0x71cccc | 1 | 1 |
| 4 | 0x71ccac | 0x71ccbc | 1 | 1 |
| 5 | 0x71ccd0 | 0x71cd24 | 2 | 0 |
| 6 | 0x71cc44 | 0x71cc50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x71cc20\n0x71cc43"]
    BB1["Block 1\n0x71cc44\n0x71cc53"]
    BB2["Block 2\n0x71cc54\n0x71cc5f"]
    BB3["Block 3\n0x71cc60\n0x71ccab"]
    BB4["Block 4\n0x71ccac\n0x71ccbf"]
    BB5["Block 5\n0x71ccc0\n0x71cccf"]
    BB6["Block 6\n0x71ccd0\n0x71cd27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71cc20 | 0x71cc43 | 9 |
| 1 | 0x71cc44 | 0x71cc53 | 4 |
| 2 | 0x71cc54 | 0x71cc5f | 3 |
| 3 | 0x71cc60 | 0x71ccab | 19 |
| 4 | 0x71ccac | 0x71ccbf | 5 |
| 5 | 0x71ccc0 | 0x71cccf | 4 |
| 6 | 0x71ccd0 | 0x71cd27 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleKillPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322cf0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DamageCarBonnet["DamageCarBonnet"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> DamageCarBonnet
    RemoveBonnetInPedCollision_callee["RemoveBonnetInPedCollision"]
    DamageCarBonnet -->|"call"| RemoveBonnetInPedCollision_callee
    rand_callee["rand"]
    DamageCarBonnet -->|"call"| rand_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    DamageCarBonnet -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x322cf0` | `0x71cc54` | No | Yes | RemoveBonnetInPedCollision |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x71cc60` | No | Yes | rand |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x71cd24` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a60` | — | — | INDIRECTION | No | Yes |
| `0x8f64a0` | — | — | DATA | No | Yes |
| `0x71ca60` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleKillPedWithCar::DamageCarBonnet | CTaskSimpleKillPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
