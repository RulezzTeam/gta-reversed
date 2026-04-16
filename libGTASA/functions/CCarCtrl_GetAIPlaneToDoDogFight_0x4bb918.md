# Function: `GetAIPlaneToDoDogFight`

> **Qualified Name:** `CCarCtrl::GetAIPlaneToDoDogFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb918` |
| **Signature** | `void GetAIPlaneToDoDogFight(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x4bb918` .. `0x4bbac7` |

## Function Metadata

**Comment:**

carctrl.cpp:10891
DWARF DIE: 5002cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bb918
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIPlaneToDoDogFight(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FlyAIPlaneInCertainDirection @ 0x4bd3f8 | CCarCtrl
 * CALLEE: TestWhetherToFirePlaneGuns @ 0x4bdc08 | CCarCtrl
 * CALLEE: PossiblyFireHSMissile @ 0x4bdd08 | CCarCtrl
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10891
   DWARF DIE: 5002cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GetAIPlaneToDoDogFight(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  uint uVar4;
  int iVar5;
  CMatrix *pCVar6;
  CEntity *pTargetEntity;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CPhysical * pTargetPhys@[???]
                       Unresolved local var: CVector AimForCoors@[???]
                       Unresolved local var: CPlane * pPlane@[???] */
  pTargetEntity = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pTargetEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(pTargetEntity->super_CPlaceable).m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  if ((pVeh->super_CVehicle).AutoPilot.Diversion == '\x01') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar1;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar7 = CGeneral::GetATanOfXY
                      ((pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x -
                       (pCVar2->m_translate).super_RwV3d.x,
                       (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y -
                       (pCVar2->m_translate).super_RwV3d.y);
    RVar3 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy = (uint32)fVar7;
    *(RwReal *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = RVar3;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar8 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x;
    uVar9 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y;
    uVar10 = (pCVar1->m_translate).super_RwV3d.x;
    uVar11 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10) +
             ((float)uVar9 - (float)uVar11) * ((float)uVar9 - (float)uVar11)) < 50.0) {
      (pVeh->super_CVehicle).AutoPilot.Diversion = '\0';
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar14 = (pCVar1->m_translate).super_RwV3d.x +
             pTargetEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x * 50.0;
    fVar12 = (pCVar1->m_translate).super_RwV3d.y +
             pTargetEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y * 50.0;
    fVar13 = (pCVar1->m_translate).super_RwV3d.z +
             pTargetEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z * 50.0;
    fVar7 = CGeneral::GetATanOfXY
                      (fVar14 - (pCVar2->m_translate).super_RwV3d.x,
                       fVar12 - (pCVar2->m_translate).super_RwV3d.y);
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy = (uint32)fVar7;
    *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = fVar13;
    uVar4 = rand();
    if ((uVar4 & 0x3ff) == 500) {
      (pVeh->super_CVehicle).AutoPilot.Diversion = '\x01';
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar5 = rand();
      (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x =
           fVar14 + (float)iVar5 * 4.656613e-10 * 600.0 + -300.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y =
           fVar12 + (float)iVar5 * 4.656613e-10 * 600.0 + -300.0;
      (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = fVar13 + 50.0;
    }
  }
  FlyAIPlaneInCertainDirection((CPlane *)pVeh);
  TestWhetherToFirePlaneGuns(&pVeh->super_CVehicle,pTargetEntity);
  PossiblyFireHSMissile(&pVeh->super_CVehicle,pTargetEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bb93c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bb93c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bb93c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000007c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bb93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e4, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bb944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4bb944` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bb944` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000008c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bb944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f4, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bb94c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4bb94c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bb94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bb950` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bb950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bb954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bb958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4bb95c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4bb95c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000824, 8), (unique, 0x1000082c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4bb95c` | **COPY** | `(unique, 0x10000824, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4bb95c` | **COPY** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000834, 8)` | Direct copy/assignment of a value |
| 19 | `0x4bb95c` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4bb960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 21 | `0x4bb964` | **CBRANCH** | `` | `(ram, 0x4bb9dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4bb968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4bb968` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bb968` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bb968` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bb968` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bb968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bb96c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bb96c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bb96c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bb96c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bb96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bb970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 34 | `0x4bb970` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bb970` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bb970` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bb970` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x100000e4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bb970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bb974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x4bb974` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bb974` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x100000fc, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bb974` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000034c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bb974` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bb974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bb978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bb97c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4bb980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4bb980` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000814, 8), (unique, 0x1000081c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4bb980` | **COPY** | `(unique, 0x10000814, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x4bb980` | **COPY** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000850, 8)` | Direct copy/assignment of a value |
| 51 | `0x4bb980` | **CAST** | `(unique, 0x10000850, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x4bb984` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 53 | `0x4bb984` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x4bb984` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bb984` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bb984` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bb984` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4bb984` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bb984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000364, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bb988` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bb98c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 62 | `0x4bb990` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x4bb994` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 64 | `0x4bb998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4bb998` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bb998` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000013c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bb998` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x10000384, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bb998` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bb998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bb99c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4bb99c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4bb99c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bb99c` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4bb99c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bb99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4bb9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000858, 4)` | Store value to memory address |
| 77 | `0x4bb9a0` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4bb9a0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4bb9a0` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4bb9a0` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bb9a0` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000554, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bb9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4bb9a0` | **CAST** | `(unique, 0x10000858, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 84 | `0x4bb9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x4bb9a4` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4bb9a4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4bb9a4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bb9a4` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bb9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000564, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bb9a4` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x4bb9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bb9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4bb9b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4bb9b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f4, 8), (unique, 0x100007fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4bb9b0` | **COPY** | `(unique, 0x100007f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4bb9b0` | **COPY** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000864, 8)` | Direct copy/assignment of a value |
| 97 | `0x4bb9b0` | **CAST** | `(unique, 0x10000864, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x1000012c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000012c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bb9b4` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bb9b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8)` | Load value from memory address |
| 107 | `0x4bb9b4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 108 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bb9b8` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bb9b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8)` | Load value from memory address |
| 115 | `0x4bb9b8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ec, 8)` | Load value from memory address |
| 116 | `0x4bb9bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000086c, 4), (unique, 0x10000870, 4)` | Floating-point subtraction |
| 117 | `0x4bb9bc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000874, 4), (unique, 0x10000878, 4)` | Floating-point subtraction |
| 118 | `0x4bb9bc` | **CAST** | `(unique, 0x1000086c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 119 | `0x4bb9bc` | **CAST** | `(unique, 0x10000870, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 120 | `0x4bb9bc` | **CAST** | `(unique, 0x10000874, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 121 | `0x4bb9bc` | **CAST** | `(unique, 0x10000878, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 122 | `0x4bb9c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x4bb9c0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 124 | `0x4bb9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 125 | `0x4bb9c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 126 | `0x4bb9cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 127 | `0x4bb9d0` | **CBRANCH** | `` | `(ram, 0x4bba8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4bb9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x4bb9d4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4bb9d4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100001a4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4bb9d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cc, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4bb9d8` | **BRANCH** | `` | `(ram, 0x4bba8c, 1)` | Unconditional jump to target address |
| 133 | `0x4bb9dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x4bb9dc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4bb9dc` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4bb9dc` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bb9dc` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4bb9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bb9e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 140 | `0x4bb9e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 141 | `0x4bb9e0` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4bb9e0` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4bb9e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4bb9e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bb9e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 154 | `0x4bb9e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 155 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4bb9e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4bb9e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x4bb9e8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4bb9e8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4bb9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000424, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4bb9ec` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4bb9ec` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4bb9ec` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4bb9ec` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4bb9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bb9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bb9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x4bb9f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4bb9f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000804, 8), (unique, 0x1000080c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4bb9f8` | **COPY** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 175 | `0x4bb9f8` | **COPY** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000083c, 8)` | Direct copy/assignment of a value |
| 176 | `0x4bb9f8` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x4bb9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 178 | `0x4bb9fc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x4bba00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 180 | `0x4bba00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 181 | `0x4bba00` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bba00` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4bba00` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4bba00` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4bba00` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4bba00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4bba04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x4bba04` | **PTRADD** | `(unique, 0x10000254, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4bba04` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4bba04` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4bba04` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4bba04` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4bba04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bba08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 195 | `0x4bba08` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x4bba0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x4bba10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 198 | `0x4bba14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 199 | `0x4bba14` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4bba18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 201 | `0x4bba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000844, 4)` | Store value to memory address |
| 202 | `0x4bba1c` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4bba1c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4bba1c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4bba1c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4bba1c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100005ec, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4bba1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4bba1c` | **CAST** | `(unique, 0x10000844, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 209 | `0x4bba20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (register, 0x5140, 4)` | Store value to memory address |
| 210 | `0x4bba20` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4bba20` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4bba20` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4bba20` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4bba20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4bba20` | **CAST** | `(unique, 0x10000848, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 216 | `0x4bba24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 217 | `0x4bba28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 218 | `0x4bba2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| 219 | `0x4bba30` | **CBRANCH** | `` | `(ram, 0x4bba8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4bba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 221 | `0x4bba38` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4bba38` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000029c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4bba38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048c, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bba3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 225 | `0x4bba58` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 226 | `0x4bba5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 227 | `0x4bba60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| 228 | `0x4bba60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 229 | `0x4bba64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 230 | `0x4bba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x4bba68` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4bba68` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bba68` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4bba68` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x100002ac, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bba68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bba6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 237 | `0x4bba70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 238 | `0x4bba74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 239 | `0x4bba78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| 240 | `0x4bba78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 241 | `0x4bba7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 242 | `0x4bba80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 243 | `0x4bba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 244 | `0x4bba84` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4bba84` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100002c4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4bba84` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100004b4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4bba84` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4bba84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4bba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 250 | `0x4bba88` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4bba88` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100002d4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4bba88` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100004c4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4bba88` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4bba88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4bba90` | **CALL** | `` | `(ram, 0x4bd3f8, 8), (unique, 0x1000087c, 8)` | Direct function call |
| 256 | `0x4bba90` | **CAST** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 257 | `0x4bba9c` | **CALL** | `` | `(ram, 0x4bdc08, 8), (unique, 0x10000884, 8), (register, 0x40a0, 8)` | Direct function call |
| 258 | `0x4bba9c` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bbac4` | **CALL** | `` | `(ram, 0x4bdd08, 8), (unique, 0x1000088c, 8), (register, 0x40a0, 8)` | Direct function call |
| 260 | `0x4bbac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 261 | `0x4bbac4` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1727 | 1763 | 36 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 543 | 1565 | 1022 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 539 | 1753 | 1214 |
| pCVar1 | (unique, 0x100007f4, 8) | ? | — | 539 | 1759 | 1220 |
| pCVar1 | (unique, 0x100007fc, 8) | ? | — | 539 | 1760 | 1221 |
| pCVar1 | (unique, 0x10000824, 8) | ? | — | 543 | 1765 | 1222 |
| pCVar1 | (unique, 0x1000082c, 8) | ? | — | 543 | 1766 | 1223 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 541 | 1571 | 1030 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 542 | 1534 | 992 |
| pCVar2 | (unique, 0x10000804, 8) | ? | — | 541 | 1761 | 1220 |
| pCVar2 | (unique, 0x1000080c, 8) | ? | — | 541 | 1762 | 1221 |
| pCVar2 | (unique, 0x10000814, 8) | ? | — | 542 | 1763 | 1221 |
| pCVar2 | (unique, 0x1000081c, 8) | ? | — | 542 | 1764 | 1222 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 168 | 175 | 7 |
| pVeh | (register, 0x4000, 8) | ? | — | 1514 | 1781 | 267 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1758 | 1778 | 20 |
| fVar12 | (register, 0x5120, 4) | ? | — | 392 | 492 | 100 |
| fVar13 | (register, 0x5140, 4) | ? | — | 404 | 487 | 83 |
| fVar14 | (register, 0x5160, 4) | ? | — | 372 | 466 | 94 |
| fVar7 | (register, 0x5000, 4) | ? | — | 406 | 1769 | 1363 |
| fVar7 | (register, 0x5000, 4) | ? | — | 166 | 1772 | 1606 |
| uVar8 | (register, 0x5000, 4) | ? | — | 1748 | 1775 | 27 |
| uVar9 | (register, 0x5004, 4) | ? | — | 1749 | 1777 | 28 |
| uVar10 | (register, 0x5020, 4) | ? | — | 1757 | 1776 | 19 |
| uVar4 | (register, 0x4000, 4) | ? | — | 412 | 413 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 432 | 454 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 474 | 475 | 1 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 95 | 1532 | 1437 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 53 | 1522 | 1469 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 312 | 1569 | 1257 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 171 | 1548 | 1377 |
| pTargetEntity | (register, 0x40a0, 8) | ? | — | 41 | 1573 | 1532 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb95c | PTRSUB@0x4bb9e4, PTRSUB@0x4bb9e4, PTRSUB@0x4bb9e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb9b0 | PTRSUB@0x4bb9b8, PTRSUB@0x4bb9b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb9f8 | PTRSUB@0x4bba00, PTRSUB@0x4bba00 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb980 | PTRSUB@0x4bb984, PTRSUB@0x4bb984 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 104

## Decompiler AST

Nodes: 539 | Edges: 538

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bb918 | — |
| block_1 | BlockNode | B1 | 0x4bb95c | — |
| block_2 | BlockNode | B2 | 0x4bb95c | — |
| block_3 | BlockNode | B3 | 0x4bb9dc | — |
| block_4 | BlockNode | B4 | 0x4bb9f8 | — |
| block_5 | BlockNode | B5 | 0x4bb9f8 | — |
| block_6 | BlockNode | B6 | 0x4bba34 | — |
| block_7 | BlockNode | B7 | 0x4bb968 | — |
| block_8 | BlockNode | B8 | 0x4bb980 | — |
| block_9 | BlockNode | B9 | 0x4bb980 | — |
| block_10 | BlockNode | B10 | 0x4bb9b0 | — |
| block_11 | BlockNode | B11 | 0x4bb9b0 | — |
| block_12 | BlockNode | B12 | 0x4bb9d4 | — |
| block_13 | BlockNode | B13 | 0x4bba8c | — |
| stmt_0 | StmtNode | load | 0x4bb93c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bb93c | 1 |
| expr_3 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bb93c | 2 |
| expr_5 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000007c, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bb93c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e4, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4bb944 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bb944 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bb944 | 6 |
| expr_13 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000008c, 8), (const, 0x4c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bb944 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f4, 8), (const, 0xa1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4bb94c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bb94c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bb94c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bb950 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bb950 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bb954 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bb958 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4bb95c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bb95c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000824, 8), (unique, 0x1000082c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bb95c | 17 |
| expr_35 | ExprNode | (unique, 0x10000824, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bb95c | 18 |
| expr_37 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x10000834, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bb95c | 19 |
| expr_39 | ExprNode | (unique, 0x10000834, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bb960 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4bb964 | 21 |
| expr_43 | ExprNode | None (ram, 0x4bb9dc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4bb968 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bb968 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bb968 | 24 |
| expr_49 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bb968 | 25 |
| expr_51 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bb968 | 26 |
| expr_53 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bb968 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063c, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bb96c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bb96c | 29 |
| expr_59 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bb96c | 30 |
| expr_61 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bb96c | 31 |
| expr_63 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bb96c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000064c, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4bb970 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bb970 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bb970 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bb970 | 36 |
| expr_73 | ExprNode | (unique, 0x10000334, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bb970 | 37 |
| expr_75 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100000e4, 8), (const, 0x4c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bb970 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8), (const, 0x5c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4bb974 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bb974 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bb974 | 41 |
| expr_83 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100000fc, 8), (const, 0x4c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bb974 | 42 |
| expr_85 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x1000034c, 8), (const, 0x5c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bb974 | 43 |
| expr_87 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bb974 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000065c, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bb978 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bb97c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4bb980 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bb980 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000814, 8), (unique, 0x1000081c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bb980 | 49 |
| expr_99 | ExprNode | (unique, 0x10000814, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bb980 | 50 |
| expr_101 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000850, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bb980 | 51 |
| expr_103 | ExprNode | (unique, 0x10000850, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4bb984 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000051c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4bb984 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bb984 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bb984 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bb984 | 56 |
| expr_113 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bb984 | 57 |
| expr_115 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bb984 | 58 |
| expr_117 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bb984 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000364, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bb988 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bb98c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bb990 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4bb994 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_128 | StmtNode | load | 0x4bb998 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bb998 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bb998 | 66 |
| expr_133 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000013c, 8), (const, 0x4c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bb998 | 67 |
| expr_135 | ExprNode | (unique, 0x10000534, 8) (unique, 0x10000384, 8), (const, 0x5c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bb998 | 68 |
| expr_137 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bb998 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000066c, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4bb99c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bb99c | 71 |
| expr_143 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bb99c | 72 |
| expr_145 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bb99c | 73 |
| expr_147 | ExprNode | (unique, 0x10000544, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bb99c | 74 |
| expr_149 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000544, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bb99c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000067c, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | store | 0x4bb9a0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000858, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bb9a0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_156 | StmtNode | assignment | 0x4bb9a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bb9a0 | 79 |
| expr_159 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bb9a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bb9a0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x10000554, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bb9a0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068c, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bb9a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000858, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | store | 0x4bb9a4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bb9a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_172 | StmtNode | assignment | 0x4bb9a4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bb9a4 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bb9a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bb9a4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000564, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bb9a4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000085c, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bb9a8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bb9ac | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4bb9b0 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bb9b0 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f4, 8), (unique, 0x100007fc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bb9b0 | 95 |
| expr_191 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bb9b0 | 96 |
| expr_193 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x10000864, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bb9b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000864, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bb9b4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000784, 8) (unique, 0x1000012c, 8), (const, 0x4c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bb9b4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000784, 8), (const, 0x5c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bb9b4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000794, 8) (unique, 0x1000078c, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bb9b4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000079c, 8) (unique, 0x10000794, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bb9b4 | 102 |
| expr_205 | ExprNode | (unique, 0x100007a4, 8) (unique, 0x1000012c, 8), (const, 0x4c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bb9b4 | 103 |
| expr_207 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x100007a4, 8), (const, 0x5c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bb9b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x100007ac, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bb9b4 | 105 |
| expr_211 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100007b4, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4bb9b4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000079c, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4bb9b4 | 107 |
| expr_215 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100007bc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bb9b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bb9b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100007c4, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bb9b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x100007cc, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bb9b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bb9b8 | 112 |
| expr_225 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x100007dc, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bb9b8 | 113 |
| expr_227 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x100007e4, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4bb9b8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007d4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4bb9b8 | 115 |
| expr_231 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100007ec, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bb9bc | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x1000086c, 4), (unique, 0x10000870, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bb9bc | 117 |
| expr_235 | ExprNode | (register, 0x5004, 4) (unique, 0x10000874, 4), (unique, 0x10000878, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bb9bc | 118 |
| expr_237 | ExprNode | (unique, 0x1000086c, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bb9bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000870, 4) (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bb9bc | 120 |
| expr_241 | ExprNode | (unique, 0x10000874, 4) (register, 0x5004, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bb9bc | 121 |
| expr_243 | ExprNode | (unique, 0x10000878, 4) (register, 0x5024, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bb9c0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bb9c0 | 123 |
| expr_247 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bb9c4 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bb9c8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bb9cc | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4bb9d0 | 127 |
| expr_255 | ExprNode | None (ram, 0x4bba8c, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | store | 0x4bb9d4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bb9d4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bb9d4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100001a4, 8), (const, 0x4c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bb9d4 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cc, 8), (const, 0xa1, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4bb9d8 | 132 |
| expr_265 | ExprNode | None (ram, 0x4bba8c, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4bb9dc | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bb9dc | 134 |
| expr_269 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bb9dc | 135 |
| expr_271 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bb9dc | 136 |
| expr_273 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bb9dc | 137 |
| expr_275 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bb9dc | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a4, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4bb9e0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4bb9e0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bb9e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bb9e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bb9e0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bb9e0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bb9e0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bb9e0 | 146 |
| expr_293 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bb9e0 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bb9e0 | 148 |
| expr_297 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bb9e0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bb9e0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000594, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bb9e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bb9e0 | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006b4, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4bb9e4 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005a4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x4bb9e4 | 154 |
| expr_309 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bb9e4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bb9e4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000204, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bb9e4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bb9e4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bb9e4 | 159 |
| expr_319 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bb9e4 | 160 |
| expr_321 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000414, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4bb9e8 | 161 |
| expr_323 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bb9e8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000214, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bb9e8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bb9e8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000424, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bb9ec | 165 |
| expr_331 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bb9ec | 166 |
| expr_333 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bb9ec | 167 |
| expr_335 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bb9ec | 168 |
| expr_337 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100005bc, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bb9ec | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c4, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bb9f0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bb9f4 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x4bb9f8 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bb9f8 | 173 |
| expr_347 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000804, 8), (unique, 0x1000080c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bb9f8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000804, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bb9f8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x1000083c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bb9f8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bb9fc | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bb9fc | 178 |
| expr_357 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | load | 0x4bba00 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005cc, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4bba00 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bba00 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bba00 | 182 |
| expr_365 | ExprNode | (unique, 0x10000244, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bba00 | 183 |
| expr_367 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bba00 | 184 |
| expr_369 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bba00 | 185 |
| expr_371 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bba00 | 186 |
| expr_373 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4bba04 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bba04 | 188 |
| expr_377 | ExprNode | (unique, 0x10000254, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bba04 | 189 |
| expr_379 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bba04 | 190 |
| expr_381 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bba04 | 191 |
| expr_383 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bba04 | 192 |
| expr_385 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bba04 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d4, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bba08 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bba08 | 195 |
| expr_391 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bba0c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bba10 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bba14 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bba14 | 199 |
| expr_399 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | call | 0x4bba18 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_402 | StmtNode | store | 0x4bba1c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000844, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bba1c | 202 |
| expr_405 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_406 | StmtNode | assignment | 0x4bba1c | 203 |
| expr_407 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bba1c | 204 |
| expr_409 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bba1c | 205 |
| expr_411 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bba1c | 206 |
| expr_413 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100005ec, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4bba1c | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e4, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4bba1c | 208 |
| expr_417 | ExprNode | (unique, 0x10000844, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | store | 0x4bba20 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000848, 8), (register, 0x5140, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bba20 | 210 |
| expr_421 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_422 | StmtNode | assignment | 0x4bba20 | 211 |
| expr_423 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bba20 | 212 |
| expr_425 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bba20 | 213 |
| expr_427 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bba20 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fc, 8), (const, 0x20, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bba20 | 215 |
| expr_431 | ExprNode | (unique, 0x10000848, 8) (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | call | 0x4bba24 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4bba28 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4bba2c | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1f4, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4bba30 | 219 |
| expr_439 | ExprNode | None (ram, 0x4bba8c, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | store | 0x4bba38 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4bba38 | 221 |
| expr_443 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bba38 | 222 |
| expr_445 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x1000029c, 8), (const, 0x4c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bba38 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048c, 8), (const, 0xa1, 8) | — | — |
| stmt_448 | StmtNode | call | 0x4bba3c | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4bba58 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4bba5c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4bba60 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4bba60 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc3960000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4bba64 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | store | 0x4bba68 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4bba68 | 231 |
| expr_463 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4bba68 | 232 |
| expr_465 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4bba68 | 233 |
| expr_467 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4bba68 | 234 |
| expr_469 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100002ac, 8), (const, 0x4c0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4bba68 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a4, 8), (const, 0x5c, 8) | — | — |
| stmt_472 | StmtNode | call | 0x4bba6c | 236 |
| expr_473 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4bba70 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4bba74 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4bba78 | 239 |
| expr_479 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4bba78 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc3960000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4bba7c | 241 |
| expr_483 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4bba80 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bb93c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bb93c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bb93c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4c0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000007c, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4bb93c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e4, 8), (const, 0x90, 8) | inferred |
| 4 | 0x4bb944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4bb944 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bb944 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x4c0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000008c, 8), (const, 0x4c0, 8) | inferred |
| 7 | 0x4bb944 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f4, 8), (const, 0xa1, 8) | inferred |
| 8 | 0x4bb94c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4bb94c | (unique, 0x1000009c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bb94c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4bb950 | (unique, 0x100000ac, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bb950 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4bb954 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4bb958 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bb95c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4bb95c | (unique, 0x3b500, 8) = phi((unique, 0x10000824, 8), (unique, 0x1000082c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000824, 8), (unique, 0x1000082c, 8) | inferred |
| 17 | 0x4bb95c | (unique, 0x10000824, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000824, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4bb95c | (unique, 0x1000082c, 8) = copy((unique, 0x10000834, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000834, 8) | inferred |
| 19 | 0x4bb95c | (unique, 0x10000834, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000834, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4bb960 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x4bb964 | if ((register, 0x108, 1)) goto (ram, 0x4bb9dc, 1) |  | (ram, 0x4bb9dc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4bb968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4bb968 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bb968 | (unique, 0x10000314, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bb968 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bb968 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bb968 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063c, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4bb96c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bb96c | (unique, 0x10000324, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bb96c | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4bb96c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4bb96c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000064c, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4bb970 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 34 | 0x4bb970 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bb970 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bb970 | (unique, 0x10000334, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bb970 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4c0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100000e4, 8), (const, 0x4c0, 8) | inferred |
| 38 | 0x4bb970 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8), (const, 0x5c, 8) | inferred |
| 39 | 0x4bb974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x4bb974 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bb974 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4c0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100000fc, 8), (const, 0x4c0, 8) | inferred |
| 42 | 0x4bb974 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x5c, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000034c, 8), (const, 0x5c, 8) | inferred |
| 43 | 0x4bb974 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bb974 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065c, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4bb978 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x4bb97c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bb980 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4bb980 | (unique, 0x3b500, 8) = phi((unique, 0x10000814, 8), (unique, 0x1000081c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000814, 8), (unique, 0x1000081c, 8) | inferred |
| 49 | 0x4bb980 | (unique, 0x10000814, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000814, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4bb980 | (unique, 0x1000081c, 8) = copy((unique, 0x10000850, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000850, 8) | inferred |
| 51 | 0x4bb980 | (unique, 0x10000850, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000850, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x4bb984 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000051c, 8) | exact |
| 53 | 0x4bb984 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x4bb984 | (unique, 0x10000114, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bb984 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4bb984 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4bb984 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4bb984 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bb984 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000364, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4bb988 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bb98c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x4bb990 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4bb994 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x4bb998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4bb998 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4bb998 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4c0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000013c, 8), (const, 0x4c0, 8) | inferred |
| 67 | 0x4bb998 | (unique, 0x10000534, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x5c, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000384, 8), (const, 0x5c, 8) | inferred |
| 68 | 0x4bb998 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4bb998 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066c, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4bb99c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4bb99c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4bb99c | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4bb99c | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4bb99c | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4bb99c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067c, 8), (const, 0x18, 8) | inferred |
| 76 | 0x4bb9a0 | *((unique, 0xc000, 8)) = (unique, 0x10000858, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000858, 4) | exact |
| 77 | 0x4bb9a0 | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 78 | 0x4bb9a0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4bb9a0 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4bb9a0 | (unique, 0x10000554, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4bb9a0 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x28, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000554, 8), (const, 0x28, 8) | inferred |
| 82 | 0x4bb9a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068c, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4bb9a0 | (unique, 0x10000858, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000858, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x4bb9a4 | *((unique, 0x1000085c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085c, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x4bb9a4 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 86 | 0x4bb9a4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4bb9a4 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bb9a4 | (unique, 0x10000564, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bb9a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000564, 8), (const, 0x20, 8) | inferred |
| 90 | 0x4bb9a4 | (unique, 0x1000085c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000085c, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x4bb9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 92 | 0x4bb9ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bb9b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4bb9b0 | (unique, 0x3b500, 8) = phi((unique, 0x100007f4, 8), (unique, 0x100007fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f4, 8), (unique, 0x100007fc, 8) | inferred |
| 95 | 0x4bb9b0 | (unique, 0x100007f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f4, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4bb9b0 | (unique, 0x100007fc, 8) = copy((unique, 0x10000864, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000864, 8) | inferred |
| 97 | 0x4bb9b0 | (unique, 0x10000864, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000864, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4bb9b4 | (unique, 0x10000784, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4c0, 8)) | (unique, 0x10000784, 8) | (unique, 0x1000012c, 8), (const, 0x4c0, 8) | inferred |
| 99 | 0x4bb9b4 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x5c, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x5c, 8) | inferred |
| 100 | 0x4bb9b4 | (unique, 0x10000794, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4bb9b4 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4bb9b4 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x4c0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x1000012c, 8), (const, 0x4c0, 8) | inferred |
| 103 | 0x4bb9b4 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x5c, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (const, 0x5c, 8) | inferred |
| 104 | 0x4bb9b4 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4bb9b4 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x4, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007b4, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4bb9b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000079c, 8) | exact |
| 107 | 0x4bb9b4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100007bc, 8) | exact |
| 108 | 0x4bb9b8 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4bb9b8 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4bb9b8 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4bb9b8 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4bb9b8 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007dc, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4bb9b8 | (unique, 0x100007ec, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x4, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100007e4, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4bb9b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007d4, 8) | exact |
| 115 | 0x4bb9b8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100007ec, 8) | exact |
| 116 | 0x4bb9bc | (register, 0x5000, 4) = float_sub((unique, 0x1000086c, 4), (unique, 0x10000870, 4)) | (register, 0x5000, 4) | (unique, 0x1000086c, 4), (unique, 0x10000870, 4) | inferred |
| 117 | 0x4bb9bc | (register, 0x5004, 4) = float_sub((unique, 0x10000874, 4), (unique, 0x10000878, 4)) | (register, 0x5004, 4) | (unique, 0x10000874, 4), (unique, 0x10000878, 4) | inferred |
| 118 | 0x4bb9bc | (unique, 0x1000086c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000086c, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x4bb9bc | (unique, 0x10000870, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000870, 4) | (register, 0x5020, 4) | inferred |
| 120 | 0x4bb9bc | (unique, 0x10000874, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000874, 4) | (register, 0x5004, 4) | inferred |
| 121 | 0x4bb9bc | (unique, 0x10000878, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000878, 4) | (register, 0x5024, 4) | inferred |
| 122 | 0x4bb9c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x4bb9c0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 124 | 0x4bb9c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 125 | 0x4bb9c8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x4bb9cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 127 | 0x4bb9d0 | if ((register, 0x100, 1)) goto (ram, 0x4bba8c, 1) |  | (ram, 0x4bba8c, 1), (register, 0x100, 1) | inferred |
| 128 | 0x4bb9d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 129 | 0x4bb9d4 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4bb9d4 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4c0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100001a4, 8), (const, 0x4c0, 8) | inferred |
| 131 | 0x4bb9d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cc, 8), (const, 0xa1, 8) | inferred |
| 132 | 0x4bb9d8 | branch((ram, 0x4bba8c, 1)) |  | (ram, 0x4bba8c, 1) | inferred |
| 133 | 0x4bb9dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x4bb9dc | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4bb9dc | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4bb9dc | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4bb9dc | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4bb9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a4, 8), (const, 0x18, 8) | inferred |
| 139 | 0x4bb9e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 140 | 0x4bb9e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 141 | 0x4bb9e0 | (unique, 0x100001c4, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001c4, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 142 | 0x4bb9e0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4bb9e0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4bb9e0 | (unique, 0x100001e4, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001e4, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 145 | 0x4bb9e0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4bb9e0 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4bb9e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 148 | 0x4bb9e0 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4bb9e0 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4bb9e0 | (unique, 0x10000594, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4bb9e0 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4bb9e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b4, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4bb9e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 154 | 0x4bb9e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 155 | 0x4bb9e4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4bb9e4 | (unique, 0x10000204, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4bb9e4 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4bb9e4 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4bb9e4 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4bb9e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | inferred |
| 161 | 0x4bb9e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x4bb9e8 | (unique, 0x10000214, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4bb9e8 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4bb9e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000424, 8), (const, 0x8, 8) | inferred |
| 165 | 0x4bb9ec | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4bb9ec | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4bb9ec | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4bb9ec | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4bb9ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c4, 8), (const, 0x8, 8) | inferred |
| 170 | 0x4bb9f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 171 | 0x4bb9f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4bb9f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x4bb9f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000804, 8), (unique, 0x1000080c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000804, 8), (unique, 0x1000080c, 8) | inferred |
| 174 | 0x4bb9f8 | (unique, 0x10000804, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000804, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x4bb9f8 | (unique, 0x1000080c, 8) = copy((unique, 0x1000083c, 8)) | (unique, 0x1000080c, 8) | (unique, 0x1000083c, 8) | inferred |
| 176 | 0x4bb9f8 | (unique, 0x1000083c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000083c, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x4bb9fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 178 | 0x4bb9fc | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x4bba00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 180 | 0x4bba00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 181 | 0x4bba00 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4bba00 | (unique, 0x10000244, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4bba00 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4bba00 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4bba00 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4bba00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 187 | 0x4bba04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x4bba04 | (unique, 0x10000254, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000254, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 189 | 0x4bba04 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4bba04 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 191 | 0x4bba04 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4bba04 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4bba04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d4, 8), (const, 0x8, 8) | inferred |
| 194 | 0x4bba08 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 195 | 0x4bba08 | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x4bba0c | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x4bba10 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 198 | 0x4bba14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 199 | 0x4bba14 | (register, 0x5140, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4bba18 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x4bba1c | *((unique, 0xc000, 8)) = (unique, 0x10000844, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000844, 4) | exact |
| 202 | 0x4bba1c | (unique, 0x1000026c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 203 | 0x4bba1c | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4bba1c | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4bba1c | (unique, 0x100005ec, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4bba1c | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x28, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100005ec, 8), (const, 0x28, 8) | inferred |
| 207 | 0x4bba1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e4, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4bba1c | (unique, 0x10000844, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000844, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x4bba20 | *((unique, 0x10000848, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (register, 0x5140, 4) | exact |
| 210 | 0x4bba20 | (unique, 0x10000284, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 211 | 0x4bba20 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4bba20 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4bba20 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4bba20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fc, 8), (const, 0x20, 8) | inferred |
| 215 | 0x4bba20 | (unique, 0x10000848, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000848, 8) | (unique, 0xc000, 8) | inferred |
| 216 | 0x4bba24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 217 | 0x4bba28 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 218 | 0x4bba2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1f4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1f4, 4) | inferred |
| 219 | 0x4bba30 | if ((register, 0x108, 1)) goto (ram, 0x4bba8c, 1) |  | (ram, 0x4bba8c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x4bba38 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 221 | 0x4bba38 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4bba38 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x4c0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000029c, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x4bba38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048c, 8), (const, 0xa1, 8) | inferred |
| 224 | 0x4bba3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 225 | 0x4bba58 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 226 | 0x4bba5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 227 | 0x4bba60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x44160000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 228 | 0x4bba60 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc3960000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc3960000, 4) | inferred |
| 229 | 0x4bba64 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x4bba68 | *((unique, 0x1000049c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x5000, 4) | exact |
| 231 | 0x4bba68 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4bba68 | (unique, 0x100002bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4bba68 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4bba68 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x4c0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100002ac, 8), (const, 0x4c0, 8) | inferred |
| 235 | 0x4bba68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a4, 8), (const, 0x5c, 8) | inferred |
| 236 | 0x4bba6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 237 | 0x4bba70 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 238 | 0x4bba74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 239 | 0x4bba78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x44160000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 240 | 0x4bba78 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc3960000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc3960000, 4) | inferred |
| 241 | 0x4bba7c | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 242 | 0x4bba80 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x4bba84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 244 | 0x4bba84 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4bba84 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x4c0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100002c4, 8), (const, 0x4c0, 8) | inferred |
| 246 | 0x4bba84 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x5c, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100004b4, 8), (const, 0x5c, 8) | inferred |
| 247 | 0x4bba84 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x1000061c, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4bba84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fc, 8), (const, 0x4, 8) | inferred |
| 249 | 0x4bba88 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 250 | 0x4bba88 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4bba88 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x4c0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100002d4, 8), (const, 0x4c0, 8) | inferred |
| 252 | 0x4bba88 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x5c, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100004c4, 8), (const, 0x5c, 8) | inferred |
| 253 | 0x4bba88 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4bba88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070c, 8), (const, 0x8, 8) | inferred |
| 255 | 0x4bba90 | (ram, 0x4bd3f8, 8)((unique, 0x1000087c, 8)) |  | (ram, 0x4bd3f8, 8), (unique, 0x1000087c, 8) | inferred |
| 256 | 0x4bba90 | (unique, 0x1000087c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000087c, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x4bba9c | (ram, 0x4bdc08, 8)((unique, 0x10000884, 8), (register, 0x40a0, 8)) |  | (ram, 0x4bdc08, 8), (unique, 0x10000884, 8), (register, 0x40a0, 8) | inferred |
| 258 | 0x4bba9c | (unique, 0x10000884, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000884, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 259 | 0x4bbac4 | (ram, 0x4bdd08, 8)((unique, 0x1000088c, 8), (register, 0x40a0, 8)) |  | (ram, 0x4bdd08, 8), (unique, 0x1000088c, 8), (register, 0x40a0, 8) | inferred |
| 260 | 0x4bbac4 | return  |  | (const, 0x0, 8) | inferred |
| 261 | 0x4bbac4 | (unique, 0x1000088c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000088c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb918\n0x4bb95c"]
    BB1["Block 1\n0x4bb95c\n0x4bb95c"]
    BB2["Block 2\n0x4bb95c\n0x4bb964"]
    BB3["Block 3\n0x4bb9dc\n0x4bb9f8"]
    BB4["Block 4\n0x4bb9f8\n0x4bb9f8"]
    BB5["Block 5\n0x4bb9f8\n0x4bba30"]
    BB6["Block 6\n0x4bba34\n0x4bba88"]
    BB7["Block 7\n0x4bb968\n0x4bb980"]
    BB8["Block 8\n0x4bb980\n0x4bb980"]
    BB9["Block 9\n0x4bb980\n0x4bb9b0"]
    BB10["Block 10\n0x4bb9b0\n0x4bb9b0"]
    BB11["Block 11\n0x4bb9b0\n0x4bb9d0"]
    BB12["Block 12\n0x4bb9d4\n0x4bb9d8"]
    BB13["Block 13\n0x4bba8c\n0x4bbac4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb918 | 0x4bb95c | 0 | 2 |
| 1 | 0x4bb95c | 0x4bb95c | 1 | 1 |
| 2 | 0x4bb95c | 0x4bb964 | 2 | 2 |
| 3 | 0x4bb9dc | 0x4bb9f8 | 1 | 2 |
| 4 | 0x4bb9f8 | 0x4bb9f8 | 1 | 1 |
| 5 | 0x4bb9f8 | 0x4bba30 | 2 | 2 |
| 6 | 0x4bba34 | 0x4bba88 | 1 | 1 |
| 7 | 0x4bb968 | 0x4bb980 | 1 | 2 |
| 8 | 0x4bb980 | 0x4bb980 | 1 | 1 |
| 9 | 0x4bb980 | 0x4bb9b0 | 2 | 2 |
| 10 | 0x4bb9b0 | 0x4bb9b0 | 1 | 1 |
| 11 | 0x4bb9b0 | 0x4bb9d0 | 2 | 2 |
| 12 | 0x4bb9d4 | 0x4bb9d8 | 1 | 1 |
| 13 | 0x4bba8c | 0x4bbac4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb918\n0x4bb967"]
    BB1["Block 1\n0x4bb968\n0x4bb9d3"]
    BB2["Block 2\n0x4bb9d4\n0x4bb9db"]
    BB3["Block 3\n0x4bb9dc\n0x4bba33"]
    BB4["Block 4\n0x4bba34\n0x4bba8b"]
    BB5["Block 5\n0x4bba8c\n0x4bbac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bb918 | 0x4bb967 | 20 |
| 1 | 0x4bb968 | 0x4bb9d3 | 27 |
| 2 | 0x4bb9d4 | 0x4bb9db | 2 |
| 3 | 0x4bb9dc | 0x4bba33 | 22 |
| 4 | 0x4bba34 | 0x4bba8b | 22 |
| 5 | 0x4bba8c | 0x4bbac7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |
| 2 | 7 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000085c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000848, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000049c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bd3f8, 8) |
| call_arg | callee: (ram, 0x4bdc08, 8) |
| call_arg | callee: (ram, 0x4bdd08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAIPlaneToDoDogFight["GetAIPlaneToDoDogFight"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> GetAIPlaneToDoDogFight
    GetAIPlaneToDoDogFightAgainstPlayer_caller["GetAIPlaneToDoDogFightAgainstPlayer"]
    GetAIPlaneToDoDogFightAgainstPlayer_caller --> GetAIPlaneToDoDogFight
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIPlaneToDoDogFight -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIPlaneToDoDogFight -->|"call"| GetATanOfXY_callee
    rand_callee["rand"]
    GetAIPlaneToDoDogFight -->|"call"| rand_callee
    rand_callee["rand"]
    GetAIPlaneToDoDogFight -->|"call"| rand_callee
    rand_callee["rand"]
    GetAIPlaneToDoDogFight -->|"call"| rand_callee
    FlyAIPlaneInCertainDirection_callee["FlyAIPlaneInCertainDirection"]
    GetAIPlaneToDoDogFight -->|"call"| FlyAIPlaneInCertainDirection_callee
    TestWhetherToFirePlaneGuns_callee["TestWhetherToFirePlaneGuns"]
    GetAIPlaneToDoDogFight -->|"call"| TestWhetherToFirePlaneGuns_callee
    PossiblyFireHSMissile_callee["PossiblyFireHSMissile"]
    GetAIPlaneToDoDogFight -->|"call"| PossiblyFireHSMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `GetAIPlaneToDoDogFightAgainstPlayer` | `CCarCtrl` | `0x4bbac8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bb994` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bba18` | No | Yes | GetATanOfXY |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bba24` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bba3c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bba6c` | No | Yes | rand |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` | `0x4bba90` | No | No |  |
| `TestWhetherToFirePlaneGuns` | `CCarCtrl` | `0x4bdc08` | `0x4bba9c` | No | No |  |
| `PossiblyFireHSMissile` | `CCarCtrl` | `0x4bdd08` | `0x4bbac4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871518` | — | — | INDIRECTION | No | Yes |
| `0x8b32e0` | — | — | DATA | No | Yes |
| `0x4bbb10` | CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7614` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

