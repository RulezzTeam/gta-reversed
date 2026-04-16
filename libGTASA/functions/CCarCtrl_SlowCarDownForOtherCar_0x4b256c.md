# Function: `SlowCarDownForOtherCar`

> **Qualified Name:** `CCarCtrl::SlowCarDownForOtherCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b256c` |
| **Signature** | `void SlowCarDownForOtherCar(CEntity * pEntity, CVehicle * pVehicle, float * pMaxSpeed, float OriginalMaxSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x4b256c` .. `0x4b290f` |

## Function Metadata

**Comment:**

carctrl.cpp:3481
DWARF DIE: 4f5c5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b256c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarDownForOtherCar(CEntity * pEntity, CVehicle * pVehicle, float * pMaxSpeed, float OriginalMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: TestCollisionBetween2MovingRects_OnlyFrontBumper @ 0x4b2910 | CCarCtrl
 * CALLEE: TestCollisionBetween2MovingRects @ 0x4b2a8c | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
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
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3481
   DWARF DIE: 4f5c5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SlowCarDownForOtherCar
               (CEntity *pEntity,CVehicle *pVehicle,float *pMaxSpeed,float OriginalMaxSpeed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CEntityInfo CVar4;
  RwReal RVar5;
  CVehicle *pCVar6;
  uint32 uVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float Length@[???]
                       Unresolved local var: float HisCarDX@[???]
                       Unresolved local var: float HisCarDY@[???]
                       Unresolved local var: float OurCarDX@[???]
                       Unresolved local var: float OurCarDY@[???]
                       Unresolved local var: float DeltaSpeedX@[???]
                       Unresolved local var: float DeltaSpeedY@[???]
                       Unresolved local var: CVector HisFront@[???]
                       Unresolved local var: CVector OurFront@[???]
                       Unresolved local var: float CollisionT@[???]
                       Unresolved local var: float CollisionT2@[???]
                       Unresolved local var: float DotPr@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_80.super_RwV3d.x = pCVar9->xy;
  fVar12 = pCVar9->yy;
  fVar10 = SQRT(fVar12 * fVar12 + local_80.super_RwV3d.x * local_80.super_RwV3d.x);
  if (fVar10 == 0.0) {
    local_80.super_RwV3d.x = 1.0;
  }
  else {
    local_80.super_RwV3d.x = local_80.super_RwV3d.x / fVar10;
    fVar12 = fVar12 / fVar10;
  }
  RVar5 = local_80.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
  pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar9->tx;
  }
  if (0.0 <= ((pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y) * fVar12 +
             local_80.super_RwV3d.x *
             ((pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x)) {
    local_80.super_RwV3d.z = 0.0;
    fVar13 = pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar10 = pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    local_80.super_RwV3d.y = fVar12;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      pCVar2 = &(pEntity->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      local_90.super_RwV3d.x = pCVar8->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      }
    }
    else {
      local_90.super_RwV3d.x = pCVar8->xy;
    }
    local_90.super_RwV3d.y = pCVar8->yy;
    fVar11 = SQRT(local_90.super_RwV3d.y * local_90.super_RwV3d.y +
                  local_90.super_RwV3d.x * local_90.super_RwV3d.x);
    local_90.super_RwV3d.z = 0.0;
    if (fVar11 == 0.0) {
      local_90.super_RwV3d.x = 1.0;
    }
    else {
      local_90.super_RwV3d.x = local_90.super_RwV3d.x / fVar11;
      local_90.super_RwV3d.y = local_90.super_RwV3d.y / fVar11;
    }
    fVar13 = fVar13 * 60.0 - RVar5 * OriginalMaxSpeed;
    fVar12 = fVar10 * 60.0 - fVar12 * OriginalMaxSpeed;
    fVar10 = TestCollisionBetween2MovingRects_OnlyFrontBumper
                       ((CVehicle *)pEntity,pVehicle,fVar13,fVar12,&local_80,&local_90);
    fVar12 = TestCollisionBetween2MovingRects
                       (pVehicle,(CVehicle *)pEntity,-fVar13,-fVar12,&local_90,&local_80);
    fVar10 = (float)NEON_fminnm(fVar10,fVar12);
    if ((0.0 <= fVar10) && (fVar10 < 1.5)) {
      puVar1 = &(pVehicle->AutoPilot).field_0x4b;
      *(ushort *)puVar1 = *(ushort *)puVar1 | 1;
      (pVehicle->AutoPilot).pObstructingEntity = pEntity;
      CEntity::RegisterReference(pEntity,&(pVehicle->AutoPilot).pObstructingEntity);
      fVar12 = 0.0;
      if (1.0 / OriginalMaxSpeed <= fVar10) {
        if (3.0 / OriginalMaxSpeed <= fVar10) {
          fVar10 = (fVar10 + -0.2) * 0.7692308;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          fVar12 = (float)NEON_fminnm(*pMaxSpeed,fVar10 * OriginalMaxSpeed);
        }
        else {
          fVar12 = (float)NEON_fminnm(*pMaxSpeed,0x3f800000);
        }
      }
      *pMaxSpeed = fVar12;
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((((0.0 <= fVar10) && (fVar10 < 0.5)) && (((byte)pEntity->m_info & 7) == 2)) &&
       ((15000 < CTimer::m_snTimeInMilliseconds - (pVehicle->AutoPilot).LastTimeMoving &&
        (15000 < CTimer::m_snTimeInMilliseconds -
                 *(int *)&pEntity[0xd].super_CPlaceable._vptr_CPlaceable)))) {
      pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      fVar10 = pCVar8->xy;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
        pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      fVar13 = pCVar9->xy;
      fVar12 = pCVar8->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      }
      fVar11 = pCVar9->yy;
      pCVar6 = FindPlayerVehicle(-1,false);
      if (((pVehicle < pEntity) && (pCVar6 != (CVehicle *)pEntity)) &&
         (fVar10 * fVar13 + fVar11 * fVar12 < -0.5)) {
        *pMaxSpeed = *pMaxSpeed;
        CVar4 = (pVehicle->super_CPhysical).super_CEntity.m_info;
        uVar7 = CTimer::m_snTimeInMilliseconds;
        if (((byte)CVar4 & 0xf8) == 0x10) {
                    /* Begin: inline void SwitchVehicleToRealPhysics(CVehicle * pVeh)
                       Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          (pVehicle->AutoPilot).TempAction = '\0';
          (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar4 & 7 | 0x18);
          uVar7 = CTimer::m_snTimeInMilliseconds;
          (pVehicle->super_CPhysical).m_nNoOfStaticFrames = '\0';
          (pVehicle->AutoPilot).LastTimeMoving = uVar7;
          (pVehicle->AutoPilot).LastTimeNotStuck = uVar7 + 2000;
        }
        (pVehicle->AutoPilot).DrivingMode = '\x02';
        (pVehicle->AutoPilot).TempActionFinish = uVar7 + 1000;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b256c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4b256c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4b2594` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b2594` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2594` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b2594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000555, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b25a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4b25a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b25ac` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4b25ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b25b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 12 | `0x4b25b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 13 | `0x4b25b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x4b25bc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 15 | `0x4b25c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 16 | `0x4b25c8` | **CBRANCH** | `` | `(ram, 0x4b25dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4b25cc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x4b25d0` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point division |
| 19 | `0x4b25d8` | **BRANCH** | `` | `(ram, 0x4b25e8, 1)` | Unconditional jump to target address |
| 20 | `0x4b25e4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x4b25e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4b25e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b25e8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b25e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b25e8` | **COPY** | `(unique, 0x10000619, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 27 | `0x4b25ec` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b25ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b25f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b25f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b25f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4b25fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4b25fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000062d, 8), (unique, 0x10000635, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4b25fc` | **COPY** | `(unique, 0x1000062d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x4b25fc` | **COPY** | `(unique, 0x10000635, 8)` | `(unique, 0x10000659, 8)` | Direct copy/assignment of a value |
| 36 | `0x4b25fc` | **CAST** | `(unique, 0x10000659, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x4b2600` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b2600` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b2600` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b2600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b2604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x4b2608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4b2608` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061d, 8), (unique, 0x10000625, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4b2608` | **COPY** | `(unique, 0x1000061d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x4b2608` | **COPY** | `(unique, 0x10000625, 8)` | `(unique, 0x10000661, 8)` | Direct copy/assignment of a value |
| 46 | `0x4b2608` | **CAST** | `(unique, 0x10000661, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x4b260c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 48 | `0x4b260c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x4b260c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b260c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b260c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b260c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b260c` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b260c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b2610` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000585, 8)` | Load value from memory address |
| 56 | `0x4b2610` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x4b2610` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b2610` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b2610` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b2610` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b2610` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b2610` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000042d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b2614` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 64 | `0x4b2618` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x4b261c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 66 | `0x4b2620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x4b2620` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x4b2624` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x4b2628` | **CBRANCH** | `` | `(ram, 0x4b2650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4b262c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b264c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x4b264c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x4b2650` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x4b265c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 75 | `0x4b265c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x4b265c` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4b265c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b265c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b265c` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4b265c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b265c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b265c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b265c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b265c` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b265c` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b265c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b265c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b2660` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x4b2660` | **CBRANCH** | `` | `(ram, 0x4b266c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4b2660` | **COPY** | `(unique, 0x10000655, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 91 | `0x4b2664` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4b2664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b2668` | **BRANCH** | `` | `(ram, 0x4b26a8, 1)` | Unconditional jump to target address |
| 94 | `0x4b2670` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000669, 8)` | Direct function call |
| 95 | `0x4b2670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b2670` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000655, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4b2670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4b2670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4b2670` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b2674` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4b2674` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b2674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b2678` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b2678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b2680` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 106 | `0x4b2680` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4b2680` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4b2680` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4b2680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4b2684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x4b2684` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b2684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b2688` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x4b2688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b268c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x4b268c` | **CBRANCH** | `` | `(ram, 0x4b26a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4b2694` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000671, 8)` | Direct function call |
| 118 | `0x4b2694` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4b2694` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4b2694` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4b2694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4b2694` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x4b2698` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4b2698` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b2698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b26a0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 127 | `0x4b26a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4b26a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4b26a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4b26a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4b26a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x4b26a4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b26a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b26a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x4b26a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4b26a8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4b26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4b26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000655, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4b26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4b26a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4b26a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b26ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 143 | `0x4b26b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 144 | `0x4b26b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000619, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x4b26bc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 146 | `0x4b26c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 147 | `0x4b26c0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x4b26c4` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 149 | `0x4b26c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 150 | `0x4b26cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 151 | `0x4b26d4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x4b26d8` | **CBRANCH** | `` | `(ram, 0x4b26ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4b26dc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 154 | `0x4b26e0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(unique, 0x48f00, 4), (register, 0x50a0, 4)` | Floating-point division |
| 155 | `0x4b26e8` | **BRANCH** | `` | `(ram, 0x4b26f4, 1)` | Unconditional jump to target address |
| 156 | `0x4b26f0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 157 | `0x4b26f4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 158 | `0x4b26f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4b26f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5080, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4b26f8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 161 | `0x4b26fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b2714` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2910, 8), (unique, 0x10000679, 8), (register, 0x4008, 8), (...` | Direct function call |
| 163 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4b2714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4b2714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4b2714` | **CAST** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x4b271c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 172 | `0x4b2720` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 173 | `0x4b2728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b2734` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2a8c, 8), (register, 0x4008, 8), (unique, 0x10000681, 8), (...` | Direct function call |
| 175 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4b2734` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4b2734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4b2734` | **CAST** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 183 | `0x4b2738` | **CALLOTHER** | `(unique, 0x10000689, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x4b2738` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| 185 | `0x4b273c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 186 | `0x4b2740` | **CBRANCH** | `` | `(ram, 0x4b27d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4b2748` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| 188 | `0x4b274c` | **CBRANCH** | `` | `(ram, 0x4b27d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4b2750` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4b2750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000254, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4b2754` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8)` | Load value from memory address |
| 192 | `0x4b2754` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 193 | `0x4b2758` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4b2758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000264, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b2760` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 196 | `0x4b2764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 197 | `0x4b2764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4b2764` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x4b2768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 200 | `0x4b2768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4b2768` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b2768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b276c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 204 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4b276c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4b276c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4b2774` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 212 | `0x4b2778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 213 | `0x4b277c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x4b2780` | **CBRANCH** | `` | `(ram, 0x4b27cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4b2788` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point division |
| 216 | `0x4b278c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 217 | `0x4b2790` | **CBRANCH** | `` | `(ram, 0x4b27a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4b2794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 219 | `0x4b2798` | **CALLOTHER** | `(unique, 0x100006a1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 220 | `0x4b2798` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| 221 | `0x4b279c` | **BRANCH** | `` | `(ram, 0x4b27cc, 1)` | Unconditional jump to target address |
| 222 | `0x4b27b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 223 | `0x4b27b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 224 | `0x4b27b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f44ec4f, 4)` | Floating-point multiplication |
| 225 | `0x4b27bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x4b27c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x4b27c0` | **CBRANCH** | `` | `(ram, 0x4b27c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4b27c0` | **COPY** | `(unique, 0x1000063d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 229 | `0x4b27c0` | **COPY** | `(unique, 0x10000641, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 230 | `0x4b27c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000b1, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 231 | `0x4b27c4` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(unique, 0x1000063d, 4), (unique, 0x10000641, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4b27c8` | **CALLOTHER** | `(unique, 0x1000069d, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x4b27c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| 234 | `0x4b27cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 235 | `0x4b27cc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4b27cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4b27cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4b27d0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4b27d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 240 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4b27d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4b27d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4b27d4` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4b27dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 249 | `0x4b27e0` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 250 | `0x4b27e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x4b27e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4b27e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006a5, 1), (const, 0x7, 1)` | Bitwise AND |
| 253 | `0x4b27e8` | **CAST** | `(unique, 0x100006a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 254 | `0x4b27ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 255 | `0x4b27f0` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4b27fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x4b27fc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b27fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b2804` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 260 | `0x4b280c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3a98, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 261 | `0x4b2810` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4b2814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8)` | Load value from memory address |
| 263 | `0x4b2814` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4b2814` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b2814` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4b2814` | **CAST** | `(unique, 0x100006a6, 8)` | `(unique, 0x100004a5, 8)` | Type cast without changing bit representation |
| 267 | `0x4b2818` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 268 | `0x4b281c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3a98, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 269 | `0x4b2820` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4b2824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x4b2824` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4b2824` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4b2824` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4b2824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4b2828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x4b2828` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4b2828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4b282c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x4b282c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4b2830` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 281 | `0x4b2830` | **CBRANCH** | `` | `(ram, 0x4b2850, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4b2838` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006ae, 8)` | Direct function call |
| 283 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4b2838` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4b2838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4b2838` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b283c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x4b283c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4b283c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4b2840` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4b2840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4b2844` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 297 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4b2844` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4b2844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4b2848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x4b2848` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b2848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4b284c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x4b284c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4b284c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4b284c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4b284c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4b2850` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x4b2850` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4b2850` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4b2850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4b2850` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4b2850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4b2854` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x4b2854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b2858` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x4b2858` | **CBRANCH** | `` | `(ram, 0x4b2874, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4b2860` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006b6, 8)` | Direct function call |
| 328 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4b2860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4b2860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4b2860` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x4b2864` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x4b2864` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4b2864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000324, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4b2868` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4b2868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4b286c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 342 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4b286c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4b286c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4b2870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x4b2870` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4b2870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000344, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4b2874` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x4b2874` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4b2874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4b2874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4b2880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 363 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4b2880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4b2880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4b2884` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 371 | `0x4b2888` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4b288c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100006be, 8)` | Integer inequality comparison (!=) |
| 373 | `0x4b288c` | **CAST** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 374 | `0x4b2890` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x4b2894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 376 | `0x4b2898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 377 | `0x4b2898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x4b28a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 379 | `0x4b28a4` | **CBRANCH** | `` | `(ram, 0x4b262c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4b28b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 381 | `0x4b28bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 382 | `0x4b28bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4b28c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x4b28c0` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4b28c0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4b28c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000505, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b28c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006c6, 1), (const, 0xf8, 1)` | Bitwise AND |
| 388 | `0x4b28c4` | **CAST** | `(unique, 0x100006c6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 389 | `0x4b28c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 390 | `0x4b28cc` | **CBRANCH** | `` | `(ram, 0x4b28f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4b28cc` | **COPY** | `(unique, 0x10000649, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 392 | `0x4b28d4` | **INT_AND** | `(unique, 0x100000db, 1)` | `(unique, 0x100006c7, 1), (const, 0x7, 1)` | Bitwise AND |
| 393 | `0x4b28d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000db, 1), (const, 0x18, 1)` | Bitwise OR |
| 394 | `0x4b28d4` | **CAST** | `(unique, 0x100006c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 395 | `0x4b28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 396 | `0x4b28d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4b28d8` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4b28d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036c, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4b28dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006c8, 1)` | Store value to memory address |
| 400 | `0x4b28dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4b28dc` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4b28dc` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4b28dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4b28dc` | **COPY** | `(unique, 0x10000615, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 405 | `0x4b28dc` | **CAST** | `(unique, 0x100006c8, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 406 | `0x4b28e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x4b28e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4b28e4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4b28e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4b28e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000615, 4), (const, 0x7d0, 4)` | Integer addition |
| 411 | `0x4b28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000615, 4)` | Store value to memory address |
| 412 | `0x4b28ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4b28ec` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4b28ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b28f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 416 | `0x4b28f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4b28f0` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4b28f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4b28f4` | **BRANCH** | `` | `(ram, 0x4b28fc, 1)` | Unconditional jump to target address |
| 420 | `0x4b28f4` | **COPY** | `(unique, 0x10000645, 4)` | `(unique, 0x10000615, 4)` | Direct copy/assignment of a value |
| 421 | `0x4b28fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000645, 4), (unique, 0x10000649, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4b28fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4b2900` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 424 | `0x4b2904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 425 | `0x4b2904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4b2904` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4b2904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bc, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 429 | `0x4b2908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4b2908` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b2908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b290c` | **BRANCH** | `` | `(ram, 0x4b262c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 3577 | 3648 | 71 |
| RVar5 | (unique, 0x10000619, 4) | ? | — | 327 | 3628 | 3301 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 811 | 3657 | 2846 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1104 | 3482 | 2378 |
| pCVar3 | (unique, 0x1000061d, 8) | ? | — | 1104 | 3629 | 2525 |
| pCVar3 | (unique, 0x10000625, 8) | ? | — | 1104 | 3630 | 2526 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 954 | 3573 | 2619 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1105 | 3479 | 2374 |
| pCVar2 | (unique, 0x1000062d, 8) | ? | — | 1105 | 3631 | 2526 |
| pCVar2 | (unique, 0x10000635, 8) | ? | — | 1105 | 3632 | 2527 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1446 | 3538 | 2092 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 703 | 3530 | 2827 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 720 | 1446 | 726 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 664 | 1447 | 783 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 688 | 1447 | 759 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 42 | 3474 | 3432 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1451 | 3503 | 2052 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 108 | 3491 | 3383 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 956 | 3498 | 2542 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 974 | 1451 | 477 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1484 | 3531 | 2047 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 662 | 3521 | 2859 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 690 | 1484 | 794 |
| uVar7 | (unique, 0x10000615, 4) | ? | — | 855 | 3635 | 2780 |
| uVar7 | (unique, 0x10000645, 4) | ? | — | 3052 | 3635 | 583 |
| uVar7 | (unique, 0x10000649, 4) | ? | — | 3052 | 3636 | 584 |
| uVar7 | (register, 0x4040, 4) | ? | — | 868 | 3052 | 2184 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 731 | 746 | 15 |
| fVar13 | (register, 0x5120, 4) | ? | — | 392 | 423 | 31 |
| fVar13 | (register, 0x5160, 4) | ? | — | 692 | 752 | 60 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 294 | 317 | 23 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 49 | 92 | 43 |
| local_80 | (register, 0x5140, 4) | ? | — | 92 | 3140 | 3048 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 984 | 3140 | 2156 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 204 | 3628 | 3424 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3123 | 3124 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3124 | 3139 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3125 | 3126 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3126 | 3139 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3127 | 3139 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3127 | 3128 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3128 | 3138 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3129 | 3138 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3130 | 3138 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3130 | 3131 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3131 | 3137 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3132 | 3137 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3132 | 3133 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3133 | 3136 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3134 | 3136 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3134 | 3134 | 0 |
| fVar12 | (register, 0x5000, 4) | ? | — | 444 | 445 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 570 | 2970 | 2400 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1618 | 2970 | 1352 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2970 | 3650 | 680 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2970 | 3649 | 679 |
| fVar12 | (register, 0x5120, 4) | ? | — | 199 | 3639 | 3440 |
| fVar12 | (register, 0x5120, 4) | ? | — | 97 | 2868 | 2771 |
| fVar12 | (register, 0x5120, 4) | ? | — | 54 | 2868 | 2814 |
| fVar12 | (register, 0x5140, 4) | ? | — | 397 | 428 | 31 |
| fVar12 | (register, 0x5140, 4) | ? | — | 698 | 757 | 59 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 344 | 2921 | 2577 |
| fVar11 | (register, 0x5180, 4) | ? | — | 722 | 757 | 35 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 315 | 3104 | 2789 |
| local_90 | (register, 0x5080, 4) | ? | — | 382 | 3104 | 2722 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3092 | 3104 | 12 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3092 | 3093 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3093 | 3103 | 10 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3094 | 3103 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3095 | 3103 | 8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3095 | 3096 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3096 | 3102 | 6 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3097 | 3102 | 5 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3097 | 3098 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3098 | 3101 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3099 | 3101 | 2 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3099 | 3099 | 0 |
| fVar10 | (unique, 0x100000b1, 4) | ? | — | 929 | 3000 | 2071 |
| fVar10 | (unique, 0x1000063d, 4) | ? | — | 3000 | 3633 | 633 |
| fVar10 | (unique, 0x10000641, 4) | ? | — | 3000 | 3634 | 634 |
| fVar10 | (register, 0x5000, 4) | ? | — | 906 | 3633 | 2727 |
| fVar10 | (register, 0x5000, 4) | ? | — | 419 | 445 | 26 |
| fVar10 | (register, 0x5020, 4) | ? | — | 71 | 2878 | 2807 |
| fVar10 | (register, 0x5120, 4) | ? | — | 2939 | 3008 | 69 |
| fVar10 | (register, 0x5120, 4) | ? | — | 901 | 3646 | 2745 |
| fVar10 | (register, 0x5120, 4) | ? | — | 2939 | 2940 | 1 |
| fVar10 | (register, 0x5120, 4) | ? | — | 666 | 752 | 86 |
| fVar10 | (register, 0x5180, 4) | ? | — | 300 | 322 | 22 |
| pVehicle | (register, 0x4008, 8) | ? | — | 419 | 3553 | 3134 |
| pEntity | (register, 0x4000, 8) | ? | — | 504 | 3655 | 3151 |
| OriginalMaxSpeed | (register, 0x5000, 4) | ? | — | 327 | 929 | 602 |
| pMaxSpeed | (register, 0x4010, 8) | ? | — | 562 | 896 | 334 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pEntity | CEntity * | 1 |
| OriginalMaxSpeed | float | 1 |
| pMaxSpeed | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b2608 | PTRSUB@0x4b2610, PTRSUB@0x4b2610 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b25fc | PTRSUB@0x4b260c, PTRSUB@0x4b260c |
| pCVar9 | (register, 0x4040, 8) | 0x4b2874 | PTRSUB@0x4b2874 |
| pCVar9 | (register, 0x4040, 8) | 0x4b2850 | PTRSUB@0x4b2850, INT_EQUAL@0x4b2858, MULTIEQUAL@0x4b2874 |
| pCVar8 | (register, 0x4040, 8) | 0x4b26a8 | PTRSUB@0x4b26a8 |
| pCVar8 | (register, 0x4048, 8) | 0x4b2850 | PTRSUB@0x4b2854 |
| uVar7 | (register, 0x4040, 4) | 0x4b28fc | INT_ADD@0x4b2900 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b25e8 | COPY@0x4b25e8, FLOAT_MULT@0x4b2620, INDIRECT@0x4b2670, MULTIEQUAL@0x4b26a8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b26a8 | INDIRECT@0x4b2714 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b27d0 | INDIRECT@0x4b2838, MULTIEQUAL@0x4b2850 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b2850 | INDIRECT@0x4b2860, MULTIEQUAL@0x4b2874 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b2874 | INDIRECT@0x4b2880 |
| fVar12 | (register, 0x5000, 4) | 0x4b27cc | STORE@0x4b27cc |
| fVar12 | (register, 0x5120, 4) | 0x4b25e8 | FLOAT_MULT@0x4b261c, COPY@0x4b2660, FLOAT_MULT@0x4b26c8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4b26f4 | INDIRECT@0x4b2714 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4b27d0 | INDIRECT@0x4b2838, MULTIEQUAL@0x4b2850 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4b2850 | INDIRECT@0x4b2860, MULTIEQUAL@0x4b2874 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4b2874 | INDIRECT@0x4b2880 |
| fVar10 | (unique, 0x100000b1, 4) | 0x4b27c4 | FLOAT_MULT@0x4b27c4, MULTIEQUAL@0x4b27cc |
| fVar10 | (register, 0x5120, 4) | 0x4b27d0 | FLOAT_LESSEQUAL@0x4b27d0, FLOAT_LESS@0x4b27dc |
| fVar10 | (register, 0x5120, 4) | 0x4b27cc | MULTIEQUAL@0x4b27d0 |

### SSA Def-Use Graph

Nodes: 92 | Edges: 290

## Decompiler AST

Nodes: 907 | Edges: 906

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b256c | — |
| block_1 | BlockNode | B1 | 0x4b25dc | — |
| block_2 | BlockNode | B2 | 0x4b25cc | — |
| block_3 | BlockNode | B3 | 0x4b25e8 | — |
| block_4 | BlockNode | B4 | 0x4b25fc | — |
| block_5 | BlockNode | B5 | 0x4b25fc | — |
| block_6 | BlockNode | B6 | 0x4b2608 | — |
| block_7 | BlockNode | B7 | 0x4b2608 | — |
| block_8 | BlockNode | B8 | 0x4b2650 | — |
| block_9 | BlockNode | B9 | 0x4b266c | — |
| block_10 | BlockNode | B10 | 0x4b2690 | — |
| block_11 | BlockNode | B11 | 0x4b2664 | — |
| block_12 | BlockNode | B12 | 0x4b26a8 | — |
| block_13 | BlockNode | B13 | 0x4b26ec | — |
| block_14 | BlockNode | B14 | 0x4b26dc | — |
| block_15 | BlockNode | B15 | 0x4b26f4 | — |
| block_16 | BlockNode | B16 | 0x4b2744 | — |
| block_17 | BlockNode | B17 | 0x4b2750 | — |
| block_18 | BlockNode | B18 | 0x4b2784 | — |
| block_19 | BlockNode | B19 | 0x4b27a0 | — |
| block_20 | BlockNode | B20 | 0x4b27c0 | — |
| block_21 | BlockNode | B21 | 0x4b27c4 | — |
| block_22 | BlockNode | B22 | 0x4b2794 | — |
| block_23 | BlockNode | B23 | 0x4b27cc | — |
| block_24 | BlockNode | B24 | 0x4b27d0 | — |
| block_25 | BlockNode | B25 | 0x4b27d8 | — |
| block_26 | BlockNode | B26 | 0x4b27e4 | — |
| block_27 | BlockNode | B27 | 0x4b27f4 | — |
| block_28 | BlockNode | B28 | 0x4b2814 | — |
| block_29 | BlockNode | B29 | 0x4b2824 | — |
| block_30 | BlockNode | B30 | 0x4b2834 | — |
| block_31 | BlockNode | B31 | 0x4b2850 | — |
| block_32 | BlockNode | B32 | 0x4b285c | — |
| block_33 | BlockNode | B33 | 0x4b2874 | — |
| block_34 | BlockNode | B34 | 0x4b288c | — |
| block_35 | BlockNode | B35 | 0x4b2894 | — |
| block_36 | BlockNode | B36 | 0x4b28a8 | — |
| block_37 | BlockNode | B37 | 0x4b28d0 | — |
| block_38 | BlockNode | B38 | 0x4b28fc | — |
| block_39 | BlockNode | B39 | 0x4b262c | — |
| stmt_0 | StmtNode | assignment | 0x4b256c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b256c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4b2594 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b2594 | 3 |
| expr_7 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2594 | 4 |
| expr_9 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b2594 | 5 |
| expr_11 | ExprNode | (unique, 0x10000555, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2594 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000555, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4b25a4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b25a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4b25ac | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b25ac | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b25b4 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b25b8 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b25b8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b25bc | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b25c0 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4b25c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4b25dc, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b25cc | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (unique, 0x48f00, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b25d0 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4b25d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4b25e8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b25e4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4b25e8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b25e8 | 22 |
| expr_45 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b25e8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5140, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x4b25e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b25e8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b25e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000619, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b25ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b25ec | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b25f0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b25f4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b25f8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4b25fc | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b25fc | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000062d, 8), (unique, 0x10000635, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b25fc | 34 |
| expr_69 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b25fc | 35 |
| expr_71 | ExprNode | (unique, 0x10000635, 8) (unique, 0x10000659, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b25fc | 36 |
| expr_73 | ExprNode | (unique, 0x10000659, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b2600 | 37 |
| expr_75 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b2600 | 38 |
| expr_77 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2600 | 39 |
| expr_79 | ExprNode | (unique, 0x10000565, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2600 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000565, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2604 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4b2608 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2608 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000061d, 8), (unique, 0x10000625, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2608 | 44 |
| expr_89 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2608 | 45 |
| expr_91 | ExprNode | (unique, 0x10000625, 8) (unique, 0x10000661, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b2608 | 46 |
| expr_93 | ExprNode | (unique, 0x10000661, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4b260c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000575, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4b260c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b260c | 49 |
| expr_99 | ExprNode | (unique, 0x10000174, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b260c | 50 |
| expr_101 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b260c | 51 |
| expr_103 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b260c | 52 |
| expr_105 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b260c | 53 |
| expr_107 | ExprNode | (unique, 0x10000575, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b260c | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4b2610 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000585, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4b2610 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b2610 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2610 | 58 |
| expr_117 | ExprNode | (unique, 0x10000194, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b2610 | 59 |
| expr_119 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b2610 | 60 |
| expr_121 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b2610 | 61 |
| expr_123 | ExprNode | (unique, 0x10000585, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b2610 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000042d, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b2614 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b2618 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b261c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b2620 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b2620 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b2624 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4b2628 | 69 |
| expr_139 | ExprNode | None (ram, 0x4b2650, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b262c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_142 | StmtNode | return | 0x4b264c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b264c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b2650 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4b265c | 74 |
| expr_149 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000595, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4b265c | 75 |
| expr_151 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b265c | 76 |
| expr_153 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b265c | 77 |
| expr_155 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b265c | 78 |
| expr_157 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b265c | 79 |
| expr_159 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b265c | 80 |
| expr_161 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b265c | 81 |
| expr_163 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b265c | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b265c | 83 |
| expr_167 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b265c | 84 |
| expr_169 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b265c | 85 |
| expr_171 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b265c | 86 |
| expr_173 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x1000059d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b265c | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005ed, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b2660 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4b2660 | 89 |
| expr_179 | ExprNode | None (ram, 0x4b266c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b2660 | 90 |
| expr_181 | ExprNode | (unique, 0x10000655, 4) (register, 0x5120, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4b2664 | 91 |
| expr_183 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b2664 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4b2668 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b26a8, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4b2670 | 94 |
| expr_189 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000669, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b2670 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3ae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b2670 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000655, 4), (const, 0x3ae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b2670 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3ae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b2670 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3ae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b2670 | 99 |
| expr_199 | ExprNode | (unique, 0x10000669, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x4b2674 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2674 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b2674 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b2678 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2678 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x4b2680 | 105 |
| expr_211 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b2680 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3ba, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b2680 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3ba, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b2680 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b2680 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3ba, 4) | — | — |
| stmt_220 | StmtNode | load | 0x4b2684 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b2684 | 111 |
| expr_223 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b2684 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4b2688 | 113 |
| expr_227 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2688 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b268c | 115 |
| expr_231 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4b268c | 116 |
| expr_233 | ExprNode | None (ram, 0x4b26a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_234 | StmtNode | call | 0x4b2694 | 117 |
| expr_235 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000671, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b2694 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b2694 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3c7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2694 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b2694 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b2694 | 122 |
| expr_245 | ExprNode | (unique, 0x10000671, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4b2698 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b2698 | 124 |
| expr_249 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b2698 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | call | 0x4b26a0 | 126 |
| expr_253 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b26a0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3cc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b26a0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3cc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b26a0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3cc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b26a0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3cc, 4) | — | — |
| stmt_262 | StmtNode | load | 0x4b26a4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b26a4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b26a4 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4b26a8 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b26a8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x4b26a8 | 136 |
| expr_273 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x4b26a8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x4b26a8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000655, 4), (stack, 0xfffffffffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x4b26a8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x4b26a8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b26a8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b26ac | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b26b0 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (const, 0x42700000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b26b4 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (unique, 0x10000619, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b26bc | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b26c0 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b26c0 | 147 |
| expr_295 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b26c4 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b26c8 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b26cc | 150 |
| expr_301 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b26d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4b26d8 | 152 |
| expr_305 | ExprNode | None (ram, 0x4b26ec, 1), (register, 0x101, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b26dc | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (register, 0x51c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b26e0 | 154 |
| expr_309 | ExprNode | (register, 0x5080, 4) (unique, 0x48f00, 4), (register, 0x50a0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4b26e8 | 155 |
| expr_311 | ExprNode | None (ram, 0x4b26f4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b26f0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x3f800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b26f4 | 157 |
| expr_315 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b26f4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x50c0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4b26f4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5080, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b26f8 | 160 |
| expr_321 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b26fc | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_324 | StmtNode | call | 0x4b2714 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (ram, 0x4b2910, 8), (unique, 0x10000679, 8), (register,... | — | — |
| stmt_326 | StmtNode | assignment | 0x4b2714 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b2714 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b2714 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b2714 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b2714 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b2714 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b2714 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b2714 | 170 |
| expr_341 | ExprNode | (unique, 0x10000679, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b271c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b2720 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b2728 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_348 | StmtNode | call | 0x4b2734 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x4b2a8c, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x4b2734 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b2734 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b2734 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b2734 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b2734 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b2734 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b2734 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b2734 | 182 |
| expr_365 | ExprNode | (unique, 0x10000681, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | call | 0x4b2738 | 183 |
| expr_367 | ExprNode | (unique, 0x10000689, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x4b2738 | 184 |
| expr_369 | ExprNode | (register, 0x5120, 4) (unique, 0x10000689, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b273c | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5120, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4b2740 | 186 |
| expr_373 | ExprNode | None (ram, 0x4b27d0, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b2748 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4b274c | 188 |
| expr_377 | ExprNode | None (ram, 0x4b27d0, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b2750 | 189 |
| expr_379 | ExprNode | (unique, 0x10000254, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b2750 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000254, 8), (const, 0x4b, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4b2754 | 191 |
| expr_383 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000068d, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b2754 | 192 |
| expr_385 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b2758 | 193 |
| expr_387 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b2758 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000264, 8), (const, 0x98, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b2760 | 195 |
| expr_391 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_392 | StmtNode | store | 0x4b2764 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x59b00, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b2764 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b2764 | 198 |
| expr_397 | ExprNode | (unique, 0x10000695, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | store | 0x4b2768 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b2768 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b2768 | 201 |
| expr_403 | ExprNode | (unique, 0x10000274, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b2768 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000274, 8), (const, 0x98, 8) | — | — |
| stmt_406 | StmtNode | call | 0x4b276c | 203 |
| expr_407 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b276c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b276c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b276c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b276c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b276c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b276c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b276c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b2774 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b2778 | 212 |
| expr_425 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b277c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x4b2780 | 214 |
| expr_429 | ExprNode | None (ram, 0x4b27cc, 1), (register, 0x100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b2788 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b278c | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4b2790 | 217 |
| expr_435 | ExprNode | None (ram, 0x4b27a0, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | load | 0x4b2794 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_438 | StmtNode | call | 0x4b2798 | 219 |
| expr_439 | ExprNode | (unique, 0x100006a1, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_440 | StmtNode | assignment | 0x4b2798 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (unique, 0x100006a1, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4b279c | 221 |
| expr_443 | ExprNode | None (ram, 0x4b27cc, 1) | — | — |
| stmt_444 | StmtNode | load | 0x4b27b0 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b27b4 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b27b8 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f44ec4f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b27bc | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b27c0 | 226 |
| expr_453 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x4b27c0 | 227 |
| expr_455 | ExprNode | None (ram, 0x4b27c4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b27c0 | 228 |
| expr_457 | ExprNode | (unique, 0x1000063d, 4) (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b27c0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b256c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x4b256c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x4b2594 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4b2594 | (unique, 0x10000114, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b2594 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b2594 | (unique, 0x10000555, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b2594 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000555, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4b25a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4b25a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 9 | 0x4b25ac | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4b25ac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 11 | 0x4b25b4 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 12 | 0x4b25b8 | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x4b25b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x4b25bc | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x4b25c0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4b25c8 | if ((register, 0x101, 1)) goto (ram, 0x4b25dc, 1) |  | (ram, 0x4b25dc, 1), (register, 0x101, 1) | inferred |
| 17 | 0x4b25cc | (register, 0x5140, 4) = float_div((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4b25d0 | (register, 0x5120, 4) = float_div((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x4b25d8 | branch((ram, 0x4b25e8, 1)) |  | (ram, 0x4b25e8, 1) | inferred |
| 20 | 0x4b25e4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x3f800000, 4) | inferred |
| 21 | 0x4b25e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4b25e8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 23 | 0x4b25e8 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5140, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 24 | 0x4b25e8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b25e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x18, 8) | inferred |
| 26 | 0x4b25e8 | (unique, 0x10000619, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000619, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 27 | 0x4b25ec | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b25ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4b25f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 30 | 0x4b25f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x4b25f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4b25fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4b25fc | (unique, 0x3b500, 8) = phi((unique, 0x1000062d, 8), (unique, 0x10000635, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000062d, 8), (unique, 0x10000635, 8) | inferred |
| 34 | 0x4b25fc | (unique, 0x1000062d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000062d, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4b25fc | (unique, 0x10000635, 8) = copy((unique, 0x10000659, 8)) | (unique, 0x10000635, 8) | (unique, 0x10000659, 8) | inferred |
| 36 | 0x4b25fc | (unique, 0x10000659, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000659, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4b2600 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b2600 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b2600 | (unique, 0x10000565, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b2600 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4b2604 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b2608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4b2608 | (unique, 0x3b500, 8) = phi((unique, 0x1000061d, 8), (unique, 0x10000625, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061d, 8), (unique, 0x10000625, 8) | inferred |
| 44 | 0x4b2608 | (unique, 0x1000061d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061d, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x4b2608 | (unique, 0x10000625, 8) = copy((unique, 0x10000661, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000661, 8) | inferred |
| 46 | 0x4b2608 | (unique, 0x10000661, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000661, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4b260c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000575, 8) | exact |
| 48 | 0x4b260c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x4b260c | (unique, 0x10000174, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b260c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4b260c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b260c | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b260c | (unique, 0x10000575, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b260c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4b2610 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000585, 8) | exact |
| 56 | 0x4b2610 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x4b2610 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4b2610 | (unique, 0x10000194, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b2610 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b2610 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b2610 | (unique, 0x10000585, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b2610 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000042d, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4b2614 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x4b2618 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4b261c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 66 | 0x4b2620 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4b2620 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x4b2624 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x4b2628 | if ((register, 0x100, 1)) goto (ram, 0x4b2650, 1) |  | (ram, 0x4b2650, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4b262c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 71 | 0x4b264c | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x4b264c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x4b2650 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x4b265c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 75 | 0x4b265c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x4b265c | (unique, 0x100001a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 77 | 0x4b265c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4b265c | (unique, 0x100001bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b265c | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 80 | 0x4b265c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b265c | (unique, 0x1000043d, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b265c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4b265c | (unique, 0x1000044d, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0x1000044d, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4b265c | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b265c | (unique, 0x1000059d, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4b265c | (unique, 0x100005ed, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4b265c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ed, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4b2660 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b2660 | if ((unique, 0x31600, 1)) goto (ram, 0x4b266c, 1) |  | (ram, 0x4b266c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x4b2660 | (unique, 0x10000655, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000655, 4) | (register, 0x5120, 4) | inferred |
| 91 | 0x4b2664 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4b2664 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 93 | 0x4b2668 | branch((ram, 0x4b26a8, 1)) |  | (ram, 0x4b26a8, 1) | inferred |
| 94 | 0x4b2670 | (ram, 0x325610, 8)((unique, 0x10000669, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000669, 8) | inferred |
| 95 | 0x4b2670 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3ae, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3ae, 4) | inferred |
| 96 | 0x4b2670 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000655, 4), (const, 0x3ae, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000655, 4), (const, 0x3ae, 4) | inferred |
| 97 | 0x4b2670 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ae, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ae, 4) | inferred |
| 98 | 0x4b2670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ae, 4) | inferred |
| 99 | 0x4b2670 | (unique, 0x10000669, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000669, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x4b2674 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4b2674 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4b2674 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x18, 8) | inferred |
| 103 | 0x4b2678 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b2678 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4b2680 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 106 | 0x4b2680 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3ba, 4) | inferred |
| 107 | 0x4b2680 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3ba, 4) | inferred |
| 108 | 0x4b2680 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4) | inferred |
| 109 | 0x4b2680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ba, 4) | inferred |
| 110 | 0x4b2684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x4b2684 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4b2684 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 113 | 0x4b2688 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x4b2688 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 115 | 0x4b268c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4b268c | if ((unique, 0x31400, 1)) goto (ram, 0x4b26a8, 1) |  | (ram, 0x4b26a8, 1), (unique, 0x31400, 1) | inferred |
| 117 | 0x4b2694 | (ram, 0x325610, 8)((unique, 0x10000671, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000671, 8) | inferred |
| 118 | 0x4b2694 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4) | inferred |
| 119 | 0x4b2694 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3c7, 4) | inferred |
| 120 | 0x4b2694 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4) | inferred |
| 121 | 0x4b2694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c7, 4) | inferred |
| 122 | 0x4b2694 | (unique, 0x10000671, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000671, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x4b2698 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4b2698 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4b2698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 126 | 0x4b26a0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 127 | 0x4b26a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3cc, 4) | inferred |
| 128 | 0x4b26a0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3cc, 4) | inferred |
| 129 | 0x4b26a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3cc, 4) | inferred |
| 130 | 0x4b26a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cc, 4) | inferred |
| 131 | 0x4b26a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x4b26a4 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4b26a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x18, 8) | inferred |
| 134 | 0x4b26a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x4b26a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x4b26a8 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 137 | 0x4b26a8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 138 | 0x4b26a8 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x10000655, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000655, 4), (stack, 0xffffffffffffff84, 4), (stack, 0x... | inferred |
| 139 | 0x4b26a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 140 | 0x4b26a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x4b26a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 142 | 0x4b26ac | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x42700000, 4) | inferred |
| 143 | 0x4b26b0 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x42700000, 4) | inferred |
| 144 | 0x4b26b4 | (register, 0x5060, 4) = float_mult((unique, 0x10000619, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (unique, 0x10000619, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x4b26bc | (register, 0x50a0, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x50a0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 146 | 0x4b26c0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 147 | 0x4b26c0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x4b26c4 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 149 | 0x4b26c8 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x4b26cc | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 151 | 0x4b26d4 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x4b26d8 | if ((register, 0x101, 1)) goto (ram, 0x4b26ec, 1) |  | (ram, 0x4b26ec, 1), (register, 0x101, 1) | inferred |
| 153 | 0x4b26dc | (register, 0x50c0, 4) = float_div((register, 0x51c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (register, 0x50a0, 4) | inferred |
| 154 | 0x4b26e0 | (register, 0x5080, 4) = float_div((unique, 0x48f00, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (unique, 0x48f00, 4), (register, 0x50a0, 4) | inferred |
| 155 | 0x4b26e8 | branch((ram, 0x4b26f4, 1)) |  | (ram, 0x4b26f4, 1) | inferred |
| 156 | 0x4b26f0 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3f800000, 4) | inferred |
| 157 | 0x4b26f4 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x4b26f4 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x50c0, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 159 | 0x4b26f4 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5080, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5080, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x4b26f8 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x4b26fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 162 | 0x4b2714 | (register, 0x5000, 4) = (ram, 0x4b2910, 8)((unique, 0x10000679, 8), (register, 0x4008, 8), (register, 0x5120, 4), (register, 0x5140, 4), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x4b2910, 8), (unique, 0x10000679, 8), (register, 0x4008, 8),... | inferred |
| 163 | 0x4b2714 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4) | inferred |
| 164 | 0x4b2714 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4) | inferred |
| 165 | 0x4b2714 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4) | inferred |
| 166 | 0x4b2714 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a3, 4) | inferred |
| 167 | 0x4b2714 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a3, 4) | inferred |
| 168 | 0x4b2714 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4) | inferred |
| 169 | 0x4b2714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 170 | 0x4b2714 | (unique, 0x10000679, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x4b271c | (register, 0x5000, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 172 | 0x4b2720 | (register, 0x5020, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 173 | 0x4b2728 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 174 | 0x4b2734 | (register, 0x5000, 4) = (ram, 0x4b2a8c, 8)((register, 0x4008, 8), (unique, 0x10000681, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x4b2a8c, 8), (register, 0x4008, 8), (unique, 0x10000681, 8),... | inferred |
| 175 | 0x4b2734 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bc, 4) | inferred |
| 176 | 0x4b2734 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4) | inferred |
| 177 | 0x4b2734 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4) | inferred |
| 178 | 0x4b2734 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4) | inferred |
| 179 | 0x4b2734 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4) | inferred |
| 180 | 0x4b2734 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4) | inferred |
| 181 | 0x4b2734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 182 | 0x4b2734 | (unique, 0x10000681, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000681, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x4b2738 | (unique, 0x10000689, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000689, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x4b2738 | (register, 0x5120, 4) = cast((unique, 0x10000689, 4)) | (register, 0x5120, 4) | (unique, 0x10000689, 4) | inferred |
| 185 | 0x4b273c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 186 | 0x4b2740 | if ((register, 0x100, 1)) goto (ram, 0x4b27d0, 1) |  | (ram, 0x4b27d0, 1), (register, 0x100, 1) | inferred |
| 187 | 0x4b2748 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3fc00000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3fc00000, 4) | inferred |
| 188 | 0x4b274c | if ((register, 0x100, 1)) goto (ram, 0x4b27d0, 1) |  | (ram, 0x4b27d0, 1), (register, 0x100, 1) | inferred |
| 189 | 0x4b2750 | (unique, 0x10000254, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000254, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 190 | 0x4b2750 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000254, 8), (const, 0x4b, 8) | inferred |
| 191 | 0x4b2754 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000068d, 8) | exact |
| 192 | 0x4b2754 | (unique, 0x1000068d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068d, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x4b2758 | (unique, 0x10000264, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 194 | 0x4b2758 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x98, 8)) | (unique, 0x23700, 8) | (unique, 0x10000264, 8), (const, 0x98, 8) | inferred |
| 195 | 0x4b2760 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 196 | 0x4b2764 | *((unique, 0x10000695, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x59b00, 2) | exact |
| 197 | 0x4b2764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 198 | 0x4b2764 | (unique, 0x10000695, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000695, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x4b2768 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 200 | 0x4b2768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 201 | 0x4b2768 | (unique, 0x10000274, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000274, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 202 | 0x4b2768 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8), (const, 0x98, 8) | inferred |
| 203 | 0x4b276c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x4b276c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4) | inferred |
| 205 | 0x4b276c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4) | inferred |
| 206 | 0x4b276c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4) | inferred |
| 207 | 0x4b276c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4) | inferred |
| 208 | 0x4b276c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4) | inferred |
| 209 | 0x4b276c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4) | inferred |
| 210 | 0x4b276c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 211 | 0x4b2774 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x4b2778 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 213 | 0x4b277c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x4b2780 | if ((register, 0x100, 1)) goto (ram, 0x4b27cc, 1) |  | (ram, 0x4b27cc, 1), (register, 0x100, 1) | inferred |
| 215 | 0x4b2788 | (register, 0x5000, 4) = float_div((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x4b278c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 217 | 0x4b2790 | if ((register, 0x100, 1)) goto (ram, 0x4b27a0, 1) |  | (ram, 0x4b27a0, 1), (register, 0x100, 1) | inferred |
| 218 | 0x4b2794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 219 | 0x4b2798 | (unique, 0x100006a1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100006a1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 220 | 0x4b2798 | (register, 0x5000, 4) = cast((unique, 0x100006a1, 4)) | (register, 0x5000, 4) | (unique, 0x100006a1, 4) | inferred |
| 221 | 0x4b279c | branch((ram, 0x4b27cc, 1)) |  | (ram, 0x4b27cc, 1) | inferred |
| 222 | 0x4b27b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 223 | 0x4b27b4 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0xbe4ccccd, 4) | inferred |
| 224 | 0x4b27b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f44ec4f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f44ec4f, 4) | inferred |
| 225 | 0x4b27bc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x4b27c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x4b27c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4b27c4, 1) |  | (ram, 0x4b27c4, 1), (unique, 0x177b00, 1) | inferred |
| 228 | 0x4b27c0 | (unique, 0x1000063d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000063d, 4) | (register, 0x5000, 4) | inferred |
| 229 | 0x4b27c0 | (unique, 0x10000641, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000641, 4) | (register, 0x5020, 4) | inferred |
| 230 | 0x4b27c4 | (register, 0x5000, 4) = float_mult((unique, 0x100000b1, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000b1, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x4b27c4 | (unique, 0x100000b1, 4) = phi((unique, 0x1000063d, 4), (unique, 0x10000641, 4)) | (unique, 0x100000b1, 4) | (unique, 0x1000063d, 4), (unique, 0x10000641, 4) | inferred |
| 232 | 0x4b27c8 | (unique, 0x1000069d, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x1000069d, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x4b27c8 | (register, 0x5000, 4) = cast((unique, 0x1000069d, 4)) | (register, 0x5000, 4) | (unique, 0x1000069d, 4) | inferred |
| 234 | 0x4b27cc | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 235 | 0x4b27cc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (unique, 0x100000b1, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (unique, 0x100000b1, 4) | inferred |
| 236 | 0x4b27cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x4b27cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 238 | 0x4b27d0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 239 | 0x4b27d0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 240 | 0x4b27d0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 241 | 0x4b27d0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 242 | 0x4b27d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 243 | 0x4b27d0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 244 | 0x4b27d0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 245 | 0x4b27d0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 246 | 0x4b27d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 247 | 0x4b27d4 | if ((register, 0x100, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x100, 1) | inferred |
| 248 | 0x4b27dc | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 249 | 0x4b27e0 | if ((register, 0x100, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x100, 1) | inferred |
| 250 | 0x4b27e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x4b27e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 252 | 0x4b27e8 | (unique, 0x24300, 1) = int_and((unique, 0x100006a5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006a5, 1), (const, 0x7, 1) | inferred |
| 253 | 0x4b27e8 | (unique, 0x100006a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006a5, 1) | (unique, 0x4a100, 1) | inferred |
| 254 | 0x4b27ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 255 | 0x4b27f0 | if ((register, 0x108, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x108, 1) | inferred |
| 256 | 0x4b27fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x4b27fc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 258 | 0x4b27fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x20, 8) | inferred |
| 259 | 0x4b2804 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 260 | 0x4b280c | (register, 0x105, 1) = int_less((const, 0x3a98, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x3a98, 4), (unique, 0x79a00, 4) | inferred |
| 261 | 0x4b2810 | if ((register, 0x105, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x105, 1) | inferred |
| 262 | 0x4b2814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a6, 8) | exact |
| 263 | 0x4b2814 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 264 | 0x4b2814 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4b2814 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4b2814 | (unique, 0x100006a6, 8) = cast((unique, 0x100004a5, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100004a5, 8) | inferred |
| 267 | 0x4b2818 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 268 | 0x4b281c | (register, 0x105, 1) = int_less((const, 0x3a98, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x3a98, 4), (unique, 0x79a00, 4) | inferred |
| 269 | 0x4b2820 | if ((register, 0x105, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x105, 1) | inferred |
| 270 | 0x4b2824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x4b2824 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4b2824 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4b2824 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4b2824 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ad, 8), (const, 0x18, 8) | inferred |
| 275 | 0x4b2828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x4b2828 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4b2828 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x18, 8) | inferred |
| 278 | 0x4b282c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x4b282c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 280 | 0x4b2830 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4b2830 | if ((unique, 0x31400, 1)) goto (ram, 0x4b2850, 1) |  | (ram, 0x4b2850, 1), (unique, 0x31400, 1) | inferred |
| 282 | 0x4b2838 | (ram, 0x325610, 8)((unique, 0x100006ae, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006ae, 8) | inferred |
| 283 | 0x4b2838 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4) | inferred |
| 284 | 0x4b2838 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a3, 4) | inferred |
| 285 | 0x4b2838 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a3, 4) | inferred |
| 286 | 0x4b2838 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a3, 4) | inferred |
| 287 | 0x4b2838 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a3, 4) | inferred |
| 288 | 0x4b2838 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a3, 4) | inferred |
| 289 | 0x4b2838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a3, 4) | inferred |
| 290 | 0x4b2838 | (unique, 0x100006ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 291 | 0x4b283c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x4b283c | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4b283c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (const, 0x18, 8) | inferred |
| 294 | 0x4b2840 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4b2840 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 296 | 0x4b2844 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x4b2844 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4) | inferred |
| 298 | 0x4b2844 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4) | inferred |
| 299 | 0x4b2844 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4) | inferred |
| 300 | 0x4b2844 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4) | inferred |
| 301 | 0x4b2844 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4) | inferred |
| 302 | 0x4b2844 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4) | inferred |
| 303 | 0x4b2844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ae, 4) | inferred |
| 304 | 0x4b2848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x4b2848 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4b2848 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8), (const, 0x18, 8) | inferred |
| 307 | 0x4b284c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x4b284c | (unique, 0x10000304, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4b284c | (unique, 0x100004dd, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4b284c | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4b284c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bd, 8), (const, 0x18, 8) | inferred |
| 312 | 0x4b2850 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x4b2850 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 314 | 0x4b2850 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 315 | 0x4b2850 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 316 | 0x4b2850 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 317 | 0x4b2850 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 318 | 0x4b2850 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 319 | 0x4b2850 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 320 | 0x4b2850 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 321 | 0x4b2850 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 322 | 0x4b2850 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 323 | 0x4b2854 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x4b2854 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 325 | 0x4b2858 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4b2858 | if ((unique, 0x31400, 1)) goto (ram, 0x4b2874, 1) |  | (ram, 0x4b2874, 1), (unique, 0x31400, 1) | inferred |
| 327 | 0x4b2860 | (ram, 0x325610, 8)((unique, 0x100006b6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006b6, 8) | inferred |
| 328 | 0x4b2860 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4) | inferred |
| 329 | 0x4b2860 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4) | inferred |
| 330 | 0x4b2860 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4) | inferred |
| 331 | 0x4b2860 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c3, 4) | inferred |
| 332 | 0x4b2860 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2c3, 4) | inferred |
| 333 | 0x4b2860 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4) | inferred |
| 334 | 0x4b2860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 335 | 0x4b2860 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 336 | 0x4b2864 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x4b2864 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4b2864 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000324, 8), (const, 0x18, 8) | inferred |
| 339 | 0x4b2868 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4b2868 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000334, 8), (const, 0x8, 8) | inferred |
| 341 | 0x4b286c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 342 | 0x4b286c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2ce, 4) | inferred |
| 343 | 0x4b286c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2ce, 4) | inferred |
| 344 | 0x4b286c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ce, 4) | inferred |
| 345 | 0x4b286c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ce, 4) | inferred |
| 346 | 0x4b286c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ce, 4) | inferred |
| 347 | 0x4b286c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ce, 4) | inferred |
| 348 | 0x4b286c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 349 | 0x4b2870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x4b2870 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4b2870 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000344, 8), (const, 0x18, 8) | inferred |
| 352 | 0x4b2874 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x4b2874 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 354 | 0x4b2874 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 355 | 0x4b2874 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 356 | 0x4b2874 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 357 | 0x4b2874 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 358 | 0x4b2874 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 359 | 0x4b2874 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 360 | 0x4b2874 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 361 | 0x4b2874 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 362 | 0x4b2880 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 363 | 0x4b2880 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2db, 4) | inferred |
| 364 | 0x4b2880 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2db, 4) | inferred |
| 365 | 0x4b2880 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2db, 4) | inferred |
| 366 | 0x4b2880 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2db, 4) | inferred |
| 367 | 0x4b2880 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2db, 4) | inferred |
| 368 | 0x4b2880 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2db, 4) | inferred |
| 369 | 0x4b2880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 370 | 0x4b2884 | (register, 0x105, 1) = int_less((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x4b2888 | if ((register, 0x105, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x105, 1) | inferred |
| 372 | 0x4b288c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100006be, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100006be, 8) | inferred |
| 373 | 0x4b288c | (unique, 0x100006be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006be, 8) | (register, 0x4000, 8) | inferred |
| 374 | 0x4b2890 | if ((register, 0x108, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x108, 1) | inferred |
| 375 | 0x4b2894 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 376 | 0x4b2898 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 377 | 0x4b2898 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x4b28a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 379 | 0x4b28a4 | if ((register, 0x100, 1)) goto (ram, 0x4b262c, 1) |  | (ram, 0x4b262c, 1), (register, 0x100, 1) | inferred |
| 380 | 0x4b28b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 381 | 0x4b28bc | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 382 | 0x4b28bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x329, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x329, 4) | inferred |
| 383 | 0x4b28c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x4b28c0 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4b28c0 | (unique, 0x10000505, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4b28c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000505, 8), (const, 0x5a, 8) | inferred |
| 387 | 0x4b28c4 | (unique, 0x24300, 1) = int_and((unique, 0x100006c6, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100006c6, 1), (const, 0xf8, 1) | inferred |
| 388 | 0x4b28c4 | (unique, 0x100006c6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006c6, 1) | (unique, 0x4a100, 1) | inferred |
| 389 | 0x4b28c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 390 | 0x4b28cc | if ((register, 0x108, 1)) goto (ram, 0x4b28f8, 1) |  | (ram, 0x4b28f8, 1), (register, 0x108, 1) | inferred |
| 391 | 0x4b28cc | (unique, 0x10000649, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000649, 4) | (ram, 0xcdc558, 4) | inferred |
| 392 | 0x4b28d4 | (unique, 0x100000db, 1) = int_and((unique, 0x100006c7, 1), (const, 0x7, 1)) | (unique, 0x100000db, 1) | (unique, 0x100006c7, 1), (const, 0x7, 1) | inferred |
| 393 | 0x4b28d4 | (unique, 0x74700, 1) = int_or((unique, 0x100000db, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x100000db, 1), (const, 0x18, 1) | inferred |
| 394 | 0x4b28d4 | (unique, 0x100006c7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006c7, 1) | (unique, 0x4a100, 1) | inferred |
| 395 | 0x4b28d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 396 | 0x4b28d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x349, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x349, 4) | inferred |
| 397 | 0x4b28d8 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 398 | 0x4b28d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036c, 8), (const, 0x2b, 8) | inferred |
| 399 | 0x4b28dc | *((unique, 0xbc00, 8)) = (unique, 0x100006c8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006c8, 1) | exact |
| 400 | 0x4b28dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34c, 4) | inferred |
| 401 | 0x4b28dc | (unique, 0x1000037c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4b28dc | (unique, 0x1000051d, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4b28dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051d, 8), (const, 0x5a, 8) | inferred |
| 404 | 0x4b28dc | (unique, 0x10000615, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000615, 4) | (ram, 0xcdc558, 4) | inferred |
| 405 | 0x4b28dc | (unique, 0x100006c8, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100006c8, 1) | (unique, 0x74700, 1) | inferred |
| 406 | 0x4b28e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 407 | 0x4b28e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x353, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x353, 4) | inferred |
| 408 | 0x4b28e4 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4b28e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0xe8, 8) | inferred |
| 410 | 0x4b28e8 | (unique, 0x22f00, 4) = (unique, 0x10000615, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x10000615, 4), (const, 0x7d0, 4) | exact |
| 411 | 0x4b28ec | *((unique, 0xc000, 8)) = (unique, 0x10000615, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000615, 4) | exact |
| 412 | 0x4b28ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35c, 4) | inferred |
| 413 | 0x4b28ec | (unique, 0x1000039c, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 414 | 0x4b28ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (const, 0x20, 8) | inferred |
| 415 | 0x4b28f0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 416 | 0x4b28f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35e, 4) | inferred |
| 417 | 0x4b28f0 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 418 | 0x4b28f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0x1c, 8) | inferred |
| 419 | 0x4b28f4 | branch((ram, 0x4b28fc, 1)) |  | (ram, 0x4b28fc, 1) | inferred |
| 420 | 0x4b28f4 | (unique, 0x10000645, 4) = copy((unique, 0x10000615, 4)) | (unique, 0x10000645, 4) | (unique, 0x10000615, 4) | inferred |
| 421 | 0x4b28fc | (register, 0x4040, 4) = phi((unique, 0x10000645, 4), (unique, 0x10000649, 4)) | (register, 0x4040, 4) | (unique, 0x10000645, 4), (unique, 0x10000649, 4) | inferred |
| 422 | 0x4b28fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 423 | 0x4b2900 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 424 | 0x4b2904 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 425 | 0x4b2904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36a, 4) | inferred |
| 426 | 0x4b2904 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 427 | 0x4b2904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bc, 8), (const, 0x29, 8) | inferred |
| 428 | 0x4b2908 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 429 | 0x4b2908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36c, 4) | inferred |
| 430 | 0x4b2908 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 431 | 0x4b2908 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x2c, 8) | inferred |
| 432 | 0x4b290c | branch((ram, 0x4b262c, 1)) |  | (ram, 0x4b262c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x4b256c\n0x4b25c8"]
    BB1["Block 1\n0x4b25dc\n0x4b25e4"]
    BB2["Block 2\n0x4b25cc\n0x4b25d8"]
    BB3["Block 3\n0x4b25e8\n0x4b25fc"]
    BB4["Block 4\n0x4b25fc\n0x4b25fc"]
    BB5["Block 5\n0x4b25fc\n0x4b2608"]
    BB6["Block 6\n0x4b2608\n0x4b2608"]
    BB7["Block 7\n0x4b2608\n0x4b2628"]
    BB8["Block 8\n0x4b2650\n0x4b2660"]
    BB9["Block 9\n0x4b266c\n0x4b268c"]
    BB10["Block 10\n0x4b2690\n0x4b26a4"]
    BB11["Block 11\n0x4b2664\n0x4b2668"]
    BB12["Block 12\n0x4b26a8\n0x4b26d8"]
    BB13["Block 13\n0x4b26ec\n0x4b26f0"]
    BB14["Block 14\n0x4b26dc\n0x4b26e8"]
    BB15["Block 15\n0x4b26f4\n0x4b2740"]
    BB16["Block 16\n0x4b2744\n0x4b274c"]
    BB17["Block 17\n0x4b2750\n0x4b2780"]
    BB18["Block 18\n0x4b2784\n0x4b2790"]
    BB19["Block 19\n0x4b27a0\n0x4b27c0"]
    BB20["Block 20\n0x4b27c0\n0x4b27c0"]
    BB21["Block 21\n0x4b27c4\n0x4b27c8"]
    BB22["Block 22\n0x4b2794\n0x4b279c"]
    BB23["Block 23\n0x4b27cc\n0x4b27cc"]
    BB24["Block 24\n0x4b27d0\n0x4b27d4"]
    BB25["Block 25\n0x4b27d8\n0x4b27e0"]
    BB26["Block 26\n0x4b27e4\n0x4b27f0"]
    BB27["Block 27\n0x4b27f4\n0x4b2810"]
    BB28["Block 28\n0x4b2814\n0x4b2820"]
    BB29["Block 29\n0x4b2824\n0x4b2830"]
    BB30["Block 30\n0x4b2834\n0x4b284c"]
    BB31["Block 31\n0x4b2850\n0x4b2858"]
    BB32["Block 32\n0x4b285c\n0x4b2870"]
    BB33["Block 33\n0x4b2874\n0x4b2888"]
    BB34["Block 34\n0x4b288c\n0x4b2890"]
    BB35["Block 35\n0x4b2894\n0x4b28a4"]
    BB36["Block 36\n0x4b28a8\n0x4b28cc"]
    BB37["Block 37\n0x4b28d0\n0x4b28f4"]
    BB38["Block 38\n0x4b28fc\n0x4b290c"]
    BB39["Block 39\n0x4b262c\n0x4b264c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB39
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b256c | 0x4b25c8 | 0 | 2 |
| 1 | 0x4b25dc | 0x4b25e4 | 1 | 1 |
| 2 | 0x4b25cc | 0x4b25d8 | 1 | 1 |
| 3 | 0x4b25e8 | 0x4b25fc | 2 | 2 |
| 4 | 0x4b25fc | 0x4b25fc | 1 | 1 |
| 5 | 0x4b25fc | 0x4b2608 | 2 | 2 |
| 6 | 0x4b2608 | 0x4b2608 | 1 | 1 |
| 7 | 0x4b2608 | 0x4b2628 | 2 | 2 |
| 8 | 0x4b2650 | 0x4b2660 | 1 | 2 |
| 9 | 0x4b266c | 0x4b268c | 1 | 2 |
| 10 | 0x4b2690 | 0x4b26a4 | 1 | 1 |
| 11 | 0x4b2664 | 0x4b2668 | 1 | 1 |
| 12 | 0x4b26a8 | 0x4b26d8 | 3 | 2 |
| 13 | 0x4b26ec | 0x4b26f0 | 1 | 1 |
| 14 | 0x4b26dc | 0x4b26e8 | 1 | 1 |
| 15 | 0x4b26f4 | 0x4b2740 | 2 | 2 |
| 16 | 0x4b2744 | 0x4b274c | 1 | 2 |
| 17 | 0x4b2750 | 0x4b2780 | 1 | 2 |
| 18 | 0x4b2784 | 0x4b2790 | 1 | 2 |
| 19 | 0x4b27a0 | 0x4b27c0 | 1 | 2 |
| 20 | 0x4b27c0 | 0x4b27c0 | 1 | 1 |
| 21 | 0x4b27c4 | 0x4b27c8 | 2 | 1 |
| 22 | 0x4b2794 | 0x4b279c | 1 | 1 |
| 23 | 0x4b27cc | 0x4b27cc | 3 | 1 |
| 24 | 0x4b27d0 | 0x4b27d4 | 3 | 2 |
| 25 | 0x4b27d8 | 0x4b27e0 | 1 | 2 |
| 26 | 0x4b27e4 | 0x4b27f0 | 1 | 2 |
| 27 | 0x4b27f4 | 0x4b2810 | 1 | 2 |
| 28 | 0x4b2814 | 0x4b2820 | 1 | 2 |
| 29 | 0x4b2824 | 0x4b2830 | 1 | 2 |
| 30 | 0x4b2834 | 0x4b284c | 1 | 1 |
| 31 | 0x4b2850 | 0x4b2858 | 2 | 2 |
| 32 | 0x4b285c | 0x4b2870 | 1 | 1 |
| 33 | 0x4b2874 | 0x4b2888 | 2 | 2 |
| 34 | 0x4b288c | 0x4b2890 | 1 | 2 |
| 35 | 0x4b2894 | 0x4b28a4 | 1 | 2 |
| 36 | 0x4b28a8 | 0x4b28cc | 1 | 2 |
| 37 | 0x4b28d0 | 0x4b28f4 | 1 | 1 |
| 38 | 0x4b28fc | 0x4b290c | 2 | 1 |
| 39 | 0x4b262c | 0x4b264c | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4b256c\n0x4b25cb"]
    BB1["Block 1\n0x4b25cc\n0x4b25db"]
    BB2["Block 2\n0x4b25dc\n0x4b25e7"]
    BB3["Block 3\n0x4b25e8\n0x4b262b"]
    BB4["Block 4\n0x4b262c\n0x4b264f"]
    BB5["Block 5\n0x4b2650\n0x4b2663"]
    BB6["Block 6\n0x4b2664\n0x4b266b"]
    BB7["Block 7\n0x4b266c\n0x4b268f"]
    BB8["Block 8\n0x4b2690\n0x4b26a7"]
    BB9["Block 9\n0x4b26a8\n0x4b26db"]
    BB10["Block 10\n0x4b26dc\n0x4b26eb"]
    BB11["Block 11\n0x4b26ec\n0x4b26f3"]
    BB12["Block 12\n0x4b26f4\n0x4b2743"]
    BB13["Block 13\n0x4b2744\n0x4b274f"]
    BB14["Block 14\n0x4b2750\n0x4b2783"]
    BB15["Block 15\n0x4b2784\n0x4b2793"]
    BB16["Block 16\n0x4b2794\n0x4b279f"]
    BB17["Block 17\n0x4b27a0\n0x4b27cb"]
    BB18["Block 18\n0x4b27cc\n0x4b27cf"]
    BB19["Block 19\n0x4b27d0\n0x4b27d7"]
    BB20["Block 20\n0x4b27d8\n0x4b27e3"]
    BB21["Block 21\n0x4b27e4\n0x4b27f3"]
    BB22["Block 22\n0x4b27f4\n0x4b2813"]
    BB23["Block 23\n0x4b2814\n0x4b2823"]
    BB24["Block 24\n0x4b2824\n0x4b2833"]
    BB25["Block 25\n0x4b2834\n0x4b284f"]
    BB26["Block 26\n0x4b2850\n0x4b285b"]
    BB27["Block 27\n0x4b285c\n0x4b2873"]
    BB28["Block 28\n0x4b2874\n0x4b288b"]
    BB29["Block 29\n0x4b288c\n0x4b2893"]
    BB30["Block 30\n0x4b2894\n0x4b28a7"]
    BB31["Block 31\n0x4b28a8\n0x4b28cf"]
    BB32["Block 32\n0x4b28d0\n0x4b28f7"]
    BB33["Block 33\n0x4b28f8\n0x4b28fb"]
    BB34["Block 34\n0x4b28fc\n0x4b290f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB4
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB4
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b256c | 0x4b25cb | 24 |
| 1 | 0x4b25cc | 0x4b25db | 4 |
| 2 | 0x4b25dc | 0x4b25e7 | 3 |
| 3 | 0x4b25e8 | 0x4b262b | 17 |
| 4 | 0x4b262c | 0x4b264f | 9 |
| 5 | 0x4b2650 | 0x4b2663 | 5 |
| 6 | 0x4b2664 | 0x4b266b | 2 |
| 7 | 0x4b266c | 0x4b268f | 9 |
| 8 | 0x4b2690 | 0x4b26a7 | 6 |
| 9 | 0x4b26a8 | 0x4b26db | 13 |
| 10 | 0x4b26dc | 0x4b26eb | 4 |
| 11 | 0x4b26ec | 0x4b26f3 | 2 |
| 12 | 0x4b26f4 | 0x4b2743 | 20 |
| 13 | 0x4b2744 | 0x4b274f | 3 |
| 14 | 0x4b2750 | 0x4b2783 | 13 |
| 15 | 0x4b2784 | 0x4b2793 | 4 |
| 16 | 0x4b2794 | 0x4b279f | 3 |
| 17 | 0x4b27a0 | 0x4b27cb | 11 |
| 18 | 0x4b27cc | 0x4b27cf | 1 |
| 19 | 0x4b27d0 | 0x4b27d7 | 2 |
| 20 | 0x4b27d8 | 0x4b27e3 | 3 |
| 21 | 0x4b27e4 | 0x4b27f3 | 4 |
| 22 | 0x4b27f4 | 0x4b2813 | 8 |
| 23 | 0x4b2814 | 0x4b2823 | 4 |
| 24 | 0x4b2824 | 0x4b2833 | 4 |
| 25 | 0x4b2834 | 0x4b284f | 7 |
| 26 | 0x4b2850 | 0x4b285b | 3 |
| 27 | 0x4b285c | 0x4b2873 | 6 |
| 28 | 0x4b2874 | 0x4b288b | 6 |
| 29 | 0x4b288c | 0x4b2893 | 2 |
| 30 | 0x4b2894 | 0x4b28a7 | 5 |
| 31 | 0x4b28a8 | 0x4b28cf | 10 |
| 32 | 0x4b28d0 | 0x4b28f7 | 10 |
| 33 | 0x4b28f8 | 0x4b28fb | 1 |
| 34 | 0x4b28fc | 0x4b290f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 17 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 7 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pEntity | CEntity * |
| parameter | OriginalMaxSpeed | float |
| parameter | pMaxSpeed | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x4b2910, 8) |
| call_arg | callee: (ram, 0x4b2a8c, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000695, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SlowCarDownForOtherCar["SlowCarDownForOtherCar"]
    SlowCarDownForCarsSectorList_caller["SlowCarDownForCarsSectorList"]
    SlowCarDownForCarsSectorList_caller --> SlowCarDownForOtherCar
    AllocateMatrix_callee["AllocateMatrix"]
    SlowCarDownForOtherCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SlowCarDownForOtherCar -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SlowCarDownForOtherCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SlowCarDownForOtherCar -->|"call"| UpdateMatrix_callee
    TestCollisionBetween2MovingRects_OnlyFrontBumper_callee["TestCollisionBetween2MovingRects_OnlyFrontBumper"]
    SlowCarDownForOtherCar -->|"call"| TestCollisionBetween2MovingRects_OnlyFrontBumper_callee
    TestCollisionBetween2MovingRects_callee["TestCollisionBetween2MovingRects"]
    SlowCarDownForOtherCar -->|"call"| TestCollisionBetween2MovingRects_callee
    None_callee[""]
    SlowCarDownForOtherCar -->|"call"| None_callee
    RegisterReference_callee["RegisterReference"]
    SlowCarDownForOtherCar -->|"call"| RegisterReference_callee
    None_callee[""]
    SlowCarDownForOtherCar -->|"call"| None_callee
    None_callee[""]
    SlowCarDownForOtherCar -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SlowCarDownForOtherCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SlowCarDownForOtherCar -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SlowCarDownForOtherCar -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SlowCarDownForOtherCar -->|"call"| UpdateMatrix_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SlowCarDownForOtherCar -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForCarsSectorList` | `CCarCtrl` | `0x4b1a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4b2670` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4b2680` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4b2694` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4b26a0` | No | Yes | UpdateMatrix |
| `TestCollisionBetween2MovingRects_OnlyFrontBumper` | `CCarCtrl` | `0x4b2910` | `0x4b2714` | No | No |  |
| `TestCollisionBetween2MovingRects` | `CCarCtrl` | `0x4b2a8c` | `0x4b2734` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2738` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4b276c` | No | Yes | RegisterReference |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2798` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b27c8` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4b2838` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4b2844` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4b2860` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4b286c` | No | Yes | UpdateMatrix |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b2880` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871378` | — | — | INDIRECTION | No | Yes |
| `0x8b2988` | — | — | DATA | No | Yes |
| `0x4b1b70` | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

