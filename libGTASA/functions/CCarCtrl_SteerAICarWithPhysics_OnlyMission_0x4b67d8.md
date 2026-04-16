# Function: `SteerAICarWithPhysics_OnlyMission`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysics_OnlyMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b67d8` |
| **Signature** | `void SteerAICarWithPhysics_OnlyMission(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1050 |
| **Body Range** | `0x4b67d8` .. `0x4b783f` |

## Function Metadata

**Comment:**

carctrl.cpp:7078
DWARF DIE: 4fa848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b67d8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysics_OnlyMission(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SteerAICarWithPhysicsFollowPath @ 0x4b7e90 | CCarCtrl
 * CALLEE: GetAIHeliToAttackPlayer @ 0x4ba92c | CCarCtrl
 * CALLEE: GetAIPlaneToAttackPlayer @ 0x4ba72c | CCarCtrl
 * CALLEE: SteerAIHeliToFollowEntity @ 0x4baaf8 | CCarCtrl
 * CALLEE: SteerAICarParkPerpendicular @ 0x4baf68 | CCarCtrl
 * CALLEE: SteerAICarParkParallel @ 0x4bb268 | CCarCtrl
 * CALLEE: SteerAIHeliToLand @ 0x4bb534 | CCarCtrl
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * CALLEE: SteerAIBoatWithPhysicsHeadingForTarget @ 0x4b9bc4 | CCarCtrl
 * CALLEE: SteerAICarWithPhysicsTryingToBlockTarget_Stop @ 0x4b7c7c | CCarCtrl
 * CALLEE: SteerAIHeliTowardsTargetCoors @ 0x4b9acc | CCarCtrl
 * CALLEE: SteerAIBoatWithPhysicsAttackingPlayer @ 0x4b9d48 | CCarCtrl
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: SteerAICarBlockingPlayerForwardAndBack @ 0x4ba1c8 | CCarCtrl
 * CALLEE: SteerAICarTowardsPointInEscort @ 0x4ba3f0 | CCarCtrl
 * CALLEE: SteerAICarWithPhysicsFollowPath_Racing @ 0x4b8a24 | CCarCtrl
 * CALLEE: SteerAICarWithPhysicsFollowPreRecordedPath @ 0x4b972c | CCarCtrl
 * CALLEE: FlyAIPlaneInCertainDirection @ 0x4bd3f8 | CCarCtrl
 * CALLEE: SteerAIHeliAsPoliceHeli @ 0x4badcc | CCarCtrl
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * CALLEE: SteerAIHeliToKeepEntityInView @ 0x4bb63c | CCarCtrl
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: SteerAIBoatWithPhysicsCirclingPlayer @ 0x4b9fc4 | CCarCtrl
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetAIPlaneToDoDogFight @ 0x4bb918 | CCarCtrl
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool * | bool
 * TYPE: undefined4 | undefined4
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CPhysical * | CPhysical
 * TYPE: RwV3d * | RwV3d
 * TYPE: ushort | ushort
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:7078
   DWARF DIE: 4fa848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysics_OnlyMission
               (CVehicle *pVehicle,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  ushort uVar4;
  CVector *pCVar5;
  CVehicle *pCVar6;
  CPlayerPed *pCVar7;
  CPed *this;
  CPhysical *pException;
  Int8 IVar8;
  CEntity *pCVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar20;
  undefined8 uVar19;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  CVector CVar33;
  CVector CVar34;
  RwV3d local_a0;
  RwV3d local_90;
  RwV3d local_80;
  
  switch((pVehicle->AutoPilot).Mission) {
  case '\0':
  case '\n':
  case '\v':
    *pSteerAngle = 0.0;
    *pGasPedal = 0.0;
    *pHandBrake = true;
    *pBrakePedal = 0.5;
    break;
  case '\x01':
  case '\x02':
  case '\x04':
  case '\b':
  case '\f':
  case '\x0f':
  case '\x11':
  case '+':
  case '4':
  case '6':
  case '=':
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    SteerAICarWithPhysicsFollowPath(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '\x03':
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector RamCoors@[???] */
    CVar33 = FindPlayerCoors(-1);
    fVar31 = CVar33.super_RwV3d.y;
    fVar32 = CVar33.super_RwV3d.x;
    pCVar6 = FindPlayerVehicle(-1,false);
    if (pCVar6 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float DotPr@[???] */
      pCVar6 = FindPlayerVehicle(-1,false);
      pCVar10 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      uVar4 = (pVehicle->super_CPhysical).super_CEntity.RandomSeed;
                    /* Begin: lexical_block_1_0_2 - Disjoint
                       Unresolved local var: float PlayerCarWidth@[???]
                       Unresolved local var: float OurCarWidth@[???]
                       Unresolved local var: float DistCheck@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar16 = pCVar10->yy;
      uVar20 = pCVar10->zy;
      uVar22 = pCVar11->yy;
      uVar24 = pCVar11->zy;
      fVar17 = (float)uVar16 * (float)uVar22 + pCVar11->xy * pCVar10->xy +
               (float)uVar20 * (float)uVar24;
      pCVar6 = FindPlayerVehicle(-1,false);
      if (((uVar4 & 1) == 0) || (fVar17 <= 0.5)) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar32 = fVar32 + (float)(int)((byte)(pVehicle->super_CPhysical).super_CEntity.RandomSeed -
                                      0x80) *
                          ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx *
                          0.00625;
        pCVar6 = FindPlayerVehicle(-1,false);
        fVar31 = fVar31 + (float)(int)((byte)(pVehicle->super_CPhysical).super_CEntity.RandomSeed -
                                      0x80) *
                          ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx *
                          0.00625;
      }
      else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        uVar4 = (pVehicle->super_CPhysical).super_CEntity.RandomSeed;
        fVar29 = (CModelInfo::ms_modelInfoPtrs
                  [(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
        fVar30 = (CModelInfo::ms_modelInfoPtrs
                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar21 = ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx;
        fVar29 = fVar29 + fVar30 + -0.2;
        if ((uVar4 >> 1 & 1) == 0) {
          fVar32 = fVar32 - fVar21 * fVar29;
          pCVar6 = FindPlayerVehicle(-1,false);
          fVar31 = fVar31 - ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx *
                            fVar29;
        }
        else {
          fVar32 = fVar32 + fVar21 * fVar29;
          pCVar6 = FindPlayerVehicle(-1,false);
          fVar31 = fVar31 + ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx *
                            fVar29;
        }
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar23 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        uVar25 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        uVar26 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        uVar28 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar21 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x -
                 (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
        fVar29 = (pCVar2->m_translate).super_RwV3d.x - fVar32;
        fVar30 = (pCVar2->m_translate).super_RwV3d.y - fVar31;
        if ((SQRT(fVar30 * fVar30 + fVar29 * fVar29) <
             SQRT(((float)uVar23 - (float)uVar26) * ((float)uVar23 - (float)uVar26) +
                  fVar21 * fVar21 +
                  ((float)uVar25 - (float)uVar28) * ((float)uVar25 - (float)uVar28)) * 12.0 + 2.0)
           && ((pVehicle->AutoPilot).TempAction == '\0')) {
          (pVehicle->AutoPilot).TempAction =
               '\b' - ((byte)(pVehicle->super_CPhysical).super_CEntity.RandomSeed >> 1 & 1);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 0xfa;
        }
      }
      if (fVar17 < 0.0) {
        pCVar5 = FindPlayerSpeed(-1);
        fVar32 = fVar32 + (pCVar5->super_RwV3d).x * fVar17 * -0.02;
        pCVar5 = FindPlayerSpeed(-1);
        fVar31 = fVar31 + (pCVar5->super_RwV3d).y * fVar17 * -0.02;
      }
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if ((((ulong)pVehicle->m_nVehicleFlags & 1) != 0) &&
         (pCVar6 = FindPlayerVehicle(-1,false),
         fVar21 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar17 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         0.4 < SQRT(fVar17 * fVar17 + fVar21 * fVar21))) {
                    /* Begin: lexical_block_1_0_7
                       Unresolved local var: CPed * pPassenger@[???] */
        pCVar6 = FindPlayerVehicle(-1,false);
        this = CVehicle::PickRandomPassenger(pCVar6);
        if (this != (CPed *)0x0) {
          CPed::Say(this,0x26,0,1.0,'\0','\0','\0');
        }
      }
    }
    pCVar6 = FindPlayerVehicle(-1,false);
    goto LAB_004b7808;
  case '\x05':
    FindPlayerEntity(-1);
    CVar33 = FindPlayerCoors(-1);
    CVar34 = FindPlayerCoors(-1);
    pCVar5 = FindPlayerSpeed(-1);
    fVar17 = (pCVar5->super_RwV3d).x;
    pCVar5 = FindPlayerSpeed(-1);
    fVar32 = (pCVar5->super_RwV3d).y;
                    /* Begin: inline void SteerAICarWithPhysicsTryingToBlockTarget(CVehicle *
                       pVehicle, CEntity * pTargetEntity, float TargetX, float TargetY, float
                       TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float *
                       pBrakePedal, bool * pHandBrake)
                       Unresolved local var: float TargetVelLength@[???]
                       Unresolved local var: float RealTargetX@[???]
                       Unresolved local var: float RealTargetY@[???]
                       Unresolved local var: float SqrDistToTarget@[???] */
    fVar31 = SQRT(fVar32 * fVar32 + fVar17 * fVar17);
    if (0.13 < fVar31) {
      fVar31 = 0.13 / fVar31;
      fVar17 = fVar17 * fVar31;
      fVar32 = fVar32 * fVar31;
    }
    fVar31 = CVar33.super_RwV3d.x + fVar17 * 60.0;
    fVar32 = CVar34.super_RwV3d.y + fVar32 * 60.0;
    (pVehicle->AutoPilot).DrivingMode = '\x02';
    SteerAICarWithPhysicsHeadingForTarget
              (pVehicle,(CPhysical *)0x0,fVar31,fVar32,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake)
    ;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = fVar32 - (pCVar2->m_translate).super_RwV3d.y;
    fVar31 = fVar31 - (pCVar2->m_translate).super_RwV3d.x;
    fVar32 = fVar32 * fVar32 + fVar31 * fVar31;
    goto LAB_004b6ca8;
  case '\x06':
    CVar33 = FindPlayerCoors(-1);
    fVar17 = CVar33.super_RwV3d.x;
    CVar33 = FindPlayerCoors(-1);
    fVar21 = CVar33.super_RwV3d.y;
    pCVar5 = FindPlayerSpeed(-1);
    fVar32 = (pCVar5->super_RwV3d).x;
    pCVar5 = FindPlayerSpeed(-1);
    fVar31 = (pCVar5->super_RwV3d).y;
    goto LAB_004b6cf4;
  case '\t':
  case '\r':
  case '\x18':
    fVar32 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    fVar31 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    pCVar6 = (CVehicle *)0x0;
    goto LAB_004b7808;
  case '\x0e':
    SteerAIBoatWithPhysicsHeadingForTarget
              (pVehicle,(pVehicle->AutoPilot).TargetCoors.super_RwV3d.x,
               (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y,pSteerAngle,pGasPedal,pBrakePedal);
    *pHandBrake = false;
    break;
  case '\x10':
  case '7':
    pCVar6 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = (pCVar2->m_translate).super_RwV3d.x;
    fVar31 = (pCVar2->m_translate).super_RwV3d.y;
    goto LAB_004b7808;
  case '\x12':
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline void SteerAICarWithPhysicsTryingToBlockTarget(CVehicle *
                       pVehicle, CEntity * pTargetEntity, float TargetX, float TargetY, float
                       TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float *
                       pBrakePedal, bool * pHandBrake)
                       Unresolved local var: float TargetVelLength@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    uVar19._0_4_ = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    uVar19._4_4_ = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    uVar12 = (pCVar2->m_translate).super_RwV3d.x;
    uVar14 = (pCVar2->m_translate).super_RwV3d.y;
    fVar32 = SQRT((float)(undefined4)uVar19 * (float)(undefined4)uVar19 +
                  (float)uVar19._4_4_ * (float)uVar19._4_4_);
    if (0.13 < fVar32) {
      fVar32 = 0.13 / fVar32;
      uVar19 = CONCAT44((float)uVar19._4_4_ * fVar32,(float)(undefined4)uVar19 * fVar32);
    }
    fVar32 = (float)uVar12 + (float)uVar19 * 60.0;
    fVar31 = (float)uVar14 + (float)((ulong)uVar19 >> 0x20) * 60.0;
    (pVehicle->AutoPilot).DrivingMode = '\x02';
    SteerAICarWithPhysicsHeadingForTarget
              (pVehicle,(CPhysical *)0x0,fVar32,fVar31,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake)
    ;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    uVar13 = (pCVar2->m_translate).super_RwV3d.x;
    uVar15 = (pCVar2->m_translate).super_RwV3d.y;
    fVar32 = fVar32 - (float)uVar13;
    fVar31 = fVar31 - (float)uVar15;
    fVar32 = fVar32 * fVar32 + fVar31 * fVar31;
LAB_004b6ca8:
    if (fVar32 < 25.0) {
      IVar8 = '\x13';
      if ((pVehicle->AutoPilot).Mission != '\x12') {
        IVar8 = '\x06';
      }
      (pVehicle->AutoPilot).Mission = IVar8;
    }
    break;
  case '\x13':
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    fVar32 = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar31 = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar17 = (pCVar2->m_translate).super_RwV3d.x;
    fVar21 = (pCVar2->m_translate).super_RwV3d.y;
LAB_004b6cf4:
    SteerAICarWithPhysicsTryingToBlockTarget_Stop
              (pVehicle,fVar17,fVar21,fVar32,fVar31,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '\x14':
    SteerAIHeliTowardsTargetCoors((CAutomobile *)pVehicle);
    return;
  case '\x15':
    SteerAIBoatWithPhysicsAttackingPlayer(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '\x16':
                    /* Begin: inline void SteerAIPlaneTowardsTargetCoors(CAutomobile * pVeh)
                       Unresolved local var: CPlane * pPlane@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = CGeneral::GetATanOfXY
                       ((pVehicle->AutoPilot).TargetCoors.super_RwV3d.x -
                        (pCVar2->m_translate).super_RwV3d.x,
                        (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y -
                        (pCVar2->m_translate).super_RwV3d.y);
    pVehicle[1].m_VehicleAudioEntity.m_fFadeOut = fVar32;
    goto switchD_004b6830_caseD_24;
  case '\x17':
  case '8':
    GetAIHeliToAttackPlayer((CAutomobile *)pVehicle);
    return;
  case '\x19':
    CVar33 = FindPlayerCoors(-1);
    fVar32 = CVar33.super_RwV3d.x;
    CVar33 = FindPlayerCoors(-1);
    fVar31 = CVar33.super_RwV3d.y;
    pCVar6 = (CVehicle *)0x0;
LAB_004b7808:
    SteerAICarWithPhysicsHeadingForTarget
              (pVehicle,&pCVar6->super_CPhysical,fVar32,fVar31,pSteerAngle,pGasPedal,pBrakePedal,
               pHandBrake);
    return;
  case '\x1a':
    SteerAICarBlockingPlayerForwardAndBack(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '\x1d':
    pCVar6 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar31 = -((CModelInfo::ms_modelInfoPtrs
                [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x +
               (CModelInfo::ms_modelInfoPtrs[(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]
                ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 2.0);
    fVar32 = 0.0;
    goto LAB_004b6f28;
  case '\x1e':
    pCVar6 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar31 = (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x +
             (CModelInfo::ms_modelInfoPtrs[(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 2.0;
    fVar32 = 0.0;
    goto LAB_004b6f28;
  case '\x1f':
    pCVar6 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar32 = -((CModelInfo::ms_modelInfoPtrs
                [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y +
               (CModelInfo::ms_modelInfoPtrs[(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]
                ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 7.0);
    goto LAB_004b6f24;
  case ' ':
    pCVar6 = (CVehicle *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar32 = (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y +
             (CModelInfo::ms_modelInfoPtrs[(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 7.0;
LAB_004b6f24:
    fVar31 = 0.0;
LAB_004b6f28:
    SteerAICarTowardsPointInEscort
              (pVehicle,pCVar6,fVar31,fVar32,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '!':
    SteerAICarWithPhysicsFollowPath_Racing(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '\"':
    SteerAICarWithPhysicsFollowPreRecordedPath
              (pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '#':
  case ';':
    GetAIPlaneToAttackPlayer((CAutomobile *)pVehicle);
    return;
  case '$':
    goto switchD_004b6830_caseD_24;
  case '%':
                    /* Begin: inline void SteerAIPlaneToFollowEntity(CAutomobile * pVeh)
                       Unresolved local var: CPlane * pPlane@[???] */
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar32 = CGeneral::GetATanOfXY
                       ((pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                        (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
    pVehicle[1].m_VehicleAudioEntity.m_fFadeOut = fVar32;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
    pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    pVehicle[1].m_VehicleAudioEntity.m_CurrentDummyEngineFrequency =
         (pCVar2->m_translate).super_RwV3d.z;
    goto switchD_004b6830_caseD_24;
  case '&':
                    /* Begin: inline void GetAIHeliToFlyInDirection(CAutomobile * pVeh)
                       Unresolved local var: CHeli * pHeli@[???] */
    fVar32 = pVehicle[1].m_VehicleAudioEntity.m_fFadeOut;
    goto LAB_004b7108;
  case '\'':
  case ')':
    SteerAIHeliToFollowEntity((CAutomobile *)pVehicle);
    return;
  case '(':
    SteerAIHeliAsPoliceHeli((CAutomobile *)pVehicle);
    return;
  case '*':
                    /* Begin: inline void SteerAIHeliFlyingAwayFromPlayer(CAutomobile * pVeh)
                       Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float FlightDirection@[???] */
    CVar33 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = (pCVar1->m_translate).super_RwV3d.x;
    CVar34 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = CGeneral::GetATanOfXY
                       (CVar33.super_RwV3d.x - fVar32,
                        CVar34.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
    fVar32 = fVar32 + 3.1415927;
LAB_004b7108:
    FlyAIHeliInCertainDirection((CHeli *)pVehicle,fVar32,1000.0,false);
    return;
  case ',':
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: float Dist@[???] */
    CVar33 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar31 = CVar33.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar32 = CVar33.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = CVar33.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    if (SQRT(fVar31 * fVar31 + fVar32 * fVar32 + fVar17 * fVar17) < 10.0) {
      *pSteerAngle = 0.0;
      *pGasPedal = 0.0;
      *pBrakePedal = 1.0;
      *pHandBrake = false;
      return;
    }
                    /* Begin: lexical_block_18_3
                       Unresolved local var: CVector Target@[???] */
    CVar33 = FindPlayerCoors(-1);
    fVar31 = CVar33.super_RwV3d.y;
    fVar32 = CVar33.super_RwV3d.x;
    pCVar6 = FindPlayerVehicle(-1,false);
    if (pCVar6 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_18_3_0
                       Unresolved local var: CVector Delta@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = pCVar2;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      CVar33 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar17 = (pCVar1->m_translate).super_RwV3d.x - CVar33.super_RwV3d.x;
      pCVar6 = FindPlayerVehicle(-1,false);
      fVar21 = ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
      pCVar6 = FindPlayerVehicle(-1,false);
      if (0.0 < fVar17 * ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy +
                fVar21 * fVar17) {
                    /* Begin: lexical_block_18_3_0_4
                       Unresolved local var: CVector Candidate1@[???]
                       Unresolved local var: CVector Candidate2@[???] */
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_90.x = 4.0;
        local_90.y = 0.0;
        local_90.z = 0.0;
        CVar33 = operator*((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           (CVector *)&local_90);
        local_80.x = CVar33.super_RwV3d.x;
        local_80.y = CVar33.super_RwV3d.y;
        local_80.z = CVar33.super_RwV3d.z;
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_a0.x = -4.0;
        local_a0.y = 0.0;
        local_a0.z = 0.0;
        CVar34 = operator*((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           (CVector *)&local_a0);
        local_90._0_8_ = CVar34.super_RwV3d._0_8_;
        local_90.z = CVar34.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar32 = (pCVar2->m_translate).super_RwV3d.x;
        fVar31 = (pCVar2->m_translate).super_RwV3d.z;
        fVar21 = fVar32 - CVar33.super_RwV3d.x;
        fVar32 = fVar32 - CVar34.super_RwV3d.x;
        fVar17 = (pCVar2->m_translate).super_RwV3d.y;
        fVar29 = fVar31 - CVar33.super_RwV3d.z;
        fVar31 = fVar31 - CVar34.super_RwV3d.z;
        fVar30 = fVar17 - CVar33.super_RwV3d.y;
        fVar17 = fVar17 - CVar34.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        pRVar3 = &local_80;
        if (SQRT(fVar17 * fVar17 + fVar32 * fVar32 + fVar31 * fVar31) <=
            SQRT(fVar30 * fVar30 + fVar21 * fVar21 + fVar29 * fVar29)) {
          pRVar3 = &local_90;
        }
        fVar32 = pRVar3->x;
        fVar31 = pRVar3->y;
      }
    }
    pCVar6 = FindPlayerVehicle(-1,false);
    goto LAB_004b75a4;
  case '-':
  case '1':
    SteerAICarParkPerpendicular(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '.':
  case '2':
    SteerAICarParkParallel(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  case '/':
  case '0':
    SteerAIHeliToLand((CAutomobile *)pVehicle);
    return;
  case '3':
    SteerAIHeliToKeepEntityInView((CAutomobile *)pVehicle);
    return;
  case '5':
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: float DistToTarget@[???] */
    pException = (CPhysical *)(pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pException->super_CEntity).super_CPlaceable.m_pMat;
    pCVar2 = &(pException->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    SteerAICarWithPhysicsHeadingForTarget
              (pVehicle,pException,(pCVar2->m_translate).super_RwV3d.x,
               (pCVar2->m_translate).super_RwV3d.y,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar9->super_CPlaceable).m_pMat;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar19 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    pCVar1 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    uVar27 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar32 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar17 = (float)uVar19 - (float)uVar27;
    fVar21 = (float)((ulong)uVar19 >> 0x20) - (float)((ulong)uVar27 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar31 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).FollowCarDistance);
    fVar32 = SQRT(fVar17 * fVar17 + fVar32 * fVar32 + fVar21 * fVar21);
    if (fVar32 < fVar31 + 10.0) {
                    /* Begin: lexical_block_19_4 - Disjoint
                       Unresolved local var: float DistDiff@[???]
                       Unresolved local var: float HisSpeed@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float OurSpeed@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
      fVar29 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar30 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar17 = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      fVar21 = pCVar9[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      fVar32 = fVar32 - fVar31;
      fVar31 = 5.0;
      if (0.0 <= fVar32) {
        fVar31 = 2.0;
      }
                    /* Begin: inline float Sqrt(float f) */
      fVar32 = (SQRT(fVar21 * fVar21 + fVar17 * fVar17) * 60.0 + fVar31 * fVar32) -
               SQRT(fVar30 * fVar30 + fVar29 * fVar29) * 60.0;
      if (0.0 <= fVar32) {
        fVar32 = (float)NEON_fminnm(fVar32 / 20.0,0x3f800000);
        *pGasPedal = fVar32;
        *pBrakePedal = 0.0;
      }
      else {
        fVar32 = (float)NEON_fminnm(fVar32 / -10.0,0x3f800000);
        *pGasPedal = 0.0;
        *pBrakePedal = fVar32;
      }
    }
    break;
  case '9':
                    /* Begin: inline void SteerAIPlaneToCrashAndBurn(CAutomobile * pVeh)
                       Unresolved local var: CPlane * pPlane@[???] */
    uVar18 = 0x3f800000;
    if (((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 1) == 0) {
      uVar18 = 0xbf800000;
    }
    *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_StartPercentSecond = 0xbe99999a;
    pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_bPlayingFirst = (char)uVar18;
    pVehicle[1].m_VehicleAudioEntity.m_SkidSound.field_0xb1 = (char)((uint)uVar18 >> 8);
    pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_StartPercentFirst = (short)((uint)uVar18 >> 0x10)
    ;
    *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pFirstSoundPtr = uVar18;
    *(undefined4 *)((long)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pFirstSoundPtr + 4) =
         0x80000000;
    break;
  case ':':
                    /* Begin: inline void SteerAIHeliToCrashAndBurn(CAutomobile * pVeh)
                       Unresolved local var: CHeli * pHeli@[???] */
    fVar32 = pVehicle[1].AutoPilot.SpeedMultiplier;
    uVar18 = 0x3f800000;
    if (((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 1) == 0) {
      uVar18 = 0xbf800000;
      fVar32 = -fVar32;
    }
    *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pFirstSoundPtr = 0xbe99999a;
    *(float *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_StartPercentSecond = fVar32;
    *(undefined4 *)((long)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pFirstSoundPtr + 4) =
         uVar18;
    *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pSecondSoundPtr = 0xbf000000;
    break;
  case '<':
    pCVar9 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar9 == (CEntity *)0x0) {
      return;
    }
                    /* Begin: lexical_block_22
                       Unresolved local var: CVector Perp@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar9->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    fVar32 = (pCVar2->m_translate).super_RwV3d.x;
    fVar31 = (pCVar2->m_translate).super_RwV3d.y;
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_80.z = 0.0;
    local_80.x = fVar31 - (pCVar2->m_translate).super_RwV3d.y;
    local_80.y = (pCVar2->m_translate).super_RwV3d.x - fVar32;
    CVector::Normalise((CVector *)&local_80);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_80.x = local_80.x * 10.0;
    local_80.y = local_80.y * 10.0;
    local_80.z = local_80.z * 10.0;
    if (((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 1) != 0) {
                    /* Begin: inline CVector operator-(CVector * v) */
      local_80.x = -local_80.x;
      local_80.y = -local_80.y;
      local_80.z = -local_80.z;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar32 = fVar32 + local_80.x;
    fVar31 = fVar31 + local_80.y;
    pCVar6 = (CVehicle *)0x0;
LAB_004b75a4:
    SteerAICarWithPhysicsHeadingForTarget
              (pVehicle,&pCVar6->super_CPhysical,fVar32,fVar31,pSteerAngle,pGasPedal,pBrakePedal,
               pHandBrake);
    break;
  case '>':
    goto switchD_004b6830_caseD_3e;
  case '?':
                    /* Begin: inline void GetAIPlaneToDoDogFightAgainstPlayer(CAutomobile * pVeh) */
    pCVar6 = FindPlayerVehicle(-1,false);
    if (pCVar6 == (CVehicle *)0x0) {
      pCVar7 = FindPlayerPed(-1);
    }
    else {
      pCVar7 = (CPlayerPed *)FindPlayerVehicle(-1,false);
    }
    (pVehicle->AutoPilot).pTargetEntity = (CEntity *)pCVar7;
switchD_004b6830_caseD_3e:
    GetAIPlaneToDoDogFight((CAutomobile *)pVehicle);
    return;
  case '@':
    SteerAIBoatWithPhysicsCirclingPlayer(pVehicle,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
    return;
  }
  return;
switchD_004b6830_caseD_24:
  FlyAIPlaneInCertainDirection((CPlane *)pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b6804` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b6804` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b6804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000564, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b6830` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x4b686c` | **CALL** | `` | `(ram, 0x4b7e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x4b686c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4b686c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4b686c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x4b6870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001151, 8)` | Load value from memory address |
| 9 | `0x4b6870` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b6870` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b6870` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b6870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000574, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b6874` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4b6874` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b6874` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(unique, 0x1000058c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b6874` | **PTRSUB** | `(unique, 0x10001aa1, 8)` | `(unique, 0x10001161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b6874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aa1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b687c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4b6880` | **BRANCH** | `` | `(ram, 0x4b7808, 1)` | Unconditional jump to target address |
| 20 | `0x4b688c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x4b688c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4b6890` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4b6890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4b6894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x4b6894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4b6898` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 27 | `0x4b6898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4b689c` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 29 | `0x4b68a0` | **LOAD** | `(unique, 0x10002789, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4b68a0` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b68a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b68a0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002789, 8)` | Type cast without changing bit representation |
| 33 | `0x4b68a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4b68a8` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b68a8` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b68a8` | **PTRSUB** | `(unique, 0x10001ab1, 8)` | `(unique, 0x10001179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b68a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ab1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b68ac` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b68ac` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b68ac` | **PTRSUB** | `(unique, 0x10001ac1, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b68ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ac1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b68b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b68b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4b68b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4b68b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002589, 8), (unique, 0x10002591, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4b68b8` | **COPY** | `(unique, 0x10002589, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x4b68b8` | **COPY** | `(unique, 0x10002591, 8)` | `(unique, 0x10002791, 8)` | Direct copy/assignment of a value |
| 48 | `0x4b68b8` | **CAST** | `(unique, 0x10002791, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x4b68bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ad1, 8)` | Load value from memory address |
| 50 | `0x4b68bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x4b68bc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b68bc` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b68bc` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b68bc` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b68bc` | **PTRSUB** | `(unique, 0x10001ad1, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b68bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b68c0` | **BRANCH** | `` | `(ram, 0x4b7808, 1)` | Unconditional jump to target address |
| 58 | `0x4b68ec` | **CALL** | `` | `(ram, 0x4ba92c, 8), (unique, 0x10002721, 8)` | Direct function call |
| 59 | `0x4b68ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x4b68ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4b68ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 62 | `0x4b68ec` | **CAST** | `(unique, 0x10002721, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x4b6918` | **CALL** | `` | `(ram, 0x4ba72c, 8), (unique, 0x100026f9, 8)` | Direct function call |
| 64 | `0x4b6918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x4b6918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4b6918` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x4b6918` | **CAST** | `(unique, 0x100026f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x4b6944` | **CALL** | `` | `(ram, 0x4baaf8, 8), (unique, 0x100026d1, 8)` | Direct function call |
| 69 | `0x4b6944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4b6944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4b6944` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x4b6944` | **CAST** | `(unique, 0x100026d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x4b6980` | **CALL** | `` | `(ram, 0x4baf68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 74 | `0x4b6980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x4b6980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4b6980` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 77 | `0x4b69bc` | **CALL** | `` | `(ram, 0x4bb268, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 78 | `0x4b69bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x4b69bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4b69bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x4b69e8` | **CALL** | `` | `(ram, 0x4bb534, 8), (unique, 0x10002681, 8)` | Direct function call |
| 82 | `0x4b69e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x4b69e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4b69e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 85 | `0x4b69e8` | **CAST** | `(unique, 0x10002681, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x4b69f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x4b69f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x4b69f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x4b69f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4b6a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 91 | `0x4b6a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4b6a08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4b6a08` | **CBRANCH** | `` | `(ram, 0x4b77ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b6a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 95 | `0x4b6a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b6a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4b6a18` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b6a18` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b6a18` | **PTRSUB** | `(unique, 0x10001ae1, 8)` | `(unique, 0x100011b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b6a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ae1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b6a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x4b6a1c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b6a1c` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b6a1c` | **PTRSUB** | `(unique, 0x10001af1, 8)` | `(unique, 0x100011c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b6a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001af1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b6a20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x4b6a20` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b6a20` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b6a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011d1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b6a28` | **PTRSUB** | `(unique, 0x10002279, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b6a28` | **PTRSUB** | `(unique, 0x10002281, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b6a28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002279, 8)` | Load value from memory address |
| 113 | `0x4b6a28` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10002281, 8)` | Load value from memory address |
| 114 | `0x4b6a2c` | **PTRSUB** | `(unique, 0x10002289, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b6a2c` | **PTRSUB** | `(unique, 0x10002291, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b6a2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002289, 8)` | Load value from memory address |
| 117 | `0x4b6a2c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002291, 8)` | Load value from memory address |
| 118 | `0x4b6a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x4b6a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b6a34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x4b6a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4b6a3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100027a1, 4), (unique, 0x100027a5, 4)` | Floating-point multiplication |
| 123 | `0x4b6a3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100027a9, 4), (unique, 0x100027ad, 4)` | Floating-point multiplication |
| 124 | `0x4b6a3c` | **CAST** | `(unique, 0x100027a1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 125 | `0x4b6a3c` | **CAST** | `(unique, 0x100027a5, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 126 | `0x4b6a3c` | **CAST** | `(unique, 0x100027a9, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 127 | `0x4b6a3c` | **CAST** | `(unique, 0x100027ad, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 128 | `0x4b6a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x4b6a40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4b6a48` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 131 | `0x4b6a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 132 | `0x4b6a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b6a50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004aa, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 134 | `0x4b6a50` | **CBRANCH** | `` | `(ram, 0x4b7618, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4b6a50` | **INT_AND** | `(unique, 0x100004aa, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 136 | `0x4b6a5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 137 | `0x4b6a5c` | **CBRANCH** | `` | `(ram, 0x4b7618, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4b6a64` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 139 | `0x4b6a64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x4b6a64` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4b6a64` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b6a64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011e1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b6a68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 144 | `0x4b6a68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4b6a68` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b6a68` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b6a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011f1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b6a70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 149 | `0x4b6a70` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b6a70` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b6a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001201, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b6a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 153 | `0x4b6a7c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b6a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000514, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4b6a80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x4b6a80` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4b6a80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4b6a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x4b6a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b6a88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x4b6a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b6a8c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b21, 8)` | Load value from memory address |
| 163 | `0x4b6a8c` | **PTRSUB** | `(unique, 0x10001221, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4b6a8c` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b6a8c` | **PTRSUB** | `(unique, 0x10001b21, 8)` | `(unique, 0x10001231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b6a8c` | **PTRSUB** | `(unique, 0x10001b29, 8)` | `(unique, 0x10001221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4b6a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b29, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b6a90` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b39, 8)` | Load value from memory address |
| 169 | `0x4b6a90` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b6a90` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4b6a90` | **PTRSUB** | `(unique, 0x10001b39, 8)` | `(unique, 0x10001249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b6a90` | **PTRSUB** | `(unique, 0x10001b41, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b6a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b41, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b6a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 175 | `0x4b6a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b6a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x4b6a98` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b6a98` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b6a98` | **PTRSUB** | `(unique, 0x10001b51, 8)` | `(unique, 0x10001251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b6a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b51, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b6aa4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point addition |
| 182 | `0x4b6aa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 183 | `0x4b6aa8` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b6aac` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 185 | `0x4b6ab0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004ae, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 186 | `0x4b6ab0` | **CBRANCH** | `` | `(ram, 0x4b7690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4b6ab0` | **INT_RIGHT** | `(unique, 0x100004ac, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x4b6ab0` | **INT_AND** | `(unique, 0x100004ae, 2)` | `(unique, 0x100004ac, 2), (const, 0x1, 2)` | Bitwise AND |
| 189 | `0x4b6abc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 190 | `0x4b6abc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 191 | `0x4b6ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 192 | `0x4b6ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4b6ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x4b6ac4` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b6ac4` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b6ac4` | **PTRSUB** | `(unique, 0x10001b61, 8)` | `(unique, 0x10001261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4b6ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b61, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4b6ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x4b6ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4b6acc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 201 | `0x4b6acc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 202 | `0x4b6ad0` | **BRANCH** | `` | `(ram, 0x4b76ac, 1)` | Unconditional jump to target address |
| 203 | `0x4b6ad8` | **CALL** | `` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 204 | `0x4b6ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4b6ae0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 206 | `0x4b6ae0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x4b6ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4b6aec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 209 | `0x4b6aec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x4b6aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4b6af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 212 | `0x4b6af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4b6afc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10001271, 8)` | Load value from memory address |
| 214 | `0x4b6afc` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4b6afc` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4b6b04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 217 | `0x4b6b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4b6b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x4b6b08` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b6b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b6b14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 222 | `0x4b6b18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 223 | `0x4b6b18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x4b6b1c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 225 | `0x4b6b24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e051eb8, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 226 | `0x4b6b24` | **CBRANCH** | `` | `(ram, 0x4b6b34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4b6b28` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3e051eb8, 4), (register, 0x5040, 4)` | Floating-point division |
| 228 | `0x4b6b2c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x4b6b30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x4b6b34` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4b6b34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4b6b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 233 | `0x4b6b48` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x4b6b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 235 | `0x4b6b4c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x4b6b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 237 | `0x4b6b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4b6b68` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b6b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b6b6c` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 241 | `0x4b6b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4b6b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x4b6b70` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b6b70` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4b6b70` | **PTRSUB** | `(unique, 0x10001b71, 8)` | `(unique, 0x10001289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b6b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b71, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b6b74` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b6b74` | **PTRSUB** | `(unique, 0x10001299, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4b6b74` | **PTRSUB** | `(unique, 0x10001b81, 8)` | `(unique, 0x10001299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4b6b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4b6b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4b6b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x4b6b80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4b6b80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024c9, 8), (unique, 0x100024d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4b6b80` | **COPY** | `(unique, 0x100024c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 256 | `0x4b6b80` | **COPY** | `(unique, 0x100024d1, 8)` | `(unique, 0x10002799, 8)` | Direct copy/assignment of a value |
| 257 | `0x4b6b80` | **CAST** | `(unique, 0x10002799, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 258 | `0x4b6b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b91, 8)` | Load value from memory address |
| 259 | `0x4b6b84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 260 | `0x4b6b84` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4b6b84` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b6b84` | **PTRSUB** | `(unique, 0x100012a9, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b6b84` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b6b84` | **PTRSUB** | `(unique, 0x10001b91, 8)` | `(unique, 0x100012a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b6b84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4b6b88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 267 | `0x4b6b8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 268 | `0x4b6b90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 269 | `0x4b6b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 270 | `0x4b6b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x4b6b98` | **BRANCH** | `` | `(ram, 0x4b6ca8, 1)` | Unconditional jump to target address |
| 272 | `0x4b6ba0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 273 | `0x4b6ba0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4b6ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4b6bac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 276 | `0x4b6bac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x4b6bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b6bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 279 | `0x4b6bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4b6bbc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c1, 8)` | Load value from memory address |
| 281 | `0x4b6bbc` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4b6bbc` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4b6bc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 284 | `0x4b6bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4b6bc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x4b6bc8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4b6bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4b6bdc` | **BRANCH** | `` | `(ram, 0x4b6cf4, 1)` | Unconditional jump to target address |
| 289 | `0x4b6be0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d1, 8)` | Load value from memory address |
| 290 | `0x4b6be0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b6be0` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4b6be0` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4b6be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4b6be4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x4b6be4` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4b6be4` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x10000744, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4b6be4` | **PTRSUB** | `(unique, 0x10001ba1, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4b6be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ba1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4b6bf8` | **CALL** | `` | `(ram, 0x4b9bc4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 300 | `0x4b6bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xded, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4b6bfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 302 | `0x4b6bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4b6c00` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 304 | `0x4b6c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x4b6c04` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b6c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4b6c10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x4b6c10` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4b6c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000764, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4b6c14` | **PTRADD** | `(unique, 0x10000774, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4b6c14` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4b6c14` | **PTRSUB** | `(unique, 0x10002299, 8)` | `(unique, 0x1000077c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022a1, 8)` | `(unique, 0x10002299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022a9, 8)` | `(unique, 0x100022a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022b1, 8)` | `(unique, 0x100022a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022b9, 8)` | `(unique, 0x1000077c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022c1, 8)` | `(unique, 0x100022b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022c9, 8)` | `(unique, 0x100022c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b6c14` | **PTRSUB** | `(unique, 0x100022d1, 8)` | `(unique, 0x100022c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b6c14` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 321 | `0x4b6c14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100022b1, 8)` | Load value from memory address |
| 322 | `0x4b6c14` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d1, 8)` | Load value from memory address |
| 323 | `0x4b6c18` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4b6c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000794, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b6c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b6c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x4b6c24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4b6c24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002579, 8), (unique, 0x10002581, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4b6c24` | **COPY** | `(unique, 0x10002579, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 330 | `0x4b6c24` | **COPY** | `(unique, 0x10002581, 8)` | `(unique, 0x10002749, 8)` | Direct copy/assignment of a value |
| 331 | `0x4b6c24` | **CAST** | `(unique, 0x10002749, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x4b6c28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10002751, 4), (unique, 0x10002755, 4)` | Floating-point multiplication |
| 333 | `0x4b6c28` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10002759, 4), (unique, 0x1000275d, 4)` | Floating-point multiplication |
| 334 | `0x4b6c28` | **CAST** | `(unique, 0x10002751, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 335 | `0x4b6c28` | **CAST** | `(unique, 0x10002755, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 336 | `0x4b6c28` | **CAST** | `(unique, 0x10002759, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 337 | `0x4b6c28` | **CAST** | `(unique, 0x1000275d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 338 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x100022d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x100022e1, 8)` | `(unique, 0x100022d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x100022e9, 8)` | `(unique, 0x100022e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x100022f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x100022f9, 8)` | `(unique, 0x100022f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4b6c2c` | **PTRSUB** | `(unique, 0x10002301, 8)` | `(unique, 0x100022f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4b6c2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022e9, 8)` | Load value from memory address |
| 345 | `0x4b6c2c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002301, 8)` | Load value from memory address |
| 346 | `0x4b6c30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 347 | `0x4b6c34` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 348 | `0x4b6c3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e051eb8, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 349 | `0x4b6c3c` | **CBRANCH** | `` | `(ram, 0x4b6c48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x4b6c40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3e051eb8, 4), (register, 0x5040, 4)` | Floating-point division |
| 351 | `0x4b6c44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10002761, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 352 | `0x4b6c44` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x10002765, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 353 | `0x4b6c44` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 354 | `0x4b6c44` | **CAST** | `(unique, 0x10002761, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 355 | `0x4b6c44` | **CAST** | `(unique, 0x10002765, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 356 | `0x4b6c48` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4b6c50` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 358 | `0x4b6c50` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 359 | `0x4b6c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002771, 4), (register, 0x4800, 4)` | Floating-point addition |
| 360 | `0x4b6c50` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10002775, 4), (register, 0x4804, 4)` | Floating-point addition |
| 361 | `0x4b6c50` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x4b6c50` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002309, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x4b6c50` | **INT_RIGHT** | `(unique, 0x10002309, 8)` | `(unique, 0x10002769, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x4b6c50` | **CAST** | `(unique, 0x10002769, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 365 | `0x4b6c50` | **CAST** | `(unique, 0x10002771, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 366 | `0x4b6c50` | **CAST** | `(unique, 0x10002775, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 367 | `0x4b6c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 368 | `0x4b6c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4b6c78` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4b6c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b4, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4b6c7c` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 372 | `0x4b6c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4b6c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x4b6c80` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4b6c80` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4b6c80` | **PTRSUB** | `(unique, 0x10001bb1, 8)` | `(unique, 0x10001329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4b6c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bb1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4b6c84` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4b6c84` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4b6c84` | **PTRSUB** | `(unique, 0x10001bc1, 8)` | `(unique, 0x10001339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4b6c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001bc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b6c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b6c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 384 | `0x4b6c94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x4b6c94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002489, 8), (unique, 0x10002491, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4b6c94` | **COPY** | `(unique, 0x10002489, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 387 | `0x4b6c94` | **COPY** | `(unique, 0x10002491, 8)` | `(unique, 0x10002779, 8)` | Direct copy/assignment of a value |
| 388 | `0x4b6c94` | **CAST** | `(unique, 0x10002779, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 389 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002311, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002319, 8)` | `(unique, 0x10002311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002321, 8)` | `(unique, 0x10002319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002329, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002331, 8)` | `(unique, 0x10002329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4b6c98` | **PTRSUB** | `(unique, 0x10002339, 8)` | `(unique, 0x10002331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4b6c98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002321, 8)` | Load value from memory address |
| 396 | `0x4b6c98` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002339, 8)` | Load value from memory address |
| 397 | `0x4b6c9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10002781, 4)` | Floating-point subtraction |
| 398 | `0x4b6c9c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10002785, 4)` | Floating-point subtraction |
| 399 | `0x4b6c9c` | **CAST** | `(unique, 0x10002781, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 400 | `0x4b6c9c` | **CAST** | `(unique, 0x10002785, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 401 | `0x4b6ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 402 | `0x4b6ca0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 403 | `0x4b6ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 404 | `0x4b6ca8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4b6ca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4b6cac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 407 | `0x4b6cb0` | **CBRANCH** | `` | `(ram, 0x4b75b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x4b6cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x4b6cb4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4b6cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f4, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4b6cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| 412 | `0x4b6cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4b6cc4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| 414 | `0x4b6cc4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 415 | `0x4b6cc4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4b6cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 417 | `0x4b6cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4b6cc8` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4b6cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000804, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4b6ccc` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 421 | `0x4b6cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x4b6cd0` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4b6cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000814, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4b6cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x4b6cd8` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4b6cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000824, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4b6cdc` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b6cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000834, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4b6ce0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bd1, 8)` | Load value from memory address |
| 430 | `0x4b6ce0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 431 | `0x4b6ce0` | **PTRADD** | `(unique, 0x10000844, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b6ce0` | **PTRADD** | `(unique, 0x10000864, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4b6ce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000084c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(unique, 0x1000086c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x10001bd1, 8)` | `(unique, 0x10001379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x10001bd9, 8)` | `(unique, 0x10001389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x100020a1, 8)` | `(unique, 0x10001bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4b6ce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100020a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b6ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4b6ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 445 | `0x4b6cec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x4b6cec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002569, 8), (unique, 0x10002571, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4b6cec` | **COPY** | `(unique, 0x10002569, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 448 | `0x4b6cec` | **COPY** | `(unique, 0x10002571, 8)` | `(unique, 0x10002741, 8)` | Direct copy/assignment of a value |
| 449 | `0x4b6cec` | **CAST** | `(unique, 0x10002741, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 450 | `0x4b6cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001be9, 8)` | Load value from memory address |
| 451 | `0x4b6cf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 452 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x10000884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x10001be9, 8)` | `(unique, 0x10001399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4b6cf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4b6cf4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4b6cf4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4b6cf4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4b6cf4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4b6cf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4b6d28` | **CALL** | `` | `(ram, 0x4b7c7c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 464 | `0x4b6d28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 465 | `0x4b6d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4b6d28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 467 | `0x4b6d54` | **CALL** | `` | `(ram, 0x4b9acc, 8), (unique, 0x10002739, 8)` | Direct function call |
| 468 | `0x4b6d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 469 | `0x4b6d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4b6d54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 471 | `0x4b6d54` | **CAST** | `(unique, 0x10002739, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 472 | `0x4b6d90` | **CALL** | `` | `(ram, 0x4b9d48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 473 | `0x4b6d90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 474 | `0x4b6d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4b6d90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 476 | `0x4b6d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x4b6d94` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4b6d94` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4b6d94` | **PTRSUB** | `(unique, 0x10001bf9, 8)` | `(unique, 0x100013b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4b6d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bf9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4b6d98` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4b6d98` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(unique, 0x100008ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4b6d98` | **PTRSUB** | `(unique, 0x10001c09, 8)` | `(unique, 0x100013c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4b6d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c09, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4b6d9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d1, 8)` | Load value from memory address |
| 486 | `0x4b6d9c` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4b6d9c` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4b6d9c` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4b6d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bc, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4b6da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x4b6da0` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4b6da0` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(unique, 0x100008d4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4b6da0` | **PTRSUB** | `(unique, 0x10001c19, 8)` | `(unique, 0x100013e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4b6da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4b6da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4b6da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 497 | `0x4b6dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x4b6dac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002559, 8), (unique, 0x10002561, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4b6dac` | **COPY** | `(unique, 0x10002559, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 500 | `0x4b6dac` | **COPY** | `(unique, 0x10002561, 8)` | `(unique, 0x10002729, 8)` | Direct copy/assignment of a value |
| 501 | `0x4b6dac` | **CAST** | `(unique, 0x10002729, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 502 | `0x4b6db0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c29, 8)` | Load value from memory address |
| 503 | `0x4b6db0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 504 | `0x4b6db0` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4b6db0` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4b6db0` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4b6db0` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4b6db0` | **PTRSUB** | `(unique, 0x10001c29, 8)` | `(unique, 0x100013f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4b6db0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4b6db4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 511 | `0x4b6db8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 512 | `0x4b6dbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 513 | `0x4b6dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4b6dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 515 | `0x4b6dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4b6dc0` | **PTRADD** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x4b6dc0` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4b6dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090c, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4b6dc4` | **BRANCH** | `` | `(ram, 0x4b7040, 1)` | Unconditional jump to target address |
| 520 | `0x4b6dcc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 521 | `0x4b6dcc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x4b6dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4b6dd8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 524 | `0x4b6dd8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x4b6dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4b6de0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 527 | `0x4b6de8` | **BRANCH** | `` | `(ram, 0x4b7808, 1)` | Unconditional jump to target address |
| 528 | `0x4b6e24` | **CALL** | `` | `(ram, 0x4ba1c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 529 | `0x4b6e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 530 | `0x4b6e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4b6e24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 532 | `0x4b6e28` | **LOAD** | `(unique, 0x10002719, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x4b6e28` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4b6e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4b6e28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002719, 8)` | Type cast without changing bit representation |
| 536 | `0x4b6e30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 537 | `0x4b6e30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 538 | `0x4b6e30` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4b6e30` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4b6e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001419, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4b6e34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 542 | `0x4b6e34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 543 | `0x4b6e34` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4b6e34` | **PTRSUB** | `(unique, 0x10001429, 8)` | `(unique, 0x1000093c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4b6e34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001429, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4b6e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 547 | `0x4b6e3c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4b6e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x4b6e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x4b6e40` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4b6e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x4b6e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x4b6e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4b6e48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x4b6e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4b6e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c49, 8)` | Load value from memory address |
| 557 | `0x4b6e4c` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4b6e4c` | **PTRSUB** | `(unique, 0x10001459, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4b6e4c` | **PTRSUB** | `(unique, 0x10001c49, 8)` | `(unique, 0x10001459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4b6e4c` | **PTRSUB** | `(unique, 0x10001c51, 8)` | `(unique, 0x10001449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4b6e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c51, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4b6e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c61, 8)` | Load value from memory address |
| 563 | `0x4b6e50` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4b6e50` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b6e50` | **PTRSUB** | `(unique, 0x10001c61, 8)` | `(unique, 0x10001471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4b6e50` | **PTRSUB** | `(unique, 0x10001c69, 8)` | `(unique, 0x10001461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4b6e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c69, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4b6e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 569 | `0x4b6e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 570 | `0x4b6e60` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 571 | `0x4b6e64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x4b6e68` | **BRANCH** | `` | `(ram, 0x4b6f28, 1)` | Unconditional jump to target address |
| 573 | `0x4b6e6c` | **LOAD** | `(unique, 0x10002711, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x4b6e6c` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b6e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4b6e6c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002711, 8)` | Type cast without changing bit representation |
| 577 | `0x4b6e74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 578 | `0x4b6e74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 579 | `0x4b6e74` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4b6e74` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4b6e74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001481, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b6e78` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 583 | `0x4b6e78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 584 | `0x4b6e78` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4b6e78` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4b6e78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001491, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4b6e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 588 | `0x4b6e80` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4b6e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000534, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x4b6e84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 591 | `0x4b6e84` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4b6e84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x4b6e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x4b6e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4b6e8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x4b6e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4b6e90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c89, 8)` | Load value from memory address |
| 598 | `0x4b6e90` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4b6e90` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4b6e90` | **PTRSUB** | `(unique, 0x10001c89, 8)` | `(unique, 0x100014c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4b6e90` | **PTRSUB** | `(unique, 0x10001c91, 8)` | `(unique, 0x100014b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4b6e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c91, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4b6e94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca1, 8)` | Load value from memory address |
| 604 | `0x4b6e94` | **PTRSUB** | `(unique, 0x100014c9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4b6e94` | **PTRSUB** | `(unique, 0x100014d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4b6e94` | **PTRSUB** | `(unique, 0x10001ca1, 8)` | `(unique, 0x100014d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4b6e94` | **PTRSUB** | `(unique, 0x10001ca9, 8)` | `(unique, 0x100014c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4b6e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ca9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4b6e98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 610 | `0x4b6ea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 611 | `0x4b6ea4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 612 | `0x4b6ea8` | **BRANCH** | `` | `(ram, 0x4b6f28, 1)` | Unconditional jump to target address |
| 613 | `0x4b6eac` | **LOAD** | `(unique, 0x10002709, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x4b6eac` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4b6eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4b6eac` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002709, 8)` | Type cast without changing bit representation |
| 617 | `0x4b6eb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 618 | `0x4b6eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 619 | `0x4b6eb4` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4b6eb4` | **PTRSUB** | `(unique, 0x100014e9, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x4b6eb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014e9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x4b6eb8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 623 | `0x4b6eb8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 624 | `0x4b6eb8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4b6eb8` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b6eb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014f9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4b6ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 628 | `0x4b6ec0` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4b6ec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000544, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x4b6ec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 631 | `0x4b6ec4` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b6ec4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4b6ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x4b6ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4b6ecc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x4b6ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4b6ed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 638 | `0x4b6ed0` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4b6ed0` | **PTRSUB** | `(unique, 0x10001cc9, 8)` | `(unique, 0x10001519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4b6ed0` | **PTRSUB** | `(unique, 0x100020e9, 8)` | `(unique, 0x10001cc9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4b6ed0` | **PTRSUB** | `(unique, 0x10002211, 8)` | `(unique, 0x100020e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4b6ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4b6ed4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 644 | `0x4b6ed4` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4b6ed4` | **PTRSUB** | `(unique, 0x10001cd9, 8)` | `(unique, 0x10001529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4b6ed4` | **PTRSUB** | `(unique, 0x100020f9, 8)` | `(unique, 0x10001cd9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4b6ed4` | **PTRSUB** | `(unique, 0x10002221, 8)` | `(unique, 0x100020f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4b6ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002221, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4b6ed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 650 | `0x4b6ee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 651 | `0x4b6ee4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 652 | `0x4b6ee8` | **BRANCH** | `` | `(ram, 0x4b6f24, 1)` | Unconditional jump to target address |
| 653 | `0x4b6eec` | **LOAD** | `(unique, 0x10002701, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x4b6eec` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4b6eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009dc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4b6eec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002701, 8)` | Type cast without changing bit representation |
| 657 | `0x4b6ef4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 658 | `0x4b6ef4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 659 | `0x4b6ef4` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4b6ef4` | **PTRSUB** | `(unique, 0x10001541, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4b6ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001541, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4b6ef8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 663 | `0x4b6ef8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 664 | `0x4b6ef8` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4b6ef8` | **PTRSUB** | `(unique, 0x10001551, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4b6ef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001551, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4b6f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 668 | `0x4b6f00` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4b6f00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000554, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x4b6f04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 671 | `0x4b6f04` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4b6f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000055c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x4b6f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x4b6f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4b6f0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x4b6f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4b6f10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x4b6f10` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4b6f10` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(unique, 0x10001571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4b6f10` | **PTRSUB** | `(unique, 0x10002109, 8)` | `(unique, 0x10001cf9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4b6f10` | **PTRSUB** | `(unique, 0x10002231, 8)` | `(unique, 0x10002109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4b6f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4b6f14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x4b6f14` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4b6f14` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(unique, 0x10001581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4b6f14` | **PTRSUB** | `(unique, 0x10002119, 8)` | `(unique, 0x10001d09, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4b6f14` | **PTRSUB** | `(unique, 0x10002241, 8)` | `(unique, 0x10002119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4b6f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4b6f18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 690 | `0x4b6f20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 691 | `0x4b6f24` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4b6f24` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 693 | `0x4b6f24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4b6f28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x4b6f28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4b6f28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4b6f60` | **CALL** | `` | `(ram, 0x4ba3f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 698 | `0x4b6f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 699 | `0x4b6f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b6f60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 701 | `0x4b6f9c` | **CALL** | `` | `(ram, 0x4b8a24, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 702 | `0x4b6f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 703 | `0x4b6f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4b6f9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 705 | `0x4b6fd8` | **CALL** | `` | `(ram, 0x4b972c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 706 | `0x4b6fd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 707 | `0x4b6fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4b6fd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 709 | `0x4b6fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 710 | `0x4b6fdc` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x4b6fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4b6fe0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 713 | `0x4b6fe0` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x4b6fe0` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(unique, 0x10000a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x4b6fe0` | **PTRSUB** | `(unique, 0x10001d19, 8)` | `(unique, 0x10001599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4b6fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d19, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4b6fe4` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x4b6fe4` | **PTRSUB** | `(unique, 0x100015a9, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4b6fe4` | **PTRSUB** | `(unique, 0x10001d29, 8)` | `(unique, 0x100015a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4b6fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4b6fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x4b6fe8` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4b6fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4b6fec` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4b6fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4b6ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 727 | `0x4b6ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4b6ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 729 | `0x4b6ff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002549, 8), (unique, 0x10002551, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4b6ff8` | **COPY** | `(unique, 0x10002549, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 731 | `0x4b6ff8` | **COPY** | `(unique, 0x10002551, 8)` | `(unique, 0x100026e1, 8)` | Direct copy/assignment of a value |
| 732 | `0x4b6ff8` | **CAST** | `(unique, 0x100026e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 733 | `0x4b6ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4b7000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 735 | `0x4b7004` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x4b7004` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002509, 8), (unique, 0x10002511, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4b7004` | **COPY** | `(unique, 0x10002509, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 738 | `0x4b7004` | **COPY** | `(unique, 0x10002511, 8)` | `(unique, 0x100026e9, 8)` | Direct copy/assignment of a value |
| 739 | `0x4b7004` | **CAST** | `(unique, 0x100026e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 740 | `0x4b7008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d39, 8)` | Load value from memory address |
| 741 | `0x4b7008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 742 | `0x4b7008` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4b7008` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4b7008` | **PTRSUB** | `(unique, 0x100015c9, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4b7008` | **PTRSUB** | `(unique, 0x100015d1, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4b7008` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(unique, 0x100015c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4b7008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4b700c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d49, 8)` | Load value from memory address |
| 749 | `0x4b700c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 750 | `0x4b700c` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x4b700c` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4b700c` | **PTRSUB** | `(unique, 0x100015e1, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4b700c` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4b700c` | **PTRSUB** | `(unique, 0x10001d49, 8)` | `(unique, 0x100015e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4b700c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4b7010` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 757 | `0x4b7014` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 758 | `0x4b7018` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 759 | `0x4b7018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4b701c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 761 | `0x4b701c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x4b701c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aac, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4b7020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 764 | `0x4b7020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4b7020` | **PTRADD** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x4b7020` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x4b7020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac4, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4b7024` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 769 | `0x4b7024` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x4b7024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4b7028` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x4b7028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x4b702c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x4b7030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 775 | `0x4b7034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x4b7034` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024b9, 8), (unique, 0x100024c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4b7034` | **COPY** | `(unique, 0x100024b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 778 | `0x4b7034` | **COPY** | `(unique, 0x100024c1, 8)` | `(unique, 0x100026f1, 8)` | Direct copy/assignment of a value |
| 779 | `0x4b7034` | **CAST** | `(unique, 0x100026f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 780 | `0x4b7038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x4b7038` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4b7038` | **PTRSUB** | `(unique, 0x10001619, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x4b7038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001619, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4b703c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 785 | `0x4b703c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4b703c` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x4b703c` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x4b703c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b14, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4b7040` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4b7068` | **CALL** | `` | `(ram, 0x4bd3f8, 8), (unique, 0x10002731, 8)` | Direct function call |
| 791 | `0x4b7068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 792 | `0x4b7068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4b7068` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 794 | `0x4b7068` | **CAST** | `(unique, 0x10002731, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 795 | `0x4b7070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x4b7070` | **PTRADD** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x4b7070` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4b7070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2c, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4b7078` | **BRANCH** | `` | `(ram, 0x4b7108, 1)` | Unconditional jump to target address |
| 800 | `0x4b70a4` | **CALL** | `` | `(ram, 0x4badcc, 8), (unique, 0x100026c9, 8)` | Direct function call |
| 801 | `0x4b70a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 802 | `0x4b70a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4b70a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 804 | `0x4b70a4` | **CAST** | `(unique, 0x100026c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 805 | `0x4b70ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 806 | `0x4b70ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x4b70ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4b70b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 809 | `0x4b70b0` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4b70b0` | **PTRSUB** | `(unique, 0x10001639, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4b70b0` | **PTRSUB** | `(unique, 0x10001d61, 8)` | `(unique, 0x10001639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4b70b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d61, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4b70b4` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4b70b4` | **PTRSUB** | `(unique, 0x10001649, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4b70b4` | **PTRSUB** | `(unique, 0x10001d71, 8)` | `(unique, 0x10001649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x4b70b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4b70bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4b70c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x4b70c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x4b70c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002539, 8), (unique, 0x10002541, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4b70c4` | **COPY** | `(unique, 0x10002539, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 822 | `0x4b70c4` | **COPY** | `(unique, 0x10002541, 8)` | `(unique, 0x100026b9, 8)` | Direct copy/assignment of a value |
| 823 | `0x4b70c4` | **CAST** | `(unique, 0x100026b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 824 | `0x4b70c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d81, 8)` | Load value from memory address |
| 825 | `0x4b70c8` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4b70c8` | **PTRSUB** | `(unique, 0x10001659, 8)` | `(unique, 0x10000b64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4b70c8` | **PTRSUB** | `(unique, 0x10001d81, 8)` | `(unique, 0x10001659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4b70cc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 829 | `0x4b70d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 830 | `0x4b70d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x4b70d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4b70d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x4b70d4` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4b70d4` | **PTRSUB** | `(unique, 0x10001661, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4b70d4` | **PTRSUB** | `(unique, 0x10001d89, 8)` | `(unique, 0x10001661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4b70d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d89, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4b70d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x4b70dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 839 | `0x4b70e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 840 | `0x4b70e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024f9, 8), (unique, 0x10002501, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4b70e0` | **COPY** | `(unique, 0x100024f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 842 | `0x4b70e0` | **COPY** | `(unique, 0x10002501, 8)` | `(unique, 0x100026c1, 8)` | Direct copy/assignment of a value |
| 843 | `0x4b70e0` | **CAST** | `(unique, 0x100026c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 844 | `0x4b70e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x4b70e4` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x4b70e4` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x4b70e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4b70e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 849 | `0x4b70f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 850 | `0x4b70f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4b7104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 852 | `0x4b7108` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4b7108` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4b7134` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x100026d9, 8), (register, 0x5000, 4), (...` | Direct function call |
| 855 | `0x4b7134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 856 | `0x4b7134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4b7134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 858 | `0x4b7134` | **CAST** | `(unique, 0x100026d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 859 | `0x4b713c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 860 | `0x4b713c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 861 | `0x4b713c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x4b713c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4b713c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4b713c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4b7140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 872 | `0x4b7140` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4b7140` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4b7140` | **PTRSUB** | `(unique, 0x10001da1, 8)` | `(unique, 0x10001681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4b7140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001da1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4b7144` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4b7144` | **PTRSUB** | `(unique, 0x10001691, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x4b7144` | **PTRSUB** | `(unique, 0x10001db1, 8)` | `(unique, 0x10001691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x4b7144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001db1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4b7148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x4b714c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 882 | `0x4b7150` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 883 | `0x4b7150` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002529, 8), (unique, 0x10002531, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x4b7150` | **COPY** | `(unique, 0x10002529, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 885 | `0x4b7150` | **COPY** | `(unique, 0x10002531, 8)` | `(unique, 0x10002689, 8)` | Direct copy/assignment of a value |
| 886 | `0x4b7150` | **CAST** | `(unique, 0x10002689, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 887 | `0x4b7154` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc1, 8)` | Load value from memory address |
| 888 | `0x4b7154` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 889 | `0x4b7154` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x4b7154` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4b7154` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(unique, 0x10000bbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x4b7154` | **PTRSUB** | `(unique, 0x100016a9, 8)` | `(unique, 0x10000bc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x4b7154` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(unique, 0x100016a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x4b7154` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x4b7158` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 896 | `0x4b7158` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4b7158` | **PTRSUB** | `(unique, 0x100016b9, 8)` | `(unique, 0x10000bd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x4b7158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x4b715c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 900 | `0x4b7160` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 901 | `0x4b7164` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 902 | `0x4b7168` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 903 | `0x4b716c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 904 | `0x4b716c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 905 | `0x4b7170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 906 | `0x4b7170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 907 | `0x4b7174` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 908 | `0x4b717c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 909 | `0x4b7180` | **CBRANCH** | `` | `(ram, 0x4b7448, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 910 | `0x4b7188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 911 | `0x4b7188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4b718c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 913 | `0x4b718c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4b7190` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 915 | `0x4b7190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4b7194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 917 | `0x4b7194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4b71c4` | **CALL** | `` | `(ram, 0x4bb63c, 8), (unique, 0x10002679, 8)` | Direct function call |
| 919 | `0x4b71c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 920 | `0x4b71c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4b71c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 922 | `0x4b71c4` | **CAST** | `(unique, 0x10002679, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 923 | `0x4b71c8` | **LOAD** | `(unique, 0x1000262d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 924 | `0x4b71c8` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4b71c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be4, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x4b71c8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000262d, 8)` | Type cast without changing bit representation |
| 927 | `0x4b71d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 928 | `0x4b71d8` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4b71d8` | **PTRSUB** | `(unique, 0x100016d1, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x4b71d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x4b71dc` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x4b71dc` | **PTRSUB** | `(unique, 0x100016e1, 8)` | `(unique, 0x10000c04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x4b71dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x4b71e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4b71ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 936 | `0x4b71f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 937 | `0x4b71f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002519, 8), (unique, 0x10002521, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4b71f0` | **COPY** | `(unique, 0x10002519, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 939 | `0x4b71f0` | **COPY** | `(unique, 0x10002521, 8)` | `(unique, 0x10002635, 8)` | Direct copy/assignment of a value |
| 940 | `0x4b71f0` | **CAST** | `(unique, 0x10002635, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 941 | `0x4b71f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001de9, 8)` | Load value from memory address |
| 942 | `0x4b71f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 943 | `0x4b71f4` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4b71f4` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4b71f4` | **PTRSUB** | `(unique, 0x100016f1, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4b71f4` | **PTRSUB** | `(unique, 0x100016f9, 8)` | `(unique, 0x10000c24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4b71f4` | **PTRSUB** | `(unique, 0x10001de9, 8)` | `(unique, 0x100016f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x4b71f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4b71f8` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 950 | `0x4b71f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4b71fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x4b71fc` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4b71fc` | **PTRSUB** | `(unique, 0x10001709, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4b71fc` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(unique, 0x10001709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4b71fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001df9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4b7200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 957 | `0x4b7200` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4b7200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c44, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4b7204` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4b7204` | **PTRSUB** | `(unique, 0x10001721, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4b7204` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(unique, 0x10001721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4b7204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e09, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4b7208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4b720c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 965 | `0x4b7210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x4b7210` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x4b7210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4b7214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 969 | `0x4b7214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024e9, 8), (unique, 0x100024f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x4b7214` | **COPY** | `(unique, 0x100024e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 971 | `0x4b7214` | **COPY** | `(unique, 0x100024f1, 8)` | `(unique, 0x1000263d, 8)` | Direct copy/assignment of a value |
| 972 | `0x4b7214` | **CAST** | `(unique, 0x1000263d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 973 | `0x4b7218` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x4b7218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4b721c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e19, 8)` | Load value from memory address |
| 976 | `0x4b721c` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4b721c` | **PTRSUB** | `(unique, 0x10001741, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x4b721c` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(unique, 0x10001741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x4b7220` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002645, 8)` | Load value from memory address |
| 980 | `0x4b7220` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x4b7220` | **PTRSUB** | `(unique, 0x10001749, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x4b7220` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001749, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x4b7220` | **CAST** | `(unique, 0x10002645, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 984 | `0x4b7224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x4b7228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 986 | `0x4b722c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x4b722c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024a9, 8), (unique, 0x100024b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4b722c` | **COPY** | `(unique, 0x100024a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 989 | `0x4b722c` | **COPY** | `(unique, 0x100024b1, 8)` | `(unique, 0x1000264d, 8)` | Direct copy/assignment of a value |
| 990 | `0x4b722c` | **CAST** | `(unique, 0x1000264d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 991 | `0x4b7230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e29, 8)` | Load value from memory address |
| 992 | `0x4b7230` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4b7230` | **PTRSUB** | `(unique, 0x10001759, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4b7230` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4b7234` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002655, 8)` | Load value from memory address |
| 996 | `0x4b7234` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x4b7234` | **PTRSUB** | `(unique, 0x10001761, 8)` | `(unique, 0x10000cb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x4b7234` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001761, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x4b7234` | **CAST** | `(unique, 0x10002655, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1000 | `0x4b7238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1001 | `0x4b723c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1002 | `0x4b723c` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4b723c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc4, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x4b7240` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1005 | `0x4b7240` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1006 | `0x4b7240` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1007 | `0x4b7240` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10002341, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1008 | `0x4b7240` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x4b7240` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002349, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x4b7240` | **INT_RIGHT** | `(unique, 0x10002341, 8)` | `(unique, 0x1000265d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1011 | `0x4b7240` | **INT_RIGHT** | `(unique, 0x10002349, 8)` | `(unique, 0x10002665, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1012 | `0x4b7240` | **CAST** | `(unique, 0x1000265d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1013 | `0x4b7240` | **CAST** | `(unique, 0x10002665, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1014 | `0x4b7244` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1015 | `0x4b7244` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1016 | `0x4b7248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1017 | `0x4b7248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1018 | `0x4b7250` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1019 | `0x4b7258` | **CALLOTHER** | `(unique, 0x1000266d, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1020 | `0x4b7258` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1021 | `0x4b7258` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000266d, 4)` | Type cast without changing bit representation |
| 1022 | `0x4b725c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1023 | `0x4b7260` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 1024 | `0x4b7264` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1025 | `0x4b7268` | **CBRANCH** | `` | `(ram, 0x4b75b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x4b726c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001779, 8)` | Load value from memory address |
| 1027 | `0x4b726c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1028 | `0x4b726c` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x4b726c` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x4b726c` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x4b726c` | **PTRSUB** | `(unique, 0x10001779, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x4b726c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cd4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4b726c` | **PTRSUB** | `(unique, 0x10001789, 8)` | `(unique, 0x10000cec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4b726c` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(unique, 0x10001789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x4b726c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4b7270` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e49, 8)` | Load value from memory address |
| 1037 | `0x4b7270` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1038 | `0x4b7270` | **PTRADD** | `(unique, 0x10000cfc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x4b7270` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4b7270` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4b7270` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x4b7270` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4b7270` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(unique, 0x10000d14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4b7270` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4b7270` | **PTRSUB** | `(unique, 0x100017a9, 8)` | `(unique, 0x10000d24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4b7270` | **PTRSUB** | `(unique, 0x10001e49, 8)` | `(unique, 0x10001799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x4b7270` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(unique, 0x100017a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x4b7270` | **PTRSUB** | `(unique, 0x10002179, 8)` | `(unique, 0x10001e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x4b7270` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x4b7278` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1051 | `0x4b727c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1052 | `0x4b7280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1053 | `0x4b7280` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1054 | `0x4b7288` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1055 | `0x4b728c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1056 | `0x4b728c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1057 | `0x4b7294` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 1058 | `0x4b7298` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1059 | `0x4b729c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1060 | `0x4b72a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1061 | `0x4b72a4` | **CBRANCH** | `` | `(ram, 0x4b72a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x4b72a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1063 | `0x4b72a8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1064 | `0x4b72a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4b72ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1066 | `0x4b72ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1067 | `0x4b72b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1068 | `0x4b72b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1069 | `0x4b72b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1070 | `0x4b72b8` | **CBRANCH** | `` | `(ram, 0x4b7670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x4b72c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point division |
| 1072 | `0x4b72c8` | **CALLOTHER** | `(unique, 0x10002675, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1073 | `0x4b72c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002675, 4)` | Type cast without changing bit representation |
| 1074 | `0x4b72cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1075 | `0x4b72cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4b72d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1077 | `0x4b72d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4b72d4` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 1079 | `0x4b72d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1080 | `0x4b72d8` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x4b72d8` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x4b72d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100017b9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x4b72e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1084 | `0x4b72e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004b0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1085 | `0x4b72e8` | **INT_AND** | `(unique, 0x100004b0, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1086 | `0x4b72f4` | **CBRANCH** | `` | `(ram, 0x4b72f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x4b72f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1088 | `0x4b72f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002605, 8), (const, 0xbe99999a, 4)` | Store value to memory address |
| 1089 | `0x4b72f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4b72f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4b72f8` | **PTRADD** | `(unique, 0x10000d44, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x4b72f8` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x10000d44, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x4b72f8` | **PTRSUB** | `(unique, 0x100017c9, 8)` | `(unique, 0x10000d4c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x4b72f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017c9, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x4b72f8` | **CAST** | `(unique, 0x10002605, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1096 | `0x4b72fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002369, 8), (register, 0x5000, 1)` | Store value to memory address |
| 1097 | `0x4b72fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4b72fc` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1099 | `0x4b72fc` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100023b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1100 | `0x4b72fc` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x100023b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1101 | `0x4b72fc` | **PTRADD** | `(unique, 0x10002351, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002359, 8)` | `(unique, 0x10002351, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002361, 8)` | `(unique, 0x10002359, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002369, 8)` | `(unique, 0x10002361, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x4b72fc` | **PTRADD** | `(unique, 0x10002371, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002379, 8)` | `(unique, 0x10002371, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002381, 8)` | `(unique, 0x10002379, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002389, 8)` | `(unique, 0x10002381, 8), (const, 0xb1, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x4b72fc` | **PTRADD** | `(unique, 0x10002391, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x4b72fc` | **PTRSUB** | `(unique, 0x10002399, 8)` | `(unique, 0x10002391, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x4b72fc` | **PTRSUB** | `(unique, 0x100023a1, 8)` | `(unique, 0x10002399, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x4b72fc` | **PTRSUB** | `(unique, 0x100023a9, 8)` | `(unique, 0x100023a1, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x4b72fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002389, 8), (register, 0x5001, 1)` | Store value to memory address |
| 1114 | `0x4b72fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023a9, 8), (register, 0x5002, 2)` | Store value to memory address |
| 1115 | `0x4b72fc` | **INT_RIGHT** | `(unique, 0x100023b1, 4)` | `(unique, 0x1000260d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1116 | `0x4b72fc` | **INT_RIGHT** | `(unique, 0x100023b5, 4)` | `(unique, 0x10002611, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1117 | `0x4b72fc` | **CAST** | `(unique, 0x1000260d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1118 | `0x4b72fc` | **CAST** | `(unique, 0x10002611, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1119 | `0x4b7300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002615, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1120 | `0x4b7300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4b7300` | **PTRADD** | `(unique, 0x10000d74, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x4b7300` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000d74, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x4b7300` | **PTRSUB** | `(unique, 0x100017e9, 8)` | `(unique, 0x10000d7c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x4b7300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017e9, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x4b7300` | **CAST** | `(unique, 0x10002615, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1126 | `0x4b7304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 1127 | `0x4b7304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4b7304` | **PTRADD** | `(unique, 0x10000d8c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x4b7304` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d8c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x4b7304` | **PTRSUB** | `(unique, 0x100017f9, 8)` | `(unique, 0x10000d94, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x4b7304` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(unique, 0x100017f9, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x4b7304` | **INT_ADD** | `(unique, 0x10002625, 8)` | `(unique, 0x1000261d, 8), (const, 0x4, 8)` | Integer addition |
| 1133 | `0x4b7304` | **CAST** | `(unique, 0x1000261d, 8)` | `(unique, 0x10001e81, 8)` | Type cast without changing bit representation |
| 1134 | `0x4b7304` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002625, 8)` | Type cast without changing bit representation |
| 1135 | `0x4b7308` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 1136 | `0x4b730c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1137 | `0x4b730c` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x4b730c` | **PTRSUB** | `(unique, 0x10001809, 8)` | `(unique, 0x10000da4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x4b730c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001809, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x4b7310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1141 | `0x4b7310` | **PTRADD** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x4b7310` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000db4, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x4b7310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbc, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x4b731c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1145 | `0x4b7320` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1146 | `0x4b7324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004b2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1147 | `0x4b7324` | **INT_AND** | `(unique, 0x100004b2, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1148 | `0x4b7330` | **CBRANCH** | `` | `(ram, 0x4b7334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x4b7330` | **COPY** | `(unique, 0x10002599, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1150 | `0x4b7334` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1151 | `0x4b7334` | **COPY** | `(unique, 0x1000259d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1152 | `0x4b7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025dd, 8), (const, 0xbe99999a, 4)` | Store value to memory address |
| 1153 | `0x4b7338` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4b7338` | **MULTIEQUAL** | `(unique, 0x100004ca, 4)` | `(unique, 0x10002599, 4), (unique, 0x1000259d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4b7338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4b7338` | **PTRADD** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x4b7338` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x4b7338` | **PTRSUB** | `(unique, 0x10001821, 8)` | `(unique, 0x10000dd4, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x4b7338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001821, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x4b7338` | **CAST** | `(unique, 0x100025dd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1161 | `0x4b733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025e5, 8), (unique, 0x100004ca, 4)` | Store value to memory address |
| 1162 | `0x4b733c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4b733c` | **PTRADD** | `(unique, 0x10000de4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x4b733c` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x4b733c` | **PTRSUB** | `(unique, 0x10001831, 8)` | `(unique, 0x10000dec, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x4b733c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001831, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x4b733c` | **CAST** | `(unique, 0x100025e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1168 | `0x4b7340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1169 | `0x4b7340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4b7340` | **PTRADD** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x4b7340` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000dfc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x4b7340` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(unique, 0x10000e04, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x4b7340` | **PTRSUB** | `(unique, 0x10001ea9, 8)` | `(unique, 0x10001841, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x4b7340` | **INT_ADD** | `(unique, 0x100025f5, 8)` | `(unique, 0x100025ed, 8), (const, 0x4, 8)` | Integer addition |
| 1175 | `0x4b7340` | **CAST** | `(unique, 0x100025ed, 8)` | `(unique, 0x10001ea9, 8)` | Type cast without changing bit representation |
| 1176 | `0x4b7340` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100025f5, 8)` | Type cast without changing bit representation |
| 1177 | `0x4b7344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025fd, 8), (const, 0xbf000000, 4)` | Store value to memory address |
| 1178 | `0x4b7344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4b7344` | **PTRADD** | `(unique, 0x10000e14, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x4b7344` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e14, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x4b7344` | **PTRSUB** | `(unique, 0x10001851, 8)` | `(unique, 0x10000e1c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x4b7344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001851, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x4b7344` | **CAST** | `(unique, 0x100025fd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1184 | `0x4b7348` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 1185 | `0x4b734c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1186 | `0x4b734c` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x4b734c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x4b7350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1189 | `0x4b7350` | **CBRANCH** | `` | `(ram, 0x4b75b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x4b7354` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1191 | `0x4b7354` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x4b7354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x4b7358` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1194 | `0x4b7358` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x4b7358` | **PTRSUB** | `(unique, 0x10001871, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x4b7358` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(unique, 0x10001871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x4b7358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ec1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x4b735c` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x4b735c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x4b7360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x4b7364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1202 | `0x4b7368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4b736c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x4b736c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024d9, 8), (unique, 0x100024e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x4b736c` | **COPY** | `(unique, 0x100024d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1206 | `0x4b736c` | **COPY** | `(unique, 0x100024e1, 8)` | `(unique, 0x100025c5, 8)` | Direct copy/assignment of a value |
| 1207 | `0x4b736c` | **CAST** | `(unique, 0x100025c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1208 | `0x4b7370` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4b7370` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x4b7370` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(unique, 0x10001889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x4b7370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ed1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x4b7374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1213 | `0x4b7378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x4b737c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ee1, 8)` | Load value from memory address |
| 1215 | `0x4b737c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1216 | `0x4b737c` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x4b737c` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x4b737c` | **PTRSUB** | `(unique, 0x10001899, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x4b737c` | **PTRSUB** | `(unique, 0x100018a1, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x4b737c` | **PTRSUB** | `(unique, 0x10001ee1, 8)` | `(unique, 0x10001899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x4b737c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x4b7380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x4b7380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002499, 8), (unique, 0x100024a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4b7380` | **COPY** | `(unique, 0x10002499, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1225 | `0x4b7380` | **COPY** | `(unique, 0x100024a1, 8)` | `(unique, 0x100025cd, 8)` | Direct copy/assignment of a value |
| 1226 | `0x4b7380` | **CAST** | `(unique, 0x100025cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1227 | `0x4b7384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ef1, 8)` | Load value from memory address |
| 1228 | `0x4b7384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1229 | `0x4b7384` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x4b7384` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x4b7384` | **PTRSUB** | `(unique, 0x100018b1, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x4b7384` | **PTRSUB** | `(unique, 0x100018b9, 8)` | `(unique, 0x10000eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x4b7384` | **PTRSUB** | `(unique, 0x10001ef1, 8)` | `(unique, 0x100018b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x4b7384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x4b7388` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1236 | `0x4b738c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1237 | `0x4b7390` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1238 | `0x4b7398` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100025d5, 8)` | Direct function call |
| 1239 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4b7398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4b7398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4b7398` | **CAST** | `(unique, 0x100025d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1248 | `0x4b73a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1249 | `0x4b73ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1250 | `0x4b73b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1251 | `0x4b73bc` | **LOAD** | `(unique, 0x100023b9, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1252 | `0x4b73bc` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x4b73bc` | **PTRSUB** | `(unique, 0x100018c9, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x4b73bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018c9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x4b73c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b4, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1256 | `0x4b73c0` | **CBRANCH** | `` | `(ram, 0x4b73d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x4b73c0` | **INT_AND** | `(unique, 0x100004b4, 1)` | `(unique, 0x100023b9, 2), (const, 0x1, 2)` | Bitwise AND |
| 1258 | `0x4b73c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1259 | `0x4b73c8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1260 | `0x4b73cc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1261 | `0x4b73d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1262 | `0x4b73d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4b73d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4b73d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4b73dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1266 | `0x4b73e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1267 | `0x4b73e8` | **BRANCH** | `` | `(ram, 0x4b75a4, 1)` | Unconditional jump to target address |
| 1268 | `0x4b73f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1269 | `0x4b73f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4b73f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1271 | `0x4b73f8` | **CBRANCH** | `` | `(ram, 0x4b75e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x4b7404` | **CALL** | `(unique, 0x100025ad, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1273 | `0x4b7404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4b7404` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100025ad, 8)` | Type cast without changing bit representation |
| 1275 | `0x4b7408` | **BRANCH** | `` | `(ram, 0x4b75e8, 1)` | Unconditional jump to target address |
| 1276 | `0x4b7444` | **CALL** | `` | `(ram, 0x4b9fc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1277 | `0x4b7444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1278 | `0x4b7444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4b7444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1280 | `0x4b744c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1281 | `0x4b744c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1282 | `0x4b744c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1283 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4b744c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4b744c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4b7460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1292 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4b7460` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4b7460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4b7464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1301 | `0x4b7464` | **CBRANCH** | `` | `(ram, 0x4b7588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x4b7468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1303 | `0x4b7468` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x4b7468` | **PTRSUB** | `(unique, 0x100018d9, 8)` | `(unique, 0x10000ed4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x4b7468` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(unique, 0x100018d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x4b7468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f09, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x4b7470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x4b7474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1309 | `0x4b7478` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x4b7478` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002479, 8), (unique, 0x10002481, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4b7478` | **COPY** | `(unique, 0x10002479, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1312 | `0x4b7478` | **COPY** | `(unique, 0x10002481, 8)` | `(unique, 0x10002691, 8)` | Direct copy/assignment of a value |
| 1313 | `0x4b7478` | **CAST** | `(unique, 0x10002691, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1314 | `0x4b747c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1315 | `0x4b747c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1316 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4b747c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4b747c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4b7480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f19, 8)` | Load value from memory address |
| 1325 | `0x4b7480` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x4b7480` | **PTRSUB** | `(unique, 0x100018e9, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x4b7480` | **PTRSUB** | `(unique, 0x10001f19, 8)` | `(unique, 0x100018e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x4b748c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1329 | `0x4b7490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1330 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4b7490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4b7490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4b7494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1339 | `0x4b7494` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x4b7494` | **PTRSUB** | `(unique, 0x100018f1, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x4b7494` | **PTRSUB** | `(unique, 0x10001f21, 8)` | `(unique, 0x100018f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x4b7494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f21, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x4b74a0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1344 | `0x4b74a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x4b74a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1346 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4b74a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4b74a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4b74a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1355 | `0x4b74a8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x4b74a8` | **PTRSUB** | `(unique, 0x10001901, 8)` | `(unique, 0x10000f0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x4b74a8` | **PTRSUB** | `(unique, 0x10001f31, 8)` | `(unique, 0x10001901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x4b74a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f31, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x4b74ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1360 | `0x4b74ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x4b74b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1362 | `0x4b74b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1363 | `0x4b74b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1364 | `0x4b74bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1365 | `0x4b74bc` | **CBRANCH** | `` | `(ram, 0x4b7588, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x4b74c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1367 | `0x4b74c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4b74cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1369 | `0x4b74cc` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4b74cc` | **PTRSUB** | `(unique, 0x10001911, 8)` | `(unique, 0x10000f24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x4b74cc` | **PTRSUB** | `(unique, 0x10001f41, 8)` | `(unique, 0x10001911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x4b74cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f41, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x4b74d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x4b74d8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1375 | `0x4b74d8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 1376 | `0x4b74d8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1377 | `0x4b74dc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1378 | `0x4b74e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x4b74e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10002699, 8)` | Direct function call |
| 1380 | `0x4b74e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1381 | `0x4b74e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1382 | `0x4b74e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1383 | `0x4b74e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4b74e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4b74e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4b74e4` | **CAST** | `(unique, 0x10002699, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1387 | `0x4b7500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1388 | `0x4b7500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4b7500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4b7500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100025a1, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4b7500` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100025a5, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4b7500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100025a9, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4b7500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4b7500` | **COPY** | `(unique, 0x100025a1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1395 | `0x4b7500` | **COPY** | `(unique, 0x100025a5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1396 | `0x4b7500` | **COPY** | `(unique, 0x100025a9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1397 | `0x4b7504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1398 | `0x4b7504` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x4b7504` | **PTRSUB** | `(unique, 0x10001921, 8)` | `(unique, 0x10000f44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x4b7504` | **PTRSUB** | `(unique, 0x10001f51, 8)` | `(unique, 0x10001921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x4b7504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f51, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x4b750c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x4b7510` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1404 | `0x4b7510` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 1405 | `0x4b7510` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1406 | `0x4b7514` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1407 | `0x4b7518` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100026a1, 8)` | Direct function call |
| 1408 | `0x4b7518` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1409 | `0x4b7518` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1410 | `0x4b7518` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1411 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4b7518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4b7518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4b7518` | **CAST** | `(unique, 0x100026a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1420 | `0x4b751c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1421 | `0x4b7520` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1422 | `0x4b7524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1423 | `0x4b7524` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x4b7524` | **PTRSUB** | `(unique, 0x10001931, 8)` | `(unique, 0x10000f5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x4b7524` | **PTRSUB** | `(unique, 0x10001f61, 8)` | `(unique, 0x10001931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x4b7524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f61, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x4b752c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x4b7530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1429 | `0x4b7534` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x4b7534` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002459, 8), (unique, 0x10002461, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x4b7534` | **COPY** | `(unique, 0x10002459, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1432 | `0x4b7534` | **COPY** | `(unique, 0x10002461, 8)` | `(unique, 0x100026a9, 8)` | Direct copy/assignment of a value |
| 1433 | `0x4b7534` | **CAST** | `(unique, 0x100026a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1434 | `0x4b753c` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x4b753c` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(unique, 0x10000f74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x4b753c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001941, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x4b7540` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f79, 8)` | Load value from memory address |
| 1438 | `0x4b7540` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x4b7540` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x4b7540` | **PTRSUB** | `(unique, 0x10001951, 8)` | `(unique, 0x10000f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x4b7540` | **PTRSUB** | `(unique, 0x10001959, 8)` | `(unique, 0x10000f8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x4b7540` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(unique, 0x10001951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x4b7540` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001959, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x4b754c` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1445 | `0x4b7550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1446 | `0x4b7550` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1447 | `0x4b7558` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1448 | `0x4b755c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1449 | `0x4b755c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1450 | `0x4b7560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x4b7564` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1452 | `0x4b7564` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1453 | `0x4b7568` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1454 | `0x4b7568` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1455 | `0x4b756c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1456 | `0x4b756c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1457 | `0x4b756c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1458 | `0x4b756c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1459 | `0x4b7570` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1460 | `0x4b7570` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1461 | `0x4b7570` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1462 | `0x4b7570` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1463 | `0x4b7574` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1464 | `0x4b7574` | **FLOAT_SQRT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4)` | Floating-point square root |
| 1465 | `0x4b757c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1466 | `0x4b7580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x4b7580` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002449, 8), (unique, 0x10002451, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x4b7580` | **COPY** | `(unique, 0x10002449, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1469 | `0x4b7580` | **COPY** | `(unique, 0x10002451, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1470 | `0x4b7584` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001969, 8)` | Load value from memory address |
| 1471 | `0x4b7584` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1472 | `0x4b7584` | **PTRSUB** | `(unique, 0x10001969, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x4b7584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x4b7588` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x4b7588` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4b7588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x4b7588` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x4b7590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1485 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4b7590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4b7590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4b75a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x4b75a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x4b75a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x4b75a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x4b75a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4b75b4` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (unique, 0x100026b1, 8), (...` | Direct function call |
| 1505 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4b75b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4b75b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4b75b4` | **PTRSUB** | `(unique, 0x100026b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1514 | `0x4b75b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x4b75dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1516 | `0x4b75dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1517 | `0x4b75dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1518 | `0x4b75dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1519 | `0x4b75dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1520 | `0x4b75dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1521 | `0x4b75e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1522 | `0x4b75e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4b75e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100025b5, 8)` | Store value to memory address |
| 1524 | `0x4b75e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x4b75e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4b75e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x4b75e8` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x4b75e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fac, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x4b75e8` | **CAST** | `(unique, 0x100025b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1530 | `0x4b75ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x4b7614` | **CALL** | `` | `(ram, 0x4bb918, 8), (unique, 0x100025bd, 8)` | Direct function call |
| 1532 | `0x4b7614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1533 | `0x4b7614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4b7614` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1535 | `0x4b7614` | **CAST** | `(unique, 0x100025bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1536 | `0x4b7618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1537 | `0x4b7618` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x4b7618` | **PTRSUB** | `(unique, 0x10001981, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x4b7618` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x4b7618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f89, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x4b7620` | **LOAD** | `(unique, 0x100023bb, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1542 | `0x4b7620` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x4b7620` | **PTRSUB** | `(unique, 0x10001991, 8)` | `(unique, 0x10000fcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x4b7620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001991, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x4b7620` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100023bb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1546 | `0x4b7628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8)` | Load value from memory address |
| 1547 | `0x4b7628` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x4b7630` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer subtraction |
| 1549 | `0x4b7630` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1550 | `0x4b7634` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100027b1, 4)` | P-code operation |
| 1551 | `0x4b7634` | **CAST** | `(unique, 0x100027b1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1552 | `0x4b7638` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| 1553 | `0x4b7640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1554 | `0x4b7640` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1555 | `0x4b7644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1556 | `0x4b7644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4b7648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1558 | `0x4b7648` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x4b7648` | **PTRSUB** | `(unique, 0x100019a1, 8)` | `(unique, 0x10000fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x4b7648` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(unique, 0x100019a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x4b7648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fa1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x4b764c` | **LOAD** | `(unique, 0x100023bd, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1563 | `0x4b764c` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x4b764c` | **PTRSUB** | `(unique, 0x100019b1, 8)` | `(unique, 0x10000ff4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x4b764c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019b1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4b764c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100023bd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1567 | `0x4b7650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1568 | `0x4b7650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x4b7654` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x80, 4)` | Integer subtraction |
| 1570 | `0x4b7654` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1571 | `0x4b7658` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100027b5, 4)` | P-code operation |
| 1572 | `0x4b7658` | **CAST** | `(unique, 0x100027b5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1573 | `0x4b765c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| 1574 | `0x4b7660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1575 | `0x4b7660` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1576 | `0x4b7664` | **FLOAT_LESS** | `(unique, 0x10001144, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1577 | `0x4b7668` | **CBRANCH** | `` | `(ram, 0x4b775c, 1), (unique, 0x10001144, 1)` | Conditional branch based on boolean condition |
| 1578 | `0x4b7668` | **MULTIEQUAL** | `(unique, 0x1000113c, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x4b7668` | **MULTIEQUAL** | `(unique, 0x10001140, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x4b7668` | **MULTIEQUAL** | `(unique, 0x10001145, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x4b7678` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 1582 | `0x4b7680` | **CALLOTHER** | `(unique, 0x10002671, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1583 | `0x4b7680` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002671, 4)` | Type cast without changing bit representation |
| 1584 | `0x4b7684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1585 | `0x4b7684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4b7688` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 1587 | `0x4b7688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4b768c` | **BRANCH** | `` | `(ram, 0x4b75b8, 1)` | Unconditional jump to target address |
| 1589 | `0x4b7698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1590 | `0x4b7698` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1591 | `0x4b769c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1592 | `0x4b769c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4b76a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1594 | `0x4b76a0` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x4b76a0` | **PTRSUB** | `(unique, 0x100019c1, 8)` | `(unique, 0x1000100c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x4b76a0` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(unique, 0x100019c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x4b76a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fb9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x4b76a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1599 | `0x4b76a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x4b76a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1601 | `0x4b76a8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1602 | `0x4b76ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x4b76ac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x4b76ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x4b76b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1606 | `0x4b76b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023c7, 8)` | `(unique, 0x100023bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023cf, 8)` | `(unique, 0x100023c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023d7, 8)` | `(unique, 0x100023cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023e7, 8)` | `(unique, 0x100023df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023ef, 8)` | `(unique, 0x100023e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x4b76b8` | **PTRSUB** | `(unique, 0x100023f7, 8)` | `(unique, 0x100023ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x4b76b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100023d7, 8)` | Load value from memory address |
| 1616 | `0x4b76b8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100023f7, 8)` | Load value from memory address |
| 1617 | `0x4b76bc` | **PTRSUB** | `(unique, 0x100023ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x4b76bc` | **PTRSUB** | `(unique, 0x10002407, 8)` | `(unique, 0x100023ff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x4b76bc` | **PTRSUB** | `(unique, 0x1000240f, 8)` | `(unique, 0x10002407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x4b76bc` | **PTRSUB** | `(unique, 0x10002417, 8)` | `(unique, 0x1000240f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x4b76bc` | **PTRSUB** | `(unique, 0x1000241f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x4b76bc` | **PTRSUB** | `(unique, 0x10002427, 8)` | `(unique, 0x1000241f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x4b76bc` | **PTRSUB** | `(unique, 0x1000242f, 8)` | `(unique, 0x10002427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x4b76bc` | **PTRSUB** | `(unique, 0x10002437, 8)` | `(unique, 0x1000242f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x4b76bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002417, 8)` | Load value from memory address |
| 1626 | `0x4b76bc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10002437, 8)` | Load value from memory address |
| 1627 | `0x4b76c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100019f1, 8)` | Load value from memory address |
| 1628 | `0x4b76c0` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x4b76c0` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x4b76c0` | **PTRSUB** | `(unique, 0x100019f1, 8)` | `(unique, 0x10001054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x4b76c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001044, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x4b76c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a01, 8)` | Load value from memory address |
| 1633 | `0x4b76c4` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x4b76c4` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x4b76c4` | **PTRSUB** | `(unique, 0x10001a01, 8)` | `(unique, 0x1000106c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x4b76c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000105c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x4b76c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1638 | `0x4b76c8` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x4b76c8` | **PTRSUB** | `(unique, 0x10001a11, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x4b76c8` | **PTRSUB** | `(unique, 0x10001fe9, 8)` | `(unique, 0x10001a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x4b76c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x4b76cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100027b9, 4), (unique, 0x100027bd, 4)` | Floating-point subtraction |
| 1643 | `0x4b76cc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100027c1, 4), (unique, 0x100027c5, 4)` | Floating-point subtraction |
| 1644 | `0x4b76cc` | **CAST** | `(unique, 0x100027b9, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1645 | `0x4b76cc` | **CAST** | `(unique, 0x100027bd, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1646 | `0x4b76cc` | **CAST** | `(unique, 0x100027c1, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1647 | `0x4b76cc` | **CAST** | `(unique, 0x100027c5, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1648 | `0x4b76d0` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x4b76d0` | **PTRSUB** | `(unique, 0x10001a21, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x4b76d0` | **PTRSUB** | `(unique, 0x10001ff9, 8)` | `(unique, 0x10001a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x4b76d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ff9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x4b76d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1653 | `0x4b76d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x4b76dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1655 | `0x4b76e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1656 | `0x4b76e0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1657 | `0x4b76e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x4b76e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002469, 8), (unique, 0x10002471, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x4b76e4` | **COPY** | `(unique, 0x10002469, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1660 | `0x4b76e4` | **COPY** | `(unique, 0x10002471, 8)` | `(unique, 0x100027c9, 8)` | Direct copy/assignment of a value |
| 1661 | `0x4b76e4` | **CAST** | `(unique, 0x100027c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1662 | `0x4b76e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1663 | `0x4b76e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1664 | `0x4b76f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1665 | `0x4b76f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002009, 8)` | Load value from memory address |
| 1666 | `0x4b76f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1667 | `0x4b76f4` | **PTRSUB** | `(unique, 0x1000109c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x4b76f4` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x4b76f4` | **PTRSUB** | `(unique, 0x10001a31, 8)` | `(unique, 0x1000109c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x4b76f4` | **PTRSUB** | `(unique, 0x10001a39, 8)` | `(unique, 0x100010a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x4b76f4` | **PTRSUB** | `(unique, 0x10002009, 8)` | `(unique, 0x10001a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x4b76f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x4b7700` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1674 | `0x4b7704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 1675 | `0x4b7704` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1676 | `0x4b7708` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1677 | `0x4b770c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1678 | `0x4b7710` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1679 | `0x4b7714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1680 | `0x4b7714` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1681 | `0x4b7718` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1682 | `0x4b771c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1683 | `0x4b7720` | **CBRANCH** | `` | `(ram, 0x4b7754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x4b7724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1685 | `0x4b7724` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4b7724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x4b7728` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1688 | `0x4b7728` | **CBRANCH** | `` | `(ram, 0x4b7754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x4b772c` | **LOAD** | `(unique, 0x1000243f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1690 | `0x4b772c` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x4b772c` | **PTRSUB** | `(unique, 0x10001a51, 8)` | `(unique, 0x100010c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x4b772c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a51, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x4b772c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000243f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1694 | `0x4b7734` | **INT_RIGHT** | `(unique, 0x100004b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1695 | `0x4b7734` | **INT_AND** | `(unique, 0x100004c8, 1)` | `(unique, 0x100004b5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1696 | `0x4b7738` | **INT_SUB** | `(unique, 0x74700, 1)` | `(const, 0x8, 1), (unique, 0x100004c8, 1)` | Integer subtraction |
| 1697 | `0x4b773c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1698 | `0x4b773c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4b773c` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x4b773c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010d4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x4b774c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Integer addition |
| 1702 | `0x4b7750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1703 | `0x4b7750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4b7750` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x4b7750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x4b7760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1707 | `0x4b7760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001145, 4), (const, 0x105e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4b776c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a71, 8)` | Load value from memory address |
| 1709 | `0x4b776c` | **PTRSUB** | `(unique, 0x100010f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x4b776c` | **PTRSUB** | `(unique, 0x10001a71, 8)` | `(unique, 0x100010f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x4b7774` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 1712 | `0x4b7778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1713 | `0x4b7778` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x1000113c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1714 | `0x4b777c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1715 | `0x4b777c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4b7780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1717 | `0x4b7780` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x4b7780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x4b7784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1720 | `0x4b7784` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x10001140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1721 | `0x4b7788` | **LOAD** | `(unique, 0x10002441, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1722 | `0x4b7788` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000113c, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x4b7788` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001140, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x4b7788` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001145, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x4b7788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x4b778c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b6, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1727 | `0x4b778c` | **CBRANCH** | `` | `(ram, 0x4b77ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x4b778c` | **INT_AND** | `(unique, 0x100004b6, 1)` | `(unique, 0x100027d1, 8), (const, 0x1, 8)` | Bitwise AND |
| 1729 | `0x4b778c` | **CAST** | `(unique, 0x100027d1, 8)` | `(unique, 0x10002441, 8)` | Type cast without changing bit representation |
| 1730 | `0x4b7798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1731 | `0x4b7798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4b779c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a81, 8)` | Load value from memory address |
| 1733 | `0x4b779c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1734 | `0x4b779c` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x4b779c` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x4b779c` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x4b779c` | **PTRSUB** | `(unique, 0x10001a81, 8)` | `(unique, 0x10001124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x4b779c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001114, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x4b779c` | **PTRSUB** | `(unique, 0x10001a91, 8)` | `(unique, 0x1000112c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x4b779c` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10001a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x4b779c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x4b77a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1743 | `0x4b77ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1744 | `0x4b77ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1745 | `0x4b77b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1746 | `0x4b77b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1747 | `0x4b77b8` | **CBRANCH** | `` | `(ram, 0x4b77ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x4b77c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1749 | `0x4b77c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4b77c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31afe0, 8), (register, 0x4000, 8)` | Direct function call |
| 1751 | `0x4b77c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4b77cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1753 | `0x4b77cc` | **CBRANCH** | `` | `(ram, 0x4b77ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x4b77e8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x26, 2), (const, ...` | Direct function call |
| 1755 | `0x4b77e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4b77ec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x4b77ec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x4b77ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x4b77f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1760 | `0x4b77f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4b7808` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x4b7808` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x4b7808` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x4b7808` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x4b783c` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (unique, 0x100027d9, 8), (...` | Direct function call |
| 1766 | `0x4b783c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1767 | `0x4b783c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4b783c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1769 | `0x4b783c` | **PTRSUB** | `(unique, 0x100027d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar32 | (unique, 0x33de00, 4) | ? | — | 1861 | 1880 | 19 |
| fVar32 | (unique, 0x100004ca, 4) | ? | — | 689 | 13009 | 12320 |
| fVar32 | (unique, 0x1000113c, 4) | ? | — | 4211 | 16020 | 11809 |
| fVar32 | (unique, 0x10002599, 4) | ? | — | 13009 | 16714 | 3705 |
| fVar32 | (unique, 0x1000259d, 4) | ? | — | 13009 | 16715 | 3706 |
| fVar32 | (register, 0x5000, 4) | ? | — | 562 | 12779 | 12217 |
| fVar32 | (register, 0x5000, 4) | ? | — | 544 | 12779 | 12235 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4604 | 12781 | 8177 |
| fVar32 | (register, 0x5000, 4) | ? | — | 628 | 16714 | 16086 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1048 | 1069 | 21 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1136 | 12689 | 11553 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1215 | 12706 | 11491 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1276 | 16745 | 15469 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1251 | 16746 | 15495 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1588 | 1603 | 15 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2147 | 12585 | 10438 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2081 | 12585 | 10504 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2273 | 12585 | 10312 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2066 | 2081 | 15 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2382 | 2386 | 4 |
| fVar32 | (register, 0x5000, 4) | ? | — | 911 | 12299 | 11388 |
| fVar32 | (register, 0x5000, 4) | ? | — | 837 | 12299 | 11462 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4584 | 12299 | 7715 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2998 | 12299 | 9301 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3973 | 12301 | 8328 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3077 | 3079 | 2 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3489 | 3494 | 5 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3426 | 3489 | 63 |
| fVar32 | (register, 0x5000, 4) | ? | — | 12432 | 12488 | 56 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3499 | 12432 | 8933 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3797 | 12432 | 8635 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3722 | 12388 | 8666 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3656 | 12388 | 8732 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3705 | 12388 | 8683 |
| fVar32 | (register, 0x5004, 4) | ? | — | 1880 | 1916 | 36 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1087 | 12665 | 11578 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2016 | 2021 | 5 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2734 | 12530 | 9796 |
| fVar32 | (register, 0x5020, 4) | ? | — | 12530 | 12565 | 35 |
| fVar32 | (register, 0x5020, 4) | ? | — | 8385 | 12530 | 4145 |
| fVar32 | (register, 0x5020, 4) | ? | — | 12529 | 12530 | 1 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2660 | 12565 | 9905 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2788 | 12565 | 9777 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3407 | 3414 | 7 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3781 | 3791 | 10 |
| fVar32 | (register, 0x5040, 4) | ? | — | 3326 | 12447 | 9121 |
| fVar32 | (register, 0x5040, 4) | ? | — | 3220 | 12447 | 9227 |
| fVar32 | (register, 0x5040, 4) | ? | — | 3387 | 3407 | 20 |
| fVar32 | (register, 0x5100, 4) | ? | — | 12779 | 12781 | 2 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1957 | 12781 | 10824 |
| fVar32 | (register, 0x5100, 4) | ? | — | 12299 | 12301 | 2 |
| fVar32 | (register, 0x5100, 4) | ? | — | 12301 | 12302 | 1 |
| fVar32 | (register, 0x5100, 4) | ? | — | 4211 | 12302 | 8091 |
| fVar32 | (register, 0x5100, 4) | ? | — | 4370 | 16020 | 11650 |
| fVar32 | (register, 0x5100, 4) | ? | — | 4100 | 16020 | 11920 |
| fVar32 | (register, 0x5100, 4) | ? | — | 3973 | 12880 | 8907 |
| fVar32 | (register, 0x5100, 4) | ? | — | 4323 | 12880 | 8557 |
| fVar32 | (register, 0x5120, 4) | ? | — | 425 | 544 | 119 |
| fVar32 | (register, 0x5120, 4) | ? | — | 3723 | 3781 | 58 |
| fVar32 | (register, 0x5140, 4) | ? | — | 3603 | 12447 | 8844 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1534 | 4600 | 3066 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1649 | 4604 | 2955 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1688 | 4608 | 2920 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1777 | 4612 | 2835 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1983 | 4592 | 2609 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 2984 | 4584 | 1600 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 2990 | 4587 | 1597 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 3589 | 4576 | 987 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 3595 | 4579 | 984 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 3633 | 4568 | 935 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 3801 | 4564 | 763 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 1811 | 13725 | 11914 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 2027 | 4595 | 2568 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 3639 | 4571 | 932 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4969 | 15875 | 10906 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4982 | 15847 | 10865 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4964 | 15946 | 10982 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4983 | 15833 | 10850 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4979 | 15808 | 10829 |
| pCVar1 | (unique, 0x10002479, 8) | ? | — | 4964 | 16678 | 11714 |
| pCVar1 | (unique, 0x10002481, 8) | ? | — | 4964 | 16679 | 11715 |
| pCVar1 | (unique, 0x100024a9, 8) | ? | — | 4969 | 16684 | 11715 |
| pCVar1 | (unique, 0x100024b1, 8) | ? | — | 4969 | 16685 | 11716 |
| pCVar1 | (unique, 0x10002509, 8) | ? | — | 4979 | 16696 | 11717 |
| pCVar1 | (unique, 0x10002511, 8) | ? | — | 4979 | 16697 | 11718 |
| pCVar1 | (unique, 0x10002529, 8) | ? | — | 4982 | 16700 | 11718 |
| pCVar1 | (unique, 0x10002531, 8) | ? | — | 4982 | 16701 | 11719 |
| pCVar1 | (unique, 0x10002539, 8) | ? | — | 4983 | 16702 | 11719 |
| pCVar1 | (unique, 0x10002541, 8) | ? | — | 4983 | 16703 | 11720 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 211 | 3738 | 3527 |
| pVehicle | (register, 0x4000, 8) | ? | — | 211 | 16771 | 16560 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 211 | 3738 | 3527 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 211 | 3738 | 3527 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13731 | 13737 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13737 | 13738 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13731 | 13806 | 75 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13738 | 13739 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13739 | 13801 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13740 | 13741 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13741 | 13742 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13742 | 13801 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13744 | 16641 | 2897 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13744 | 13745 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13745 | 13746 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13746 | 13746 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13725 | 13801 | 76 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13747 | 13801 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13747 | 13806 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13748 | 13806 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 13748 | 13748 | 0 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 211 | 3738 | 3527 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13549 | 13555 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13555 | 13556 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13549 | 13624 | 75 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13556 | 13557 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13557 | 13619 | 62 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13558 | 13559 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13559 | 13560 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13560 | 13619 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13564 | 16644 | 3080 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13564 | 13619 | 55 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13565 | 13619 | 54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13565 | 13624 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13566 | 13624 | 58 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 13566 | 13566 | 0 |
| local_80 | (unique, 0x100025a1, 4) | ? | — | 13923 | 16716 | 2793 |
| local_80 | (register, 0x5000, 4) | ? | — | 455 | 13909 | 13454 |
| local_80 | (register, 0x5000, 4) | ? | — | 544 | 13984 | 13440 |
| local_80 | (register, 0x5000, 4) | ? | — | 494 | 12764 | 12270 |
| local_80 | (register, 0x5000, 4) | ? | — | 523 | 12764 | 12241 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13915 | 13915 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13915 | 13916 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 494 | 13909 | 13415 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13916 | 13917 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13917 | 13979 | 62 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13918 | 13919 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13919 | 13920 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13920 | 13979 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13923 | 13924 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13924 | 13979 | 55 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13925 | 13979 | 54 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13925 | 13984 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13926 | 13984 | 58 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13926 | 13926 | 0 |
| uVar12 | (register, 0x5000, 4) | ? | — | 16608 | 16781 | 173 |
| uVar13 | (register, 0x5000, 4) | ? | — | 16618 | 16784 | 166 |
| uVar14 | (register, 0x5004, 4) | ? | — | 16609 | 16782 | 173 |
| uVar15 | (register, 0x5004, 4) | ? | — | 16619 | 16785 | 166 |
| IVar8 | (unique, 0x3b200, 1) | ? | — | 3546 | 12983 | 9437 |
| IVar8 | (unique, 0x3b200, 1) | ? | — | 12982 | 12983 | 1 |
| IVar8 | (register, 0x4040, 1) | ? | — | 12981 | 12983 | 2 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 358 | 15928 | 15570 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 967 | 15888 | 14921 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2286 | 15800 | 13514 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2384 | 15817 | 13433 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3208 | 15737 | 12529 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3329 | 15711 | 12382 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 919 | 15855 | 14936 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1536 | 15843 | 14307 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1664 | 15945 | 14281 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1819 | 15962 | 14143 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1985 | 15832 | 13847 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2029 | 15836 | 13807 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3013 | 15753 | 12740 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3451 | 15721 | 12270 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 807 | 15654 | 14847 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3740 | 15691 | 11951 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3821 | 16581 | 12760 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 4015 | 15999 | 11984 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 362 | 15931 | 15569 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 965 | 15865 | 14900 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 2297 | 15802 | 13505 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 2388 | 15819 | 13431 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 3211 | 15740 | 12529 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 3338 | 15713 | 12375 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 993 | 15873 | 14880 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 3823 | 16586 | 12763 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 364 | 15934 | 15570 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 2288 | 15803 | 13515 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 282 | 283 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1972 | 6258 | 4286 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1660 | 1661 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1704 | 15947 | 14243 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1717 | 15950 | 14233 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1753 | 15953 | 14200 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1794 | 15957 | 14163 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4310 | 6265 | 1955 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3812 | 3813 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3819 | 15658 | 11839 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3870 | 15972 | 12102 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4372 | 15977 | 11605 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3938 | 15676 | 11738 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4325 | 15982 | 11657 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3975 | 15679 | 11704 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3991 | 16653 | 12662 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4234 | 16018 | 11784 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4285 | 4287 | 2 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6258 | 16754 | 10496 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 555 | 6258 | 5703 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 2734 | 6268 | 3534 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6267 | 6268 | 1 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6267 | 16764 | 10497 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6267 | 16765 | 10498 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6268 | 16766 | 10498 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6268 | 16767 | 10499 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6265 | 16801 | 10536 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 6265 | 16786 | 10521 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 2992 | 6265 | 3273 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 3010 | 6265 | 3255 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 6156 | 16720 | 10564 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 6156 | 16719 | 10563 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 356 | 6156 | 5800 |
| this | (register, 0x4000, 8) | ? | — | 4287 | 4305 | 18 |
| pException | (register, 0x4008, 8) | ? | — | 963 | 16736 | 15773 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 16538 | 16700 | 162 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 16535 | 16702 | 167 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4975 | 15936 | 10961 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4968 | 15939 | 10971 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4981 | 15857 | 10876 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4976 | 15871 | 10895 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4960 | 15966 | 11006 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4977 | 15837 | 10860 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4984 | 15805 | 10821 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4971 | 15820 | 10849 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4985 | 15755 | 10770 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4986 | 15742 | 10756 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4988 | 16604 | 11616 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4966 | 16614 | 11648 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4989 | 15656 | 10667 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4973 | 15693 | 10720 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4961 | 16001 | 11040 |
| pCVar2 | (unique, 0x10002459, 8) | ? | — | 4960 | 16674 | 11714 |
| pCVar2 | (unique, 0x10002461, 8) | ? | — | 4960 | 16675 | 11715 |
| pCVar2 | (unique, 0x10002469, 8) | ? | — | 4961 | 16676 | 11715 |
| pCVar2 | (unique, 0x10002471, 8) | ? | — | 4961 | 16677 | 11716 |
| pCVar2 | (unique, 0x10002489, 8) | ? | — | 4966 | 16680 | 11714 |
| pCVar2 | (unique, 0x10002491, 8) | ? | — | 4966 | 16681 | 11715 |
| pCVar2 | (unique, 0x10002499, 8) | ? | — | 4968 | 16682 | 11714 |
| pCVar2 | (unique, 0x100024a1, 8) | ? | — | 4968 | 16683 | 11715 |
| pCVar2 | (unique, 0x100024b9, 8) | ? | — | 4971 | 16686 | 11715 |
| pCVar2 | (unique, 0x100024c1, 8) | ? | — | 4971 | 16687 | 11716 |
| pCVar2 | (unique, 0x100024c9, 8) | ? | — | 4973 | 16688 | 11715 |
| pCVar2 | (unique, 0x100024d1, 8) | ? | — | 4973 | 16689 | 11716 |
| pCVar2 | (unique, 0x100024d9, 8) | ? | — | 4975 | 16690 | 11715 |
| pCVar2 | (unique, 0x100024e1, 8) | ? | — | 4975 | 16691 | 11716 |
| pCVar2 | (unique, 0x100024e9, 8) | ? | — | 4976 | 16692 | 11716 |
| pCVar2 | (unique, 0x100024f1, 8) | ? | — | 4976 | 16693 | 11717 |
| pCVar2 | (unique, 0x100024f9, 8) | ? | — | 4977 | 16694 | 11717 |
| pCVar2 | (unique, 0x10002501, 8) | ? | — | 4977 | 16695 | 11718 |
| pCVar2 | (unique, 0x10002519, 8) | ? | — | 4981 | 16698 | 11717 |
| pCVar2 | (unique, 0x10002521, 8) | ? | — | 4981 | 16699 | 11718 |
| pCVar2 | (unique, 0x10002549, 8) | ? | — | 4984 | 16704 | 11720 |
| pCVar2 | (unique, 0x10002551, 8) | ? | — | 4984 | 16705 | 11721 |
| pCVar2 | (unique, 0x10002559, 8) | ? | — | 4985 | 16706 | 11721 |
| pCVar2 | (unique, 0x10002561, 8) | ? | — | 4985 | 16707 | 11722 |
| pCVar2 | (unique, 0x10002569, 8) | ? | — | 4986 | 16708 | 11722 |
| pCVar2 | (unique, 0x10002571, 8) | ? | — | 4986 | 16709 | 11723 |
| pCVar2 | (unique, 0x10002579, 8) | ? | — | 4988 | 16710 | 11722 |
| pCVar2 | (unique, 0x10002581, 8) | ? | — | 4988 | 16711 | 11723 |
| pCVar2 | (unique, 0x10002589, 8) | ? | — | 4989 | 16712 | 11723 |
| pCVar2 | (unique, 0x10002591, 8) | ? | — | 4989 | 16713 | 11724 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 4958 | 16285 | 11327 |
| pRVar3 | (unique, 0x10002449, 8) | ? | — | 4958 | 16672 | 11714 |
| pRVar3 | (unique, 0x10002451, 8) | ? | — | 4958 | 16673 | 11715 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 3825 | 12967 | 9142 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 3906 | 12968 | 9062 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 3601 | 15695 | 12094 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 3610 | 15696 | 12086 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 3645 | 15682 | 12037 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 3654 | 15683 | 12029 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 4190 | 16011 | 11821 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 4213 | 16012 | 11799 |
| uVar28 | (register, 0x5064, 4) | ? | — | 16670 | 16798 | 128 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1893 | 1922 | 29 |
| fVar29 | (register, 0x5020, 4) | ? | — | 4100 | 4115 | 15 |
| fVar29 | (register, 0x5080, 4) | ? | — | 1112 | 1146 | 34 |
| fVar29 | (register, 0x5160, 4) | ? | — | 3926 | 3948 | 22 |
| fVar29 | (register, 0x5160, 4) | ? | — | 3959 | 4334 | 375 |
| fVar30 | (register, 0x5040, 4) | ? | — | 1905 | 1910 | 5 |
| fVar30 | (register, 0x5040, 4) | ? | — | 4105 | 4110 | 5 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 1118 | 1141 | 23 |
| fVar30 | (register, 0x5180, 4) | ? | — | 3932 | 3948 | 16 |
| fVar31 | (unique, 0x33de00, 4) | ? | — | 1875 | 1894 | 19 |
| fVar31 | (unique, 0x10001140, 4) | ? | — | 4221 | 16021 | 11800 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1092 | 16744 | 15652 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2734 | 12524 | 9790 |
| fVar31 | (register, 0x5000, 4) | ? | — | 7536 | 12524 | 4988 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2841 | 12524 | 9683 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2905 | 12524 | 9619 |
| fVar31 | (register, 0x5000, 4) | ? | — | 3786 | 3796 | 10 |
| fVar31 | (register, 0x5004, 4) | ? | — | 3490 | 3495 | 5 |
| fVar31 | (register, 0x5004, 4) | ? | — | 3427 | 3490 | 63 |
| fVar31 | (register, 0x5020, 4) | ? | — | 562 | 12787 | 12225 |
| fVar31 | (register, 0x5020, 4) | ? | — | 549 | 12787 | 12238 |
| fVar31 | (register, 0x5020, 4) | ? | — | 4603 | 12789 | 8186 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1212 | 12699 | 11487 |
| fVar31 | (register, 0x5020, 4) | ? | — | 12699 | 12700 | 1 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1583 | 1593 | 10 |
| fVar31 | (register, 0x5020, 4) | ? | — | 911 | 12317 | 11406 |
| fVar31 | (register, 0x5020, 4) | ? | — | 843 | 12317 | 11474 |
| fVar31 | (register, 0x5020, 4) | ? | — | 4587 | 12317 | 7730 |
| fVar31 | (register, 0x5020, 4) | ? | — | 3004 | 12317 | 9313 |
| fVar31 | (register, 0x5020, 4) | ? | — | 3985 | 12319 | 8334 |
| fVar31 | (register, 0x5020, 4) | ? | — | 3695 | 3705 | 10 |
| fVar31 | (register, 0x5024, 4) | ? | — | 1894 | 1923 | 29 |
| fVar31 | (register, 0x5040, 4) | ? | — | 3675 | 3695 | 20 |
| fVar31 | (register, 0x5060, 4) | ? | — | 9700 | 12699 | 2999 |
| fVar31 | (register, 0x5060, 4) | ? | — | 3326 | 12451 | 9125 |
| fVar31 | (register, 0x5060, 4) | ? | — | 3226 | 12451 | 9225 |
| fVar31 | (register, 0x5060, 4) | ? | — | 3612 | 12451 | 8839 |
| fVar31 | (register, 0x5100, 4) | ? | — | 431 | 549 | 118 |
| fVar31 | (register, 0x5100, 4) | ? | — | 3721 | 3786 | 65 |
| fVar31 | (register, 0x5120, 4) | ? | — | 12787 | 12789 | 2 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1963 | 12789 | 10826 |
| fVar31 | (register, 0x5120, 4) | ? | — | 12317 | 12319 | 2 |
| fVar31 | (register, 0x5120, 4) | ? | — | 12319 | 12320 | 1 |
| fVar31 | (register, 0x5120, 4) | ? | — | 4221 | 12320 | 8099 |
| fVar31 | (register, 0x5120, 4) | ? | — | 4397 | 16021 | 11624 |
| fVar31 | (register, 0x5120, 4) | ? | — | 4105 | 16021 | 11916 |
| fVar31 | (register, 0x5120, 4) | ? | — | 3985 | 12881 | 8896 |
| fVar31 | (register, 0x5120, 4) | ? | — | 4335 | 12881 | 8546 |
| uVar24 | (register, 0x5044, 4) | ? | — | 16589 | 16792 | 203 |
| uVar25 | (register, 0x5044, 4) | ? | — | 16659 | 16797 | 138 |
| uVar26 | (register, 0x5060, 4) | ? | — | 16669 | 16796 | 127 |
| uVar27 | (register, 0x5060, 8) | ? | — | 1044 | 16743 | 15699 |
| uVar20 | (register, 0x5024, 4) | ? | — | 16584 | 16791 | 207 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1879 | 1915 | 36 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3954 | 4322 | 368 |
| fVar21 | (register, 0x5000, 4) | ? | — | 4028 | 4059 | 31 |
| fVar21 | (register, 0x5020, 4) | ? | — | 3326 | 12442 | 9116 |
| fVar21 | (register, 0x5020, 4) | ? | — | 3259 | 12442 | 9183 |
| fVar21 | (register, 0x5020, 4) | ? | — | 4579 | 12442 | 7863 |
| fVar21 | (register, 0x5020, 4) | ? | — | 4236 | 4259 | 23 |
| fVar21 | (register, 0x5024, 4) | ? | — | 1060 | 1065 | 5 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1130 | 1154 | 24 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1711 | 1731 | 20 |
| uVar22 | (register, 0x5040, 4) | ? | — | 16588 | 16790 | 202 |
| uVar23 | (register, 0x5040, 4) | ? | — | 16658 | 16795 | 137 |
| uVar16 | (register, 0x5020, 4) | ? | — | 16583 | 16789 | 206 |
| fVar17 | (unique, 0x33de00, 4) | ? | — | 1889 | 1906 | 17 |
| fVar17 | (register, 0x5000, 4) | ? | — | 3326 | 12437 | 9111 |
| fVar17 | (register, 0x5000, 4) | ? | — | 3253 | 12437 | 9184 |
| fVar17 | (register, 0x5000, 4) | ? | — | 4576 | 12437 | 7861 |
| fVar17 | (register, 0x5000, 4) | ? | — | 4242 | 4254 | 12 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1059 | 1064 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1124 | 1159 | 35 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1598 | 1605 | 7 |
| fVar17 | (register, 0x5044, 4) | ? | — | 1906 | 1911 | 5 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1698 | 1731 | 33 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3720 | 12384 | 8664 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3647 | 12384 | 8737 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3700 | 12384 | 8684 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3864 | 12866 | 9002 |
| uVar18 | (register, 0x5000, 4) | ? | — | 738 | 16732 | 15994 |
| uVar18 | (register, 0x5000, 4) | ? | — | 12721 | 12722 | 1 |
| uVar18 | (register, 0x5020, 4) | ? | — | 691 | 12739 | 12048 |
| uVar18 | (register, 0x5020, 4) | ? | — | 12739 | 12740 | 1 |
| uVar18 | (register, 0x5020, 4) | ? | — | 8604 | 12721 | 4117 |
| uVar18 | (register, 0x5040, 4) | ? | — | 9236 | 12739 | 3503 |
| uVar19 | (register, 0x5020, 8) | ? | — | 1012 | 16742 | 15730 |
| uVar19 | (register, 0x5060, 8) | ? | — | 9638 | 16780 | 7142 |
| uVar19 | (register, 0x5060, 8) | ? | — | 9793 | 16598 | 6805 |
| uVar19 | (register, 0x5060, 8) | ? | — | 9685 | 9793 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSteerAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pBrakePedal | float * | 1 |
| pGasPedal | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar32 | (unique, 0x100004ca, 4) | 0x4b7338 | STORE@0x4b733c |
| fVar32 | (unique, 0x1000113c, 4) | 0x4b7668 | FLOAT_ADD@0x4b7778, MULTIEQUAL@0x4b7788 |
| fVar32 | (register, 0x5000, 4) | 0x4b75a4 | CALL@0x4b75b4 |
| fVar32 | (register, 0x5000, 4) | 0x4b7108 | CALL@0x4b7134 |
| fVar32 | (register, 0x5000, 4) | 0x4b7808 | CALL@0x4b783c |
| fVar32 | (register, 0x5000, 4) | 0x4b6ca8 | FLOAT_LESS@0x4b6cac |
| fVar32 | (register, 0x5000, 4) | 0x4b6b34 | FLOAT_MULT@0x4b6b4c |
| fVar32 | (register, 0x5020, 4) | 0x4b6f28 | CALL@0x4b6f60 |
| fVar32 | (register, 0x5020, 4) | 0x4b6f24 | MULTIEQUAL@0x4b6f28 |
| fVar32 | (register, 0x5040, 4) | 0x4b6cf4 | CALL@0x4b6d28 |
| fVar32 | (register, 0x5100, 4) | 0x4b7588 | MULTIEQUAL@0x4b75a4 |
| fVar32 | (register, 0x5100, 4) | 0x4b77ec | MULTIEQUAL@0x4b7808 |
| fVar32 | (register, 0x5100, 4) | 0x4b7788 | MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec |
| fVar32 | (register, 0x5100, 4) | 0x4b76ac | FLOAT_SUB@0x4b7708, MULTIEQUAL@0x4b7668, MULTIEQUAL@0x4b7668, MULTIEQUAL@0x4b7668 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b722c | PTRSUB@0x4b7230, PTRSUB@0x4b7234 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7150 | PTRSUB@0x4b7154, PTRSUB@0x4b7154, PTRSUB@0x4b7158 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7478 | PTRSUB@0x4b7480 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b70c4 | PTRSUB@0x4b70c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7004 | PTRSUB@0x4b700c, PTRSUB@0x4b700c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4b7588 | INDIRECT@0x4b7590 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4b75a4 | INDIRECT@0x4b75b4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4b7588 | INDIRECT@0x4b7590 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4b75a4 | INDIRECT@0x4b75b4 |
| local_80 | (register, 0x5000, 4) | 0x4b73d8 | FLOAT_ADD@0x4b73d8, MULTIEQUAL@0x4b75a4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b7588 | INDIRECT@0x4b7590 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4b75a4 | INDIRECT@0x4b75b4 |
| IVar8 | (unique, 0x3b200, 1) | 0x4b6cc4 | STORE@0x4b6cc8 |
| pCVar6 | (register, 0x4008, 8) | 0x4b75a4 | PTRSUB@0x4b75b4 |
| pCVar6 | (register, 0x4008, 8) | 0x4b6f28 | CALL@0x4b6f60 |
| pCVar6 | (register, 0x4008, 8) | 0x4b6f24 | MULTIEQUAL@0x4b6f28 |
| pCVar6 | (register, 0x4008, 8) | 0x4b7808 | PTRSUB@0x4b783c |
| pCVar7 | (register, 0x4000, 8) | 0x4b75e8 | CAST@0x4b75e8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b736c | PTRSUB@0x4b737c, PTRSUB@0x4b737c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b7380 | PTRSUB@0x4b7384, PTRSUB@0x4b7384 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b71f0 | PTRSUB@0x4b71f4, PTRSUB@0x4b71f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b7214 | PTRSUB@0x4b721c, PTRSUB@0x4b7220 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b7534 | PTRSUB@0x4b753c, PTRSUB@0x4b7540, PTRSUB@0x4b7540 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b70e0 | PTRSUB@0x4b70e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6ff8 | PTRSUB@0x4b7008, PTRSUB@0x4b7008 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b7034 | PTRSUB@0x4b7038 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6dac | PTRSUB@0x4b6db0, PTRSUB@0x4b6db0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6cec | PTRSUB@0x4b6cf0, PTRSUB@0x4b6cf0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6c24 | PTRSUB@0x4b6c2c, PTRSUB@0x4b6c2c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6c94 | PTRSUB@0x4b6c98, PTRSUB@0x4b6c98 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b68b8 | PTRSUB@0x4b68bc, PTRSUB@0x4b68bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b6b80 | PTRSUB@0x4b6b84, PTRSUB@0x4b6b84 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b76e4 | PTRSUB@0x4b76f4, PTRSUB@0x4b76f4 |
| pRVar3 | (unique, 0x3b500, 8) | 0x4b7580 | PTRSUB@0x4b7584, PTRSUB@0x4b7584 |
| fVar31 | (unique, 0x10001140, 4) | 0x4b7668 | FLOAT_ADD@0x4b7784, MULTIEQUAL@0x4b7788 |
| fVar31 | (register, 0x5000, 4) | 0x4b6f28 | CALL@0x4b6f60 |
| fVar31 | (register, 0x5020, 4) | 0x4b75a4 | CALL@0x4b75b4 |
| fVar31 | (register, 0x5020, 4) | 0x4b72a8 | FLOAT_MULT@0x4b72ac |
| fVar31 | (register, 0x5020, 4) | 0x4b7808 | CALL@0x4b783c |
| fVar31 | (register, 0x5060, 4) | 0x4b6cf4 | CALL@0x4b6d28 |
| fVar31 | (register, 0x5120, 4) | 0x4b7588 | MULTIEQUAL@0x4b75a4 |
| fVar31 | (register, 0x5120, 4) | 0x4b77ec | MULTIEQUAL@0x4b7808 |
| fVar31 | (register, 0x5120, 4) | 0x4b7788 | MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec, MULTIEQUAL@0x4b77ec |
| fVar31 | (register, 0x5120, 4) | 0x4b76ac | FLOAT_SUB@0x4b770c, MULTIEQUAL@0x4b7668, MULTIEQUAL@0x4b7668, MULTIEQUAL@0x4b7668 |
| fVar21 | (register, 0x5020, 4) | 0x4b6cf4 | CALL@0x4b6d28 |
| fVar17 | (register, 0x5000, 4) | 0x4b6cf4 | CALL@0x4b6d28 |
| fVar17 | (register, 0x5140, 4) | 0x4b6b34 | FLOAT_MULT@0x4b6b48 |
| uVar18 | (register, 0x5000, 4) | 0x4b72f8 | SUBPIECE@0x4b72fc, CAST@0x4b72fc, CAST@0x4b72fc, STORE@0x4b7300 |
| uVar18 | (register, 0x5020, 4) | 0x4b7338 | STORE@0x4b7340 |
| uVar19 | (register, 0x5060, 8) | 0x4b6c48 | SUBPIECE@0x4b6c50, CAST@0x4b6c50 |

### SSA Def-Use Graph

Nodes: 363 | Edges: 1067

## Decompiler AST

Nodes: 3677 | Edges: 3676

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b67d8 | — |
| block_1 | BlockNode | B1 | 0x4b740c | — |
| block_2 | BlockNode | B2 | 0x4b73ec | — |
| block_3 | BlockNode | B3 | 0x4b75e0 | — |
| block_4 | BlockNode | B4 | 0x4b73fc | — |
| block_5 | BlockNode | B5 | 0x4b75e8 | — |
| block_6 | BlockNode | B6 | 0x4b75ec | — |
| block_7 | BlockNode | B7 | 0x4b734c | — |
| block_8 | BlockNode | B8 | 0x4b75b8 | — |
| block_9 | BlockNode | B9 | 0x4b7354 | — |
| block_10 | BlockNode | B10 | 0x4b736c | — |
| block_11 | BlockNode | B11 | 0x4b736c | — |
| block_12 | BlockNode | B12 | 0x4b7380 | — |
| block_13 | BlockNode | B13 | 0x4b7380 | — |
| block_14 | BlockNode | B14 | 0x4b73c4 | — |
| block_15 | BlockNode | B15 | 0x4b73d8 | — |
| block_16 | BlockNode | B16 | 0x4b730c | — |
| block_17 | BlockNode | B17 | 0x4b7330 | — |
| block_18 | BlockNode | B18 | 0x4b7338 | — |
| block_19 | BlockNode | B19 | 0x4b72d8 | — |
| block_20 | BlockNode | B20 | 0x4b72f4 | — |
| block_21 | BlockNode | B21 | 0x4b72f8 | — |
| block_22 | BlockNode | B22 | 0x4b71c8 | — |
| block_23 | BlockNode | B23 | 0x4b71f0 | — |
| block_24 | BlockNode | B24 | 0x4b71f0 | — |
| block_25 | BlockNode | B25 | 0x4b7214 | — |
| block_26 | BlockNode | B26 | 0x4b7214 | — |
| block_27 | BlockNode | B27 | 0x4b722c | — |
| block_28 | BlockNode | B28 | 0x4b722c | — |
| block_29 | BlockNode | B29 | 0x4b726c | — |
| block_30 | BlockNode | B30 | 0x4b72a4 | — |
| block_31 | BlockNode | B31 | 0x4b72a8 | — |
| block_32 | BlockNode | B32 | 0x4b7670 | — |
| block_33 | BlockNode | B33 | 0x4b72bc | — |
| block_34 | BlockNode | B34 | 0x4b719c | — |
| block_35 | BlockNode | B35 | 0x4b69c0 | — |
| block_36 | BlockNode | B36 | 0x4b6984 | — |
| block_37 | BlockNode | B37 | 0x4b6948 | — |
| block_38 | BlockNode | B38 | 0x4b7138 | — |
| block_39 | BlockNode | B39 | 0x4b7150 | — |
| block_40 | BlockNode | B40 | 0x4b7150 | — |
| block_41 | BlockNode | B41 | 0x4b7184 | — |
| block_42 | BlockNode | B42 | 0x4b7448 | — |
| block_43 | BlockNode | B43 | 0x4b7468 | — |
| block_44 | BlockNode | B44 | 0x4b7478 | — |
| block_45 | BlockNode | B45 | 0x4b7478 | — |
| block_46 | BlockNode | B46 | 0x4b74c0 | — |
| block_47 | BlockNode | B47 | 0x4b7534 | — |
| block_48 | BlockNode | B48 | 0x4b7534 | — |
| block_49 | BlockNode | B49 | 0x4b7580 | — |
| block_50 | BlockNode | B50 | 0x4b7580 | — |
| block_51 | BlockNode | B51 | 0x4b7588 | — |
| block_52 | BlockNode | B52 | 0x4b75a4 | — |
| block_53 | BlockNode | B53 | 0x4b70a8 | — |
| block_54 | BlockNode | B54 | 0x4b70c4 | — |
| block_55 | BlockNode | B55 | 0x4b70c4 | — |
| block_56 | BlockNode | B56 | 0x4b70e0 | — |
| block_57 | BlockNode | B57 | 0x4b70e0 | — |
| block_58 | BlockNode | B58 | 0x4b707c | — |
| block_59 | BlockNode | B59 | 0x4b691c | — |
| block_60 | BlockNode | B60 | 0x4b706c | — |
| block_61 | BlockNode | B61 | 0x4b7108 | — |
| block_62 | BlockNode | B62 | 0x4b6fdc | — |
| block_63 | BlockNode | B63 | 0x4b6ff8 | — |
| block_64 | BlockNode | B64 | 0x4b6ff8 | — |
| block_65 | BlockNode | B65 | 0x4b7004 | — |
| block_66 | BlockNode | B66 | 0x4b7004 | — |
| block_67 | BlockNode | B67 | 0x4b7034 | — |
| block_68 | BlockNode | B68 | 0x4b7034 | — |
| block_69 | BlockNode | B69 | 0x4b68f0 | — |
| block_70 | BlockNode | B70 | 0x4b6fa0 | — |
| block_71 | BlockNode | B71 | 0x4b6f64 | — |
| block_72 | BlockNode | B72 | 0x4b6eec | — |
| block_73 | BlockNode | B73 | 0x4b6eac | — |
| block_74 | BlockNode | B74 | 0x4b6f24 | — |
| block_75 | BlockNode | B75 | 0x4b6e6c | — |
| block_76 | BlockNode | B76 | 0x4b6e28 | — |
| block_77 | BlockNode | B77 | 0x4b6f28 | — |
| block_78 | BlockNode | B78 | 0x4b6dec | — |
| block_79 | BlockNode | B79 | 0x4b6dc8 | — |
| block_80 | BlockNode | B80 | 0x4b68c4 | — |
| block_81 | BlockNode | B81 | 0x4b6d94 | — |
| block_82 | BlockNode | B82 | 0x4b6dac | — |
| block_83 | BlockNode | B83 | 0x4b6dac | — |
| block_84 | BlockNode | B84 | 0x4b7040 | — |
| block_85 | BlockNode | B85 | 0x4b6d58 | — |
| block_86 | BlockNode | B86 | 0x4b6d2c | — |
| block_87 | BlockNode | B87 | 0x4b6cd0 | — |
| block_88 | BlockNode | B88 | 0x4b6cec | — |
| block_89 | BlockNode | B89 | 0x4b6cec | — |
| block_90 | BlockNode | B90 | 0x4b6c04 | — |
| block_91 | BlockNode | B91 | 0x4b6c24 | — |
| block_92 | BlockNode | B92 | 0x4b6c24 | — |
| block_93 | BlockNode | B93 | 0x4b6c40 | — |
| block_94 | BlockNode | B94 | 0x4b6c48 | — |
| block_95 | BlockNode | B95 | 0x4b6c94 | — |
| block_96 | BlockNode | B96 | 0x4b6c94 | — |
| block_97 | BlockNode | B97 | 0x4b68a0 | — |
| block_98 | BlockNode | B98 | 0x4b68b8 | — |
| block_99 | BlockNode | B99 | 0x4b68b8 | — |
| block_100 | BlockNode | B100 | 0x4b6be0 | — |
| block_101 | BlockNode | B101 | 0x4b6870 | — |
| block_102 | BlockNode | B102 | 0x4b6b9c | — |
| block_103 | BlockNode | B103 | 0x4b6cf4 | — |
| block_104 | BlockNode | B104 | 0x4b6ad4 | — |
| block_105 | BlockNode | B105 | 0x4b6b28 | — |
| block_106 | BlockNode | B106 | 0x4b6b34 | — |
| block_107 | BlockNode | B107 | 0x4b6b80 | — |
| block_108 | BlockNode | B108 | 0x4b6b80 | — |
| block_109 | BlockNode | B109 | 0x4b6ca8 | — |
| block_110 | BlockNode | B110 | 0x4b6cb4 | — |
| block_111 | BlockNode | B111 | 0x4b6cc4 | — |
| block_112 | BlockNode | B112 | 0x4b6cc4 | — |
| block_113 | BlockNode | B113 | 0x4b69ec | — |
| block_114 | BlockNode | B114 | 0x4b6a0c | — |
| block_115 | BlockNode | B115 | 0x4b6a54 | — |
| block_116 | BlockNode | B116 | 0x4b7618 | — |
| block_117 | BlockNode | B117 | 0x4b6a60 | — |
| block_118 | BlockNode | B118 | 0x4b7690 | — |
| block_119 | BlockNode | B119 | 0x4b6ab4 | — |
| block_120 | BlockNode | B120 | 0x4b76ac | — |
| block_121 | BlockNode | B121 | 0x4b76e4 | — |
| block_122 | BlockNode | B122 | 0x4b76e4 | — |
| block_123 | BlockNode | B123 | 0x4b7724 | — |
| block_124 | BlockNode | B124 | 0x4b772c | — |
| block_125 | BlockNode | B125 | 0x4b7668 | — |
| block_126 | BlockNode | B126 | 0x4b775c | — |
| block_127 | BlockNode | B127 | 0x4b7788 | — |
| block_128 | BlockNode | B128 | 0x4b7790 | — |
| block_129 | BlockNode | B129 | 0x4b77bc | — |
| block_130 | BlockNode | B130 | 0x4b77d0 | — |
| block_131 | BlockNode | B131 | 0x4b77ec | — |
| block_132 | BlockNode | B132 | 0x4b7808 | — |
| block_133 | BlockNode | B133 | 0x4b6834 | — |
| block_134 | BlockNode | B134 | 0x4b6884 | — |
| block_135 | BlockNode | B135 | 0x4b75b8 | — |
| stmt_0 | StmtNode | load | 0x4b6804 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b6804 | 1 |
| expr_3 | ExprNode | (unique, 0x10000564, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b6804 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000564, 8), (const, 0x2a, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4b6830 | 3 |
| expr_7 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4b686c | 4 |
| expr_9 | ExprNode | None (ram, 0x4b7e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | return | 0x4b686c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b686c | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b686c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4b6870 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001151, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b6870 | 9 |
| expr_19 | ExprNode | (unique, 0x10000574, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b6870 | 10 |
| expr_21 | ExprNode | (unique, 0x10000584, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b6870 | 11 |
| expr_23 | ExprNode | (unique, 0x10001151, 8) (unique, 0x10000584, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b6870 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000574, 8), (const, 0x5c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4b6874 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b6874 | 14 |
| expr_29 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b6874 | 15 |
| expr_31 | ExprNode | (unique, 0x10001161, 8) (unique, 0x1000058c, 8), (const, 0x5c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b6874 | 16 |
| expr_33 | ExprNode | (unique, 0x10001aa1, 8) (unique, 0x10001161, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b6874 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001aa1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b687c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4b6880 | 19 |
| expr_39 | ExprNode | None (ram, 0x4b7808, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4b688c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b688c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf9, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4b6890 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b6890 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdfc, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4b6894 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b6894 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4b6898 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b6898 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe01, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4b689c | 28 |
| expr_57 | ExprNode | None (ram, 0x4b75b8, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4b68a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10002789, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b68a0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b68a0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059c, 8), (const, 0x90, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b68a0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x10002789, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b68a8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b68a8 | 34 |
| expr_69 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b68a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10001179, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b68a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10001ab1, 8) (unique, 0x10001179, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b68a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001ab1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b68ac | 38 |
| expr_77 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b68ac | 39 |
| expr_79 | ExprNode | (unique, 0x10001189, 8) (unique, 0x100005bc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b68ac | 40 |
| expr_81 | ExprNode | (unique, 0x10001ac1, 8) (unique, 0x10001189, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b68ac | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001ac1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b68b0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b68b4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4b68b8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b68b8 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002589, 8), (unique, 0x10002591, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b68b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10002589, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b68b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10002591, 8) (unique, 0x10002791, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b68b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10002791, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4b68bc | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001ad1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4b68bc | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b68bc | 51 |
| expr_103 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b68bc | 52 |
| expr_105 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b68bc | 53 |
| expr_107 | ExprNode | (unique, 0x10001199, 8) (unique, 0x100005d4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b68bc | 54 |
| expr_109 | ExprNode | (unique, 0x100011a1, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b68bc | 55 |
| expr_111 | ExprNode | (unique, 0x10001ad1, 8) (unique, 0x10001199, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b68bc | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100011a1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4b68c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x4b7808, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4b68ec | 58 |
| expr_117 | ExprNode | None (ram, 0x4ba92c, 8), (unique, 0x10002721, 8) | — | — |
| stmt_118 | StmtNode | return | 0x4b68ec | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b68ec | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x321, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b68ec | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b68ec | 62 |
| expr_125 | ExprNode | (unique, 0x10002721, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | call | 0x4b6918 | 63 |
| expr_127 | ExprNode | None (ram, 0x4ba72c, 8), (unique, 0x100026f9, 8) | — | — |
| stmt_128 | StmtNode | return | 0x4b6918 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b6918 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b6918 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b6918 | 67 |
| expr_135 | ExprNode | (unique, 0x100026f9, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4b6944 | 68 |
| expr_137 | ExprNode | None (ram, 0x4baaf8, 8), (unique, 0x100026d1, 8) | — | — |
| stmt_138 | StmtNode | return | 0x4b6944 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b6944 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b6944 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b6944 | 72 |
| expr_145 | ExprNode | (unique, 0x100026d1, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4b6980 | 73 |
| expr_147 | ExprNode | None (ram, 0x4baf68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_148 | StmtNode | return | 0x4b6980 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b6980 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5bd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b6980 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4b69bc | 77 |
| expr_155 | ExprNode | None (ram, 0x4bb268, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_156 | StmtNode | return | 0x4b69bc | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b69bc | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b69bc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | call | 0x4b69e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x4bb534, 8), (unique, 0x10002681, 8) | — | — |
| stmt_164 | StmtNode | return | 0x4b69e8 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b69e8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5fa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b69e8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b69e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10002681, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4b69f0 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b69f0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b69f0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b69f0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed9, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4b6a04 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_182 | StmtNode | assignment | 0x4b6a04 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b6a08 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4b6a08 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b77ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4b6a14 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4b6a14 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeeb, 4) | — | — |
| stmt_192 | StmtNode | load | 0x4b6a18 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b6a18 | 97 |
| expr_195 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b6a18 | 98 |
| expr_197 | ExprNode | (unique, 0x100011b1, 8) (unique, 0x100005ec, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b6a18 | 99 |
| expr_199 | ExprNode | (unique, 0x10001ae1, 8) (unique, 0x100011b1, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b6a18 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001ae1, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4b6a1c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b6a1c | 102 |
| expr_205 | ExprNode | (unique, 0x100005fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b6a1c | 103 |
| expr_207 | ExprNode | (unique, 0x100011c1, 8) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b6a1c | 104 |
| expr_209 | ExprNode | (unique, 0x10001af1, 8) (unique, 0x100011c1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b6a1c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001af1, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4b6a20 | 106 |
| expr_213 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b6a20 | 107 |
| expr_215 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b6a20 | 108 |
| expr_217 | ExprNode | (unique, 0x100011d1, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b6a20 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011d1, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b6a28 | 110 |
| expr_221 | ExprNode | (unique, 0x10002279, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b6a28 | 111 |
| expr_223 | ExprNode | (unique, 0x10002281, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4b6a28 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10002279, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4b6a28 | 113 |
| expr_227 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10002281, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b6a2c | 114 |
| expr_229 | ExprNode | (unique, 0x10002289, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b6a2c | 115 |
| expr_231 | ExprNode | (unique, 0x10002291, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4b6a2c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10002289, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4b6a2c | 117 |
| expr_235 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10002291, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4b6a30 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b6a30 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4b6a34 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b6a34 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b6a3c | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (unique, 0x100027a1, 4), (unique, 0x100027a5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b6a3c | 123 |
| expr_247 | ExprNode | (register, 0x5024, 4) (unique, 0x100027a9, 4), (unique, 0x100027ad, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b6a3c | 124 |
| expr_249 | ExprNode | (unique, 0x100027a1, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b6a3c | 125 |
| expr_251 | ExprNode | (unique, 0x100027a5, 4) (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b6a3c | 126 |
| expr_253 | ExprNode | (unique, 0x100027a9, 4) (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b6a3c | 127 |
| expr_255 | ExprNode | (unique, 0x100027ad, 4) (register, 0x5044, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b6a40 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b6a40 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b6a48 | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_262 | StmtNode | call | 0x4b6a4c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_264 | StmtNode | assignment | 0x4b6a4c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b6a50 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100004aa, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x4b6a50 | 134 |
| expr_269 | ExprNode | None (ram, 0x4b7618, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b6a50 | 135 |
| expr_271 | ExprNode | (unique, 0x100004aa, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b6a5c | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4b6a5c | 137 |
| expr_275 | ExprNode | None (ram, 0x4b7618, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x4b6a64 | 138 |
| expr_277 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b6a64 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b6a64 | 140 |
| expr_281 | ExprNode | (unique, 0x1000063c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b6a64 | 141 |
| expr_283 | ExprNode | (unique, 0x100011e1, 8) (unique, 0x1000063c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b6a64 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011e1, 8), (const, 0x32, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4b6a68 | 143 |
| expr_287 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b6a68 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b6a68 | 145 |
| expr_291 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b6a68 | 146 |
| expr_293 | ExprNode | (unique, 0x100011f1, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b6a68 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011f1, 8), (const, 0x32, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4b6a70 | 148 |
| expr_297 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b6a70 | 149 |
| expr_299 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b6a70 | 150 |
| expr_301 | ExprNode | (unique, 0x10001201, 8) (unique, 0x1000065c, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b6a70 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10001201, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4b6a7c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b6a7c | 153 |
| expr_307 | ExprNode | (unique, 0x10000514, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b6a7c | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000514, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | load | 0x4b6a80 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b6a80 | 156 |
| expr_313 | ExprNode | (unique, 0x1000051c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b6a80 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000051c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | load | 0x4b6a84 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b6a84 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4b6a88 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b6a88 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4b6a8c | 162 |
| expr_325 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10001b21, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b6a8c | 163 |
| expr_327 | ExprNode | (unique, 0x10001221, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b6a8c | 164 |
| expr_329 | ExprNode | (unique, 0x10001231, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b6a8c | 165 |
| expr_331 | ExprNode | (unique, 0x10001b21, 8) (unique, 0x10001231, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b6a8c | 166 |
| expr_333 | ExprNode | (unique, 0x10001b29, 8) (unique, 0x10001221, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b6a8c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001b29, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4b6a90 | 168 |
| expr_337 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x10001b39, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b6a90 | 169 |
| expr_339 | ExprNode | (unique, 0x10001239, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b6a90 | 170 |
| expr_341 | ExprNode | (unique, 0x10001249, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b6a90 | 171 |
| expr_343 | ExprNode | (unique, 0x10001b39, 8) (unique, 0x10001249, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b6a90 | 172 |
| expr_345 | ExprNode | (unique, 0x10001b41, 8) (unique, 0x10001239, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b6a90 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001b41, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | call | 0x4b6a94 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_350 | StmtNode | assignment | 0x4b6a94 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf62, 4) | — | — |
| stmt_352 | StmtNode | load | 0x4b6a98 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b6a98 | 177 |
| expr_355 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b6a98 | 178 |
| expr_357 | ExprNode | (unique, 0x10001251, 8) (unique, 0x1000067c, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b6a98 | 179 |
| expr_359 | ExprNode | (unique, 0x10001b51, 8) (unique, 0x10001251, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b6a98 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001b51, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b6aa4 | 181 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b6804 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b6804 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4b6804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000564, 8), (const, 0x2a, 8) | inferred |
| 3 | 0x4b6830 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 4 | 0x4b686c | (ram, 0x4b7e90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x4b686c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4b686c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 7 | 0x4b686c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x4b6870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001151, 8) | exact |
| 9 | 0x4b6870 | (unique, 0x10000574, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000574, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 10 | 0x4b6870 | (unique, 0x10000584, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b6870 | (unique, 0x10001151, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x10001151, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b6870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000574, 8), (const, 0x5c, 8) | inferred |
| 13 | 0x4b6874 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4b6874 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x4b6874 | (unique, 0x10001161, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x5c, 8)) | (unique, 0x10001161, 8) | (unique, 0x1000058c, 8), (const, 0x5c, 8) | inferred |
| 16 | 0x4b6874 | (unique, 0x10001aa1, 8) = ptrsub((unique, 0x10001161, 8), (const, 0x0, 8)) | (unique, 0x10001aa1, 8) | (unique, 0x10001161, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4b6874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001aa1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001aa1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4b687c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4b6880 | branch((ram, 0x4b7808, 1)) |  | (ram, 0x4b7808, 1) | inferred |
| 20 | 0x4b688c | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 21 | 0x4b688c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf9, 4) | inferred |
| 22 | 0x4b6890 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 23 | 0x4b6890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdfc, 4) | inferred |
| 24 | 0x4b6894 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 25 | 0x4b6894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdff, 4) | inferred |
| 26 | 0x4b6898 | *((register, 0x4018, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4) | exact |
| 27 | 0x4b6898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe01, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe01, 4) | inferred |
| 28 | 0x4b689c | branch((ram, 0x4b75b8, 1)) |  | (ram, 0x4b75b8, 1) | inferred |
| 29 | 0x4b68a0 | (unique, 0x10002789, 8) = *((const, 0x1b1, 4)) | (unique, 0x10002789, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4b68a0 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 31 | 0x4b68a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059c, 8), (const, 0x90, 8) | inferred |
| 32 | 0x4b68a0 | (register, 0x4008, 8) = cast((unique, 0x10002789, 8)) | (register, 0x4008, 8) | (unique, 0x10002789, 8) | inferred |
| 33 | 0x4b68a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4b68a8 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b68a8 | (unique, 0x10001179, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x10001179, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b68a8 | (unique, 0x10001ab1, 8) = ptrsub((unique, 0x10001179, 8), (const, 0x0, 8)) | (unique, 0x10001ab1, 8) | (unique, 0x10001179, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b68a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001ab1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001ab1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4b68ac | (unique, 0x100005bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b68ac | (unique, 0x10001189, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x10001189, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b68ac | (unique, 0x10001ac1, 8) = ptrsub((unique, 0x10001189, 8), (const, 0x0, 8)) | (unique, 0x10001ac1, 8) | (unique, 0x10001189, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b68ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10001ac1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001ac1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4b68b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x4b68b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b68b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4b68b8 | (unique, 0x3b500, 8) = phi((unique, 0x10002589, 8), (unique, 0x10002591, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002589, 8), (unique, 0x10002591, 8) | inferred |
| 46 | 0x4b68b8 | (unique, 0x10002589, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002589, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4b68b8 | (unique, 0x10002591, 8) = copy((unique, 0x10002791, 8)) | (unique, 0x10002591, 8) | (unique, 0x10002791, 8) | inferred |
| 48 | 0x4b68b8 | (unique, 0x10002791, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002791, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4b68bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ad1, 8) | exact |
| 50 | 0x4b68bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x4b68bc | (unique, 0x100005d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b68bc | (unique, 0x100005dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b68bc | (unique, 0x10001199, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10001199, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b68bc | (unique, 0x100011a1, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100011a1, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b68bc | (unique, 0x10001ad1, 8) = ptrsub((unique, 0x10001199, 8), (const, 0x0, 8)) | (unique, 0x10001ad1, 8) | (unique, 0x10001199, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b68bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100011a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100011a1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4b68c0 | branch((ram, 0x4b7808, 1)) |  | (ram, 0x4b7808, 1) | inferred |
| 58 | 0x4b68ec | (ram, 0x4ba92c, 8)((unique, 0x10002721, 8)) |  | (ram, 0x4ba92c, 8), (unique, 0x10002721, 8) | inferred |
| 59 | 0x4b68ec | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x4b68ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x321, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x321, 4) | inferred |
| 61 | 0x4b68ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 62 | 0x4b68ec | (unique, 0x10002721, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002721, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x4b6918 | (ram, 0x4ba72c, 8)((unique, 0x100026f9, 8)) |  | (ram, 0x4ba72c, 8), (unique, 0x100026f9, 8) | inferred |
| 64 | 0x4b6918 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x4b6918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 66 | 0x4b6918 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x4b6918 | (unique, 0x100026f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100026f9, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x4b6944 | (ram, 0x4baaf8, 8)((unique, 0x100026d1, 8)) |  | (ram, 0x4baaf8, 8), (unique, 0x100026d1, 8) | inferred |
| 69 | 0x4b6944 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4b6944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a0, 4) | inferred |
| 71 | 0x4b6944 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x4b6944 | (unique, 0x100026d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100026d1, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x4b6980 | (ram, 0x4baf68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4baf68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x4b6980 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x4b6980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5bd, 4) | inferred |
| 76 | 0x4b6980 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 77 | 0x4b69bc | (ram, 0x4bb268, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4bb268, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 78 | 0x4b69bc | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x4b69bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57c, 4) | inferred |
| 80 | 0x4b69bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x4b69e8 | (ram, 0x4bb534, 8)((unique, 0x10002681, 8)) |  | (ram, 0x4bb534, 8), (unique, 0x10002681, 8) | inferred |
| 82 | 0x4b69e8 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x4b69e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5fa, 4) | inferred |
| 84 | 0x4b69e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 85 | 0x4b69e8 | (unique, 0x10002681, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002681, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x4b69f0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 87 | 0x4b69f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 88 | 0x4b69f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 89 | 0x4b69f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed9, 4) | inferred |
| 90 | 0x4b6a04 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 91 | 0x4b6a04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee4, 4) | inferred |
| 92 | 0x4b6a08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b6a08 | if ((unique, 0x31600, 1)) goto (ram, 0x4b77ec, 1) |  | (ram, 0x4b77ec, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x4b6a14 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 95 | 0x4b6a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeeb, 4) | inferred |
| 96 | 0x4b6a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4b6a18 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b6a18 | (unique, 0x100011b1, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x100011b1, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b6a18 | (unique, 0x10001ae1, 8) = ptrsub((unique, 0x100011b1, 8), (const, 0x0, 8)) | (unique, 0x10001ae1, 8) | (unique, 0x100011b1, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b6a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001ae1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001ae1, 8), (const, 0x18, 8) | inferred |
| 101 | 0x4b6a1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x4b6a1c | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b6a1c | (unique, 0x100011c1, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x100011c1, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b6a1c | (unique, 0x10001af1, 8) = ptrsub((unique, 0x100011c1, 8), (const, 0x0, 8)) | (unique, 0x10001af1, 8) | (unique, 0x100011c1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4b6a1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001af1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001af1, 8), (const, 0x18, 8) | inferred |
| 106 | 0x4b6a20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x4b6a20 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4b6a20 | (unique, 0x100011d1, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x100011d1, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4b6a20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011d1, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011d1, 8), (const, 0x30, 8) | inferred |
| 110 | 0x4b6a28 | (unique, 0x10002279, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10002279, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 111 | 0x4b6a28 | (unique, 0x10002281, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10002281, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 112 | 0x4b6a28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10002279, 8) | exact |
| 113 | 0x4b6a28 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10002281, 8) | exact |
| 114 | 0x4b6a2c | (unique, 0x10002289, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10002289, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 115 | 0x4b6a2c | (unique, 0x10002291, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10002291, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 116 | 0x4b6a2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10002289, 8) | exact |
| 117 | 0x4b6a2c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10002291, 8) | exact |
| 118 | 0x4b6a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x4b6a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 120 | 0x4b6a34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x4b6a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 122 | 0x4b6a3c | (register, 0x5020, 4) = float_mult((unique, 0x100027a1, 4), (unique, 0x100027a5, 4)) | (register, 0x5020, 4) | (unique, 0x100027a1, 4), (unique, 0x100027a5, 4) | inferred |
| 123 | 0x4b6a3c | (register, 0x5024, 4) = float_mult((unique, 0x100027a9, 4), (unique, 0x100027ad, 4)) | (register, 0x5024, 4) | (unique, 0x100027a9, 4), (unique, 0x100027ad, 4) | inferred |
| 124 | 0x4b6a3c | (unique, 0x100027a1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100027a1, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x4b6a3c | (unique, 0x100027a5, 4) = cast((register, 0x5040, 4)) | (unique, 0x100027a5, 4) | (register, 0x5040, 4) | inferred |
| 126 | 0x4b6a3c | (unique, 0x100027a9, 4) = cast((register, 0x5024, 4)) | (unique, 0x100027a9, 4) | (register, 0x5024, 4) | inferred |
| 127 | 0x4b6a3c | (unique, 0x100027ad, 4) = cast((register, 0x5044, 4)) | (unique, 0x100027ad, 4) | (register, 0x5044, 4) | inferred |
| 128 | 0x4b6a40 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x4b6a40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x4b6a48 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 131 | 0x4b6a4c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 132 | 0x4b6a4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1e, 4) | inferred |
| 133 | 0x4b6a50 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004aa, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100004aa, 2), (const, 0x0, 2) | inferred |
| 134 | 0x4b6a50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b7618, 1) |  | (ram, 0x4b7618, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x4b6a50 | (unique, 0x100004aa, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100004aa, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 136 | 0x4b6a5c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 137 | 0x4b6a5c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7618, 1) |  | (ram, 0x4b7618, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x4b6a64 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 139 | 0x4b6a64 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 140 | 0x4b6a64 | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4b6a64 | (unique, 0x100011e1, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x100011e1, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4b6a64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011e1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011e1, 8), (const, 0x32, 8) | inferred |
| 143 | 0x4b6a68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 144 | 0x4b6a68 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 145 | 0x4b6a68 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4b6a68 | (unique, 0x100011f1, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x100011f1, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4b6a68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011f1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011f1, 8), (const, 0x32, 8) | inferred |
| 148 | 0x4b6a70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 149 | 0x4b6a70 | (unique, 0x1000065c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b6a70 | (unique, 0x10001201, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10001201, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4b6a70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001201, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001201, 8), (const, 0x30, 8) | inferred |
| 152 | 0x4b6a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 153 | 0x4b6a7c | (unique, 0x10000514, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000514, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 154 | 0x4b6a7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000514, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000514, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4b6a80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x4b6a80 | (unique, 0x1000051c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000051c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 157 | 0x4b6a80 | (unique, 0xe300, 8) = ptradd((unique, 0x1000051c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 158 | 0x4b6a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x4b6a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 160 | 0x4b6a88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x4b6a88 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 162 | 0x4b6a8c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10001b21, 8) | exact |
| 163 | 0x4b6a8c | (unique, 0x10001221, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001221, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4b6a8c | (unique, 0x10001231, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001231, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4b6a8c | (unique, 0x10001b21, 8) = ptrsub((unique, 0x10001231, 8), (const, 0x0, 8)) | (unique, 0x10001b21, 8) | (unique, 0x10001231, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4b6a8c | (unique, 0x10001b29, 8) = ptrsub((unique, 0x10001221, 8), (const, 0x0, 8)) | (unique, 0x10001b29, 8) | (unique, 0x10001221, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4b6a8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001b29, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001b29, 8), (const, 0xc, 8) | inferred |
| 168 | 0x4b6a90 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10001b39, 8) | exact |
| 169 | 0x4b6a90 | (unique, 0x10001239, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10001239, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b6a90 | (unique, 0x10001249, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001249, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4b6a90 | (unique, 0x10001b39, 8) = ptrsub((unique, 0x10001249, 8), (const, 0x0, 8)) | (unique, 0x10001b39, 8) | (unique, 0x10001249, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b6a90 | (unique, 0x10001b41, 8) = ptrsub((unique, 0x10001239, 8), (const, 0x0, 8)) | (unique, 0x10001b41, 8) | (unique, 0x10001239, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4b6a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001b41, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001b41, 8), (const, 0xc, 8) | inferred |
| 174 | 0x4b6a94 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 175 | 0x4b6a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf62, 4) | inferred |
| 176 | 0x4b6a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x4b6a98 | (unique, 0x1000067c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b6a98 | (unique, 0x10001251, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10001251, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b6a98 | (unique, 0x10001b51, 8) = ptrsub((unique, 0x10001251, 8), (const, 0x0, 8)) | (unique, 0x10001b51, 8) | (unique, 0x10001251, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4b6a98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001b51, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001b51, 8), (const, 0x18, 8) | inferred |
| 181 | 0x4b6aa4 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 182 | 0x4b6aa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000068c, 8) | exact |
| 183 | 0x4b6aa8 | (unique, 0x1000068c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b6aac | (register, 0x5160, 4) = float_add((register, 0x5040, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0xbe4ccccd, 4) | inferred |
| 185 | 0x4b6ab0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004ae, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100004ae, 2), (const, 0x0, 2) | inferred |
| 186 | 0x4b6ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b7690, 1) |  | (ram, 0x4b7690, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x4b6ab0 | (unique, 0x100004ac, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100004ac, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 188 | 0x4b6ab0 | (unique, 0x100004ae, 2) = int_and((unique, 0x100004ac, 2), (const, 0x1, 2)) | (unique, 0x100004ae, 2) | (unique, 0x100004ac, 2), (const, 0x1, 2) | inferred |
| 189 | 0x4b6abc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 190 | 0x4b6abc | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 191 | 0x4b6ac0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 192 | 0x4b6ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf87, 4) | inferred |
| 193 | 0x4b6ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x4b6ac4 | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4b6ac4 | (unique, 0x10001261, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x10001261, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4b6ac4 | (unique, 0x10001b61, 8) = ptrsub((unique, 0x10001261, 8), (const, 0x0, 8)) | (unique, 0x10001b61, 8) | (unique, 0x10001261, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4b6ac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001b61, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001b61, 8), (const, 0x18, 8) | inferred |
| 198 | 0x4b6ac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x4b6ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 200 | 0x4b6acc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 201 | 0x4b6acc | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 202 | 0x4b6ad0 | branch((ram, 0x4b76ac, 1)) |  | (ram, 0x4b76ac, 1) | inferred |
| 203 | 0x4b6ad8 | (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 204 | 0x4b6ad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2e, 4) | inferred |
| 205 | 0x4b6ae0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 206 | 0x4b6ae0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 207 | 0x4b6ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe31, 4) | inferred |
| 208 | 0x4b6aec | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 209 | 0x4b6aec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 210 | 0x4b6aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe37, 4) | inferred |
| 211 | 0x4b6af8 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 212 | 0x4b6af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3d, 4) | inferred |
| 213 | 0x4b6afc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10001271, 8) | exact |
| 214 | 0x4b6afc | (unique, 0x100006ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4b6afc | (unique, 0x10001271, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x10001271, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4b6b04 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 217 | 0x4b6b04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe46, 4) | inferred |
| 218 | 0x4b6b08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x4b6b08 | (unique, 0x100006b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4b6b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b4, 8), (const, 0x4, 8) | inferred |
| 221 | 0x4b6b14 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x4b6b18 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 223 | 0x4b6b18 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x4b6b1c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 225 | 0x4b6b24 | (unique, 0x2b00, 1) = float_less((const, 0x3e051eb8, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3e051eb8, 4), (register, 0x5040, 4) | inferred |
| 226 | 0x4b6b24 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b6b34, 1) |  | (ram, 0x4b6b34, 1), (unique, 0x2b00, 1) | inferred |
| 227 | 0x4b6b28 | (register, 0x5020, 4) = float_div((const, 0x3e051eb8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3e051eb8, 4), (register, 0x5040, 4) | inferred |
| 228 | 0x4b6b2c | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x4b6b30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x4b6b34 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 231 | 0x4b6b34 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x4b6b48 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x42700000, 4) | inferred |
| 233 | 0x4b6b48 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x4b6b4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 235 | 0x4b6b4c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x4b6b68 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 237 | 0x4b6b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe98, 4) | inferred |
| 238 | 0x4b6b68 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 239 | 0x4b6b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c4, 8), (const, 0x29, 8) | inferred |
| 240 | 0x4b6b6c | (ram, 0x4b7884, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 241 | 0x4b6b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9a, 4) | inferred |
| 242 | 0x4b6b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x4b6b70 | (unique, 0x100006d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4b6b70 | (unique, 0x10001289, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x0, 8)) | (unique, 0x10001289, 8) | (unique, 0x100006d4, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4b6b70 | (unique, 0x10001b71, 8) = ptrsub((unique, 0x10001289, 8), (const, 0x0, 8)) | (unique, 0x10001b71, 8) | (unique, 0x10001289, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4b6b70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001b71, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001b71, 8), (const, 0x18, 8) | inferred |
| 247 | 0x4b6b74 | (unique, 0x100006e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4b6b74 | (unique, 0x10001299, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x10001299, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4b6b74 | (unique, 0x10001b81, 8) = ptrsub((unique, 0x10001299, 8), (const, 0x0, 8)) | (unique, 0x10001b81, 8) | (unique, 0x10001299, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4b6b74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001b81, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001b81, 8), (const, 0x8, 8) | inferred |
| 251 | 0x4b6b78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 252 | 0x4b6b7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4b6b80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 254 | 0x4b6b80 | (unique, 0x3b500, 8) = phi((unique, 0x100024c9, 8), (unique, 0x100024d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100024c9, 8), (unique, 0x100024d1, 8) | inferred |
| 255 | 0x4b6b80 | (unique, 0x100024c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100024c9, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x4b6b80 | (unique, 0x100024d1, 8) = copy((unique, 0x10002799, 8)) | (unique, 0x100024d1, 8) | (unique, 0x10002799, 8) | inferred |
| 257 | 0x4b6b80 | (unique, 0x10002799, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002799, 8) | (unique, 0x23700, 8) | inferred |
| 258 | 0x4b6b84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001b91, 8) | exact |
| 259 | 0x4b6b84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 260 | 0x4b6b84 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4b6b84 | (unique, 0x10000704, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4b6b84 | (unique, 0x100012a9, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x100012a9, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4b6b84 | (unique, 0x100012b1, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x100012b1, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4b6b84 | (unique, 0x10001b91, 8) = ptrsub((unique, 0x100012a9, 8), (const, 0x0, 8)) | (unique, 0x10001b91, 8) | (unique, 0x100012a9, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4b6b84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100012b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100012b1, 8), (const, 0x4, 8) | inferred |
| 266 | 0x4b6b88 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x4b6b8c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x4b6b90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x4b6b94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x4b6b94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x4b6b98 | branch((ram, 0x4b6ca8, 1)) |  | (ram, 0x4b6ca8, 1) | inferred |
| 272 | 0x4b6ba0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 273 | 0x4b6ba0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 274 | 0x4b6ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe05, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe05, 4) | inferred |
| 275 | 0x4b6bac | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 276 | 0x4b6bac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 277 | 0x4b6bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0b, 4) | inferred |
| 278 | 0x4b6bb8 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 279 | 0x4b6bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe11, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe11, 4) | inferred |
| 280 | 0x4b6bbc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100012c1, 8) | exact |
| 281 | 0x4b6bbc | (unique, 0x10000714, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4b6bbc | (unique, 0x100012c1, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x0, 8)) | (unique, 0x100012c1, 8) | (unique, 0x10000714, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4b6bc4 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 284 | 0x4b6bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1a, 4) | inferred |
| 285 | 0x4b6bc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x4b6bc8 | (unique, 0x1000071c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4b6bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071c, 8), (const, 0x4, 8) | inferred |
| 288 | 0x4b6bdc | branch((ram, 0x4b6cf4, 1)) |  | (ram, 0x4b6cf4, 1) | inferred |
| 289 | 0x4b6be0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100012d1, 8) | exact |
| 290 | 0x4b6be0 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000072c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 291 | 0x4b6be0 | (unique, 0x1000073c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4b6be0 | (unique, 0x100012d1, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x100012d1, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4b6be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072c, 8), (const, 0x5c, 8) | inferred |
| 294 | 0x4b6be4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x4b6be4 | (unique, 0x10000744, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000744, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 296 | 0x4b6be4 | (unique, 0x100012e1, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x5c, 8)) | (unique, 0x100012e1, 8) | (unique, 0x10000744, 8), (const, 0x5c, 8) | inferred |
| 297 | 0x4b6be4 | (unique, 0x10001ba1, 8) = ptrsub((unique, 0x100012e1, 8), (const, 0x0, 8)) | (unique, 0x10001ba1, 8) | (unique, 0x100012e1, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4b6be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001ba1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001ba1, 8), (const, 0x4, 8) | inferred |
| 299 | 0x4b6bf8 | (ram, 0x4b9bc4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x4b9bc4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 300 | 0x4b6bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xded, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xded, 4) | inferred |
| 301 | 0x4b6bfc | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 302 | 0x4b6bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf1, 4) | inferred |
| 303 | 0x4b6c00 | branch((ram, 0x4b75b8, 1)) |  | (ram, 0x4b75b8, 1) | inferred |
| 304 | 0x4b6c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x4b6c04 | (unique, 0x10000754, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 306 | 0x4b6c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000754, 8), (const, 0x90, 8) | inferred |
| 307 | 0x4b6c10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x4b6c10 | (unique, 0x10000764, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4b6c10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000764, 8), (const, 0x18, 8) | inferred |
| 310 | 0x4b6c14 | (unique, 0x10000774, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000774, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 311 | 0x4b6c14 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4b6c14 | (unique, 0x10002299, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x8, 8)) | (unique, 0x10002299, 8) | (unique, 0x1000077c, 8), (const, 0x8, 8) | inferred |
| 313 | 0x4b6c14 | (unique, 0x100022a1, 8) = ptrsub((unique, 0x10002299, 8), (const, 0x0, 8)) | (unique, 0x100022a1, 8) | (unique, 0x10002299, 8), (const, 0x0, 8) | inferred |
| 314 | 0x4b6c14 | (unique, 0x100022a9, 8) = ptrsub((unique, 0x100022a1, 8), (const, 0x0, 8)) | (unique, 0x100022a9, 8) | (unique, 0x100022a1, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4b6c14 | (unique, 0x100022b1, 8) = ptrsub((unique, 0x100022a9, 8), (const, 0x0, 8)) | (unique, 0x100022b1, 8) | (unique, 0x100022a9, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4b6c14 | (unique, 0x100022b9, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x8, 8)) | (unique, 0x100022b9, 8) | (unique, 0x1000077c, 8), (const, 0x8, 8) | inferred |
| 317 | 0x4b6c14 | (unique, 0x100022c1, 8) = ptrsub((unique, 0x100022b9, 8), (const, 0x0, 8)) | (unique, 0x100022c1, 8) | (unique, 0x100022b9, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4b6c14 | (unique, 0x100022c9, 8) = ptrsub((unique, 0x100022c1, 8), (const, 0x0, 8)) | (unique, 0x100022c9, 8) | (unique, 0x100022c1, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4b6c14 | (unique, 0x100022d1, 8) = ptrsub((unique, 0x100022c9, 8), (const, 0x4, 8)) | (unique, 0x100022d1, 8) | (unique, 0x100022c9, 8), (const, 0x4, 8) | inferred |
| 320 | 0x4b6c14 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 321 | 0x4b6c14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100022b1, 8) | exact |
| 322 | 0x4b6c14 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100022d1, 8) | exact |
| 323 | 0x4b6c18 | (unique, 0x10000794, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4b6c18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000794, 8), (const, 0x8, 8) | inferred |
| 325 | 0x4b6c1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 326 | 0x4b6c20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4b6c24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 328 | 0x4b6c24 | (unique, 0x3b500, 8) = phi((unique, 0x10002579, 8), (unique, 0x10002581, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002579, 8), (unique, 0x10002581, 8) | inferred |
| 329 | 0x4b6c24 | (unique, 0x10002579, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002579, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x4b6c24 | (unique, 0x10002581, 8) = copy((unique, 0x10002749, 8)) | (unique, 0x10002581, 8) | (unique, 0x10002749, 8) | inferred |
| 331 | 0x4b6c24 | (unique, 0x10002749, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002749, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x4b6c28 | (register, 0x5040, 4) = float_mult((unique, 0x10002751, 4), (unique, 0x10002755, 4)) | (register, 0x5040, 4) | (unique, 0x10002751, 4), (unique, 0x10002755, 4) | inferred |
| 333 | 0x4b6c28 | (register, 0x5044, 4) = float_mult((unique, 0x10002759, 4), (unique, 0x1000275d, 4)) | (register, 0x5044, 4) | (unique, 0x10002759, 4), (unique, 0x1000275d, 4) | inferred |
| 334 | 0x4b6c28 | (unique, 0x10002751, 4) = cast((register, 0x5060, 4)) | (unique, 0x10002751, 4) | (register, 0x5060, 4) | inferred |
| 335 | 0x4b6c28 | (unique, 0x10002755, 4) = cast((register, 0x5060, 4)) | (unique, 0x10002755, 4) | (register, 0x5060, 4) | inferred |
| 336 | 0x4b6c28 | (unique, 0x10002759, 4) = cast((register, 0x5064, 4)) | (unique, 0x10002759, 4) | (register, 0x5064, 4) | inferred |
| 337 | 0x4b6c28 | (unique, 0x1000275d, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000275d, 4) | (register, 0x5064, 4) | inferred |
| 338 | 0x4b6c2c | (unique, 0x100022d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100022d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4b6c2c | (unique, 0x100022e1, 8) = ptrsub((unique, 0x100022d9, 8), (const, 0x0, 8)) | (unique, 0x100022e1, 8) | (unique, 0x100022d9, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4b6c2c | (unique, 0x100022e9, 8) = ptrsub((unique, 0x100022e1, 8), (const, 0x0, 8)) | (unique, 0x100022e9, 8) | (unique, 0x100022e1, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4b6c2c | (unique, 0x100022f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100022f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4b6c2c | (unique, 0x100022f9, 8) = ptrsub((unique, 0x100022f1, 8), (const, 0x0, 8)) | (unique, 0x100022f9, 8) | (unique, 0x100022f1, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4b6c2c | (unique, 0x10002301, 8) = ptrsub((unique, 0x100022f9, 8), (const, 0x4, 8)) | (unique, 0x10002301, 8) | (unique, 0x100022f9, 8), (const, 0x4, 8) | inferred |
| 344 | 0x4b6c2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100022e9, 8) | exact |
| 345 | 0x4b6c2c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10002301, 8) | exact |
| 346 | 0x4b6c30 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 347 | 0x4b6c34 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 348 | 0x4b6c3c | (unique, 0x2b00, 1) = float_less((const, 0x3e051eb8, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3e051eb8, 4), (register, 0x5040, 4) | inferred |
| 349 | 0x4b6c3c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b6c48, 1) |  | (ram, 0x4b6c48, 1), (unique, 0x2b00, 1) | inferred |
| 350 | 0x4b6c40 | (register, 0x5020, 4) = float_div((const, 0x3e051eb8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3e051eb8, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x4b6c44 | (register, 0x5060, 4) = float_mult((unique, 0x10002761, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (unique, 0x10002761, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x4b6c44 | (register, 0x5064, 4) = float_mult((unique, 0x10002765, 4), (register, 0x5020, 4)) | (register, 0x5064, 4) | (unique, 0x10002765, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x4b6c44 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 354 | 0x4b6c44 | (unique, 0x10002761, 4) = cast((register, 0x5060, 4)) | (unique, 0x10002761, 4) | (register, 0x5060, 4) | inferred |
| 355 | 0x4b6c44 | (unique, 0x10002765, 4) = cast((register, 0x5064, 4)) | (unique, 0x10002765, 4) | (register, 0x5064, 4) | inferred |
| 356 | 0x4b6c48 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 357 | 0x4b6c50 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 358 | 0x4b6c50 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x42700000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x42700000, 4) | inferred |
| 359 | 0x4b6c50 | (register, 0x5000, 4) = float_add((unique, 0x10002771, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (unique, 0x10002771, 4), (register, 0x4800, 4) | inferred |
| 360 | 0x4b6c50 | (register, 0x5004, 4) = float_add((unique, 0x10002775, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (unique, 0x10002775, 4), (register, 0x4804, 4) | inferred |
| 361 | 0x4b6c50 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 362 | 0x4b6c50 | (register, 0x5064, 4) = subpiece((unique, 0x10002309, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10002309, 8), (const, 0x0, 4) | inferred |
| 363 | 0x4b6c50 | (unique, 0x10002309, 8) = int_right((unique, 0x10002769, 8), (const, 0x20, 4)) | (unique, 0x10002309, 8) | (unique, 0x10002769, 8), (const, 0x20, 4) | inferred |
| 364 | 0x4b6c50 | (unique, 0x10002769, 8) = cast((register, 0x5060, 8)) | (unique, 0x10002769, 8) | (register, 0x5060, 8) | inferred |
| 365 | 0x4b6c50 | (unique, 0x10002771, 4) = cast((register, 0x5000, 4)) | (unique, 0x10002771, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x4b6c50 | (unique, 0x10002775, 4) = cast((register, 0x5004, 4)) | (unique, 0x10002775, 4) | (register, 0x5004, 4) | inferred |
| 367 | 0x4b6c78 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 368 | 0x4b6c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd77, 4) | inferred |
| 369 | 0x4b6c78 | (unique, 0x100007b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100007b4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 370 | 0x4b6c78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b4, 8), (const, 0x29, 8) | inferred |
| 371 | 0x4b6c7c | (ram, 0x4b7884, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5000, 4), (register, 0x5004, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 372 | 0x4b6c7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd79, 4) | inferred |
| 373 | 0x4b6c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x4b6c80 | (unique, 0x100007c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x4b6c80 | (unique, 0x10001329, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x10001329, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4b6c80 | (unique, 0x10001bb1, 8) = ptrsub((unique, 0x10001329, 8), (const, 0x0, 8)) | (unique, 0x10001bb1, 8) | (unique, 0x10001329, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4b6c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001bb1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001bb1, 8), (const, 0x18, 8) | inferred |
| 378 | 0x4b6c84 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4b6c84 | (unique, 0x10001339, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x10001339, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4b6c84 | (unique, 0x10001bc1, 8) = ptrsub((unique, 0x10001339, 8), (const, 0x0, 8)) | (unique, 0x10001bc1, 8) | (unique, 0x10001339, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4b6c84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001bc1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001bc1, 8), (const, 0x8, 8) | inferred |
| 382 | 0x4b6c8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 383 | 0x4b6c90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4b6c94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 385 | 0x4b6c94 | (unique, 0x3b500, 8) = phi((unique, 0x10002489, 8), (unique, 0x10002491, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002489, 8), (unique, 0x10002491, 8) | inferred |
| 386 | 0x4b6c94 | (unique, 0x10002489, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002489, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x4b6c94 | (unique, 0x10002491, 8) = copy((unique, 0x10002779, 8)) | (unique, 0x10002491, 8) | (unique, 0x10002779, 8) | inferred |
| 388 | 0x4b6c94 | (unique, 0x10002779, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002779, 8) | (unique, 0x23700, 8) | inferred |
| 389 | 0x4b6c98 | (unique, 0x10002311, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002311, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4b6c98 | (unique, 0x10002319, 8) = ptrsub((unique, 0x10002311, 8), (const, 0x0, 8)) | (unique, 0x10002319, 8) | (unique, 0x10002311, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4b6c98 | (unique, 0x10002321, 8) = ptrsub((unique, 0x10002319, 8), (const, 0x0, 8)) | (unique, 0x10002321, 8) | (unique, 0x10002319, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4b6c98 | (unique, 0x10002329, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002329, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4b6c98 | (unique, 0x10002331, 8) = ptrsub((unique, 0x10002329, 8), (const, 0x0, 8)) | (unique, 0x10002331, 8) | (unique, 0x10002329, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4b6c98 | (unique, 0x10002339, 8) = ptrsub((unique, 0x10002331, 8), (const, 0x4, 8)) | (unique, 0x10002339, 8) | (unique, 0x10002331, 8), (const, 0x4, 8) | inferred |
| 395 | 0x4b6c98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10002321, 8) | exact |
| 396 | 0x4b6c98 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10002339, 8) | exact |
| 397 | 0x4b6c9c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10002781, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10002781, 4) | inferred |
| 398 | 0x4b6c9c | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x10002785, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10002785, 4) | inferred |
| 399 | 0x4b6c9c | (unique, 0x10002781, 4) = cast((register, 0x5000, 4)) | (unique, 0x10002781, 4) | (register, 0x5000, 4) | inferred |
| 400 | 0x4b6c9c | (unique, 0x10002785, 4) = cast((register, 0x5004, 4)) | (unique, 0x10002785, 4) | (register, 0x5004, 4) | inferred |
| 401 | 0x4b6ca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 402 | 0x4b6ca0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 403 | 0x4b6ca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 404 | 0x4b6ca8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x4b6ca8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 406 | 0x4b6cac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 407 | 0x4b6cb0 | if ((register, 0x100, 1)) goto (ram, 0x4b75b8, 1) |  | (ram, 0x4b75b8, 1), (register, 0x100, 1) | inferred |
| 408 | 0x4b6cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x4b6cb4 | (unique, 0x100007f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 410 | 0x4b6cb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f4, 8), (const, 0x2a, 8) | inferred |
| 411 | 0x4b6cbc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x12, 1) | inferred |
| 412 | 0x4b6cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 413 | 0x4b6cc4 | (register, 0x4040, 1) = copy((const, 0x13, 1)) | (register, 0x4040, 1) | (const, 0x13, 1) | inferred |
| 414 | 0x4b6cc4 | (unique, 0x3b200, 1) = copy((const, 0x6, 1)) | (unique, 0x3b200, 1) | (const, 0x6, 1) | inferred |
| 415 | 0x4b6cc4 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (unique, 0x3b200, 1) | inferred |
| 416 | 0x4b6cc8 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 417 | 0x4b6cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdda, 4) | inferred |
| 418 | 0x4b6cc8 | (unique, 0x10000804, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000804, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 419 | 0x4b6cc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000804, 8), (const, 0x2a, 8) | inferred |
| 420 | 0x4b6ccc | branch((ram, 0x4b75b8, 1)) |  | (ram, 0x4b75b8, 1) | inferred |
| 421 | 0x4b6cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x4b6cd0 | (unique, 0x10000814, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000814, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 423 | 0x4b6cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000814, 8), (const, 0x90, 8) | inferred |
| 424 | 0x4b6cd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x4b6cd8 | (unique, 0x10000824, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 426 | 0x4b6cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000824, 8), (const, 0x18, 8) | inferred |
| 427 | 0x4b6cdc | (unique, 0x10000834, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4b6cdc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000834, 8), (const, 0x8, 8) | inferred |
| 429 | 0x4b6ce0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001bd1, 8) | exact |
| 430 | 0x4b6ce0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 431 | 0x4b6ce0 | (unique, 0x10000844, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000844, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 432 | 0x4b6ce0 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000844, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4b6ce0 | (unique, 0x1000085c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4b6ce0 | (unique, 0x10000864, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000864, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 435 | 0x4b6ce0 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4b6ce0 | (unique, 0x10001379, 8) = ptrsub((unique, 0x1000085c, 8), (const, 0x0, 8)) | (unique, 0x10001379, 8) | (unique, 0x1000085c, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4b6ce0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000084c, 8), (const, 0x8, 8) | inferred |
| 438 | 0x4b6ce0 | (unique, 0x10001389, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x8, 8)) | (unique, 0x10001389, 8) | (unique, 0x1000086c, 8), (const, 0x8, 8) | inferred |
| 439 | 0x4b6ce0 | (unique, 0x10001bd1, 8) = ptrsub((unique, 0x10001379, 8), (const, 0x0, 8)) | (unique, 0x10001bd1, 8) | (unique, 0x10001379, 8), (const, 0x0, 8) | inferred |
| 440 | 0x4b6ce0 | (unique, 0x10001bd9, 8) = ptrsub((unique, 0x10001389, 8), (const, 0x0, 8)) | (unique, 0x10001bd9, 8) | (unique, 0x10001389, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4b6ce0 | (unique, 0x100020a1, 8) = ptrsub((unique, 0x10001bd9, 8), (const, 0x0, 8)) | (unique, 0x100020a1, 8) | (unique, 0x10001bd9, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4b6ce0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100020a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100020a1, 8), (const, 0x4, 8) | inferred |
| 443 | 0x4b6ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 444 | 0x4b6ce8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4b6cec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 446 | 0x4b6cec | (unique, 0x3b500, 8) = phi((unique, 0x10002569, 8), (unique, 0x10002571, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002569, 8), (unique, 0x10002571, 8) | inferred |
| 447 | 0x4b6cec | (unique, 0x10002569, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002569, 8) | (unique, 0x23700, 8) | inferred |
| 448 | 0x4b6cec | (unique, 0x10002571, 8) = copy((unique, 0x10002741, 8)) | (unique, 0x10002571, 8) | (unique, 0x10002741, 8) | inferred |
| 449 | 0x4b6cec | (unique, 0x10002741, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002741, 8) | (unique, 0x23700, 8) | inferred |
| 450 | 0x4b6cf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001be9, 8) | exact |
| 451 | 0x4b6cf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 452 | 0x4b6cf0 | (unique, 0x10000884, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000884, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4b6cf0 | (unique, 0x1000088c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000088c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4b6cf0 | (unique, 0x10001399, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x0, 8)) | (unique, 0x10001399, 8) | (unique, 0x10000884, 8), (const, 0x0, 8) | inferred |
| 455 | 0x4b6cf0 | (unique, 0x100013a1, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x0, 8)) | (unique, 0x100013a1, 8) | (unique, 0x1000088c, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4b6cf0 | (unique, 0x10001be9, 8) = ptrsub((unique, 0x10001399, 8), (const, 0x0, 8)) | (unique, 0x10001be9, 8) | (unique, 0x10001399, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4b6cf0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100013a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100013a1, 8), (const, 0x4, 8) | inferred |
| 458 | 0x4b6cf4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x4b6cf4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x4b6cf4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 461 | 0x4b6cf4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 462 | 0x4b6cf4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 463 | 0x4b6d28 | (ram, 0x4b7c7c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7c7c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 464 | 0x4b6d28 | return  |  | (const, 0x0, 8) | inferred |
| 465 | 0x4b6d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcfe, 4) | inferred |
| 466 | 0x4b6d28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 467 | 0x4b6d54 | (ram, 0x4b9acc, 8)((unique, 0x10002739, 8)) |  | (ram, 0x4b9acc, 8), (unique, 0x10002739, 8) | inferred |
| 468 | 0x4b6d54 | return  |  | (const, 0x0, 8) | inferred |
| 469 | 0x4b6d54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc85, 4) | inferred |
| 470 | 0x4b6d54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 471 | 0x4b6d54 | (unique, 0x10002739, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002739, 8) | (register, 0x4000, 8) | inferred |
| 472 | 0x4b6d90 | (ram, 0x4b9d48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b9d48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 473 | 0x4b6d90 | return  |  | (const, 0x0, 8) | inferred |
| 474 | 0x4b6d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc48, 4) | inferred |
| 475 | 0x4b6d90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 476 | 0x4b6d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x4b6d94 | (unique, 0x1000089c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4b6d94 | (unique, 0x100013b1, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x0, 8)) | (unique, 0x100013b1, 8) | (unique, 0x1000089c, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4b6d94 | (unique, 0x10001bf9, 8) = ptrsub((unique, 0x100013b1, 8), (const, 0x0, 8)) | (unique, 0x10001bf9, 8) | (unique, 0x100013b1, 8), (const, 0x0, 8) | inferred |
| 480 | 0x4b6d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001bf9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001bf9, 8), (const, 0x18, 8) | inferred |
| 481 | 0x4b6d98 | (unique, 0x100008ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4b6d98 | (unique, 0x100013c1, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x0, 8)) | (unique, 0x100013c1, 8) | (unique, 0x100008ac, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4b6d98 | (unique, 0x10001c09, 8) = ptrsub((unique, 0x100013c1, 8), (const, 0x0, 8)) | (unique, 0x10001c09, 8) | (unique, 0x100013c1, 8), (const, 0x0, 8) | inferred |
| 484 | 0x4b6d98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001c09, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001c09, 8), (const, 0x8, 8) | inferred |
| 485 | 0x4b6d9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100013d1, 8) | exact |
| 486 | 0x4b6d9c | (unique, 0x100008bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008bc, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 487 | 0x4b6d9c | (unique, 0x100008cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4b6d9c | (unique, 0x100013d1, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x0, 8)) | (unique, 0x100013d1, 8) | (unique, 0x100008cc, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4b6d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100008bc, 8), (const, 0x5c, 8) | inferred |
| 490 | 0x4b6da0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x4b6da0 | (unique, 0x100008d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008d4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 492 | 0x4b6da0 | (unique, 0x100013e1, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x5c, 8)) | (unique, 0x100013e1, 8) | (unique, 0x100008d4, 8), (const, 0x5c, 8) | inferred |
| 493 | 0x4b6da0 | (unique, 0x10001c19, 8) = ptrsub((unique, 0x100013e1, 8), (const, 0x0, 8)) | (unique, 0x10001c19, 8) | (unique, 0x100013e1, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4b6da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001c19, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001c19, 8), (const, 0x4, 8) | inferred |
| 495 | 0x4b6da4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 496 | 0x4b6da8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4b6dac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 498 | 0x4b6dac | (unique, 0x3b500, 8) = phi((unique, 0x10002559, 8), (unique, 0x10002561, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002559, 8), (unique, 0x10002561, 8) | inferred |
| 499 | 0x4b6dac | (unique, 0x10002559, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002559, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 136 | **Edges:** 199

```mermaid
flowchart TD
    BB0["Block 0\n0x4b67d8\n0x4b6830"]
    BB1["Block 1\n0x4b740c\n0x4b7444"]
    BB2["Block 2\n0x4b73ec\n0x4b73f8"]
    BB3["Block 3\n0x4b75e0\n0x4b75e4"]
    BB4["Block 4\n0x4b73fc\n0x4b7408"]
    BB5["Block 5\n0x4b75e8\n0x4b75e8"]
    BB6["Block 6\n0x4b75ec\n0x4b7614"]
    BB7["Block 7\n0x4b734c\n0x4b7350"]
    BB8["Block 8\n0x4b75b8\n0x4b75dc"]
    BB9["Block 9\n0x4b7354\n0x4b736c"]
    BB10["Block 10\n0x4b736c\n0x4b736c"]
    BB11["Block 11\n0x4b736c\n0x4b7380"]
    BB12["Block 12\n0x4b7380\n0x4b7380"]
    BB13["Block 13\n0x4b7380\n0x4b73c0"]
    BB14["Block 14\n0x4b73c4\n0x4b73d4"]
    BB15["Block 15\n0x4b73d8\n0x4b73e8"]
    BB16["Block 16\n0x4b730c\n0x4b7330"]
    BB17["Block 17\n0x4b7330\n0x4b7334"]
    BB18["Block 18\n0x4b7338\n0x4b7348"]
    BB19["Block 19\n0x4b72d8\n0x4b72f4"]
    BB20["Block 20\n0x4b72f4\n0x4b72f4"]
    BB21["Block 21\n0x4b72f8\n0x4b7308"]
    BB22["Block 22\n0x4b71c8\n0x4b71f0"]
    BB23["Block 23\n0x4b71f0\n0x4b71f0"]
    BB24["Block 24\n0x4b71f0\n0x4b7214"]
    BB25["Block 25\n0x4b7214\n0x4b7214"]
    BB26["Block 26\n0x4b7214\n0x4b722c"]
    BB27["Block 27\n0x4b722c\n0x4b722c"]
    BB28["Block 28\n0x4b722c\n0x4b7268"]
    BB29["Block 29\n0x4b726c\n0x4b72a4"]
    BB30["Block 30\n0x4b72a4\n0x4b72a4"]
    BB31["Block 31\n0x4b72a8\n0x4b72b8"]
    BB32["Block 32\n0x4b7670\n0x4b768c"]
    BB33["Block 33\n0x4b72bc\n0x4b72d4"]
    BB34["Block 34\n0x4b719c\n0x4b71c4"]
    BB35["Block 35\n0x4b69c0\n0x4b69e8"]
    BB36["Block 36\n0x4b6984\n0x4b69bc"]
    BB37["Block 37\n0x4b6948\n0x4b6980"]
    BB38["Block 38\n0x4b7138\n0x4b7150"]
    BB39["Block 39\n0x4b7150\n0x4b7150"]
    BB40["Block 40\n0x4b7150\n0x4b7180"]
    BB41["Block 41\n0x4b7184\n0x4b75dc"]
    BB42["Block 42\n0x4b7448\n0x4b7464"]
    BB43["Block 43\n0x4b7468\n0x4b7478"]
    BB44["Block 44\n0x4b7478\n0x4b7478"]
    BB45["Block 45\n0x4b7478\n0x4b74bc"]
    BB46["Block 46\n0x4b74c0\n0x4b7534"]
    BB47["Block 47\n0x4b7534\n0x4b7534"]
    BB48["Block 48\n0x4b7534\n0x4b7580"]
    BB49["Block 49\n0x4b7580\n0x4b7580"]
    BB50["Block 50\n0x4b7580\n0x4b7584"]
    BB51["Block 51\n0x4b7588\n0x4b75a0"]
    BB52["Block 52\n0x4b75a4\n0x4b75b4"]
    BB53["Block 53\n0x4b70a8\n0x4b70c4"]
    BB54["Block 54\n0x4b70c4\n0x4b70c4"]
    BB55["Block 55\n0x4b70c4\n0x4b70e0"]
    BB56["Block 56\n0x4b70e0\n0x4b70e0"]
    BB57["Block 57\n0x4b70e0\n0x4b7104"]
    BB58["Block 58\n0x4b707c\n0x4b70a4"]
    BB59["Block 59\n0x4b691c\n0x4b6944"]
    BB60["Block 60\n0x4b706c\n0x4b7078"]
    BB61["Block 61\n0x4b7108\n0x4b7134"]
    BB62["Block 62\n0x4b6fdc\n0x4b6ff8"]
    BB63["Block 63\n0x4b6ff8\n0x4b6ff8"]
    BB64["Block 64\n0x4b6ff8\n0x4b7004"]
    BB65["Block 65\n0x4b7004\n0x4b7004"]
    BB66["Block 66\n0x4b7004\n0x4b7034"]
    BB67["Block 67\n0x4b7034\n0x4b7034"]
    BB68["Block 68\n0x4b7034\n0x4b703c"]
    BB69["Block 69\n0x4b68f0\n0x4b6918"]
    BB70["Block 70\n0x4b6fa0\n0x4b6fd8"]
    BB71["Block 71\n0x4b6f64\n0x4b6f9c"]
    BB72["Block 72\n0x4b6eec\n0x4b6f20"]
    BB73["Block 73\n0x4b6eac\n0x4b6ee8"]
    BB74["Block 74\n0x4b6f24\n0x4b6f24"]
    BB75["Block 75\n0x4b6e6c\n0x4b6ea8"]
    BB76["Block 76\n0x4b6e28\n0x4b6e68"]
    BB77["Block 77\n0x4b6f28\n0x4b6f60"]
    BB78["Block 78\n0x4b6dec\n0x4b6e24"]
    BB79["Block 79\n0x4b6dc8\n0x4b6de8"]
    BB80["Block 80\n0x4b68c4\n0x4b68ec"]
    BB81["Block 81\n0x4b6d94\n0x4b6dac"]
    BB82["Block 82\n0x4b6dac\n0x4b6dac"]
    BB83["Block 83\n0x4b6dac\n0x4b6dc4"]
    BB84["Block 84\n0x4b7040\n0x4b7068"]
    BB85["Block 85\n0x4b6d58\n0x4b6d90"]
    BB86["Block 86\n0x4b6d2c\n0x4b6d54"]
    BB87["Block 87\n0x4b6cd0\n0x4b6cec"]
    BB88["Block 88\n0x4b6cec\n0x4b6cec"]
    BB89["Block 89\n0x4b6cec\n0x4b6cf0"]
    BB90["Block 90\n0x4b6c04\n0x4b6c24"]
    BB91["Block 91\n0x4b6c24\n0x4b6c24"]
    BB92["Block 92\n0x4b6c24\n0x4b6c3c"]
    BB93["Block 93\n0x4b6c40\n0x4b6c44"]
    BB94["Block 94\n0x4b6c48\n0x4b6c94"]
    BB95["Block 95\n0x4b6c94\n0x4b6c94"]
    BB96["Block 96\n0x4b6c94\n0x4b6ca4"]
    BB97["Block 97\n0x4b68a0\n0x4b68b8"]
    BB98["Block 98\n0x4b68b8\n0x4b68b8"]
    BB99["Block 99\n0x4b68b8\n0x4b68c0"]
    BB100["Block 100\n0x4b6be0\n0x4b6c00"]
    BB101["Block 101\n0x4b6870\n0x4b6880"]
    BB102["Block 102\n0x4b6b9c\n0x4b6bdc"]
    BB103["Block 103\n0x4b6cf4\n0x4b6d28"]
    BB104["Block 104\n0x4b6ad4\n0x4b6b24"]
    BB105["Block 105\n0x4b6b28\n0x4b6b30"]
    BB106["Block 106\n0x4b6b34\n0x4b6b80"]
    BB107["Block 107\n0x4b6b80\n0x4b6b80"]
    BB108["Block 108\n0x4b6b80\n0x4b6b98"]
    BB109["Block 109\n0x4b6ca8\n0x4b6cb0"]
    BB110["Block 110\n0x4b6cb4\n0x4b6cc4"]
    BB111["Block 111\n0x4b6cc4\n0x4b6cc4"]
    BB112["Block 112\n0x4b6cc4\n0x4b6ccc"]
    BB113["Block 113\n0x4b69ec\n0x4b6a08"]
    BB114["Block 114\n0x4b6a0c\n0x4b6a50"]
    BB115["Block 115\n0x4b6a54\n0x4b6a5c"]
    BB116["Block 116\n0x4b7618\n0x4b7668"]
    BB117["Block 117\n0x4b6a60\n0x4b6ab0"]
    BB118["Block 118\n0x4b7690\n0x4b76a8"]
    BB119["Block 119\n0x4b6ab4\n0x4b6ad0"]
    BB120["Block 120\n0x4b76ac\n0x4b76e4"]
    BB121["Block 121\n0x4b76e4\n0x4b76e4"]
    BB122["Block 122\n0x4b76e4\n0x4b7720"]
    BB123["Block 123\n0x4b7724\n0x4b7728"]
    BB124["Block 124\n0x4b772c\n0x4b7750"]
    BB125["Block 125\n0x4b7668\n0x4b7668"]
    BB126["Block 126\n0x4b775c\n0x4b7784"]
    BB127["Block 127\n0x4b7788\n0x4b778c"]
    BB128["Block 128\n0x4b7790\n0x4b77b8"]
    BB129["Block 129\n0x4b77bc\n0x4b77cc"]
    BB130["Block 130\n0x4b77d0\n0x4b77e8"]
    BB131["Block 131\n0x4b77ec\n0x4b7804"]
    BB132["Block 132\n0x4b7808\n0x4b783c"]
    BB133["Block 133\n0x4b6834\n0x4b686c"]
    BB134["Block 134\n0x4b6884\n0x4b689c"]
    BB135["Block 135\n0x4b75b8\n0x4b75dc"]
    BB0 -->|"switch case"| BB134
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB113
    BB0 -->|"switch case"| BB104
    BB0 -->|"switch case"| BB102
    BB0 -->|"switch case"| BB135
    BB0 -->|"switch case"| BB101
    BB0 -->|"switch case"| BB100
    BB0 -->|"switch case"| BB97
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB87
    BB0 -->|"switch case"| BB86
    BB0 -->|"switch case"| BB85
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB80
    BB0 -->|"switch case"| BB79
    BB0 -->|"switch case"| BB78
    BB0 -->|"switch case"| BB76
    BB0 -->|"switch case"| BB75
    BB0 -->|"switch case"| BB73
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB70
    BB0 -->|"switch case"| BB69
    BB0 -->|"switch case"| BB84
    BB0 -->|"switch case"| BB62
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB59
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB135
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB52
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB135
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB135
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB135
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB135
    BB33 -->|"fallthrough"| BB135
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB135
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB84
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB77
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB79 -->|"fallthrough"| BB132
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB103
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB109
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB132
    BB100 -->|"fallthrough"| BB135
    BB101 -->|"fallthrough"| BB132
    BB102 -->|"fallthrough"| BB103
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB135
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB135
    BB113 -->|"branch false"| BB131
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB125
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB122
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB131
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"fallthrough"| BB132
    BB134 -->|"fallthrough"| BB135
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b67d8 | 0x4b6830 | 0 | 42 |
| 1 | 0x4b740c | 0x4b7444 | 1 | 0 |
| 2 | 0x4b73ec | 0x4b73f8 | 1 | 2 |
| 3 | 0x4b75e0 | 0x4b75e4 | 1 | 1 |
| 4 | 0x4b73fc | 0x4b7408 | 1 | 1 |
| 5 | 0x4b75e8 | 0x4b75e8 | 2 | 1 |
| 6 | 0x4b75ec | 0x4b7614 | 2 | 0 |
| 7 | 0x4b734c | 0x4b7350 | 1 | 2 |
| 8 | 0x4b75b8 | 0x4b75dc | 1 | 0 |
| 9 | 0x4b7354 | 0x4b736c | 1 | 2 |
| 10 | 0x4b736c | 0x4b736c | 1 | 1 |
| 11 | 0x4b736c | 0x4b7380 | 2 | 2 |
| 12 | 0x4b7380 | 0x4b7380 | 1 | 1 |
| 13 | 0x4b7380 | 0x4b73c0 | 2 | 2 |
| 14 | 0x4b73c4 | 0x4b73d4 | 1 | 1 |
| 15 | 0x4b73d8 | 0x4b73e8 | 2 | 1 |
| 16 | 0x4b730c | 0x4b7330 | 1 | 2 |
| 17 | 0x4b7330 | 0x4b7334 | 1 | 1 |
| 18 | 0x4b7338 | 0x4b7348 | 2 | 1 |
| 19 | 0x4b72d8 | 0x4b72f4 | 1 | 2 |
| 20 | 0x4b72f4 | 0x4b72f4 | 1 | 1 |
| 21 | 0x4b72f8 | 0x4b7308 | 2 | 1 |
| 22 | 0x4b71c8 | 0x4b71f0 | 1 | 2 |
| 23 | 0x4b71f0 | 0x4b71f0 | 1 | 1 |
| 24 | 0x4b71f0 | 0x4b7214 | 2 | 2 |
| 25 | 0x4b7214 | 0x4b7214 | 1 | 1 |
| 26 | 0x4b7214 | 0x4b722c | 2 | 2 |
| 27 | 0x4b722c | 0x4b722c | 1 | 1 |
| 28 | 0x4b722c | 0x4b7268 | 2 | 2 |
| 29 | 0x4b726c | 0x4b72a4 | 1 | 2 |
| 30 | 0x4b72a4 | 0x4b72a4 | 1 | 1 |
| 31 | 0x4b72a8 | 0x4b72b8 | 2 | 2 |
| 32 | 0x4b7670 | 0x4b768c | 1 | 1 |
| 33 | 0x4b72bc | 0x4b72d4 | 1 | 1 |
| 34 | 0x4b719c | 0x4b71c4 | 1 | 0 |
| 35 | 0x4b69c0 | 0x4b69e8 | 1 | 0 |
| 36 | 0x4b6984 | 0x4b69bc | 1 | 0 |
| 37 | 0x4b6948 | 0x4b6980 | 1 | 0 |
| 38 | 0x4b7138 | 0x4b7150 | 1 | 2 |
| 39 | 0x4b7150 | 0x4b7150 | 1 | 1 |
| 40 | 0x4b7150 | 0x4b7180 | 2 | 2 |
| 41 | 0x4b7184 | 0x4b75dc | 1 | 0 |
| 42 | 0x4b7448 | 0x4b7464 | 1 | 2 |
| 43 | 0x4b7468 | 0x4b7478 | 1 | 2 |
| 44 | 0x4b7478 | 0x4b7478 | 1 | 1 |
| 45 | 0x4b7478 | 0x4b74bc | 2 | 2 |
| 46 | 0x4b74c0 | 0x4b7534 | 1 | 2 |
| 47 | 0x4b7534 | 0x4b7534 | 1 | 1 |
| 48 | 0x4b7534 | 0x4b7580 | 2 | 2 |
| 49 | 0x4b7580 | 0x4b7580 | 1 | 1 |
| 50 | 0x4b7580 | 0x4b7584 | 2 | 1 |
| 51 | 0x4b7588 | 0x4b75a0 | 3 | 1 |
| 52 | 0x4b75a4 | 0x4b75b4 | 2 | 1 |
| 53 | 0x4b70a8 | 0x4b70c4 | 1 | 2 |
| 54 | 0x4b70c4 | 0x4b70c4 | 1 | 1 |
| 55 | 0x4b70c4 | 0x4b70e0 | 2 | 2 |
| 56 | 0x4b70e0 | 0x4b70e0 | 1 | 1 |
| 57 | 0x4b70e0 | 0x4b7104 | 2 | 1 |
| 58 | 0x4b707c | 0x4b70a4 | 1 | 0 |
| 59 | 0x4b691c | 0x4b6944 | 1 | 0 |
| 60 | 0x4b706c | 0x4b7078 | 1 | 1 |
| 61 | 0x4b7108 | 0x4b7134 | 2 | 0 |
| 62 | 0x4b6fdc | 0x4b6ff8 | 1 | 2 |
| 63 | 0x4b6ff8 | 0x4b6ff8 | 1 | 1 |
| 64 | 0x4b6ff8 | 0x4b7004 | 2 | 2 |
| 65 | 0x4b7004 | 0x4b7004 | 1 | 1 |
| 66 | 0x4b7004 | 0x4b7034 | 2 | 2 |
| 67 | 0x4b7034 | 0x4b7034 | 1 | 1 |
| 68 | 0x4b7034 | 0x4b703c | 2 | 1 |
| 69 | 0x4b68f0 | 0x4b6918 | 1 | 0 |
| 70 | 0x4b6fa0 | 0x4b6fd8 | 1 | 0 |
| 71 | 0x4b6f64 | 0x4b6f9c | 1 | 0 |
| 72 | 0x4b6eec | 0x4b6f20 | 1 | 1 |
| 73 | 0x4b6eac | 0x4b6ee8 | 1 | 1 |
| 74 | 0x4b6f24 | 0x4b6f24 | 2 | 1 |
| 75 | 0x4b6e6c | 0x4b6ea8 | 1 | 1 |
| 76 | 0x4b6e28 | 0x4b6e68 | 1 | 1 |
| 77 | 0x4b6f28 | 0x4b6f60 | 3 | 0 |
| 78 | 0x4b6dec | 0x4b6e24 | 1 | 0 |
| 79 | 0x4b6dc8 | 0x4b6de8 | 1 | 1 |
| 80 | 0x4b68c4 | 0x4b68ec | 1 | 0 |
| 81 | 0x4b6d94 | 0x4b6dac | 1 | 2 |
| 82 | 0x4b6dac | 0x4b6dac | 1 | 1 |
| 83 | 0x4b6dac | 0x4b6dc4 | 2 | 1 |
| 84 | 0x4b7040 | 0x4b7068 | 3 | 0 |
| 85 | 0x4b6d58 | 0x4b6d90 | 1 | 0 |
| 86 | 0x4b6d2c | 0x4b6d54 | 1 | 0 |
| 87 | 0x4b6cd0 | 0x4b6cec | 1 | 2 |
| 88 | 0x4b6cec | 0x4b6cec | 1 | 1 |
| 89 | 0x4b6cec | 0x4b6cf0 | 2 | 1 |
| 90 | 0x4b6c04 | 0x4b6c24 | 1 | 2 |
| 91 | 0x4b6c24 | 0x4b6c24 | 1 | 1 |
| 92 | 0x4b6c24 | 0x4b6c3c | 2 | 2 |
| 93 | 0x4b6c40 | 0x4b6c44 | 1 | 1 |
| 94 | 0x4b6c48 | 0x4b6c94 | 2 | 2 |
| 95 | 0x4b6c94 | 0x4b6c94 | 1 | 1 |
| 96 | 0x4b6c94 | 0x4b6ca4 | 2 | 1 |
| 97 | 0x4b68a0 | 0x4b68b8 | 1 | 2 |
| 98 | 0x4b68b8 | 0x4b68b8 | 1 | 1 |
| 99 | 0x4b68b8 | 0x4b68c0 | 2 | 1 |
| 100 | 0x4b6be0 | 0x4b6c00 | 1 | 1 |
| 101 | 0x4b6870 | 0x4b6880 | 1 | 1 |
| 102 | 0x4b6b9c | 0x4b6bdc | 1 | 1 |
| 103 | 0x4b6cf4 | 0x4b6d28 | 2 | 0 |
| 104 | 0x4b6ad4 | 0x4b6b24 | 1 | 2 |
| 105 | 0x4b6b28 | 0x4b6b30 | 1 | 1 |
| 106 | 0x4b6b34 | 0x4b6b80 | 2 | 2 |
| 107 | 0x4b6b80 | 0x4b6b80 | 1 | 1 |
| 108 | 0x4b6b80 | 0x4b6b98 | 2 | 1 |
| 109 | 0x4b6ca8 | 0x4b6cb0 | 2 | 2 |
| 110 | 0x4b6cb4 | 0x4b6cc4 | 1 | 2 |
| 111 | 0x4b6cc4 | 0x4b6cc4 | 1 | 1 |
| 112 | 0x4b6cc4 | 0x4b6ccc | 2 | 1 |
| 113 | 0x4b69ec | 0x4b6a08 | 1 | 2 |
| 114 | 0x4b6a0c | 0x4b6a50 | 1 | 2 |
| 115 | 0x4b6a54 | 0x4b6a5c | 1 | 2 |
| 116 | 0x4b7618 | 0x4b7668 | 2 | 1 |
| 117 | 0x4b6a60 | 0x4b6ab0 | 1 | 2 |
| 118 | 0x4b7690 | 0x4b76a8 | 1 | 1 |
| 119 | 0x4b6ab4 | 0x4b6ad0 | 1 | 1 |
| 120 | 0x4b76ac | 0x4b76e4 | 2 | 2 |
| 121 | 0x4b76e4 | 0x4b76e4 | 1 | 1 |
| 122 | 0x4b76e4 | 0x4b7720 | 2 | 2 |
| 123 | 0x4b7724 | 0x4b7728 | 1 | 2 |
| 124 | 0x4b772c | 0x4b7750 | 1 | 1 |
| 125 | 0x4b7668 | 0x4b7668 | 4 | 2 |
| 126 | 0x4b775c | 0x4b7784 | 1 | 1 |
| 127 | 0x4b7788 | 0x4b778c | 2 | 2 |
| 128 | 0x4b7790 | 0x4b77b8 | 1 | 2 |
| 129 | 0x4b77bc | 0x4b77cc | 1 | 2 |
| 130 | 0x4b77d0 | 0x4b77e8 | 1 | 1 |
| 131 | 0x4b77ec | 0x4b7804 | 5 | 1 |
| 132 | 0x4b7808 | 0x4b783c | 4 | 0 |
| 133 | 0x4b6834 | 0x4b686c | 1 | 0 |
| 134 | 0x4b6884 | 0x4b689c | 1 | 1 |
| 135 | 0x4b75b8 | 0x4b75dc | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 88 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x4b67d8\n0x4b681f"]
    BB1["Block 1\n0x4b6820\n0x4b682f"]
    BB2["Block 2\n0x4b6830\n0x4b6833"]
    BB3["Block 3\n0x4b6834\n0x4b686f"]
    BB4["Block 4\n0x4b6870\n0x4b6883"]
    BB5["Block 5\n0x4b6884\n0x4b689f"]
    BB6["Block 6\n0x4b68a0\n0x4b68c3"]
    BB7["Block 7\n0x4b68c4\n0x4b68ef"]
    BB8["Block 8\n0x4b68f0\n0x4b691b"]
    BB9["Block 9\n0x4b691c\n0x4b6947"]
    BB10["Block 10\n0x4b6948\n0x4b6983"]
    BB11["Block 11\n0x4b6984\n0x4b69bf"]
    BB12["Block 12\n0x4b69c0\n0x4b69eb"]
    BB13["Block 13\n0x4b69ec\n0x4b6a0b"]
    BB14["Block 14\n0x4b6a0c\n0x4b6a53"]
    BB15["Block 15\n0x4b6a54\n0x4b6a5f"]
    BB16["Block 16\n0x4b6a60\n0x4b6ab3"]
    BB17["Block 17\n0x4b6ab4\n0x4b6ad3"]
    BB18["Block 18\n0x4b6ad4\n0x4b6b27"]
    BB19["Block 19\n0x4b6b28\n0x4b6b33"]
    BB20["Block 20\n0x4b6b34\n0x4b6b9b"]
    BB21["Block 21\n0x4b6b9c\n0x4b6bdf"]
    BB22["Block 22\n0x4b6be0\n0x4b6c03"]
    BB23["Block 23\n0x4b6c04\n0x4b6c3f"]
    BB24["Block 24\n0x4b6c40\n0x4b6c47"]
    BB25["Block 25\n0x4b6c48\n0x4b6ca7"]
    BB26["Block 26\n0x4b6ca8\n0x4b6cb3"]
    BB27["Block 27\n0x4b6cb4\n0x4b6ccf"]
    BB28["Block 28\n0x4b6cd0\n0x4b6cf3"]
    BB29["Block 29\n0x4b6cf4\n0x4b6d2b"]
    BB30["Block 30\n0x4b6d2c\n0x4b6d57"]
    BB31["Block 31\n0x4b6d58\n0x4b6d93"]
    BB32["Block 32\n0x4b6d94\n0x4b6dc7"]
    BB33["Block 33\n0x4b6dc8\n0x4b6deb"]
    BB34["Block 34\n0x4b6dec\n0x4b6e27"]
    BB35["Block 35\n0x4b6e28\n0x4b6e6b"]
    BB36["Block 36\n0x4b6e6c\n0x4b6eab"]
    BB37["Block 37\n0x4b6eac\n0x4b6eeb"]
    BB38["Block 38\n0x4b6eec\n0x4b6f23"]
    BB39["Block 39\n0x4b6f24\n0x4b6f27"]
    BB40["Block 40\n0x4b6f28\n0x4b6f63"]
    BB41["Block 41\n0x4b6f64\n0x4b6f9f"]
    BB42["Block 42\n0x4b6fa0\n0x4b6fdb"]
    BB43["Block 43\n0x4b6fdc\n0x4b703f"]
    BB44["Block 44\n0x4b7040\n0x4b706b"]
    BB45["Block 45\n0x4b706c\n0x4b707b"]
    BB46["Block 46\n0x4b707c\n0x4b70a7"]
    BB47["Block 47\n0x4b70a8\n0x4b7107"]
    BB48["Block 48\n0x4b7108\n0x4b7137"]
    BB49["Block 49\n0x4b7138\n0x4b7183"]
    BB50["Block 50\n0x4b7184\n0x4b719b"]
    BB51["Block 51\n0x4b719c\n0x4b71c7"]
    BB52["Block 52\n0x4b71c8\n0x4b726b"]
    BB53["Block 53\n0x4b726c\n0x4b72bb"]
    BB54["Block 54\n0x4b72bc\n0x4b72d7"]
    BB55["Block 55\n0x4b72d8\n0x4b730b"]
    BB56["Block 56\n0x4b730c\n0x4b734b"]
    BB57["Block 57\n0x4b734c\n0x4b7353"]
    BB58["Block 58\n0x4b7354\n0x4b73c3"]
    BB59["Block 59\n0x4b73c4\n0x4b73d7"]
    BB60["Block 60\n0x4b73d8\n0x4b73eb"]
    BB61["Block 61\n0x4b73ec\n0x4b73fb"]
    BB62["Block 62\n0x4b73fc\n0x4b740b"]
    BB63["Block 63\n0x4b740c\n0x4b7447"]
    BB64["Block 64\n0x4b7448\n0x4b7467"]
    BB65["Block 65\n0x4b7468\n0x4b74bf"]
    BB66["Block 66\n0x4b74c0\n0x4b7587"]
    BB67["Block 67\n0x4b7588\n0x4b75a3"]
    BB68["Block 68\n0x4b75a4\n0x4b75b7"]
    BB69["Block 69\n0x4b75b8\n0x4b75df"]
    BB70["Block 70\n0x4b75e0\n0x4b75e7"]
    BB71["Block 71\n0x4b75e8\n0x4b75eb"]
    BB72["Block 72\n0x4b75ec\n0x4b7617"]
    BB73["Block 73\n0x4b7618\n0x4b766b"]
    BB74["Block 74\n0x4b766c\n0x4b766f"]
    BB75["Block 75\n0x4b7670\n0x4b768f"]
    BB76["Block 76\n0x4b7690\n0x4b76ab"]
    BB77["Block 77\n0x4b76ac\n0x4b7723"]
    BB78["Block 78\n0x4b7724\n0x4b772b"]
    BB79["Block 79\n0x4b772c\n0x4b7753"]
    BB80["Block 80\n0x4b7754\n0x4b775b"]
    BB81["Block 81\n0x4b775c\n0x4b7787"]
    BB82["Block 82\n0x4b7788\n0x4b778f"]
    BB83["Block 83\n0x4b7790\n0x4b77bb"]
    BB84["Block 84\n0x4b77bc\n0x4b77cf"]
    BB85["Block 85\n0x4b77d0\n0x4b77eb"]
    BB86["Block 86\n0x4b77ec\n0x4b7807"]
    BB87["Block 87\n0x4b7808\n0x4b783f"]
    BB0 -->|"CONDITIONAL JUMP"| BB69
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB69
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB37
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB45
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB49
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB57
    BB2 -->|"COMPUTED JUMP"| BB72
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB63
    BB4 -->|"UNCONDITIONAL JUMP"| BB87
    BB5 -->|"UNCONDITIONAL JUMP"| BB69
    BB6 -->|"UNCONDITIONAL JUMP"| BB87
    BB13 -->|"CONDITIONAL JUMP"| BB86
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB73
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB73
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB76
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB77
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"UNCONDITIONAL JUMP"| BB69
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB69
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB69
    BB28 -->|"FALL THROUGH"| BB29
    BB32 -->|"UNCONDITIONAL JUMP"| BB44
    BB33 -->|"UNCONDITIONAL JUMP"| BB87
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"CONDITIONAL JUMP"| BB64
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB69
    BB52 -->|"CONDITIONAL JUMP"| BB69
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB75
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB69
    BB55 -->|"UNCONDITIONAL JUMP"| BB69
    BB56 -->|"UNCONDITIONAL JUMP"| BB69
    BB57 -->|"CONDITIONAL JUMP"| BB69
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB68
    BB61 -->|"CONDITIONAL JUMP"| BB70
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB71
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB73 -->|"CONDITIONAL JUMP"| BB81
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB82
    BB75 -->|"UNCONDITIONAL JUMP"| BB69
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b67d8 | 0x4b681f | 18 |
| 1 | 0x4b6820 | 0x4b682f | 4 |
| 2 | 0x4b6830 | 0x4b6833 | 1 |
| 3 | 0x4b6834 | 0x4b686f | 15 |
| 4 | 0x4b6870 | 0x4b6883 | 5 |
| 5 | 0x4b6884 | 0x4b689f | 7 |
| 6 | 0x4b68a0 | 0x4b68c3 | 9 |
| 7 | 0x4b68c4 | 0x4b68ef | 11 |
| 8 | 0x4b68f0 | 0x4b691b | 11 |
| 9 | 0x4b691c | 0x4b6947 | 11 |
| 10 | 0x4b6948 | 0x4b6983 | 15 |
| 11 | 0x4b6984 | 0x4b69bf | 15 |
| 12 | 0x4b69c0 | 0x4b69eb | 11 |
| 13 | 0x4b69ec | 0x4b6a0b | 8 |
| 14 | 0x4b6a0c | 0x4b6a53 | 18 |
| 15 | 0x4b6a54 | 0x4b6a5f | 3 |
| 16 | 0x4b6a60 | 0x4b6ab3 | 21 |
| 17 | 0x4b6ab4 | 0x4b6ad3 | 8 |
| 18 | 0x4b6ad4 | 0x4b6b27 | 21 |
| 19 | 0x4b6b28 | 0x4b6b33 | 3 |
| 20 | 0x4b6b34 | 0x4b6b9b | 26 |
| 21 | 0x4b6b9c | 0x4b6bdf | 17 |
| 22 | 0x4b6be0 | 0x4b6c03 | 9 |
| 23 | 0x4b6c04 | 0x4b6c3f | 15 |
| 24 | 0x4b6c40 | 0x4b6c47 | 2 |
| 25 | 0x4b6c48 | 0x4b6ca7 | 24 |
| 26 | 0x4b6ca8 | 0x4b6cb3 | 3 |
| 27 | 0x4b6cb4 | 0x4b6ccf | 7 |
| 28 | 0x4b6cd0 | 0x4b6cf3 | 9 |
| 29 | 0x4b6cf4 | 0x4b6d2b | 14 |
| 30 | 0x4b6d2c | 0x4b6d57 | 11 |
| 31 | 0x4b6d58 | 0x4b6d93 | 15 |
| 32 | 0x4b6d94 | 0x4b6dc7 | 13 |
| 33 | 0x4b6dc8 | 0x4b6deb | 9 |
| 34 | 0x4b6dec | 0x4b6e27 | 15 |
| 35 | 0x4b6e28 | 0x4b6e6b | 17 |
| 36 | 0x4b6e6c | 0x4b6eab | 16 |
| 37 | 0x4b6eac | 0x4b6eeb | 16 |
| 38 | 0x4b6eec | 0x4b6f23 | 14 |
| 39 | 0x4b6f24 | 0x4b6f27 | 1 |
| 40 | 0x4b6f28 | 0x4b6f63 | 15 |
| 41 | 0x4b6f64 | 0x4b6f9f | 15 |
| 42 | 0x4b6fa0 | 0x4b6fdb | 15 |
| 43 | 0x4b6fdc | 0x4b703f | 25 |
| 44 | 0x4b7040 | 0x4b706b | 11 |
| 45 | 0x4b706c | 0x4b707b | 4 |
| 46 | 0x4b707c | 0x4b70a7 | 11 |
| 47 | 0x4b70a8 | 0x4b7107 | 24 |
| 48 | 0x4b7108 | 0x4b7137 | 12 |
| 49 | 0x4b7138 | 0x4b7183 | 19 |
| 50 | 0x4b7184 | 0x4b719b | 6 |
| 51 | 0x4b719c | 0x4b71c7 | 11 |
| 52 | 0x4b71c8 | 0x4b726b | 41 |
| 53 | 0x4b726c | 0x4b72bb | 20 |
| 54 | 0x4b72bc | 0x4b72d7 | 7 |
| 55 | 0x4b72d8 | 0x4b730b | 13 |
| 56 | 0x4b730c | 0x4b734b | 16 |
| 57 | 0x4b734c | 0x4b7353 | 2 |
| 58 | 0x4b7354 | 0x4b73c3 | 28 |
| 59 | 0x4b73c4 | 0x4b73d7 | 5 |
| 60 | 0x4b73d8 | 0x4b73eb | 5 |
| 61 | 0x4b73ec | 0x4b73fb | 4 |
| 62 | 0x4b73fc | 0x4b740b | 4 |
| 63 | 0x4b740c | 0x4b7447 | 15 |
| 64 | 0x4b7448 | 0x4b7467 | 8 |
| 65 | 0x4b7468 | 0x4b74bf | 22 |
| 66 | 0x4b74c0 | 0x4b7587 | 50 |
| 67 | 0x4b7588 | 0x4b75a3 | 7 |
| 68 | 0x4b75a4 | 0x4b75b7 | 5 |
| 69 | 0x4b75b8 | 0x4b75df | 10 |
| 70 | 0x4b75e0 | 0x4b75e7 | 2 |
| 71 | 0x4b75e8 | 0x4b75eb | 1 |
| 72 | 0x4b75ec | 0x4b7617 | 11 |
| 73 | 0x4b7618 | 0x4b766b | 21 |
| 74 | 0x4b766c | 0x4b766f | 1 |
| 75 | 0x4b7670 | 0x4b768f | 8 |
| 76 | 0x4b7690 | 0x4b76ab | 7 |
| 77 | 0x4b76ac | 0x4b7723 | 30 |
| 78 | 0x4b7724 | 0x4b772b | 2 |
| 79 | 0x4b772c | 0x4b7753 | 10 |
| 80 | 0x4b7754 | 0x4b775b | 2 |
| 81 | 0x4b775c | 0x4b7787 | 11 |
| 82 | 0x4b7788 | 0x4b778f | 2 |
| 83 | 0x4b7790 | 0x4b77bb | 11 |
| 84 | 0x4b77bc | 0x4b77cf | 5 |
| 85 | 0x4b77d0 | 0x4b77eb | 7 |
| 86 | 0x4b77ec | 0x4b7807 | 7 |
| 87 | 0x4b7808 | 0x4b783f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 9 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 0 | 34 |
| 0 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 45 | 46 |
| 0 | 53 |
| 0 | 58 |
| 0 | 59 |
| 0 | 60 |
| 0 | 62 |
| 0 | 69 |
| 0 | 70 |
| 0 | 71 |
| 0 | 72 |
| 0 | 73 |
| 0 | 74 |
| 0 | 75 |
| 0 | 76 |
| 0 | 77 |
| 0 | 78 |
| 0 | 79 |
| 0 | 80 |
| 0 | 81 |
| 0 | 85 |
| 0 | 86 |
| 0 | 87 |
| 0 | 90 |
| 92 | 93 |
| 92 | 94 |
| 0 | 97 |
| 0 | 100 |
| 0 | 101 |
| 0 | 102 |
| 0 | 104 |
| 104 | 105 |
| 104 | 106 |
| 109 | 110 |
| 0 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 115 | 117 |
| 117 | 118 |
| 117 | 119 |
| 117 | 120 |
| 122 | 123 |
| 123 | 124 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 0 | 133 |
| 0 | 134 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 42 | 0..41 | 134, 133, 113, 104, 102, 135, 101, 100, 97, 90, 87, 86, 85, 81, 80, 79, 78, 7... | out_edges=42 |
| jump_table_candidate | 0 | 0x4b6830 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSteerAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pBrakePedal | float * |
| parameter | pGasPedal | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b7e90, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x4ba92c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4ba72c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4baaf8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4baf68, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4bb268, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4bb534, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysics_OnlyMission["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_caller["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller --> SteerAICarWithPhysics_OnlyMission
    SteerAICarWithPhysicsFollowPath_callee["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsFollowPath_callee
    GetAIHeliToAttackPlayer_callee["GetAIHeliToAttackPlayer"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetAIHeliToAttackPlayer_callee
    GetAIPlaneToAttackPlayer_callee["GetAIPlaneToAttackPlayer"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetAIPlaneToAttackPlayer_callee
    SteerAIHeliToFollowEntity_callee["SteerAIHeliToFollowEntity"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIHeliToFollowEntity_callee
    SteerAICarParkPerpendicular_callee["SteerAICarParkPerpendicular"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarParkPerpendicular_callee
    SteerAICarParkParallel_callee["SteerAICarParkParallel"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarParkParallel_callee
    SteerAIHeliToLand_callee["SteerAIHeliToLand"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIHeliToLand_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerEntity_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerSpeed_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerSpeed_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerSpeed_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerSpeed_callee
    SteerAIBoatWithPhysicsHeadingForTarget_callee["SteerAIBoatWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIBoatWithPhysicsHeadingForTarget_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    SteerAICarWithPhysicsTryingToBlockTarget_Stop_callee["SteerAICarWithPhysicsTryingToBlockTarget_Stop"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsTryingToBlockTarget_Stop_callee
    SteerAIHeliTowardsTargetCoors_callee["SteerAIHeliTowardsTargetCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIHeliTowardsTargetCoors_callee
    SteerAIBoatWithPhysicsAttackingPlayer_callee["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIBoatWithPhysicsAttackingPlayer_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetATanOfXY_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    SteerAICarBlockingPlayerForwardAndBack_callee["SteerAICarBlockingPlayerForwardAndBack"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarBlockingPlayerForwardAndBack_callee
    SteerAICarTowardsPointInEscort_callee["SteerAICarTowardsPointInEscort"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarTowardsPointInEscort_callee
    SteerAICarWithPhysicsFollowPath_Racing_callee["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsFollowPath_Racing_callee
    SteerAICarWithPhysicsFollowPreRecordedPath_callee["SteerAICarWithPhysicsFollowPreRecordedPath"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsFollowPreRecordedPath_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetATanOfXY_callee
    FlyAIPlaneInCertainDirection_callee["FlyAIPlaneInCertainDirection"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FlyAIPlaneInCertainDirection_callee
    SteerAIHeliAsPoliceHeli_callee["SteerAIHeliAsPoliceHeli"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIHeliAsPoliceHeli_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FlyAIHeliInCertainDirection_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    SteerAIHeliToKeepEntityInView_callee["SteerAIHeliToKeepEntityInView"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIHeliToKeepEntityInView_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    None_callee[""]
    SteerAICarWithPhysics_OnlyMission -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysics_OnlyMission -->|"call"| None_callee
    Normalise_callee["Normalise"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| Normalise_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    SteerAIBoatWithPhysicsCirclingPlayer_callee["SteerAIBoatWithPhysicsCirclingPlayer"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAIBoatWithPhysicsCirclingPlayer_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    operator__callee["operator*"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| operator__callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    operator__callee["operator*"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| operator__callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerPed_callee
    GetAIPlaneToDoDogFight_callee["GetAIPlaneToDoDogFight"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| GetAIPlaneToDoDogFight_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    SteerAICarWithPhysics_OnlyMission -->|"call"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysics_OnlyMission -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x4b5f68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` | `0x4b686c` | No | No |  |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` | `0x4b68ec` | No | No |  |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` | `0x4b6918` | No | No |  |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` | `0x4b6944` | No | No |  |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` | `0x4b6980` | No | No |  |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` | `0x4b69bc` | No | No |  |
| `SteerAIHeliToLand` | `CCarCtrl` | `0x4bb534` | `0x4b69e8` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b69f0` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b6a04` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b6a14` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b6a4c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b6a94` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b6ac0` | No | Yes | FindPlayerVehicle |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x4b6ad8` | No | Yes | FindPlayerEntity |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6ae0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6aec` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b6af8` | No | Yes | FindPlayerSpeed |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b6b04` | No | Yes | FindPlayerSpeed |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b6b6c` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6ba0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6bac` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b6bb8` | No | Yes | FindPlayerSpeed |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b6bc4` | No | Yes | FindPlayerSpeed |
| `SteerAIBoatWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b9bc4` | `0x4b6bf8` | No | No |  |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b6c7c` | No | No |  |
| `SteerAICarWithPhysicsTryingToBlockTarget_Stop` | `CCarCtrl` | `0x4b7c7c` | `0x4b6d28` | No | No |  |
| `SteerAIHeliTowardsTargetCoors` | `CCarCtrl` | `0x4b9acc` | `0x4b6d54` | No | No |  |
| `SteerAIBoatWithPhysicsAttackingPlayer` | `CCarCtrl` | `0x4b9d48` | `0x4b6d90` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b6dbc` | No | Yes | GetATanOfXY |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6dcc` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b6dd8` | No | Yes | FindPlayerCoors |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` | `0x4b6e24` | No | No |  |
| `SteerAICarTowardsPointInEscort` | `CCarCtrl` | `0x4ba3f0` | `0x4b6f60` | No | No |  |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` | `0x4b6f9c` | No | No |  |
| `SteerAICarWithPhysicsFollowPreRecordedPath` | `CCarCtrl` | `0x4b972c` | `0x4b6fd8` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b7018` | No | Yes | GetATanOfXY |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` | `0x4b7068` | No | No |  |
| `SteerAIHeliAsPoliceHeli` | `CCarCtrl` | `0x4badcc` | `0x4b70a4` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b70ac` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b70d0` | No | Yes | FindPlayerCoors |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b70f0` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4b7134` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b713c` | No | Yes | FindPlayerCoors |
| `SteerAIHeliToKeepEntityInView` | `CCarCtrl` | `0x4bb63c` | `0x4b71c4` | No | No |  |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b71f8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b7258` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b72c8` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4b7398` | No | Yes | Normalise |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b73f4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7404` | No | Yes | FindPlayerVehicle |
| `SteerAIBoatWithPhysicsCirclingPlayer` | `CCarCtrl` | `0x4b9fc4` | `0x4b7444` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b744c` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7460` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b747c` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7490` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b74a4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b74c8` | No | Yes | FindPlayerVehicle |
| `operator*` | `—` | `0x3272a0` | `0x4b74e4` | No | Yes | operator* |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7500` | No | Yes | FindPlayerVehicle |
| `operator*` | `—` | `0x3272a0` | `0x4b7518` | No | Yes | operator* |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7590` | No | Yes | FindPlayerVehicle |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b75b4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4b75e4` | No | Yes | FindPlayerPed |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` | `0x4b7614` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7644` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b7680` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b769c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b76b4` | No | Yes | FindPlayerVehicle |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b7760` | No | Yes | FindPlayerSpeed |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b777c` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7798` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b77c4` | No | Yes | FindPlayerVehicle |
| `PickRandomPassenger` | `CVehicle` | `0x31afe0` | `0x4b77c8` | No | Yes | PickRandomPassenger |
| `Say` | `CPed` | `0x325d10` | `0x4b77e8` | No | Yes | Say |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b77f4` | No | Yes | FindPlayerVehicle |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b783c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871430` | — | — | INDIRECTION | No | Yes |
| `0x8b2df8` | — | — | DATA | No | Yes |
| `0x4b61ac` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b62ac` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

