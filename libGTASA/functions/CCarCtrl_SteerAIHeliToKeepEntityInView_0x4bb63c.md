# Function: `SteerAIHeliToKeepEntityInView`

> **Qualified Name:** `CCarCtrl::SteerAIHeliToKeepEntityInView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb63c` |
| **Signature** | `void SteerAIHeliToKeepEntityInView(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x4bb63c` .. `0x4bb917` |

## Function Metadata

**Comment:**

carctrl.cpp:11561
DWARF DIE: 4fff4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bb63c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliToKeepEntityInView(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SteerAIHeliToFollowEntity @ 0x4baaf8 | CCarCtrl
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11561
   DWARF DIE: 4fff4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliToKeepEntityInView(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint uVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  undefined4 uVar9;
  RwReal RVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  RwReal RVar15;
  float fVar16;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float DesiredOrientation@[???]
                       Unresolved local var: float HeliOrientation@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: float PredictedHeight@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float ThrottleExtra@[???] */
  pCVar5 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar5->super_CPlaceable).m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  pCVar1 = pCVar3;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar8 = CGeneral::GetATanOfXY
                    ((pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                     (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
  pCVar5 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar5->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar5->super_CPlaceable).m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar1 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  uVar9 = (pCVar2->m_translate).super_RwV3d.x;
  uVar11 = (pCVar2->m_translate).super_RwV3d.y;
  uVar12 = (pCVar1->m_translate).super_RwV3d.x;
  uVar14 = (pCVar1->m_translate).super_RwV3d.y;
  fVar13 = (float)NEON_ucvtf((uint)(pVeh->super_CVehicle).AutoPilot.HooverDistFromTarget);
  fVar16 = SQRT(((float)uVar9 - (float)uVar12) * ((float)uVar9 - (float)uVar12) +
                ((float)uVar11 - (float)uVar14) * ((float)uVar11 - (float)uVar14));
  if (fVar16 <= fVar13 + fVar13) {
    fVar13 = CGeneral::GetATanOfXY(pCVar6->xy,pCVar6->yy);
    for (fVar13 = (fVar8 + 1.5707964) - fVar13; 3.1415927 < fVar13; fVar13 = fVar13 + -6.2831855) {
    }
    for (; fVar13 < -3.1415927; fVar13 = fVar13 + 6.2831855) {
    }
    fVar8 = -1.0;
    pCVar5 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
    if (fVar13 <= -1.0 || fVar13 <= 1.0) {
      fVar8 = 1.0;
    }
    if (fVar13 <= 1.0 && -1.0 < fVar13) {
      fVar8 = -fVar13;
    }
    *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                      _vptr_CPlaceable + 4) = -fVar13;
    *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                      _vptr_CPlaceable + 4) = fVar8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
    pCVar2 = &(pCVar5->super_CPlaceable).m_transform;
    pCVar1 = pCVar2;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar8 = (pCVar1->m_translate).super_RwV3d.z + 15.0;
    *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = fVar8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z
    ;
    RVar15 = (pCVar2->m_translate).super_RwV3d.y;
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x
    ;
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = RVar15;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject + 4) = fVar8;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar8 = fVar8 - ((pCVar3->m_translate).super_RwV3d.z +
                    (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 100.0);
    fVar13 = 10.0;
    if (fVar8 <= 0.0) {
      fVar13 = 5.0;
    }
    *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                      m_transform.m_translate.super_RwV3d + 8) = fVar8 / fVar13 + 0.3;
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar4 = rand();
    fVar8 = *(RwReal *)
             ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                     m_transform.m_translate.super_RwV3d + 8) +
            (float)(int)((uVar4 & 0xf) - 7) * 0.002;
    RVar15 = 0.0;
    if (1.0 <= fVar8 || 0.0 <= fVar8) {
      RVar15 = 1.0;
    }
    RVar10 = 0.5;
    fVar13 = (float)NEON_ucvtf((uint)(pVeh->super_CVehicle).AutoPilot.HooverDistFromTarget);
    if (0.0 <= fVar8 && 1.0 > fVar8) {
      RVar15 = fVar8;
    }
    *(RwReal *)
     ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 8) = RVar15;
    if (fVar13 * 0.5 <= fVar16) {
      if (fVar16 <= fVar13) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float SideSpeed@[???] */
        pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        RVar10 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar6->yx +
                 pCVar6->xx * (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                 pCVar6->zx * (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      }
      else {
        RVar10 = -0.5;
      }
    }
    *(RwReal *)
     ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 4) = RVar10;
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = 0.0;
    if (fVar16 < fVar13 * 1.5) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float ForwardSpeed@[???] */
      pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.x =
           (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar6->yy +
           pCVar6->xy * (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
           pCVar6->zy * (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    }
    return;
  }
  SteerAIHeliToFollowEntity(pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bb650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bb650` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bb650` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000011a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bb650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dd, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bb654` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4bb654` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bb654` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bb654` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bb654` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bb654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bb658` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bb658` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bb658` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bb658` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bb658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000986, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bb65c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4bb65c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bb65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bb660` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bb660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bb664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4bb668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bb66c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4bb66c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d57, 8), (unique, 0x10000d5f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4bb66c` | **COPY** | `(unique, 0x10000d57, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4bb66c` | **COPY** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000d77, 8)` | Direct copy/assignment of a value |
| 26 | `0x4bb66c` | **CAST** | `(unique, 0x10000d77, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x4bb670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bb674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4bb678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4bb678` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d47, 8), (unique, 0x10000d4f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4bb678` | **COPY** | `(unique, 0x10000d47, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4bb678` | **COPY** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000d7f, 8)` | Direct copy/assignment of a value |
| 33 | `0x4bb678` | **CAST** | `(unique, 0x10000d7f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4bb67c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 35 | `0x4bb67c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x4bb67c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bb67c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bb67c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bb67c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bb67c` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bb67c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000525, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bb680` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 43 | `0x4bb680` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x4bb680` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bb680` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bb680` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bb680` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bb680` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bb680` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bb684` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x4bb688` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x4bb68c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 53 | `0x4bb690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4bb690` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bb690` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x100001aa, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bb690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bb694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4bb694` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bb694` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bb694` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bb694` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bb694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000996, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bb698` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x4bb698` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4bb698` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bb698` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x100001ca, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bb698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bb69c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4bb69c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bb69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bb6a0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4bb6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bb6a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4bb6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bb6ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4bb6ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d37, 8), (unique, 0x10000d3f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4bb6ac` | **COPY** | `(unique, 0x10000d37, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x4bb6ac` | **COPY** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d87, 8)` | Direct copy/assignment of a value |
| 79 | `0x4bb6ac` | **CAST** | `(unique, 0x10000d87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x4bb6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bb6b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4bb6b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4bb6b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d27, 8), (unique, 0x10000d2f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4bb6b8` | **COPY** | `(unique, 0x10000d27, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x4bb6b8` | **COPY** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000d8f, 8)` | Direct copy/assignment of a value |
| 86 | `0x4bb6b8` | **CAST** | `(unique, 0x10000d8f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000c1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000c27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bb6bc` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000c3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bb6bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2f, 8)` | Load value from memory address |
| 94 | `0x4bb6bc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c47, 8)` | Load value from memory address |
| 95 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000c4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(unique, 0x10000c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bb6c0` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000c6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bb6c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5f, 8)` | Load value from memory address |
| 102 | `0x4bb6c0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c77, 8)` | Load value from memory address |
| 103 | `0x4bb6c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000d97, 4), (unique, 0x10000d9b, 4)` | Floating-point subtraction |
| 104 | `0x4bb6c4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000d9f, 4), (unique, 0x10000da3, 4)` | Floating-point subtraction |
| 105 | `0x4bb6c4` | **CAST** | `(unique, 0x10000d97, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 106 | `0x4bb6c4` | **CAST** | `(unique, 0x10000d9b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 107 | `0x4bb6c4` | **CAST** | `(unique, 0x10000d9f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 108 | `0x4bb6c4` | **CAST** | `(unique, 0x10000da3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 109 | `0x4bb6c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x4bb6c8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 111 | `0x4bb6cc` | **CALLOTHER** | `(unique, 0x10000da7, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x4bb6cc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000da7, 4)` | Type cast without changing bit representation |
| 113 | `0x4bb6d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 114 | `0x4bb6d4` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 115 | `0x4bb6d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 116 | `0x4bb6e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 117 | `0x4bb6e0` | **CBRANCH** | `` | `(ram, 0x4bb6f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4bb6f4` | **CALL** | `` | `(ram, 0x4baaf8, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x4bb6f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x4bb700` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 121 | `0x4bb700` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x4bb700` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bb700` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4bb704` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 125 | `0x4bb70c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 126 | `0x4bb718` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 127 | `0x4bb720` | **FLOAT_LESS** | `(unique, 0x100004d6, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100004d2, 4)` | Floating-point less-than |
| 128 | `0x4bb720` | **CBRANCH** | `` | `(ram, 0x4bb738, 1), (unique, 0x100004d6, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4bb720` | **MULTIEQUAL** | `(unique, 0x100004d2, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4bb72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004d2, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 131 | `0x4bb740` | **FLOAT_LESS** | `(unique, 0x100004db, 1)` | `(unique, 0x100004d7, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 132 | `0x4bb744` | **CBRANCH** | `` | `(ram, 0x4bb75c, 1), (unique, 0x100004db, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4bb744` | **MULTIEQUAL** | `(unique, 0x100004d7, 4)` | `(register, 0x5000, 4), (unique, 0x100004d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4bb750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004d7, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 135 | `0x4bb75c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 136 | `0x4bb768` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(unique, 0x100004d7, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 137 | `0x4bb76c` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0xbf800000, 4), (unique, 0x100004d7, 4)` | Floating-point less-than |
| 138 | `0x4bb774` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(unique, 0x100004d7, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 139 | `0x4bb778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4bb778` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bb778` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x1000022a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bb778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bb784` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x100004d7, 4)` | Floating-point negation (unary minus) |
| 144 | `0x4bb788` | **CBRANCH** | `` | `(ram, 0x4bb78c, 1), (unique, 0x100000fc, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4bb788` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 146 | `0x4bb788` | **BOOL_OR** | `(unique, 0x100000fc, 1)` | `(unique, 0x5a00, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 147 | `0x4bb78c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4bb790` | **CBRANCH** | `` | `(ram, 0x4bb794, 1), (unique, 0x100000ff, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4bb790` | **FLOAT_LESSEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100004d7, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 150 | `0x4bb790` | **BOOL_AND** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000d8, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 151 | `0x4bb790` | **COPY** | `(unique, 0x10000d67, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 152 | `0x4bb790` | **COPY** | `(unique, 0x10000d6b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x4bb794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 154 | `0x4bb794` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000d67, 4), (unique, 0x10000d6b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4bb794` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4bb794` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4bb794` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bb794` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4bb794` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4bb794` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4bb794` | **INT_ADD** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (const, 0x4, 8)` | Integer addition |
| 162 | `0x4bb794` | **CAST** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000ae6, 8)` | Type cast without changing bit representation |
| 163 | `0x4bb794` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000db3, 8)` | Type cast without changing bit representation |
| 164 | `0x4bb798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007a, 4)` | Store value to memory address |
| 165 | `0x4bb798` | **PTRADD** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4bb798` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4bb798` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4bb798` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4bb798` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bb798` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x100009b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bb798` | **INT_ADD** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x4bb798` | **CAST** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000af6, 8)` | Type cast without changing bit representation |
| 173 | `0x4bb798` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc3, 8)` | Type cast without changing bit representation |
| 174 | `0x4bb79c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x4bb79c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4bb79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4bb7a0` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4bb7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4bb7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4bb7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x4bb7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4bb7b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d17, 8), (unique, 0x10000d1f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4bb7b0` | **COPY** | `(unique, 0x10000d17, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 184 | `0x4bb7b0` | **COPY** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000dcb, 8)` | Direct copy/assignment of a value |
| 185 | `0x4bb7b0` | **CAST** | `(unique, 0x10000dcb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 186 | `0x4bb7b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x4bb7b4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4bb7b4` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4bb7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4bb7b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 191 | `0x4bb7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 192 | `0x4bb7bc` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4bb7bc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bb7bc` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4bb7bc` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bb7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000826, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4bb7bc` | **CAST** | `(unique, 0x10000dd3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 198 | `0x4bb7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x4bb7c0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4bb7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4bb7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bb7c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x4bb7cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4bb7cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d07, 8), (unique, 0x10000d0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4bb7cc` | **COPY** | `(unique, 0x10000d07, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x4bb7cc` | **COPY** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000ddb, 8)` | Direct copy/assignment of a value |
| 207 | `0x4bb7cc` | **CAST** | `(unique, 0x10000ddb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x4bb7d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x4bb7d0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4bb7d0` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4bb7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4bb7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 213 | `0x4bb7dc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4bb7dc` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100002e2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4bb7dc` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000615, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4bb7dc` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bb7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000c7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000c87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4bb7e0` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bb7e0` | **LOAD** | `(unique, 0x10000caf, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c8f, 8)` | Load value from memory address |
| 225 | `0x4bb7e0` | **LOAD** | `(unique, 0x10000cb3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca7, 8)` | Load value from memory address |
| 226 | `0x4bb7e4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccf, 8), (unique, 0x10000caf, 4)` | Store value to memory address |
| 228 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x100002fa, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000cb7, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000cc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x100002fa, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000cd7, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bb7e8` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000ce7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cef, 8), (unique, 0x10000cb3, 4)` | Store value to memory address |
| 237 | `0x4bb7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x4bb7ec` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4bb7ec` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4bb7ec` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4bb7ec` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4bb7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4bb7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 244 | `0x4bb7f0` | **PTRADD** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4bb7f0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4bb7f0` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4bb7f0` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4bb7f0` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000866, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4bb7f0` | **INT_ADD** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x4, 8)` | Integer addition |
| 250 | `0x4bb7f0` | **CAST** | `(unique, 0x10000de3, 8)` | `(unique, 0x100009ee, 8)` | Type cast without changing bit representation |
| 251 | `0x4bb7f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000deb, 8)` | Type cast without changing bit representation |
| 252 | `0x4bb7f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x4bb7f4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4bb7f4` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4bb7f4` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000065d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4bb7f4` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4bb7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4bb7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bb7fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x4bb800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x4bb800` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf7, 8), (unique, 0x10000cff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4bb800` | **COPY** | `(unique, 0x10000cf7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 263 | `0x4bb800` | **COPY** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000df3, 8)` | Direct copy/assignment of a value |
| 264 | `0x4bb800` | **CAST** | `(unique, 0x10000df3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 265 | `0x4bb804` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x4bb804` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4bb804` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4bb804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bb80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 270 | `0x4bb80c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x4bb814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 272 | `0x4bb820` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 273 | `0x4bb824` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 274 | `0x4bb824` | **CBRANCH** | `` | `(ram, 0x4bb828, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x4bb824` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 276 | `0x4bb828` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 277 | `0x4bb828` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4bb82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 279 | `0x4bb830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 280 | `0x4bb830` | **PTRADD** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4bb830` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4bb830` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4bb830` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4bb830` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4bb830` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000a0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4bb830` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000b1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4bb830` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000b9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4bb830` | **INT_ADD** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0x8, 8)` | Integer addition |
| 289 | `0x4bb830` | **CAST** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000bde, 8)` | Type cast without changing bit representation |
| 290 | `0x4bb830` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e03, 8)` | Type cast without changing bit representation |
| 291 | `0x4bb834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 292 | `0x4bb83c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x4bb83c` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x4bb83c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4bb83c` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4bb83c` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4bb83c` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4bb83c` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000a1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4bb83c` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0x10000b2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4bb83c` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000bae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4bb83c` | **INT_ADD** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x8, 8)` | Integer addition |
| 302 | `0x4bb83c` | **CAST** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000bee, 8)` | Type cast without changing bit representation |
| 303 | `0x4bb83c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e13, 8)` | Type cast without changing bit representation |
| 304 | `0x4bb844` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 305 | `0x4bb848` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 306 | `0x4bb84c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000e1b, 4)` | P-code operation |
| 307 | `0x4bb84c` | **CAST** | `(unique, 0x10000e1b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 308 | `0x4bb850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 309 | `0x4bb850` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 310 | `0x4bb854` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x4bb854` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x4bb854` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4bb854` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000392, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4bb854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4bb858` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 316 | `0x4bb864` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 317 | `0x4bb86c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x4bb874` | **CBRANCH** | `` | `(ram, 0x4bb878, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 319 | `0x4bb874` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 320 | `0x4bb874` | **BOOL_OR** | `(unique, 0x10000109, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 321 | `0x4bb878` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 322 | `0x4bb878` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4bb87c` | **CALLOTHER** | `(unique, 0x10000e1f, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 324 | `0x4bb87c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| 325 | `0x4bb888` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 326 | `0x4bb88c` | **CBRANCH** | `` | `(ram, 0x4bb890, 1), (unique, 0x1000010c, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4bb88c` | **BOOL_AND** | `(unique, 0x1000010c, 1)` | `(register, 0x100, 1), (unique, 0x1000010e, 1)` | Boolean AND |
| 328 | `0x4bb88c` | **BOOL_NEGATE** | `(unique, 0x1000010e, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 329 | `0x4bb88c` | **COPY** | `(unique, 0x10000d6f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 330 | `0x4bb88c` | **COPY** | `(unique, 0x10000d73, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 331 | `0x4bb890` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000d6f, 4), (unique, 0x10000d73, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4bb890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 333 | `0x4bb894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 334 | `0x4bb894` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4bb894` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4bb894` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4bb894` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4bb894` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4bb894` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000a2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4bb894` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4bb894` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x10000bbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4bb894` | **INT_ADD** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000e23, 8), (const, 0x8, 8)` | Integer addition |
| 343 | `0x4bb894` | **CAST** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000bfe, 8)` | Type cast without changing bit representation |
| 344 | `0x4bb894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2b, 8)` | Type cast without changing bit representation |
| 345 | `0x4bb898` | **CBRANCH** | `` | `(ram, 0x4bb8cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x4bb8a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 347 | `0x4bb8a0` | **CBRANCH** | `` | `(ram, 0x4bb8ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4bb8a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 349 | `0x4bb8a8` | **BRANCH** | `` | `(ram, 0x4bb8cc, 1)` | Unconditional jump to target address |
| 350 | `0x4bb8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x4bb8ac` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4bb8ac` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4bb8ac` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4bb8ac` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4bb8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4bb8b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cd, 8)` | Load value from memory address |
| 357 | `0x4bb8b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 358 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4bb8b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006d5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100006e5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4bb8b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a4e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4bb8b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x4bb8b4` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4bb8b4` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4bb8b4` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100006f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4bb8b4` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4bb8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4bb8b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 375 | `0x4bb8b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 376 | `0x4bb8b8` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4bb8b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4bb8bc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x4bb8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4bb8c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 381 | `0x4bb8c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 382 | `0x4bb8c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 383 | `0x4bb8c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 384 | `0x4bb8c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x4bb8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 386 | `0x4bb8cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4bb8cc` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000a6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000b66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4bb8cc` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000bce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4bb8cc` | **INT_ADD** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x4, 8)` | Integer addition |
| 396 | `0x4bb8cc` | **CAST** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000c0e, 8)` | Type cast without changing bit representation |
| 397 | `0x4bb8cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3b, 8)` | Type cast without changing bit representation |
| 398 | `0x4bb8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 399 | `0x4bb8d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 400 | `0x4bb8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x4bb8dc` | **PTRADD** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4bb8dc` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4bb8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4bb8e0` | **CBRANCH** | `` | `(ram, 0x4bb908, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 411 | `0x4bb8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x4bb8e4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4bb8e4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4bb8e4` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4bb8e4` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4bb8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4bb8e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 418 | `0x4bb8e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 419 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4bb8e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000745, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000755, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4bb8e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a9e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4bb8ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x4bb8ec` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4bb8ec` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4bb8ec` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000765, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4bb8ec` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4bb8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4bb8f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 436 | `0x4bb8f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 437 | `0x4bb8f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4bb8f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4bb8f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x4bb8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4bb8f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 442 | `0x4bb8fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 443 | `0x4bb8fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x4bb900` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 445 | `0x4bb900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x4bb904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 447 | `0x4bb904` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4bb904` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4bb904` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4bb904` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4bb904` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4bb904` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4bb904` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4bb904` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4bb904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4bb914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar10 | (register, 0x5020, 4) | ? | — | 850 | 2066 | 1216 |
| RVar10 | (register, 0x5020, 4) | ? | — | 1523 | 2066 | 543 |
| RVar10 | (register, 0x5020, 4) | ? | — | 2066 | 2068 | 2 |
| RVar10 | (register, 0x5020, 4) | ? | — | 998 | 2066 | 1068 |
| uVar9 | (register, 0x5020, 4) | ? | — | 2589 | 2639 | 50 |
| fVar8 | (unique, 0x1000007a, 4) | ? | — | 491 | 2000 | 1509 |
| fVar8 | (unique, 0x10000d67, 4) | ? | — | 2000 | 2631 | 631 |
| fVar8 | (unique, 0x10000d6b, 4) | ? | — | 2000 | 2632 | 632 |
| fVar8 | (register, 0x5000, 4) | ? | — | 121 | 279 | 158 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1996 | 2631 | 635 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1996 | 1997 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 632 | 675 | 43 |
| fVar8 | (register, 0x5000, 4) | ? | — | 533 | 632 | 99 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1629 | 1996 | 367 |
| fVar8 | (register, 0x5040, 4) | ? | — | 712 | 2634 | 1922 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 27 | 2235 | 2208 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 133 | 2252 | 2119 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 125 | 2257 | 2132 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 541 | 2278 | 1737 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 587 | 2294 | 1707 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 953 | 2319 | 1366 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 879 | 2338 | 1459 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 36 | 2234 | 2198 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 493 | 2270 | 1777 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 25 | 2232 | 2207 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 437 | 2276 | 1839 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 123 | 2250 | 2127 |
| uVar4 | (register, 0x4000, 4) | ? | — | 688 | 702 | 14 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2540 | 2627 | 87 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1044 | 2295 | 1251 |
| pCVar3 | (unique, 0x10000cf7, 8) | ? | — | 1044 | 2617 | 1573 |
| pCVar3 | (unique, 0x10000cff, 8) | ? | — | 1044 | 2618 | 1574 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2379 | 2621 | 242 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1050 | 2237 | 1187 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1048 | 2585 | 1537 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1045 | 2603 | 1558 |
| pCVar2 | (unique, 0x10000d07, 8) | ? | — | 1045 | 2619 | 1574 |
| pCVar2 | (unique, 0x10000d0f, 8) | ? | — | 1045 | 2620 | 1575 |
| pCVar2 | (unique, 0x10000d37, 8) | ? | — | 1048 | 2625 | 1577 |
| pCVar2 | (unique, 0x10000d3f, 8) | ? | — | 1048 | 2626 | 1578 |
| pCVar2 | (unique, 0x10000d57, 8) | ? | — | 1050 | 2629 | 1579 |
| pCVar2 | (unique, 0x10000d5f, 8) | ? | — | 1050 | 2630 | 1580 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1049 | 2240 | 1191 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1047 | 2594 | 1547 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1046 | 2271 | 1225 |
| pCVar1 | (unique, 0x10000d17, 8) | ? | — | 1046 | 2621 | 1575 |
| pCVar1 | (unique, 0x10000d1f, 8) | ? | — | 1046 | 2622 | 1576 |
| pCVar1 | (unique, 0x10000d27, 8) | ? | — | 1047 | 2623 | 1576 |
| pCVar1 | (unique, 0x10000d2f, 8) | ? | — | 1047 | 2624 | 1577 |
| pCVar1 | (unique, 0x10000d47, 8) | ? | — | 1049 | 2627 | 1578 |
| pCVar1 | (unique, 0x10000d4f, 8) | ? | — | 1049 | 2628 | 1579 |
| pVeh | (register, 0x4000, 8) | ? | — | 258 | 2339 | 2081 |
| fVar16 | (register, 0x5100, 4) | ? | — | 209 | 2103 | 1894 |
| RVar15 | (unique, 0x10000cb3, 4) | ? | — | 2607 | 2616 | 9 |
| RVar15 | (unique, 0x10000d6f, 4) | ? | — | 2075 | 2633 | 558 |
| RVar15 | (unique, 0x10000d73, 4) | ? | — | 2075 | 2634 | 559 |
| RVar15 | (register, 0x5000, 4) | ? | — | 1731 | 2064 | 333 |
| RVar15 | (register, 0x5040, 4) | ? | — | 825 | 2075 | 1250 |
| RVar15 | (register, 0x5080, 4) | ? | — | 1731 | 2633 | 902 |
| RVar15 | (register, 0x5080, 4) | ? | — | 771 | 1731 | 960 |
| uVar14 | (register, 0x5044, 4) | ? | — | 2599 | 2642 | 43 |
| fVar13 | (unique, 0x100004d2, 4) | ? | — | 314 | 2345 | 2031 |
| fVar13 | (unique, 0x100004d7, 4) | ? | — | 372 | 2345 | 1973 |
| fVar13 | (register, 0x5000, 4) | ? | — | 372 | 2345 | 1973 |
| fVar13 | (register, 0x5000, 4) | ? | — | 296 | 2343 | 2047 |
| fVar13 | (register, 0x5000, 4) | ? | — | 323 | 2343 | 2020 |
| fVar13 | (register, 0x5000, 4) | ? | — | 288 | 296 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 794 | 2659 | 1865 |
| fVar13 | (register, 0x5020, 4) | ? | — | 675 | 2032 | 1357 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1515 | 2032 | 517 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2032 | 2033 | 1 |
| fVar13 | (register, 0x5040, 4) | ? | — | 214 | 2643 | 2429 |
| uVar12 | (register, 0x5040, 4) | ? | — | 2598 | 2640 | 42 |
| uVar11 | (register, 0x5024, 4) | ? | — | 2590 | 2641 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar10 | (register, 0x5020, 4) | 0x4bb8cc | STORE@0x4bb8cc |
| fVar8 | (unique, 0x1000007a, 4) | 0x4bb794 | STORE@0x4bb798 |
| fVar8 | (register, 0x5000, 4) | 0x4bb78c | COPY@0x4bb790 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bb800 | PTRSUB@0x4bb804 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb66c | PTRSUB@0x4bb67c, PTRSUB@0x4bb67c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb6ac | PTRSUB@0x4bb6bc, PTRSUB@0x4bb6bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb7cc | PTRSUB@0x4bb7d0, PTRSUB@0x4bb7e0, PTRSUB@0x4bb7e0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb678 | PTRSUB@0x4bb680, PTRSUB@0x4bb680 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb6b8 | PTRSUB@0x4bb6c0, PTRSUB@0x4bb6c0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb7b0 | PTRSUB@0x4bb7b4 |
| RVar15 | (register, 0x5040, 4) | 0x4bb890 | STORE@0x4bb894 |
| RVar15 | (register, 0x5080, 4) | 0x4bb878 | COPY@0x4bb88c |
| fVar13 | (unique, 0x100004d2, 4) | 0x4bb720 | FLOAT_LESS@0x4bb720, FLOAT_ADD@0x4bb72c, MULTIEQUAL@0x4bb744 |
| fVar13 | (unique, 0x100004d7, 4) | 0x4bb744 | FLOAT_LESS@0x4bb740, FLOAT_ADD@0x4bb750, FLOAT_LESSEQUAL@0x4bb768, FLOAT_LESS@0x4bb76c,... |
| fVar13 | (register, 0x5020, 4) | 0x4bb828 | FLOAT_DIV@0x4bb828 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 222

## Decompiler AST

Nodes: 953 | Edges: 952

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bb63c | — |
| block_1 | BlockNode | B1 | 0x4bb66c | — |
| block_2 | BlockNode | B2 | 0x4bb66c | — |
| block_3 | BlockNode | B3 | 0x4bb678 | — |
| block_4 | BlockNode | B4 | 0x4bb678 | — |
| block_5 | BlockNode | B5 | 0x4bb6ac | — |
| block_6 | BlockNode | B6 | 0x4bb6ac | — |
| block_7 | BlockNode | B7 | 0x4bb6b8 | — |
| block_8 | BlockNode | B8 | 0x4bb6b8 | — |
| block_9 | BlockNode | B9 | 0x4bb6e4 | — |
| block_10 | BlockNode | B10 | 0x4bb6f8 | — |
| block_11 | BlockNode | B11 | 0x4bb720 | — |
| block_12 | BlockNode | B12 | 0x4bb72c | — |
| block_13 | BlockNode | B13 | 0x4bb744 | — |
| block_14 | BlockNode | B14 | 0x4bb750 | — |
| block_15 | BlockNode | B15 | 0x4bb75c | — |
| block_16 | BlockNode | B16 | 0x4bb788 | — |
| block_17 | BlockNode | B17 | 0x4bb78c | — |
| block_18 | BlockNode | B18 | 0x4bb790 | — |
| block_19 | BlockNode | B19 | 0x4bb794 | — |
| block_20 | BlockNode | B20 | 0x4bb7b0 | — |
| block_21 | BlockNode | B21 | 0x4bb7b0 | — |
| block_22 | BlockNode | B22 | 0x4bb7cc | — |
| block_23 | BlockNode | B23 | 0x4bb7cc | — |
| block_24 | BlockNode | B24 | 0x4bb800 | — |
| block_25 | BlockNode | B25 | 0x4bb800 | — |
| block_26 | BlockNode | B26 | 0x4bb824 | — |
| block_27 | BlockNode | B27 | 0x4bb828 | — |
| block_28 | BlockNode | B28 | 0x4bb874 | — |
| block_29 | BlockNode | B29 | 0x4bb878 | — |
| block_30 | BlockNode | B30 | 0x4bb88c | — |
| block_31 | BlockNode | B31 | 0x4bb890 | — |
| block_32 | BlockNode | B32 | 0x4bb89c | — |
| block_33 | BlockNode | B33 | 0x4bb8ac | — |
| block_34 | BlockNode | B34 | 0x4bb8a4 | — |
| block_35 | BlockNode | B35 | 0x4bb8cc | — |
| block_36 | BlockNode | B36 | 0x4bb8e4 | — |
| block_37 | BlockNode | B37 | 0x4bb908 | — |
| stmt_0 | StmtNode | load | 0x4bb650 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bb650 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bb650 | 2 |
| expr_5 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x1000011a, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bb650 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004dd, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4bb654 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bb654 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bb654 | 6 |
| expr_13 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bb654 | 7 |
| expr_15 | ExprNode | (unique, 0x10000796, 8) (unique, 0x100004ed, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bb654 | 8 |
| expr_17 | ExprNode | (unique, 0x10000976, 8) (unique, 0x10000796, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bb654 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000976, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bb658 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bb658 | 11 |
| expr_23 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bb658 | 12 |
| expr_25 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x100004fd, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bb658 | 13 |
| expr_27 | ExprNode | (unique, 0x10000986, 8) (unique, 0x100007a6, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bb658 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000986, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4bb65c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bb65c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bb65c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bb660 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bb660 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bb664 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bb668 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4bb66c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bb66c | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d57, 8), (unique, 0x10000d5f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bb66c | 24 |
| expr_49 | ExprNode | (unique, 0x10000d57, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bb66c | 25 |
| expr_51 | ExprNode | (unique, 0x10000d5f, 8) (unique, 0x10000d77, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bb66c | 26 |
| expr_53 | ExprNode | (unique, 0x10000d77, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bb670 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bb674 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4bb678 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bb678 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d47, 8), (unique, 0x10000d4f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bb678 | 31 |
| expr_63 | ExprNode | (unique, 0x10000d47, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bb678 | 32 |
| expr_65 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0x10000d7f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bb678 | 33 |
| expr_67 | ExprNode | (unique, 0x10000d7f, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4bb67c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007b6, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4bb67c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bb67c | 36 |
| expr_73 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bb67c | 37 |
| expr_75 | ExprNode | (unique, 0x10000182, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bb67c | 38 |
| expr_77 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bb67c | 39 |
| expr_79 | ExprNode | (unique, 0x10000525, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bb67c | 40 |
| expr_81 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x1000051d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bb67c | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000525, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4bb680 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007c6, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4bb680 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bb680 | 44 |
| expr_89 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bb680 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bb680 | 46 |
| expr_93 | ExprNode | (unique, 0x10000535, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bb680 | 47 |
| expr_95 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bb680 | 48 |
| expr_97 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bb680 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000053d, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bb684 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bb688 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4bb68c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_106 | StmtNode | load | 0x4bb690 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bb690 | 54 |
| expr_109 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bb690 | 55 |
| expr_111 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x100001aa, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bb690 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054d, 8), (const, 0x90, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4bb694 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bb694 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bb694 | 59 |
| expr_119 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bb694 | 60 |
| expr_121 | ExprNode | (unique, 0x100007de, 8) (unique, 0x1000055d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bb694 | 61 |
| expr_123 | ExprNode | (unique, 0x10000996, 8) (unique, 0x100007de, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bb694 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000996, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4bb698 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bb698 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bb698 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bb698 | 66 |
| expr_133 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x100001ca, 8), (const, 0x4c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bb698 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056d, 8), (const, 0x48, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4bb69c | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bb69c | 69 |
| expr_139 | ExprNode | (unique, 0x100001da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bb69c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bb6a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bb6a0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bb6a4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bb6a8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4bb6ac | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bb6ac | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d37, 8), (unique, 0x10000d3f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bb6ac | 77 |
| expr_155 | ExprNode | (unique, 0x10000d37, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bb6ac | 78 |
| expr_157 | ExprNode | (unique, 0x10000d3f, 8) (unique, 0x10000d87, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bb6ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000d87, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bb6b0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bb6b4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4bb6b8 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bb6b8 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d27, 8), (unique, 0x10000d2f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bb6b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000d27, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bb6b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000d2f, 8) (unique, 0x10000d8f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bb6b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000d8f, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bb6bc | 87 |
| expr_175 | ExprNode | (unique, 0x10000c1f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bb6bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000c27, 8) (unique, 0x10000c1f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bb6bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000c2f, 8) (unique, 0x10000c27, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bb6bc | 90 |
| expr_181 | ExprNode | (unique, 0x10000c37, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bb6bc | 91 |
| expr_183 | ExprNode | (unique, 0x10000c3f, 8) (unique, 0x10000c37, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bb6bc | 92 |
| expr_185 | ExprNode | (unique, 0x10000c47, 8) (unique, 0x10000c3f, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4bb6bc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c2f, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4bb6bc | 94 |
| expr_189 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000c47, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bb6c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c4f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bb6c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000c57, 8) (unique, 0x10000c4f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bb6c0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000c5f, 8) (unique, 0x10000c57, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bb6c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000c67, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bb6c0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000c6f, 8) (unique, 0x10000c67, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bb6c0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000c77, 8) (unique, 0x10000c6f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4bb6c0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000c5f, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4bb6c0 | 102 |
| expr_205 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000c77, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bb6c4 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (unique, 0x10000d97, 4), (unique, 0x10000d9b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bb6c4 | 104 |
| expr_209 | ExprNode | (register, 0x5024, 4) (unique, 0x10000d9f, 4), (unique, 0x10000da3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bb6c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000d97, 4) (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bb6c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000d9b, 4) (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bb6c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000d9f, 4) (register, 0x5024, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bb6c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000da3, 4) (register, 0x5044, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bb6c8 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bb6c8 | 110 |
| expr_221 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_222 | StmtNode | call | 0x4bb6cc | 111 |
| expr_223 | ExprNode | (unique, 0x10000da7, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bb6cc | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (unique, 0x10000da7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bb6d0 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bb6d4 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bb6d8 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bb6e0 | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4bb6e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x4bb6f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4bb6f4 | 118 |
| expr_237 | ExprNode | None (ram, 0x4baaf8, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | return | 0x4bb6f4 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4bb700 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4bb700 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bb700 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bb700 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bb704 | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_250 | StmtNode | call | 0x4bb70c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x4bb718 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bb720 | 127 |
| expr_255 | ExprNode | (unique, 0x100004d6, 1) (const, 0x40490fdb, 4), (unique, 0x100004d2, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4bb720 | 128 |
| expr_257 | ExprNode | None (ram, 0x4bb738, 1), (unique, 0x100004d6, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bb720 | 129 |
| expr_259 | ExprNode | (unique, 0x100004d2, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bb72c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x100004d2, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bb740 | 131 |
| expr_263 | ExprNode | (unique, 0x100004db, 1) (unique, 0x100004d7, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4bb744 | 132 |
| expr_265 | ExprNode | None (ram, 0x4bb75c, 1), (unique, 0x100004db, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bb744 | 133 |
| expr_267 | ExprNode | (unique, 0x100004d7, 4) (register, 0x5000, 4), (unique, 0x100004d2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bb750 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x100004d7, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bb75c | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bb768 | 136 |
| expr_273 | ExprNode | (unique, 0x5a00, 1) (unique, 0x100004d7, 4), (const, 0xbf800000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bb76c | 137 |
| expr_275 | ExprNode | (unique, 0x5d00, 1) (const, 0xbf800000, 4), (unique, 0x100004d7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bb774 | 138 |
| expr_277 | ExprNode | (unique, 0x5a00, 1) (unique, 0x100004d7, 4), (const, 0x3f800000, 4) | — | — |
| stmt_278 | StmtNode | load | 0x4bb778 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bb778 | 140 |
| expr_281 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bb778 | 141 |
| expr_283 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x1000022a, 8), (const, 0x4c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bb778 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059d, 8), (const, 0x90, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bb784 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (unique, 0x100004d7, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4bb788 | 144 |
| expr_289 | ExprNode | None (ram, 0x4bb78c, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bb788 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bb788 | 146 |
| expr_293 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x5a00, 1), (unique, 0x5a00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bb78c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4bb790 | 148 |
| expr_297 | ExprNode | None (ram, 0x4bb794, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bb790 | 149 |
| expr_299 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100004d7, 4), (const, 0x3f800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bb790 | 150 |
| expr_301 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x100000d8, 1), (unique, 0x5d00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bb790 | 151 |
| expr_303 | ExprNode | (unique, 0x10000d67, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bb790 | 152 |
| expr_305 | ExprNode | (unique, 0x10000d6b, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | store | 0x4bb794 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bb794 | 154 |
| expr_309 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x10000d67, 4), (unique, 0x10000d6b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bb794 | 155 |
| expr_311 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_312 | StmtNode | assignment | 0x4bb794 | 156 |
| expr_313 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bb794 | 157 |
| expr_315 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bb794 | 158 |
| expr_317 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100005ad, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bb794 | 159 |
| expr_319 | ExprNode | (unique, 0x100009a6, 8) (unique, 0x100007fe, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bb794 | 160 |
| expr_321 | ExprNode | (unique, 0x10000ae6, 8) (unique, 0x100009a6, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bb794 | 161 |
| expr_323 | ExprNode | (unique, 0x10000db3, 8) (unique, 0x10000dab, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bb794 | 162 |
| expr_325 | ExprNode | (unique, 0x10000dab, 8) (unique, 0x10000ae6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bb794 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000db3, 8) | — | — |
| stmt_328 | StmtNode | store | 0x4bb798 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bb798 | 165 |
| expr_331 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_332 | StmtNode | assignment | 0x4bb798 | 166 |
| expr_333 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bb798 | 167 |
| expr_335 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bb798 | 168 |
| expr_337 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x100005bd, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bb798 | 169 |
| expr_339 | ExprNode | (unique, 0x100009b6, 8) (unique, 0x1000080e, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bb798 | 170 |
| expr_341 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x100009b6, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bb798 | 171 |
| expr_343 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0x10000dbb, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bb798 | 172 |
| expr_345 | ExprNode | (unique, 0x10000dbb, 8) (unique, 0x10000af6, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bb798 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dc3, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4bb79c | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bb79c | 175 |
| expr_351 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bb79c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bb7a0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bb7a0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027a, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bb7a8 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bb7ac | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x4bb7b0 | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bb7b0 | 182 |
| expr_365 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d17, 8), (unique, 0x10000d1f, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bb7b0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000d17, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bb7b0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000d1f, 8) (unique, 0x10000dcb, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bb7b0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000dcb, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | load | 0x4bb7b4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bb7b4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000292, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bb7b4 | 188 |
| expr_377 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bb7b4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005dd, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bb7b8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_382 | StmtNode | store | 0x4bb7bc | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dd3, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bb7bc | 192 |
| expr_385 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_386 | StmtNode | assignment | 0x4bb7bc | 193 |
| expr_387 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bb7bc | 194 |
| expr_389 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bb7bc | 195 |
| expr_391 | ExprNode | (unique, 0x10000826, 8) (unique, 0x100005ed, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bb7bc | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000826, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bb7bc | 197 |
| expr_395 | ExprNode | (unique, 0x10000dd3, 8) (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4bb7c0 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bb7c0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bb7c0 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4bb7c4 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bb7c8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x4bb7cc | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bb7cc | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d07, 8), (unique, 0x10000d0f, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bb7cc | 205 |
| expr_411 | ExprNode | (unique, 0x10000d07, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bb7cc | 206 |
| expr_413 | ExprNode | (unique, 0x10000d0f, 8) (unique, 0x10000ddb, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4bb7cc | 207 |
| expr_415 | ExprNode | (unique, 0x10000ddb, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4bb7d0 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bb7d0 | 209 |
| expr_419 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bb7d0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bb7d0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000605, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | store | 0x4bb7dc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bb7dc | 213 |
| expr_427 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bb7dc | 214 |
| expr_429 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100002e2, 8), (const, 0x4c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bb7dc | 215 |
| expr_431 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000615, 8), (const, 0x5c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bb7dc | 216 |
| expr_433 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x1000083e, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4bb7dc | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009ce, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4bb7e0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4bb7e0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000c87, 8) (unique, 0x10000c7f, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4bb7e0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000c8f, 8) (unique, 0x10000c87, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4bb7e0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000c97, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bb7e0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000c9f, 8) (unique, 0x10000c97, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bb7e0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000ca7, 8) (unique, 0x10000c9f, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x4bb7e0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000caf, 4) (const, 0x1b1, 4), (unique, 0x10000c8f, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4bb7e0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000cb3, 4) (const, 0x1b1, 4), (unique, 0x10000ca7, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4bb7e4 | 226 |
| expr_453 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | store | 0x4bb7e8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ccf, 8), (unique, 0x10000caf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4bb7e8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000cb7, 8) (unique, 0x100002fa, 8), (const, 0x4c0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4bb7e8 | 229 |
| expr_459 | ExprNode | (unique, 0x10000cbf, 8) (unique, 0x10000cb7, 8), (const, 0x5c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4bb7e8 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bb650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bb650 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bb650 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4c0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1000011a, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4bb650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100004dd, 8), (const, 0x90, 8) | inferred |
| 4 | 0x4bb654 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4bb654 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bb654 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4bb654 | (unique, 0x10000796, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bb654 | (unique, 0x10000976, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000796, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bb654 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000976, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4bb658 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bb658 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bb658 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4bb658 | (unique, 0x10000986, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x100007a6, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bb658 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000986, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4bb65c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4bb65c | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bb65c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4bb660 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bb660 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4bb664 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bb668 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4bb66c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4bb66c | (unique, 0x3b500, 8) = phi((unique, 0x10000d57, 8), (unique, 0x10000d5f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d57, 8), (unique, 0x10000d5f, 8) | inferred |
| 24 | 0x4bb66c | (unique, 0x10000d57, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d57, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4bb66c | (unique, 0x10000d5f, 8) = copy((unique, 0x10000d77, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x10000d77, 8) | inferred |
| 26 | 0x4bb66c | (unique, 0x10000d77, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d77, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4bb670 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4bb674 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bb678 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4bb678 | (unique, 0x3b500, 8) = phi((unique, 0x10000d47, 8), (unique, 0x10000d4f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d47, 8), (unique, 0x10000d4f, 8) | inferred |
| 31 | 0x4bb678 | (unique, 0x10000d47, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d47, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4bb678 | (unique, 0x10000d4f, 8) = copy((unique, 0x10000d7f, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x10000d7f, 8) | inferred |
| 33 | 0x4bb678 | (unique, 0x10000d7f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4bb67c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b6, 8) | exact |
| 35 | 0x4bb67c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x4bb67c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bb67c | (unique, 0x10000182, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4bb67c | (unique, 0x1000051d, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bb67c | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4bb67c | (unique, 0x100007b6, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x1000051d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bb67c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000525, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4bb680 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 43 | 0x4bb680 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x4bb680 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bb680 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bb680 | (unique, 0x10000535, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bb680 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bb680 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bb680 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053d, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4bb684 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4bb688 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x4bb68c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x4bb690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4bb690 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bb690 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4c0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x100001aa, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4bb690 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054d, 8), (const, 0x90, 8) | inferred |
| 57 | 0x4bb694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4bb694 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bb694 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bb694 | (unique, 0x100007de, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bb694 | (unique, 0x10000996, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (unique, 0x100007de, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4bb694 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000996, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4bb698 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x4bb698 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 65 | 0x4bb698 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4bb698 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4c0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x100001ca, 8), (const, 0x4c0, 8) | inferred |
| 67 | 0x4bb698 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056d, 8), (const, 0x48, 8) | inferred |
| 68 | 0x4bb69c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4bb69c | (unique, 0x100001da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4bb69c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x18, 8) | inferred |
| 71 | 0x4bb6a0 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4bb6a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4bb6a4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4bb6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 75 | 0x4bb6ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4bb6ac | (unique, 0x3b500, 8) = phi((unique, 0x10000d37, 8), (unique, 0x10000d3f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d37, 8), (unique, 0x10000d3f, 8) | inferred |
| 77 | 0x4bb6ac | (unique, 0x10000d37, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d37, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4bb6ac | (unique, 0x10000d3f, 8) = copy((unique, 0x10000d87, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x10000d87, 8) | inferred |
| 79 | 0x4bb6ac | (unique, 0x10000d87, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d87, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4bb6b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x4bb6b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4bb6b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4bb6b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000d27, 8), (unique, 0x10000d2f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d27, 8), (unique, 0x10000d2f, 8) | inferred |
| 84 | 0x4bb6b8 | (unique, 0x10000d27, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d27, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x4bb6b8 | (unique, 0x10000d2f, 8) = copy((unique, 0x10000d8f, 8)) | (unique, 0x10000d2f, 8) | (unique, 0x10000d8f, 8) | inferred |
| 86 | 0x4bb6b8 | (unique, 0x10000d8f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d8f, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4bb6bc | (unique, 0x10000c1f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bb6bc | (unique, 0x10000c27, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x0, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000c1f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bb6bc | (unique, 0x10000c2f, 8) = ptrsub((unique, 0x10000c27, 8), (const, 0x0, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x10000c27, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bb6bc | (unique, 0x10000c37, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c37, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4bb6bc | (unique, 0x10000c3f, 8) = ptrsub((unique, 0x10000c37, 8), (const, 0x0, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x10000c37, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4bb6bc | (unique, 0x10000c47, 8) = ptrsub((unique, 0x10000c3f, 8), (const, 0x4, 8)) | (unique, 0x10000c47, 8) | (unique, 0x10000c3f, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4bb6bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c2f, 8) | exact |
| 94 | 0x4bb6bc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000c47, 8) | exact |
| 95 | 0x4bb6c0 | (unique, 0x10000c4f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c4f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4bb6c0 | (unique, 0x10000c57, 8) = ptrsub((unique, 0x10000c4f, 8), (const, 0x0, 8)) | (unique, 0x10000c57, 8) | (unique, 0x10000c4f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4bb6c0 | (unique, 0x10000c5f, 8) = ptrsub((unique, 0x10000c57, 8), (const, 0x0, 8)) | (unique, 0x10000c5f, 8) | (unique, 0x10000c57, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bb6c0 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4bb6c0 | (unique, 0x10000c6f, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x0, 8)) | (unique, 0x10000c6f, 8) | (unique, 0x10000c67, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4bb6c0 | (unique, 0x10000c77, 8) = ptrsub((unique, 0x10000c6f, 8), (const, 0x4, 8)) | (unique, 0x10000c77, 8) | (unique, 0x10000c6f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4bb6c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c5f, 8) | exact |
| 102 | 0x4bb6c0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000c77, 8) | exact |
| 103 | 0x4bb6c4 | (register, 0x5020, 4) = float_sub((unique, 0x10000d97, 4), (unique, 0x10000d9b, 4)) | (register, 0x5020, 4) | (unique, 0x10000d97, 4), (unique, 0x10000d9b, 4) | inferred |
| 104 | 0x4bb6c4 | (register, 0x5024, 4) = float_sub((unique, 0x10000d9f, 4), (unique, 0x10000da3, 4)) | (register, 0x5024, 4) | (unique, 0x10000d9f, 4), (unique, 0x10000da3, 4) | inferred |
| 105 | 0x4bb6c4 | (unique, 0x10000d97, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000d97, 4) | (register, 0x5020, 4) | inferred |
| 106 | 0x4bb6c4 | (unique, 0x10000d9b, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000d9b, 4) | (register, 0x5040, 4) | inferred |
| 107 | 0x4bb6c4 | (unique, 0x10000d9f, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000d9f, 4) | (register, 0x5024, 4) | inferred |
| 108 | 0x4bb6c4 | (unique, 0x10000da3, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000da3, 4) | (register, 0x5044, 4) | inferred |
| 109 | 0x4bb6c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4bb6c8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 111 | 0x4bb6cc | (unique, 0x10000da7, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000da7, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x4bb6cc | (register, 0x5040, 4) = cast((unique, 0x10000da7, 4)) | (register, 0x5040, 4) | (unique, 0x10000da7, 4) | inferred |
| 113 | 0x4bb6d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 114 | 0x4bb6d4 | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x4bb6d8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x4bb6e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4bb6e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bb6f8, 1) |  | (ram, 0x4bb6f8, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x4bb6f4 | (ram, 0x4baaf8, 8)((register, 0x4000, 8)) |  | (ram, 0x4baaf8, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x4bb6f4 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x4bb700 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 121 | 0x4bb700 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x4bb700 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 123 | 0x4bb700 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 124 | 0x4bb704 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 125 | 0x4bb70c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x4bb718 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4bb720 | (unique, 0x100004d6, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100004d2, 4)) | (unique, 0x100004d6, 1) | (const, 0x40490fdb, 4), (unique, 0x100004d2, 4) | inferred |
| 128 | 0x4bb720 | if ((unique, 0x100004d6, 1)) goto (ram, 0x4bb738, 1) |  | (ram, 0x4bb738, 1), (unique, 0x100004d6, 1) | inferred |
| 129 | 0x4bb720 | (unique, 0x100004d2, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100004d2, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x4bb72c | (register, 0x5000, 4) = float_add((unique, 0x100004d2, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004d2, 4), (const, 0xc0c90fdb, 4) | inferred |
| 131 | 0x4bb740 | (unique, 0x100004db, 1) = float_less((unique, 0x100004d7, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100004db, 1) | (unique, 0x100004d7, 4), (const, 0xc0490fdb, 4) | inferred |
| 132 | 0x4bb744 | if ((unique, 0x100004db, 1)) goto (ram, 0x4bb75c, 1) |  | (ram, 0x4bb75c, 1), (unique, 0x100004db, 1) | inferred |
| 133 | 0x4bb744 | (unique, 0x100004d7, 4) = phi((register, 0x5000, 4), (unique, 0x100004d2, 4)) | (unique, 0x100004d7, 4) | (register, 0x5000, 4), (unique, 0x100004d2, 4) | inferred |
| 134 | 0x4bb750 | (register, 0x5000, 4) = float_add((unique, 0x100004d7, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100004d7, 4), (const, 0x40c90fdb, 4) | inferred |
| 135 | 0x4bb75c | (register, 0x5040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5040, 4) | (const, 0xbf800000, 4) | inferred |
| 136 | 0x4bb768 | (unique, 0x5a00, 1) = float_lessequal((unique, 0x100004d7, 4), (const, 0xbf800000, 4)) | (unique, 0x5a00, 1) | (unique, 0x100004d7, 4), (const, 0xbf800000, 4) | inferred |
| 137 | 0x4bb76c | (unique, 0x5d00, 1) = float_less((const, 0xbf800000, 4), (unique, 0x100004d7, 4)) | (unique, 0x5d00, 1) | (const, 0xbf800000, 4), (unique, 0x100004d7, 4) | inferred |
| 138 | 0x4bb774 | (unique, 0x5a00, 1) = float_lessequal((unique, 0x100004d7, 4), (const, 0x3f800000, 4)) | (unique, 0x5a00, 1) | (unique, 0x100004d7, 4), (const, 0x3f800000, 4) | inferred |
| 139 | 0x4bb778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4bb778 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bb778 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4c0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x1000022a, 8), (const, 0x4c0, 8) | inferred |
| 142 | 0x4bb778 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059d, 8), (const, 0x90, 8) | inferred |
| 143 | 0x4bb784 | (register, 0x5020, 4) = float_neg((unique, 0x100004d7, 4)) | (register, 0x5020, 4) | (unique, 0x100004d7, 4) | inferred |
| 144 | 0x4bb788 | if ((unique, 0x100000fc, 1)) goto (ram, 0x4bb78c, 1) |  | (ram, 0x4bb78c, 1), (unique, 0x100000fc, 1) | inferred |
| 145 | 0x4bb788 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 146 | 0x4bb788 | (unique, 0x100000fc, 1) = bool_or((unique, 0x5a00, 1), (unique, 0x5a00, 1)) | (unique, 0x100000fc, 1) | (unique, 0x5a00, 1), (unique, 0x5a00, 1) | inferred |
| 147 | 0x4bb78c | (register, 0x5000, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x4bb790 | if ((unique, 0x100000ff, 1)) goto (ram, 0x4bb794, 1) |  | (ram, 0x4bb794, 1), (unique, 0x100000ff, 1) | inferred |
| 149 | 0x4bb790 | (unique, 0x100000d8, 1) = float_lessequal((unique, 0x100004d7, 4), (const, 0x3f800000, 4)) | (unique, 0x100000d8, 1) | (unique, 0x100004d7, 4), (const, 0x3f800000, 4) | inferred |
| 150 | 0x4bb790 | (unique, 0x100000ff, 1) = bool_and((unique, 0x100000d8, 1), (unique, 0x5d00, 1)) | (unique, 0x100000ff, 1) | (unique, 0x100000d8, 1), (unique, 0x5d00, 1) | inferred |
| 151 | 0x4bb790 | (unique, 0x10000d67, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000d67, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x4bb790 | (unique, 0x10000d6b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d6b, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x4bb794 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 154 | 0x4bb794 | (unique, 0x1000007a, 4) = phi((unique, 0x10000d67, 4), (unique, 0x10000d6b, 4)) | (unique, 0x1000007a, 4) | (unique, 0x10000d67, 4), (unique, 0x10000d6b, 4) | inferred |
| 155 | 0x4bb794 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 156 | 0x4bb794 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4bb794 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4bb794 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4bb794 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4bb794 | (unique, 0x10000ae6, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x0, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x100009a6, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4bb794 | (unique, 0x10000db3, 8) = (unique, 0x10000dab, 8) + (const, 0x4, 8) | (unique, 0x10000db3, 8) | (unique, 0x10000dab, 8), (const, 0x4, 8) | exact |
| 162 | 0x4bb794 | (unique, 0x10000dab, 8) = cast((unique, 0x10000ae6, 8)) | (unique, 0x10000dab, 8) | (unique, 0x10000ae6, 8) | inferred |
| 163 | 0x4bb794 | (unique, 0xc000, 8) = cast((unique, 0x10000db3, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db3, 8) | inferred |
| 164 | 0x4bb798 | *((unique, 0xc000, 8)) = (unique, 0x1000007a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000007a, 4) | exact |
| 165 | 0x4bb798 | (unique, 0x10000252, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 166 | 0x4bb798 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4bb798 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4bb798 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x100005bd, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4bb798 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x0, 8)) | (unique, 0x100009b6, 8) | (unique, 0x1000080e, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4bb798 | (unique, 0x10000af6, 8) = ptrsub((unique, 0x100009b6, 8), (const, 0x0, 8)) | (unique, 0x10000af6, 8) | (unique, 0x100009b6, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4bb798 | (unique, 0x10000dc3, 8) = (unique, 0x10000dbb, 8) + (const, 0x4, 8) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x4, 8) | exact |
| 172 | 0x4bb798 | (unique, 0x10000dbb, 8) = cast((unique, 0x10000af6, 8)) | (unique, 0x10000dbb, 8) | (unique, 0x10000af6, 8) | inferred |
| 173 | 0x4bb798 | (unique, 0xc000, 8) = cast((unique, 0x10000dc3, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dc3, 8) | inferred |
| 174 | 0x4bb79c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x4bb79c | (unique, 0x1000026a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4bb79c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x18, 8) | inferred |
| 177 | 0x4bb7a0 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4bb7a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4bb7a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 180 | 0x4bb7ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4bb7b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 182 | 0x4bb7b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000d17, 8), (unique, 0x10000d1f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d17, 8), (unique, 0x10000d1f, 8) | inferred |
| 183 | 0x4bb7b0 | (unique, 0x10000d17, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d17, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x4bb7b0 | (unique, 0x10000d1f, 8) = copy((unique, 0x10000dcb, 8)) | (unique, 0x10000d1f, 8) | (unique, 0x10000dcb, 8) | inferred |
| 185 | 0x4bb7b0 | (unique, 0x10000dcb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dcb, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x4bb7b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x4bb7b4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4bb7b4 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4bb7b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005dd, 8), (const, 0x8, 8) | inferred |
| 190 | 0x4bb7b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 191 | 0x4bb7bc | *((unique, 0x10000dd3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd3, 8), (register, 0x5000, 4) | exact |
| 192 | 0x4bb7bc | (unique, 0x100002a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 193 | 0x4bb7bc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4bb7bc | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4bb7bc | (unique, 0x10000826, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4bb7bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000826, 8), (const, 0x20, 8) | inferred |
| 197 | 0x4bb7bc | (unique, 0x10000dd3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000dd3, 8) | (unique, 0xc000, 8) | inferred |
| 198 | 0x4bb7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x4bb7c0 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4bb7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8), (const, 0x18, 8) | inferred |
| 201 | 0x4bb7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 202 | 0x4bb7c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4bb7cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x4bb7cc | (unique, 0x3b500, 8) = phi((unique, 0x10000d07, 8), (unique, 0x10000d0f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d07, 8), (unique, 0x10000d0f, 8) | inferred |
| 205 | 0x4bb7cc | (unique, 0x10000d07, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d07, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x4bb7cc | (unique, 0x10000d0f, 8) = copy((unique, 0x10000ddb, 8)) | (unique, 0x10000d0f, 8) | (unique, 0x10000ddb, 8) | inferred |
| 207 | 0x4bb7cc | (unique, 0x10000ddb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ddb, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x4bb7d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x4bb7d0 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4bb7d0 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4bb7d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000605, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4bb7dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 213 | 0x4bb7dc | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4bb7dc | (unique, 0x10000615, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x4c0, 8)) | (unique, 0x10000615, 8) | (unique, 0x100002e2, 8), (const, 0x4c0, 8) | inferred |
| 215 | 0x4bb7dc | (unique, 0x1000083e, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x5c, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000615, 8), (const, 0x5c, 8) | inferred |
| 216 | 0x4bb7dc | (unique, 0x100009ce, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4bb7dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ce, 8), (const, 0x8, 8) | inferred |
| 218 | 0x4bb7e0 | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4bb7e0 | (unique, 0x10000c87, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x0, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000c7f, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4bb7e0 | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x0, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x10000c87, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4bb7e0 | (unique, 0x10000c97, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c97, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4bb7e0 | (unique, 0x10000c9f, 8) = ptrsub((unique, 0x10000c97, 8), (const, 0x0, 8)) | (unique, 0x10000c9f, 8) | (unique, 0x10000c97, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4bb7e0 | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x10000c9f, 8), (const, 0x4, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000c9f, 8), (const, 0x4, 8) | inferred |
| 224 | 0x4bb7e0 | (unique, 0x10000caf, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000caf, 4) | (const, 0x1b1, 4), (unique, 0x10000c8f, 8) | exact |
| 225 | 0x4bb7e0 | (unique, 0x10000cb3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cb3, 4) | (const, 0x1b1, 4), (unique, 0x10000ca7, 8) | exact |
| 226 | 0x4bb7e4 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4bb7e8 | *((unique, 0x10000ccf, 8)) = (unique, 0x10000caf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ccf, 8), (unique, 0x10000caf, 4) | exact |
| 228 | 0x4bb7e8 | (unique, 0x10000cb7, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4c0, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x100002fa, 8), (const, 0x4c0, 8) | inferred |
| 229 | 0x4bb7e8 | (unique, 0x10000cbf, 8) = ptrsub((unique, 0x10000cb7, 8), (const, 0x5c, 8)) | (unique, 0x10000cbf, 8) | (unique, 0x10000cb7, 8), (const, 0x5c, 8) | inferred |
| 230 | 0x4bb7e8 | (unique, 0x10000cc7, 8) = ptrsub((unique, 0x10000cbf, 8), (const, 0x0, 8)) | (unique, 0x10000cc7, 8) | (unique, 0x10000cbf, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4bb7e8 | (unique, 0x10000ccf, 8) = ptrsub((unique, 0x10000cc7, 8), (const, 0x0, 8)) | (unique, 0x10000ccf, 8) | (unique, 0x10000cc7, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4bb7e8 | (unique, 0x10000cd7, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4c0, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x100002fa, 8), (const, 0x4c0, 8) | inferred |
| 233 | 0x4bb7e8 | (unique, 0x10000cdf, 8) = ptrsub((unique, 0x10000cd7, 8), (const, 0x5c, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x10000cd7, 8), (const, 0x5c, 8) | inferred |
| 234 | 0x4bb7e8 | (unique, 0x10000ce7, 8) = ptrsub((unique, 0x10000cdf, 8), (const, 0x0, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x10000cdf, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4bb7e8 | (unique, 0x10000cef, 8) = ptrsub((unique, 0x10000ce7, 8), (const, 0x4, 8)) | (unique, 0x10000cef, 8) | (unique, 0x10000ce7, 8), (const, 0x4, 8) | inferred |
| 236 | 0x4bb7e8 | *((unique, 0x10000cef, 8)) = (unique, 0x10000cb3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cef, 8), (unique, 0x10000cb3, 4) | exact |
| 237 | 0x4bb7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x4bb7ec | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4bb7ec | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4bb7ec | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4bb7ec | (unique, 0x100009de, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x100009de, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4bb7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100009de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009de, 8), (const, 0x18, 8) | inferred |
| 243 | 0x4bb7f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 244 | 0x4bb7f0 | (unique, 0x10000322, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 245 | 0x4bb7f0 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4bb7f0 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4bb7f0 | (unique, 0x10000866, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4bb7f0 | (unique, 0x100009ee, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x20, 8)) | (unique, 0x100009ee, 8) | (unique, 0x10000866, 8), (const, 0x20, 8) | inferred |
| 249 | 0x4bb7f0 | (unique, 0x10000deb, 8) = (unique, 0x10000de3, 8) + (const, 0x4, 8) | (unique, 0x10000deb, 8) | (unique, 0x10000de3, 8), (const, 0x4, 8) | exact |
| 250 | 0x4bb7f0 | (unique, 0x10000de3, 8) = cast((unique, 0x100009ee, 8)) | (unique, 0x10000de3, 8) | (unique, 0x100009ee, 8) | inferred |
| 251 | 0x4bb7f0 | (unique, 0xc000, 8) = cast((unique, 0x10000deb, 8)) | (unique, 0xc000, 8) | (unique, 0x10000deb, 8) | inferred |
| 252 | 0x4bb7f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x4bb7f4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4bb7f4 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4bb7f4 | (unique, 0x10000876, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x68, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000065d, 8), (const, 0x68, 8) | inferred |
| 256 | 0x4bb7f4 | (unique, 0x100009fe, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x100009fe, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4bb7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009fe, 8), (const, 0x8, 8) | inferred |
| 258 | 0x4bb7f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 259 | 0x4bb7fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4bb800 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 261 | 0x4bb800 | (unique, 0x3b500, 8) = phi((unique, 0x10000cf7, 8), (unique, 0x10000cff, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cf7, 8), (unique, 0x10000cff, 8) | inferred |
| 262 | 0x4bb800 | (unique, 0x10000cf7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf7, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x4bb800 | (unique, 0x10000cff, 8) = copy((unique, 0x10000df3, 8)) | (unique, 0x10000cff, 8) | (unique, 0x10000df3, 8) | inferred |
| 264 | 0x4bb800 | (unique, 0x10000df3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df3, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x4bb804 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x4bb804 | (unique, 0x10000352, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4bb804 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4bb804 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066d, 8), (const, 0x8, 8) | inferred |
| 269 | 0x4bb80c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 270 | 0x4bb80c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x4bb814 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x4bb820 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 273 | 0x4bb824 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 274 | 0x4bb824 | if ((unique, 0x4100, 1)) goto (ram, 0x4bb828, 1) |  | (ram, 0x4bb828, 1), (unique, 0x4100, 1) | inferred |
| 275 | 0x4bb824 | (register, 0x5020, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5020, 4) | (const, 0x40a00000, 4) | inferred |
| 276 | 0x4bb828 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x4bb828 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x4bb82c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 279 | 0x4bb830 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 280 | 0x4bb830 | (unique, 0x10000362, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 281 | 0x4bb830 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4bb830 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4bb830 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4bb830 | (unique, 0x10000a0e, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x0, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x1000088e, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4bb830 | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x10000a0e, 8), (const, 0x8, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x10000a0e, 8), (const, 0x8, 8) | inferred |
| 286 | 0x4bb830 | (unique, 0x10000b9e, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x0, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x10000b1e, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4bb830 | (unique, 0x10000bde, 8) = ptrsub((unique, 0x10000b9e, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (unique, 0x10000b9e, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4bb830 | (unique, 0x10000e03, 8) = (unique, 0x10000dfb, 8) + (const, 0x8, 8) | (unique, 0x10000e03, 8) | (unique, 0x10000dfb, 8), (const, 0x8, 8) | exact |
| 289 | 0x4bb830 | (unique, 0x10000dfb, 8) = cast((unique, 0x10000bde, 8)) | (unique, 0x10000dfb, 8) | (unique, 0x10000bde, 8) | inferred |
| 290 | 0x4bb830 | (unique, 0xc000, 8) = cast((unique, 0x10000e03, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e03, 8) | inferred |
| 291 | 0x4bb834 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 292 | 0x4bb83c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x4bb83c | (unique, 0x1000037a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 294 | 0x4bb83c | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4bb83c | (unique, 0x1000068d, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4bb83c | (unique, 0x1000089e, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0x1000068d, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4bb83c | (unique, 0x10000a1e, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x10000a1e, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4bb83c | (unique, 0x10000b2e, 8) = ptrsub((unique, 0x10000a1e, 8), (const, 0x8, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x10000a1e, 8), (const, 0x8, 8) | inferred |
| 299 | 0x4bb83c | (unique, 0x10000bae, 8) = ptrsub((unique, 0x10000b2e, 8), (const, 0x0, 8)) | (unique, 0x10000bae, 8) | (unique, 0x10000b2e, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4bb83c | (unique, 0x10000bee, 8) = ptrsub((unique, 0x10000bae, 8), (const, 0x0, 8)) | (unique, 0x10000bee, 8) | (unique, 0x10000bae, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4bb83c | (unique, 0x10000e13, 8) = (unique, 0x10000e0b, 8) + (const, 0x8, 8) | (unique, 0x10000e13, 8) | (unique, 0x10000e0b, 8), (const, 0x8, 8) | exact |
| 302 | 0x4bb83c | (unique, 0x10000e0b, 8) = cast((unique, 0x10000bee, 8)) | (unique, 0x10000e0b, 8) | (unique, 0x10000bee, 8) | inferred |
| 303 | 0x4bb83c | (unique, 0xc000, 8) = cast((unique, 0x10000e13, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e13, 8) | inferred |
| 304 | 0x4bb844 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 305 | 0x4bb848 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | exact |
| 306 | 0x4bb84c | (register, 0x5040, 4) = int2float((unique, 0x10000e1b, 4)) | (register, 0x5040, 4) | (unique, 0x10000e1b, 4) | inferred |
| 307 | 0x4bb84c | (unique, 0x10000e1b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000e1b, 4) | (unique, 0x78c00, 4) | inferred |
| 308 | 0x4bb850 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3b03126f, 4) | inferred |
| 309 | 0x4bb850 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 310 | 0x4bb854 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x4bb854 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 312 | 0x4bb854 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4bb854 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4c0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000392, 8), (const, 0x4c0, 8) | inferred |
| 314 | 0x4bb854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069d, 8), (const, 0x48, 8) | inferred |
| 315 | 0x4bb858 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x4bb864 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 317 | 0x4bb86c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x4bb874 | if ((unique, 0x10000109, 1)) goto (ram, 0x4bb878, 1) |  | (ram, 0x4bb878, 1), (unique, 0x10000109, 1) | inferred |
| 319 | 0x4bb874 | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 320 | 0x4bb874 | (unique, 0x10000109, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000109, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 321 | 0x4bb878 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 322 | 0x4bb878 | (register, 0x5080, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 323 | 0x4bb87c | (unique, 0x10000e1f, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000e1f, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 324 | 0x4bb87c | (register, 0x5000, 4) = cast((unique, 0x10000e1f, 4)) | (register, 0x5000, 4) | (unique, 0x10000e1f, 4) | inferred |
| 325 | 0x4bb888 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 326 | 0x4bb88c | if ((unique, 0x1000010c, 1)) goto (ram, 0x4bb890, 1) |  | (ram, 0x4bb890, 1), (unique, 0x1000010c, 1) | inferred |
| 327 | 0x4bb88c | (unique, 0x1000010c, 1) = bool_and((register, 0x100, 1), (unique, 0x1000010e, 1)) | (unique, 0x1000010c, 1) | (register, 0x100, 1), (unique, 0x1000010e, 1) | inferred |
| 328 | 0x4bb88c | (unique, 0x1000010e, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000010e, 1) | (register, 0x100, 1) | inferred |
| 329 | 0x4bb88c | (unique, 0x10000d6f, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000d6f, 4) | (register, 0x5080, 4) | inferred |
| 330 | 0x4bb88c | (unique, 0x10000d73, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000d73, 4) | (register, 0x5040, 4) | inferred |
| 331 | 0x4bb890 | (register, 0x5040, 4) = phi((unique, 0x10000d6f, 4), (unique, 0x10000d73, 4)) | (register, 0x5040, 4) | (unique, 0x10000d6f, 4), (unique, 0x10000d73, 4) | inferred |
| 332 | 0x4bb890 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 333 | 0x4bb894 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 334 | 0x4bb894 | (unique, 0x100003a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 335 | 0x4bb894 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4bb894 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4bb894 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4bb894 | (unique, 0x10000a2e, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4bb894 | (unique, 0x10000b3e, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x8, 8)) | (unique, 0x10000b3e, 8) | (unique, 0x10000a2e, 8), (const, 0x8, 8) | inferred |
| 340 | 0x4bb894 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x0, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x10000b3e, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4bb894 | (unique, 0x10000bfe, 8) = ptrsub((unique, 0x10000bbe, 8), (const, 0x0, 8)) | (unique, 0x10000bfe, 8) | (unique, 0x10000bbe, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4bb894 | (unique, 0x10000e2b, 8) = (unique, 0x10000e23, 8) + (const, 0x8, 8) | (unique, 0x10000e2b, 8) | (unique, 0x10000e23, 8), (const, 0x8, 8) | exact |
| 343 | 0x4bb894 | (unique, 0x10000e23, 8) = cast((unique, 0x10000bfe, 8)) | (unique, 0x10000e23, 8) | (unique, 0x10000bfe, 8) | inferred |
| 344 | 0x4bb894 | (unique, 0xc000, 8) = cast((unique, 0x10000e2b, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e2b, 8) | inferred |
| 345 | 0x4bb898 | if ((register, 0x100, 1)) goto (ram, 0x4bb8cc, 1) |  | (ram, 0x4bb8cc, 1), (register, 0x100, 1) | inferred |
| 346 | 0x4bb8a0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x4bb8a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bb8ac, 1) |  | (ram, 0x4bb8ac, 1), (unique, 0x2b00, 1) | inferred |
| 348 | 0x4bb8a4 | (register, 0x5020, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5020, 4) | (const, 0xbf000000, 4) | inferred |
| 349 | 0x4bb8a8 | branch((ram, 0x4bb8cc, 1)) |  | (ram, 0x4bb8cc, 1) | inferred |
| 350 | 0x4bb8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x4bb8ac | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4bb8ac | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 353 | 0x4bb8ac | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 354 | 0x4bb8ac | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x0, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x100008c6, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4bb8ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a3e, 8), (const, 0x18, 8) | inferred |
| 356 | 0x4bb8b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006cd, 8) | exact |
| 357 | 0x4bb8b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 358 | 0x4bb8b0 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4bb8b0 | (unique, 0x100003da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4bb8b0 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4bb8b0 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 362 | 0x4bb8b0 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 363 | 0x4bb8b0 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4bb8b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100006d5, 8), (const, 0x68, 8) | inferred |
| 365 | 0x4bb8b0 | (unique, 0x100008de, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x68, 8)) | (unique, 0x100008de, 8) | (unique, 0x100006e5, 8), (const, 0x68, 8) | inferred |
| 366 | 0x4bb8b0 | (unique, 0x10000a4e, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4bb8b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a4e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a4e, 8), (const, 0x4, 8) | inferred |
| 368 | 0x4bb8b4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x4bb8b4 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x4bb8b4 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4bb8b4 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x68, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100006f5, 8), (const, 0x68, 8) | inferred |
| 372 | 0x4bb8b4 | (unique, 0x10000a5e, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x10000a5e, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4bb8b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a5e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5e, 8), (const, 0x8, 8) | inferred |
| 374 | 0x4bb8b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 375 | 0x4bb8b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 376 | 0x4bb8b8 | (unique, 0x10000402, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4bb8b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 378 | 0x4bb8bc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x4bb8bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 380 | 0x4bb8c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 381 | 0x4bb8c4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 382 | 0x4bb8c4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 383 | 0x4bb8c8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 384 | 0x4bb8c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x4bb8cc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 386 | 0x4bb8cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 387 | 0x4bb8cc | (unique, 0x1000041a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 388 | 0x4bb8cc | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4bb8cc | (unique, 0x10000705, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4bb8cc | (unique, 0x100008fe, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4bb8cc | (unique, 0x10000a6e, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 8)) | (unique, 0x10000a6e, 8) | (unique, 0x100008fe, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4bb8cc | (unique, 0x10000b66, 8) = ptrsub((unique, 0x10000a6e, 8), (const, 0x8, 8)) | (unique, 0x10000b66, 8) | (unique, 0x10000a6e, 8), (const, 0x8, 8) | inferred |
| 393 | 0x4bb8cc | (unique, 0x10000bce, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x0, 8)) | (unique, 0x10000bce, 8) | (unique, 0x10000b66, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4bb8cc | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x10000bce, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x10000bce, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4bb8cc | (unique, 0x10000e3b, 8) = (unique, 0x10000e33, 8) + (const, 0x4, 8) | (unique, 0x10000e3b, 8) | (unique, 0x10000e33, 8), (const, 0x4, 8) | exact |
| 396 | 0x4bb8cc | (unique, 0x10000e33, 8) = cast((unique, 0x10000c0e, 8)) | (unique, 0x10000e33, 8) | (unique, 0x10000c0e, 8) | inferred |
| 397 | 0x4bb8cc | (unique, 0xc000, 8) = cast((unique, 0x10000e3b, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e3b, 8) | inferred |
| 398 | 0x4bb8d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 399 | 0x4bb8d8 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x4bb8dc | *((unique, 0x1000090e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090e, 8), (const, 0x0, 4) | exact |
| 401 | 0x4bb8dc | (unique, 0x10000432, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 402 | 0x4bb8dc | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4bb8dc | (unique, 0x1000044a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4bb8dc | (unique, 0x10000715, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4bb8dc | (unique, 0x1000071d, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4bb8dc | (unique, 0x1000090e, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4bb8dc | (unique, 0x10000916, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4bb8dc | (unique, 0x10000a7e, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x10000916, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4bb8dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a7e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a7e, 8), (const, 0x8, 8) | inferred |
| 410 | 0x4bb8e0 | if ((register, 0x100, 1)) goto (ram, 0x4bb908, 1) |  | (ram, 0x4bb908, 1), (register, 0x100, 1) | inferred |
| 411 | 0x4bb8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x4bb8e4 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x4bb8e4 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4bb8e4 | (unique, 0x10000926, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4bb8e4 | (unique, 0x10000a8e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4bb8e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a8e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a8e, 8), (const, 0x18, 8) | inferred |
| 417 | 0x4bb8e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 418 | 0x4bb8e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 419 | 0x4bb8e8 | (unique, 0x10000462, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4bb8e8 | (unique, 0x10000472, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 421 | 0x4bb8e8 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x4bb8e8 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4bb8e8 | (unique, 0x10000745, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4bb8e8 | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4bb8e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000745, 8), (const, 0x68, 8) | inferred |
| 426 | 0x4bb8e8 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x68, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000755, 8), (const, 0x68, 8) | inferred |
| 427 | 0x4bb8e8 | (unique, 0x10000a9e, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000a9e, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4bb8e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a9e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a9e, 8), (const, 0x4, 8) | inferred |
| 429 | 0x4bb8ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x4bb8ec | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4bb8ec | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 432 | 0x4bb8ec | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x68, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000765, 8), (const, 0x68, 8) | inferred |
| 433 | 0x4bb8ec | (unique, 0x10000aae, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 8)) | (unique, 0x10000aae, 8) | (unique, 0x1000094e, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4bb8ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aae, 8), (const, 0x8, 8) | inferred |
| 435 | 0x4bb8f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 436 | 0x4bb8f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 437 | 0x4bb8f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 438 | 0x4bb8f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 439 | 0x4bb8f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x4bb8f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 441 | 0x4bb8f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 442 | 0x4bb8fc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 443 | 0x4bb8fc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x4bb900 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 445 | 0x4bb900 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x4bb904 | *((unique, 0x1000095e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095e, 8), (register, 0x5000, 4) | exact |
| 447 | 0x4bb904 | (unique, 0x100004b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 448 | 0x4bb904 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4bb904 | (unique, 0x100004ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4bb904 | (unique, 0x10000775, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4bb904 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4bb904 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4bb904 | (unique, 0x10000966, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4bb904 | (unique, 0x10000abe, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x0, 8)) | (unique, 0x10000abe, 8) | (unique, 0x10000966, 8), (const, 0x0, 8) | inferred |
| 455 | 0x4bb904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abe, 8), (const, 0x8, 8) | inferred |
| 456 | 0x4bb914 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb63c\n0x4bb66c"]
    BB1["Block 1\n0x4bb66c\n0x4bb66c"]
    BB2["Block 2\n0x4bb66c\n0x4bb678"]
    BB3["Block 3\n0x4bb678\n0x4bb678"]
    BB4["Block 4\n0x4bb678\n0x4bb6ac"]
    BB5["Block 5\n0x4bb6ac\n0x4bb6ac"]
    BB6["Block 6\n0x4bb6ac\n0x4bb6b8"]
    BB7["Block 7\n0x4bb6b8\n0x4bb6b8"]
    BB8["Block 8\n0x4bb6b8\n0x4bb6e0"]
    BB9["Block 9\n0x4bb6e4\n0x4bb6f4"]
    BB10["Block 10\n0x4bb6f8\n0x4bb720"]
    BB11["Block 11\n0x4bb720\n0x4bb720"]
    BB12["Block 12\n0x4bb72c\n0x4bb734"]
    BB13["Block 13\n0x4bb744\n0x4bb744"]
    BB14["Block 14\n0x4bb750\n0x4bb758"]
    BB15["Block 15\n0x4bb75c\n0x4bb788"]
    BB16["Block 16\n0x4bb788\n0x4bb788"]
    BB17["Block 17\n0x4bb78c\n0x4bb790"]
    BB18["Block 18\n0x4bb790\n0x4bb790"]
    BB19["Block 19\n0x4bb794\n0x4bb7b0"]
    BB20["Block 20\n0x4bb7b0\n0x4bb7b0"]
    BB21["Block 21\n0x4bb7b0\n0x4bb7cc"]
    BB22["Block 22\n0x4bb7cc\n0x4bb7cc"]
    BB23["Block 23\n0x4bb7cc\n0x4bb800"]
    BB24["Block 24\n0x4bb800\n0x4bb800"]
    BB25["Block 25\n0x4bb800\n0x4bb824"]
    BB26["Block 26\n0x4bb824\n0x4bb824"]
    BB27["Block 27\n0x4bb828\n0x4bb874"]
    BB28["Block 28\n0x4bb874\n0x4bb874"]
    BB29["Block 29\n0x4bb878\n0x4bb88c"]
    BB30["Block 30\n0x4bb88c\n0x4bb88c"]
    BB31["Block 31\n0x4bb890\n0x4bb898"]
    BB32["Block 32\n0x4bb89c\n0x4bb8a0"]
    BB33["Block 33\n0x4bb8ac\n0x4bb8c8"]
    BB34["Block 34\n0x4bb8a4\n0x4bb8a8"]
    BB35["Block 35\n0x4bb8cc\n0x4bb8e0"]
    BB36["Block 36\n0x4bb8e4\n0x4bb904"]
    BB37["Block 37\n0x4bb908\n0x4bb914"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb63c | 0x4bb66c | 0 | 2 |
| 1 | 0x4bb66c | 0x4bb66c | 1 | 1 |
| 2 | 0x4bb66c | 0x4bb678 | 2 | 2 |
| 3 | 0x4bb678 | 0x4bb678 | 1 | 1 |
| 4 | 0x4bb678 | 0x4bb6ac | 2 | 2 |
| 5 | 0x4bb6ac | 0x4bb6ac | 1 | 1 |
| 6 | 0x4bb6ac | 0x4bb6b8 | 2 | 2 |
| 7 | 0x4bb6b8 | 0x4bb6b8 | 1 | 1 |
| 8 | 0x4bb6b8 | 0x4bb6e0 | 2 | 2 |
| 9 | 0x4bb6e4 | 0x4bb6f4 | 1 | 0 |
| 10 | 0x4bb6f8 | 0x4bb720 | 1 | 1 |
| 11 | 0x4bb720 | 0x4bb720 | 2 | 2 |
| 12 | 0x4bb72c | 0x4bb734 | 1 | 1 |
| 13 | 0x4bb744 | 0x4bb744 | 2 | 2 |
| 14 | 0x4bb750 | 0x4bb758 | 1 | 1 |
| 15 | 0x4bb75c | 0x4bb788 | 1 | 2 |
| 16 | 0x4bb788 | 0x4bb788 | 1 | 1 |
| 17 | 0x4bb78c | 0x4bb790 | 2 | 2 |
| 18 | 0x4bb790 | 0x4bb790 | 1 | 1 |
| 19 | 0x4bb794 | 0x4bb7b0 | 2 | 2 |
| 20 | 0x4bb7b0 | 0x4bb7b0 | 1 | 1 |
| 21 | 0x4bb7b0 | 0x4bb7cc | 2 | 2 |
| 22 | 0x4bb7cc | 0x4bb7cc | 1 | 1 |
| 23 | 0x4bb7cc | 0x4bb800 | 2 | 2 |
| 24 | 0x4bb800 | 0x4bb800 | 1 | 1 |
| 25 | 0x4bb800 | 0x4bb824 | 2 | 2 |
| 26 | 0x4bb824 | 0x4bb824 | 1 | 1 |
| 27 | 0x4bb828 | 0x4bb874 | 2 | 2 |
| 28 | 0x4bb874 | 0x4bb874 | 1 | 1 |
| 29 | 0x4bb878 | 0x4bb88c | 2 | 2 |
| 30 | 0x4bb88c | 0x4bb88c | 1 | 1 |
| 31 | 0x4bb890 | 0x4bb898 | 2 | 2 |
| 32 | 0x4bb89c | 0x4bb8a0 | 1 | 2 |
| 33 | 0x4bb8ac | 0x4bb8c8 | 1 | 1 |
| 34 | 0x4bb8a4 | 0x4bb8a8 | 1 | 1 |
| 35 | 0x4bb8cc | 0x4bb8e0 | 3 | 2 |
| 36 | 0x4bb8e4 | 0x4bb904 | 1 | 1 |
| 37 | 0x4bb908 | 0x4bb914 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb63c\n0x4bb6e3"]
    BB1["Block 1\n0x4bb6e4\n0x4bb6f7"]
    BB2["Block 2\n0x4bb6f8\n0x4bb723"]
    BB3["Block 3\n0x4bb724\n0x4bb72b"]
    BB4["Block 4\n0x4bb72c\n0x4bb737"]
    BB5["Block 5\n0x4bb738\n0x4bb747"]
    BB6["Block 6\n0x4bb748\n0x4bb74f"]
    BB7["Block 7\n0x4bb750\n0x4bb75b"]
    BB8["Block 8\n0x4bb75c\n0x4bb89b"]
    BB9["Block 9\n0x4bb89c\n0x4bb8a3"]
    BB10["Block 10\n0x4bb8a4\n0x4bb8ab"]
    BB11["Block 11\n0x4bb8ac\n0x4bb8cb"]
    BB12["Block 12\n0x4bb8cc\n0x4bb8e3"]
    BB13["Block 13\n0x4bb8e4\n0x4bb907"]
    BB14["Block 14\n0x4bb908\n0x4bb917"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bb63c | 0x4bb6e3 | 42 |
| 1 | 0x4bb6e4 | 0x4bb6f7 | 5 |
| 2 | 0x4bb6f8 | 0x4bb723 | 11 |
| 3 | 0x4bb724 | 0x4bb72b | 2 |
| 4 | 0x4bb72c | 0x4bb737 | 3 |
| 5 | 0x4bb738 | 0x4bb747 | 4 |
| 6 | 0x4bb748 | 0x4bb74f | 2 |
| 7 | 0x4bb750 | 0x4bb75b | 3 |
| 8 | 0x4bb75c | 0x4bb89b | 80 |
| 9 | 0x4bb89c | 0x4bb8a3 | 2 |
| 10 | 0x4bb8a4 | 0x4bb8ab | 2 |
| 11 | 0x4bb8ac | 0x4bb8cb | 8 |
| 12 | 0x4bb8cc | 0x4bb8e3 | 6 |
| 13 | 0x4bb8e4 | 0x4bb907 | 9 |
| 14 | 0x4bb908 | 0x4bb917 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 35 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4baaf8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000dd3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ccf, 8) |
| global_write | addr: (unique, 0x10000cef, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000090e, 8) |
| global_write | addr: (unique, 0x1000095e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliToKeepEntityInView["SteerAIHeliToKeepEntityInView"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIHeliToKeepEntityInView
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliToKeepEntityInView -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAIHeliToKeepEntityInView -->|"call"| None_callee
    SteerAIHeliToFollowEntity_callee["SteerAIHeliToFollowEntity"]
    SteerAIHeliToKeepEntityInView -->|"call"| SteerAIHeliToFollowEntity_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliToKeepEntityInView -->|"call"| GetATanOfXY_callee
    rand_callee["rand"]
    SteerAIHeliToKeepEntityInView -->|"call"| rand_callee
    None_callee[""]
    SteerAIHeliToKeepEntityInView -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bb68c` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4bb6cc` | No | No |  |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` | `0x4bb6f4` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bb70c` | No | Yes | GetATanOfXY |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bb834` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4bb87c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871510` | — | — | INDIRECTION | No | Yes |
| `0x8b32b8` | — | — | DATA | No | Yes |
| `0x4b71c4` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | WRITE | Yes | Yes |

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

