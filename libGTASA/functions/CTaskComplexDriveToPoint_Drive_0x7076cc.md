# Function: `Drive`

> **Qualified Name:** `CTaskComplexDriveToPoint::Drive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7076cc` |
| **Signature** | `CTask * Drive(CTaskComplexDriveToPoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x7076cc` .. `0x707897` |

## Function Metadata

**Comment:**

TaskCar.cpp:7833
DWARF DIE: f0888c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Drive(CTaskComplexDriveToPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7076cc
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: CTask * Drive(CTaskComplexDriveToPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarToGoToCoors @ 0x31e8c0 | CCarAI
 * CALLEE: IsTargetBlocked @ 0x707954 | CTaskComplexDriveToPoint
 * CALLEE: GetCarToGoToCoorsAccurate @ 0x323310 | CCarAI
 * CALLEE: GetCarToGoToCoorsStraightLine @ 0x329590 | CCarAI
 * CALLEE: GetCarToGoToCoorsRacing @ 0x32ac80 | CCarAI
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7833
   DWARF DIE: f0888c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Drive(CTaskComplexDriveToPoint * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDriveToPoint::Drive(CTaskComplexDriveToPoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  CTask *pCVar5;
  undefined1 *pTargetCoors;
  CPedIntelligence *pCVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  
  pTargetCoors = &(this->super_CTaskComplexCarDrive).field_0x34;
                    /* Unresolved local var: float fDistance@[???]
                       Unresolved local var: CTask * pReturnTask@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar7 = *(float *)pTargetCoors;
  pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  uVar8 = *(undefined8 *)&this->field_0x38;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar10 = (float)uVar8 - (float)uVar11;
  fVar12 = (float)((ulong)uVar8 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
  fVar9 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12);
  if (this->m_fTargetRadius <= fVar9) {
    pCVar5 = (this->super_CTaskComplexCarDrive).super_CTaskComplex.m_pSubTask;
    if ((3.0 <= fVar9) || ((pCVar3->AutoPilot).Mission != '\0')) {
      if ((pCVar3->AutoPilot).CruiseSpeed == '\0') {
        (pCVar3->AutoPilot).CruiseSpeed =
             (UInt8)(int)(this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
        fVar7 = *(float *)&(this->super_CTaskComplexCarDrive).field_0x34;
        uVar8 = *(undefined8 *)&this->field_0x38;
      }
                    /* Begin: inline bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed *
                       pPed)
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CPedIntelligence * pIntelligence@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar7 = (pCVar1->m_translate).super_RwV3d.x - fVar7;
      fVar9 = (float)uVar11 - (float)uVar8;
      fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar8 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10 <= 36.0) {
        pCVar6 = pPed->m_pPedIntelligence;
        bVar2 = IsTargetBlocked(this,pPed,(pCVar6->m_pedScanner).super_CEntityScanner.m_entities,
                                0x10);
        if ((bVar2) ||
           (bVar2 = IsTargetBlocked(this,pPed,
                                    (pCVar6->m_vehicleScanner).super_CEntityScanner.m_entities,0x10)
           , bVar2)) goto LAB_00707830;
      }
      switch(this->m_iMode) {
      case 0:
        CCarAI::GetCarToGoToCoors
                  ((this->super_CTaskComplexCarDrive).m_pVehicle,(CVector *)pTargetCoors,
                   (this->super_CTaskComplexCarDrive).m_iDrivingStyle,false);
        return pCVar5;
      case 1:
        CCarAI::GetCarToGoToCoorsAccurate
                  ((this->super_CTaskComplexCarDrive).m_pVehicle,(CVector *)pTargetCoors,
                   (this->super_CTaskComplexCarDrive).m_iDrivingStyle,false);
        return pCVar5;
      case 2:
        CCarAI::GetCarToGoToCoorsStraightLine
                  ((this->super_CTaskComplexCarDrive).m_pVehicle,(CVector *)pTargetCoors,
                   (this->super_CTaskComplexCarDrive).m_iDrivingStyle,false);
        return pCVar5;
      case 3:
        CCarAI::GetCarToGoToCoorsRacing
                  ((this->super_CTaskComplexCarDrive).m_pVehicle,(CVector *)pTargetCoors,
                   (this->super_CTaskComplexCarDrive).m_iDrivingStyle,false);
        return pCVar5;
      default:
        return pCVar5;
      }
    }
  }
  else {
    (pCVar3->AutoPilot).Mission = '\0';
  }
LAB_00707830:
  this->m_bAchievedTarget = true;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7076e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 1 | `0x7076e8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7076e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000063, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7076e8` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4 | `0x7076f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x7076f0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7076f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7076f4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 8 | `0x7076f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7076f4` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x7076f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7076f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7076fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7076fc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7076fc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7076fc` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7076fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x707700` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707700` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707700` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x707708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x70770c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x70770c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x70770c` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x70770c` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x1000045b, 8)` | Direct copy/assignment of a value |
| 27 | `0x70770c` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x707710` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 29 | `0x707710` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x707710` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x707710` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x707710` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x707714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 34 | `0x707714` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707714` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707714` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707718` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 38 | `0x707718` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 39 | `0x707718` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x707718` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000040b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x707718` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x707718` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000413, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x707718` | **INT_RIGHT** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000473, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x707718` | **INT_RIGHT** | `(unique, 0x10000413, 8)` | `(unique, 0x1000046b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x707718` | **CAST** | `(unique, 0x1000046b, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 46 | `0x707718` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 47 | `0x70771c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 48 | `0x707720` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x707720` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 50 | `0x707724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x707724` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x70772c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 53 | `0x707730` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 54 | `0x707734` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 55 | `0x707738` | **CBRANCH** | `` | `(ram, 0x707748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x707740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x707740` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x707740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x707744` | **BRANCH** | `` | `(ram, 0x707830, 1)` | Unconditional jump to target address |
| 60 | `0x707748` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 61 | `0x707748` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x707748` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x707748` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x707750` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 65 | `0x707754` | **CBRANCH** | `` | `(ram, 0x707760, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x707758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x707758` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x707758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70775c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x70775c` | **CBRANCH** | `` | `(ram, 0x70782c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x707760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x707760` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x707760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x707764` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x707764` | **CBRANCH** | `` | `(ram, 0x70777c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x707768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x707768` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x707768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70776c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 80 | `0x707770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 81 | `0x707770` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x707770` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x707770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x707774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 85 | `0x707774` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x707774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x707774` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x707778` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 89 | `0x707778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x707778` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 91 | `0x70777c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x70777c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x70777c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x70777c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70777c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70777c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70777c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x707780` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x707780` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x707780` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x707780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x707784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x707788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x70778c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x70778c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042b, 8), (unique, 0x10000433, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x70778c` | **COPY** | `(unique, 0x1000042b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x70778c` | **COPY** | `(unique, 0x10000433, 8)` | `(unique, 0x1000048b, 8)` | Direct copy/assignment of a value |
| 108 | `0x70778c` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x707790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 110 | `0x707790` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x707790` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x707790` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x707794` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 114 | `0x707794` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x707794` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x707794` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x707794` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 118 | `0x70779c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x7077a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 120 | `0x7077a0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 121 | `0x7077a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x7077a0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000041b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x7077a0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7077a0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000423, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x7077a0` | **INT_RIGHT** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000049b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x7077a0` | **INT_RIGHT** | `(unique, 0x10000423, 8)` | `(unique, 0x100004a3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x7077a0` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 128 | `0x7077a0` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 129 | `0x7077a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 130 | `0x7077a8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 131 | `0x7077ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x7077ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7077b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 134 | `0x7077bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42100000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x7077bc` | **CBRANCH** | `` | `(ram, 0x7077f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7077c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7077c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7077dc` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 139 | `0x7077e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x7077e0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7077e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7077e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7077e4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7077e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7077f0` | **CALL** | `` | `(ram, 0x31e8c0, 8), (register, 0x4000, 8), (unique, 0x100004c3, 8), (...` | Direct function call |
| 146 | `0x7077f0` | **CAST** | `(unique, 0x100004c3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 147 | `0x7077f8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x7077f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x707808` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x40b8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x707808` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x707808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000323, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x70780c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 153 | `0x707810` | **CBRANCH** | `` | `(ram, 0x70782c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 154 | `0x707814` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x40b8, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x707814` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x707814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000333, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x707824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 158 | `0x707828` | **CBRANCH** | `` | `(ram, 0x7077c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 159 | `0x707834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 160 | `0x707834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 163 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 164 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 165 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 166 | `0x707838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 167 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 168 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 169 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 170 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 172 | `0x70784c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 173 | `0x707850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x707850` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x707850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x707854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x707854` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x707854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x707860` | **CALL** | `` | `(ram, 0x323310, 8), (register, 0x4000, 8), (unique, 0x100004bb, 8), (...` | Direct function call |
| 180 | `0x707860` | **CAST** | `(unique, 0x100004bb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 181 | `0x707868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x707868` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x707868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x70786c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x70786c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x70786c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x707878` | **CALL** | `` | `(ram, 0x329590, 8), (register, 0x4000, 8), (unique, 0x100004b3, 8), (...` | Direct function call |
| 188 | `0x707878` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 189 | `0x707880` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x707880` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x707880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x707884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x707884` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x707884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x707890` | **CALL** | `` | `(ram, 0x32ac80, 8), (register, 0x4000, 8), (unique, 0x100004ab, 8), (...` | Direct function call |
| 196 | `0x707890` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 366 | 1230 | 864 |
| fVar12 | (register, 0x5064, 4) | ? | — | 92 | 102 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 271 | 282 | 11 |
| fVar9 | (register, 0x5040, 4) | ? | — | 96 | 106 | 10 |
| fVar9 | (register, 0x5040, 4) | ? | — | 118 | 1076 | 958 |
| uVar8 | (register, 0x5020, 8) | ? | — | 830 | 1337 | 507 |
| uVar8 | (register, 0x5020, 8) | ? | — | 40 | 1332 | 1292 |
| uVar8 | (register, 0x5020, 8) | ? | — | 220 | 861 | 641 |
| uVar11 | (register, 0x5060, 8) | ? | — | 81 | 1331 | 1250 |
| uVar11 | (register, 0x5060, 8) | ? | — | 261 | 1338 | 1077 |
| fVar10 | (register, 0x5024, 4) | ? | — | 272 | 283 | 11 |
| fVar10 | (register, 0x5060, 4) | ? | — | 91 | 101 | 10 |
| pTargetCoors | (register, 0x40a0, 8) | ? | — | 1249 | 1342 | 93 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 172 | 1317 | 1145 |
| fVar7 | (register, 0x5000, 4) | ? | — | 266 | 287 | 21 |
| fVar7 | (register, 0x5000, 4) | ? | — | 266 | 783 | 517 |
| fVar7 | (register, 0x5000, 4) | ? | — | 31 | 783 | 752 |
| fVar7 | (register, 0x5000, 4) | ? | — | 214 | 783 | 569 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 354 | 1233 | 879 |
| bVar2 | (register, 0x4000, 1) | ? | — | 366 | 371 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 383 | 388 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 534 | 1201 | 667 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 530 | 1223 | 693 |
| pCVar1 | (unique, 0x1000042b, 8) | ? | — | 530 | 1323 | 793 |
| pCVar1 | (unique, 0x10000433, 8) | ? | — | 530 | 1324 | 794 |
| pCVar1 | (unique, 0x1000043b, 8) | ? | — | 534 | 1325 | 791 |
| pCVar1 | (unique, 0x10000443, 8) | ? | — | 534 | 1326 | 792 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 225 | 1221 | 996 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 51 | 1198 | 1147 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 38 | 1212 | 1174 |
| this | (register, 0x4000, 8) | ? | — | 366 | 1246 | 880 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDriveToPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x5020, 8) | 0x70777c | SUBPIECE@0x7077a0, CAST@0x7077a0 |
| fVar7 | (register, 0x5000, 4) | 0x70777c | FLOAT_SUB@0x70779c |
| pCVar1 | (unique, 0x3b500, 8) | 0x70770c | PTRSUB@0x707710, PTRSUB@0x707714 |
| pCVar1 | (unique, 0x3b500, 8) | 0x70778c | PTRSUB@0x707790, PTRSUB@0x707794 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 114

## Decompiler AST

Nodes: 415 | Edges: 414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7076cc | — |
| block_1 | BlockNode | B1 | 0x70770c | — |
| block_2 | BlockNode | B2 | 0x70770c | — |
| block_3 | BlockNode | B3 | 0x707748 | — |
| block_4 | BlockNode | B4 | 0x707758 | — |
| block_5 | BlockNode | B5 | 0x707760 | — |
| block_6 | BlockNode | B6 | 0x707768 | — |
| block_7 | BlockNode | B7 | 0x70777c | — |
| block_8 | BlockNode | B8 | 0x70778c | — |
| block_9 | BlockNode | B9 | 0x70778c | — |
| block_10 | BlockNode | B10 | 0x7077f8 | — |
| block_11 | BlockNode | B11 | 0x707814 | — |
| block_12 | BlockNode | B12 | 0x7077c0 | — |
| block_13 | BlockNode | B13 | 0x707838 | — |
| block_14 | BlockNode | B14 | 0x707838 | — |
| block_15 | BlockNode | B15 | 0x707838 | — |
| block_16 | BlockNode | B16 | 0x707838 | — |
| block_17 | BlockNode | B17 | 0x7077e0 | — |
| block_18 | BlockNode | B18 | 0x70773c | — |
| block_19 | BlockNode | B19 | 0x707830 | — |
| stmt_0 | StmtNode | load | 0x7076e8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000044b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7076e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7076e8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000063, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7076e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000044b, 8) (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7076f0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7076f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7076f0 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7076f4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7076f4 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7076f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000453, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7076f8 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7076f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7076fc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7076fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7076fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7076fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7076fc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x707700 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707700 | 18 |
| expr_37 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707700 | 19 |
| expr_39 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707700 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000383, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707704 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x707708 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x70770c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x70770c | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70770c | 25 |
| expr_51 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70770c | 26 |
| expr_53 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70770c | 27 |
| expr_55 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x707710 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x707710 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707710 | 30 |
| expr_61 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707710 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x707710 | 32 |
| expr_65 | ExprNode | (unique, 0x10000463, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x707714 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707714 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707714 | 35 |
| expr_71 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707714 | 36 |
| expr_73 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707718 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x707718 | 38 |
| expr_77 | ExprNode | (register, 0x5064, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x707718 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x707718 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (unique, 0x1000040b, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x707718 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x707718 | 42 |
| expr_85 | ExprNode | (register, 0x5064, 4) (unique, 0x10000413, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x707718 | 43 |
| expr_87 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000473, 8), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x707718 | 44 |
| expr_89 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000046b, 8), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x707718 | 45 |
| expr_91 | ExprNode | (unique, 0x1000046b, 8) (register, 0x5060, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x707718 | 46 |
| expr_93 | ExprNode | (unique, 0x10000473, 8) (register, 0x5020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70771c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x707720 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x707720 | 49 |
| expr_99 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x707724 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x707724 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x70772c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x707730 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x707734 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x707738 | 55 |
| expr_111 | ExprNode | None (ram, 0x707748, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | store | 0x707740 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x707740 | 57 |
| expr_115 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x707740 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (const, 0x2a, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x707744 | 59 |
| expr_119 | ExprNode | None (ram, 0x707830, 1) | — | — |
| stmt_120 | StmtNode | load | 0x707748 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x707748 | 61 |
| expr_123 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x707748 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x707748 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a3, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x707750 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x707754 | 65 |
| expr_131 | ExprNode | None (ram, 0x707760, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x707758 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x707758 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x707758 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x2a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70775c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x70775c | 70 |
| expr_141 | ExprNode | None (ram, 0x70782c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x707760 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x707760 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x707760 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x707764 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x707764 | 75 |
| expr_151 | ExprNode | None (ram, 0x70777c, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x707768 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x707768 | 77 |
| expr_155 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x707768 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70776c | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x707770 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x707770 | 81 |
| expr_163 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x707770 | 82 |
| expr_165 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x707770 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | load | 0x707774 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x707774 | 85 |
| expr_171 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x707774 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x34, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x707774 | 87 |
| expr_175 | ExprNode | (unique, 0x1000047b, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | load | 0x707778 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x707778 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x707778 | 90 |
| expr_181 | ExprNode | (unique, 0x10000483, 8) (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | load | 0x70777c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70777c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x70777c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70777c | 94 |
| expr_189 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70777c | 95 |
| expr_191 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70777c | 96 |
| expr_193 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70777c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ab, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x707780 | 98 |
| expr_197 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x707780 | 99 |
| expr_199 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x707780 | 100 |
| expr_201 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x707780 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003bb, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x707784 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x707788 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x70778c | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x70778c | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70778c | 106 |
| expr_213 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70778c | 107 |
| expr_215 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70778c | 108 |
| expr_217 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x707790 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x707790 | 110 |
| expr_221 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x707790 | 111 |
| expr_223 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x707790 | 112 |
| expr_225 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x707794 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x707794 | 114 |
| expr_229 | ExprNode | (unique, 0x10000183, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x707794 | 115 |
| expr_231 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x707794 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x707794 | 117 |
| expr_235 | ExprNode | (unique, 0x10000493, 8) (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70779c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7077a0 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7077a0 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7077a0 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7077a0 | 122 |
| expr_245 | ExprNode | (register, 0x5024, 4) (unique, 0x1000041b, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7077a0 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7077a0 | 124 |
| expr_249 | ExprNode | (register, 0x5064, 4) (unique, 0x10000423, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7077a0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000049b, 8), (const, 0x20, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7077a0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100004a3, 8), (const, 0x20, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7077a0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000049b, 8) (register, 0x5020, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7077a0 | 128 |
| expr_257 | ExprNode | (unique, 0x100004a3, 8) (register, 0x5060, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7077a8 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7077a8 | 130 |
| expr_261 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7077ac | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7077ac | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7077b4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7077bc | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42100000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7077bc | 135 |
| expr_271 | ExprNode | None (ram, 0x7077f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7077c0 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7077c0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7077dc | 138 |
| expr_277 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x7077e0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7077e0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7077e0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7077e4 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7077e4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7077e4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | call | 0x7077f0 | 145 |
| expr_291 | ExprNode | None (ram, 0x31e8c0, 8), (register, 0x4000, 8), (unique, 0x100004c3, 8), (uni... | — | — |
| stmt_292 | StmtNode | assignment | 0x7077f0 | 146 |
| expr_293 | ExprNode | (unique, 0x100004c3, 8) (register, 0x40a0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7077f8 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7077f8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x707808 | 149 |
| expr_299 | ExprNode | (unique, 0x100001c3, 8) (register, 0x40b8, 8), (const, 0x218, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x707808 | 150 |
| expr_301 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x707808 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000323, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | call | 0x70780c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_306 | StmtNode | branch | 0x707810 | 153 |
| expr_307 | ExprNode | None (ram, 0x70782c, 1), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x707814 | 154 |
| expr_309 | ExprNode | (unique, 0x100001d3, 8) (register, 0x40b8, 8), (const, 0x180, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x707814 | 155 |
| expr_311 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x707814 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000333, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | call | 0x707824 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_316 | StmtNode | branch | 0x707828 | 158 |
| expr_317 | ExprNode | None (ram, 0x7077c0, 1), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | store | 0x707834 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x707834 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x707838 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x707838 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x707838 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x707838 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x707838 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x707838 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_334 | StmtNode | return | 0x70784c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | return | 0x70784c | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | return | 0x70784c | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | return | 0x70784c | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | return | 0x70784c | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | return | 0x70784c | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | load | 0x707850 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x707850 | 174 |
| expr_349 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x707850 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | load | 0x707854 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x707854 | 177 |
| expr_355 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x707854 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | call | 0x707860 | 179 |
| expr_359 | ExprNode | None (ram, 0x323310, 8), (register, 0x4000, 8), (unique, 0x100004bb, 8), (uni... | — | — |
| stmt_360 | StmtNode | assignment | 0x707860 | 180 |
| expr_361 | ExprNode | (unique, 0x100004bb, 8) (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x707868 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x707868 | 182 |
| expr_365 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x707868 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | load | 0x70786c | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x70786c | 185 |
| expr_371 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x70786c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | call | 0x707878 | 187 |
| expr_375 | ExprNode | None (ram, 0x329590, 8), (register, 0x4000, 8), (unique, 0x100004b3, 8), (uni... | — | — |
| stmt_376 | StmtNode | assignment | 0x707878 | 188 |
| expr_377 | ExprNode | (unique, 0x100004b3, 8) (register, 0x40a0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x707880 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x707880 | 190 |
| expr_381 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x707880 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | load | 0x707884 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x707884 | 193 |
| expr_387 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x707884 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | call | 0x707890 | 195 |
| expr_391 | ExprNode | None (ram, 0x32ac80, 8), (register, 0x4000, 8), (unique, 0x100004ab, 8), (uni... | — | — |
| stmt_392 | StmtNode | assignment | 0x707890 | 196 |
| expr_393 | ExprNode | (unique, 0x100004ab, 8) (register, 0x40a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7076e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 1 | 0x7076e8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7076e8 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x34, 8)) | (register, 0x40a0, 8) | (unique, 0x10000063, 8), (const, 0x34, 8) | inferred |
| 3 | 0x7076e8 | (unique, 0x1000044b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000044b, 8) | (register, 0x40a0, 8) | inferred |
| 4 | 0x7076f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x7076f0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7076f0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7076f4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 8 | 0x7076f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7076f4 | (unique, 0x10000453, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000453, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x7076f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7076f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x7076fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7076fc | (unique, 0x1000009b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7076fc | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7076fc | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7076fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x18, 8) | inferred |
| 17 | 0x707700 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x707700 | (unique, 0x10000273, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 19 | 0x707700 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 20 | 0x707700 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 21 | 0x707704 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x707708 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70770c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x70770c | (unique, 0x3b500, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 25 | 0x70770c | (unique, 0x1000043b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x70770c | (unique, 0x10000443, 8) = copy((unique, 0x1000045b, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000045b, 8) | inferred |
| 27 | 0x70770c | (unique, 0x1000045b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x707710 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 29 | 0x707710 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x707710 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 31 | 0x707710 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 32 | 0x707710 | (unique, 0x10000463, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000463, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x707714 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 34 | 0x707714 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707714 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707714 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 37 | 0x707718 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x707718 | (register, 0x5064, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 39 | 0x707718 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 40 | 0x707718 | (register, 0x5024, 4) = subpiece((unique, 0x1000040b, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000040b, 8), (const, 0x0, 4) | inferred |
| 41 | 0x707718 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 42 | 0x707718 | (register, 0x5064, 4) = subpiece((unique, 0x10000413, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000413, 8), (const, 0x0, 4) | inferred |
| 43 | 0x707718 | (unique, 0x1000040b, 8) = int_right((unique, 0x10000473, 8), (const, 0x20, 4)) | (unique, 0x1000040b, 8) | (unique, 0x10000473, 8), (const, 0x20, 4) | inferred |
| 44 | 0x707718 | (unique, 0x10000413, 8) = int_right((unique, 0x1000046b, 8), (const, 0x20, 4)) | (unique, 0x10000413, 8) | (unique, 0x1000046b, 8), (const, 0x20, 4) | inferred |
| 45 | 0x707718 | (unique, 0x1000046b, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000046b, 8) | (register, 0x5060, 8) | inferred |
| 46 | 0x707718 | (unique, 0x10000473, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000473, 8) | (register, 0x5020, 8) | inferred |
| 47 | 0x70771c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x707720 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x707720 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 50 | 0x707724 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x707724 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x70772c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 53 | 0x707730 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x707734 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x707738 | if ((register, 0x100, 1)) goto (ram, 0x707748, 1) |  | (ram, 0x707748, 1), (register, 0x100, 1) | inferred |
| 56 | 0x707740 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 57 | 0x707740 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x707740 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (const, 0x2a, 8) | inferred |
| 59 | 0x707744 | branch((ram, 0x707830, 1)) |  | (ram, 0x707830, 1) | inferred |
| 60 | 0x707748 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 61 | 0x707748 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x707748 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 63 | 0x707748 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x707750 | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x707754 | if ((register, 0x100, 1)) goto (ram, 0x707760, 1) |  | (ram, 0x707760, 1), (register, 0x100, 1) | inferred |
| 66 | 0x707758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x707758 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 68 | 0x707758 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x2a, 8) | inferred |
| 69 | 0x70775c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x70775c | if ((unique, 0x31500, 1)) goto (ram, 0x70782c, 1) |  | (ram, 0x70782c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x707760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x707760 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 73 | 0x707760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x40, 8) | inferred |
| 74 | 0x707764 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x707764 | if ((unique, 0x31300, 1)) goto (ram, 0x70777c, 1) |  | (ram, 0x70777c, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x707768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x707768 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x707768 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x20, 8) | inferred |
| 79 | 0x70776c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x707770 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 81 | 0x707770 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 82 | 0x707770 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 83 | 0x707770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x40, 8) | inferred |
| 84 | 0x707774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 85 | 0x707774 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x707774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x34, 8) | inferred |
| 87 | 0x707774 | (unique, 0x1000047b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000047b, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x707778 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 89 | 0x707778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x707778 | (unique, 0x10000483, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000483, 8) | (unique, 0xc200, 8) | inferred |
| 91 | 0x70777c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x70777c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x70777c | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 94 | 0x70777c | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70777c | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 96 | 0x70777c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 97 | 0x70777c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8), (const, 0x18, 8) | inferred |
| 98 | 0x707780 | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x707780 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 100 | 0x707780 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 101 | 0x707780 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 102 | 0x707784 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 103 | 0x707788 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x70778c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x70778c | (unique, 0x3b500, 8) = phi((unique, 0x1000042b, 8), (unique, 0x10000433, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | inferred |
| 106 | 0x70778c | (unique, 0x1000042b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042b, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x70778c | (unique, 0x10000433, 8) = copy((unique, 0x1000048b, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000048b, 8) | inferred |
| 108 | 0x70778c | (unique, 0x1000048b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x707790 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 110 | 0x707790 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x707790 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 112 | 0x707790 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 113 | 0x707794 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 114 | 0x707794 | (unique, 0x10000183, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x707794 | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 116 | 0x707794 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 117 | 0x707794 | (unique, 0x10000493, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000493, 8) | (unique, 0xcb00, 8) | inferred |
| 118 | 0x70779c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7077a0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x7077a0 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x7077a0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 122 | 0x7077a0 | (register, 0x5024, 4) = subpiece((unique, 0x1000041b, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000041b, 8), (const, 0x0, 4) | inferred |
| 123 | 0x7077a0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7077a0 | (register, 0x5064, 4) = subpiece((unique, 0x10000423, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000423, 8), (const, 0x0, 4) | inferred |
| 125 | 0x7077a0 | (unique, 0x1000041b, 8) = int_right((unique, 0x1000049b, 8), (const, 0x20, 4)) | (unique, 0x1000041b, 8) | (unique, 0x1000049b, 8), (const, 0x20, 4) | inferred |
| 126 | 0x7077a0 | (unique, 0x10000423, 8) = int_right((unique, 0x100004a3, 8), (const, 0x20, 4)) | (unique, 0x10000423, 8) | (unique, 0x100004a3, 8), (const, 0x20, 4) | inferred |
| 127 | 0x7077a0 | (unique, 0x1000049b, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000049b, 8) | (register, 0x5020, 8) | inferred |
| 128 | 0x7077a0 | (unique, 0x100004a3, 8) = cast((register, 0x5060, 8)) | (unique, 0x100004a3, 8) | (register, 0x5060, 8) | inferred |
| 129 | 0x7077a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x7077a8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 131 | 0x7077ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x7077ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7077b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 134 | 0x7077bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42100000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42100000, 4) | inferred |
| 135 | 0x7077bc | if ((unique, 0x2b00, 1)) goto (ram, 0x7077f8, 1) |  | (ram, 0x7077f8, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x7077c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7077c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 138 | 0x7077dc | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 139 | 0x7077e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x7077e0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7077e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (const, 0x18, 8) | inferred |
| 142 | 0x7077e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7077e4 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7077e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8), (const, 0x28, 8) | inferred |
| 145 | 0x7077f0 | (ram, 0x31e8c0, 8)((register, 0x4000, 8), (unique, 0x100004c3, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x31e8c0, 8), (register, 0x4000, 8), (unique, 0x100004c3, 8),... | inferred |
| 146 | 0x7077f0 | (unique, 0x100004c3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004c3, 8) | (register, 0x40a0, 8) | inferred |
| 147 | 0x7077f8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x7077f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 149 | 0x707808 | (unique, 0x100001c3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x218, 8)) | (unique, 0x100001c3, 8) | (register, 0x40b8, 8), (const, 0x218, 8) | inferred |
| 150 | 0x707808 | (unique, 0x10000323, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 151 | 0x707808 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000323, 8), (const, 0x10, 8) | inferred |
| 152 | 0x70780c | (register, 0x4000, 1) = (ram, 0x707954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 153 | 0x707810 | if ((register, 0x4000, 1)) goto (ram, 0x70782c, 1) |  | (ram, 0x70782c, 1), (register, 0x4000, 1) | inferred |
| 154 | 0x707814 | (unique, 0x100001d3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x180, 8)) | (unique, 0x100001d3, 8) | (register, 0x40b8, 8), (const, 0x180, 8) | inferred |
| 155 | 0x707814 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 156 | 0x707814 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000333, 8), (const, 0x10, 8) | inferred |
| 157 | 0x707824 | (register, 0x4000, 1) = (ram, 0x707954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 158 | 0x707828 | if ((register, 0x4000, 1)) goto (ram, 0x7077c0, 1) |  | (ram, 0x7077c0, 1), (register, 0x4000, 1) | inferred |
| 159 | 0x707834 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 160 | 0x707834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 161 | 0x707838 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x707838 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 163 | 0x707838 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 164 | 0x707838 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 165 | 0x707838 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 166 | 0x707838 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 167 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x70784c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x707850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x707850 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x707850 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x18, 8) | inferred |
| 176 | 0x707854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x707854 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x707854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x28, 8) | inferred |
| 179 | 0x707860 | (ram, 0x323310, 8)((register, 0x4000, 8), (unique, 0x100004bb, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x323310, 8), (register, 0x4000, 8), (unique, 0x100004bb, 8),... | inferred |
| 180 | 0x707860 | (unique, 0x100004bb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004bb, 8) | (register, 0x40a0, 8) | inferred |
| 181 | 0x707868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x707868 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x707868 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 184 | 0x70786c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x70786c | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x70786c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x28, 8) | inferred |
| 187 | 0x707878 | (ram, 0x329590, 8)((register, 0x4000, 8), (unique, 0x100004b3, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x329590, 8), (register, 0x4000, 8), (unique, 0x100004b3, 8),... | inferred |
| 188 | 0x707878 | (unique, 0x100004b3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004b3, 8) | (register, 0x40a0, 8) | inferred |
| 189 | 0x707880 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x707880 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x707880 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 192 | 0x707884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x707884 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x707884 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x28, 8) | inferred |
| 195 | 0x707890 | (ram, 0x32ac80, 8)((register, 0x4000, 8), (unique, 0x100004ab, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x32ac80, 8), (register, 0x4000, 8), (unique, 0x100004ab, 8),... | inferred |
| 196 | 0x707890 | (unique, 0x100004ab, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004ab, 8) | (register, 0x40a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7076cc\n0x70770c"]
    BB1["Block 1\n0x70770c\n0x70770c"]
    BB2["Block 2\n0x70770c\n0x707738"]
    BB3["Block 3\n0x707748\n0x707754"]
    BB4["Block 4\n0x707758\n0x70775c"]
    BB5["Block 5\n0x707760\n0x707764"]
    BB6["Block 6\n0x707768\n0x707778"]
    BB7["Block 7\n0x70777c\n0x70778c"]
    BB8["Block 8\n0x70778c\n0x70778c"]
    BB9["Block 9\n0x70778c\n0x7077bc"]
    BB10["Block 10\n0x7077f8\n0x707810"]
    BB11["Block 11\n0x707814\n0x707828"]
    BB12["Block 12\n0x7077c0\n0x7077dc"]
    BB13["Block 13\n0x707838\n0x70784c"]
    BB14["Block 14\n0x707838\n0x707894"]
    BB15["Block 15\n0x707838\n0x70787c"]
    BB16["Block 16\n0x707838\n0x707864"]
    BB17["Block 17\n0x7077e0\n0x70784c"]
    BB18["Block 18\n0x70773c\n0x707744"]
    BB19["Block 19\n0x707830\n0x70784c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB16
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7076cc | 0x70770c | 0 | 2 |
| 1 | 0x70770c | 0x70770c | 1 | 1 |
| 2 | 0x70770c | 0x707738 | 2 | 2 |
| 3 | 0x707748 | 0x707754 | 1 | 2 |
| 4 | 0x707758 | 0x70775c | 1 | 2 |
| 5 | 0x707760 | 0x707764 | 2 | 2 |
| 6 | 0x707768 | 0x707778 | 1 | 1 |
| 7 | 0x70777c | 0x70778c | 2 | 2 |
| 8 | 0x70778c | 0x70778c | 1 | 1 |
| 9 | 0x70778c | 0x7077bc | 2 | 2 |
| 10 | 0x7077f8 | 0x707810 | 1 | 2 |
| 11 | 0x707814 | 0x707828 | 1 | 2 |
| 12 | 0x7077c0 | 0x7077dc | 2 | 5 |
| 13 | 0x707838 | 0x70784c | 1 | 0 |
| 14 | 0x707838 | 0x707894 | 1 | 0 |
| 15 | 0x707838 | 0x70787c | 1 | 0 |
| 16 | 0x707838 | 0x707864 | 1 | 0 |
| 17 | 0x7077e0 | 0x70784c | 1 | 0 |
| 18 | 0x70773c | 0x707744 | 1 | 1 |
| 19 | 0x707830 | 0x70784c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7076cc\n0x70773b"]
    BB1["Block 1\n0x70773c\n0x707747"]
    BB2["Block 2\n0x707748\n0x707757"]
    BB3["Block 3\n0x707758\n0x70775f"]
    BB4["Block 4\n0x707760\n0x707767"]
    BB5["Block 5\n0x707768\n0x70777b"]
    BB6["Block 6\n0x70777c\n0x7077bf"]
    BB7["Block 7\n0x7077c0\n0x7077cb"]
    BB8["Block 8\n0x7077cc\n0x7077db"]
    BB9["Block 9\n0x7077dc\n0x7077df"]
    BB10["Block 10\n0x7077e0\n0x7077f7"]
    BB11["Block 11\n0x7077f8\n0x707813"]
    BB12["Block 12\n0x707814\n0x70782b"]
    BB13["Block 13\n0x70782c\n0x70782f"]
    BB14["Block 14\n0x707830\n0x707837"]
    BB15["Block 15\n0x707838\n0x70784f"]
    BB16["Block 16\n0x707850\n0x707867"]
    BB17["Block 17\n0x707868\n0x70787f"]
    BB18["Block 18\n0x707880\n0x707897"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB14
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB16
    BB9 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"COMPUTED JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB15
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
    BB18 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7076cc | 0x70773b | 28 |
| 1 | 0x70773c | 0x707747 | 3 |
| 2 | 0x707748 | 0x707757 | 4 |
| 3 | 0x707758 | 0x70775f | 2 |
| 4 | 0x707760 | 0x707767 | 2 |
| 5 | 0x707768 | 0x70777b | 5 |
| 6 | 0x70777c | 0x7077bf | 17 |
| 7 | 0x7077c0 | 0x7077cb | 3 |
| 8 | 0x7077cc | 0x7077db | 4 |
| 9 | 0x7077dc | 0x7077df | 1 |
| 10 | 0x7077e0 | 0x7077f7 | 6 |
| 11 | 0x7077f8 | 0x707813 | 7 |
| 12 | 0x707814 | 0x70782b | 6 |
| 13 | 0x70782c | 0x70782f | 1 |
| 14 | 0x707830 | 0x707837 | 2 |
| 15 | 0x707838 | 0x70784f | 6 |
| 16 | 0x707850 | 0x707867 | 6 |
| 17 | 0x707868 | 0x70787f | 6 |
| 18 | 0x707880 | 0x707897 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 16 |
| 12 | 17 |
| 2 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 5 | 0..4 | 17, 16, 16, 16, 16 | out_edges=5 |
| jump_table_candidate | 12 | 0x7077dc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDriveToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e8c0, 8) |
| call_arg | callee: (ram, 0x707954, 8) |
| call_arg | callee: (ram, 0x707954, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323310, 8) |
| call_arg | callee: (ram, 0x329590, 8) |
| call_arg | callee: (ram, 0x32ac80, 8) |

## Call Graph

```mermaid
flowchart LR
    Drive["Drive"]
    GetCarToGoToCoors_callee["GetCarToGoToCoors"]
    Drive -->|"call"| GetCarToGoToCoors_callee
    IsTargetBlocked_callee["IsTargetBlocked"]
    Drive -->|"call"| IsTargetBlocked_callee
    IsTargetBlocked_callee["IsTargetBlocked"]
    Drive -->|"call"| IsTargetBlocked_callee
    GetCarToGoToCoorsAccurate_callee["GetCarToGoToCoorsAccurate"]
    Drive -->|"call"| GetCarToGoToCoorsAccurate_callee
    GetCarToGoToCoorsStraightLine_callee["GetCarToGoToCoorsStraightLine"]
    Drive -->|"call"| GetCarToGoToCoorsStraightLine_callee
    GetCarToGoToCoorsRacing_callee["GetCarToGoToCoorsRacing"]
    Drive -->|"call"| GetCarToGoToCoorsRacing_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarToGoToCoors` | `CCarAI` | `0x31e8c0` | `0x7077f0` | No | Yes | GetCarToGoToCoors |
| `IsTargetBlocked` | `CTaskComplexDriveToPoint` | `0x707954` | `0x70780c` | No | No |  |
| `IsTargetBlocked` | `CTaskComplexDriveToPoint` | `0x707954` | `0x707824` | No | No |  |
| `GetCarToGoToCoorsAccurate` | `CCarAI` | `0x323310` | `0x707860` | No | Yes | GetCarToGoToCoorsAccurate |
| `GetCarToGoToCoorsStraightLine` | `CCarAI` | `0x329590` | `0x707878` | No | Yes | GetCarToGoToCoorsStraightLine |
| `GetCarToGoToCoorsRacing` | `CCarAI` | `0x32ac80` | `0x707890` | No | Yes | GetCarToGoToCoorsRacing |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a88` | — | — | INDIRECTION | No | Yes |
| `0x8f2450` | — | — | DATA | No | Yes |
| `0x9368b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexDriveToPoint::Drive | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
