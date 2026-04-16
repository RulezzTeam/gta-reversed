tWheelState tVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  uint uVar4;
  UInt32 UVar5;
  UInt8 UVar6;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  float *pfVar7;
  CVehicle *pCVar8;
  bool8 bVar9;
  RwReal RVar10;
  tWheelState tVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  eSkidmarkType eVar17;
  int32 iVar18;
  CColModel *pCVar19;
  CPed *pCVar20;
  CAnimBlendAssociation *pCVar21;
  FxSystem_c *pFVar22;
  CEventGroup *this_00;
  CPad *this_01;
  CPlayerPed *pCVar23;
  CEntityInfo CVar24;
  CVehicleFlags CVar25;
  RwObject *pRVar26;
  CBikeFlags CVar27;
  undefined4 uVar28;
  tHandlingData *ptVar29;
  long lVar30;
  CPhysical *pCVar31;
  ulong uVar32;
  undefined4 uVar33;
  CMatrix *pCVar34;
  tBikeHandlingData *ptVar35;
  CVector *pCVar36;
  CVector *pCVar37;
  CPlayerPed *pCVar38;
  float *pfVar39;
  byte bVar40;
  uint8 *puVar41;
  RwReal *pRVar42;
  CBaseModelInfo *pCVar43;
  float *pfVar44;
  long lVar45;
  CCollisionData *pCVar46;
  long lVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  float fVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  float fVar57;
  undefined4 uVar58;
  float fVar59;
  undefined4 uVar60;
  float fVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  float fVar64;
  undefined4 uVar65;
  float fVar66;
  float fVar67;
  undefined4 uVar68;
  float fVar69;
  undefined4 uVar70;
  float fVar71;
  undefined4 uVar72;
  RwReal RVar73;
  float fVar74;
  float fVar75;
  CVector vecForce;
  CVector vecForce_00;
  CVector CVar76;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecOffset_06;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecOffset_10;
  CVector vecOffset_11;
  CVector vecOffset_12;
  CVector vecOffset_13;
  CVector vecOffset_14;
  CVector vecOffset_15;
  RwV3d local_1b8;
  RwV3d local_1a8;
  CColPoint local_198;
  CVector local_168;
  CVector local_15c;
  float local_14c;
  CVector local_148;
  CVector local_13c;
  RwV3d local_130;
  CVector CStack_124;
  RwV3d local_118;
  CVector CStack_10c;
  CVector CStack_100;
  CVector CStack_f4;
  uint8 local_e8[8];
  float local_e0;
  CVector local_dc;
  CVector local_d0;
  CVector local_c4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  uint local_a4;
  
                    /* Unresolved local var: float WHEELIE_STEER_MOVE_FORCE_MULT@[???]
                       Unresolved local var: float WHEELIE_STEER_LEAN_ANGLE_MULT@[???]
                       Unresolved local var: float STOPPIE_RUDDER_EFFECT_MULT@[???]
                       Unresolved local var: float fFriction@[???]
                       Unresolved local var: float fDriveForce@[???]
                       Unresolved local var: bool bSkipPhysics@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: uint32 nBikePCFlags@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: bool bStabiliseToVertical@[???]
                       Unresolved local var: float fSurfaceShakePad@[???]
                       Unresolved local var: float fBumpShakePad@[???]
                       Unresolved local var: float fVelSqr@[???]
                       Unresolved local var: float fTempMoveSpeed@[???] */
  pCVar19 = CEntity::GetColModel((CEntity *)this);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar46 = pCVar19->m_pColData;
  local_a4 = 0;
  pCVar43 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  CAEVehicleAudioEntity::Service(&(this->super_CVehicle).m_VehicleAudioEntity);
  CVar25 = (this->super_CVehicle).m_nVehicleFlags;
  this->m_bLeanMatrix = false;
  this->nBrakesOn = 0;
  this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xdf);
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar25 & 0xfffffffdffffdfff);
  CVehicle::ProcessCarAlarm(&this->super_CVehicle);
  CVehicle::ActivateBombWhenEntered(&this->super_CVehicle);
  CVehicle::UpdateClumpAlpha(&this->super_CVehicle);
  pCVar20 = (this->super_CVehicle).pDriver;
  if ((pCVar20 == (CPed *)0x0) ||
     ((bVar15 = CPed::IsPlayer(pCVar20), !bVar15 &&
      ((pCVar20 = (this->super_CVehicle).pPassengers[0], pCVar20 == (CPed *)0x0 ||
       (bVar15 = CPed::IsPlayer(pCVar20), !bVar15)))))) {
    this->m_nTestPedCollision = '\0';
  }
  else if (this->m_nTestPedCollision == '\0') {
    this->m_nTestPedCollision = '\x01';
  }
  else if (this->m_nTestPedCollision == '\x01') {
    this->m_nTestPedCollision = '\x02';
  }
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x43])
            (this,&local_a4);
  CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (((byte)CVar24 & 0xf8) == 0x10) {
    return;
  }
  CVar27 = this->m_nBikeFlags;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if ((((byte)CVar27 >> 4 & 1) != 0) &&
     ((pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
      0.35 < ABS(pCVar34->zx) || (0.5 < ABS(pCVar34->zy))))) {
    CVar27 = (CBikeFlags)((byte)CVar27 & 0xef);
    this->m_nBikeFlags = CVar27;
  }
  RVar10 = vecTestResistance.super_RwV3d.y;
  RVar73 = vecTestResistance.super_RwV3d.x;
  if (((local_a4 >> 1 & 1) == 0) && (((byte)CVar27 & 0x18) == 0)) {
    ptVar29 = (this->super_CVehicle).pHandling;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
         (ptVar29->CentreOfMass).super_RwV3d.x;
    ptVar35 = this->pBikeHandling;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y =
         (ptVar29->CentreOfMass).super_RwV3d.y;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z = ptVar35->fNoRiderCOMz;
  }
  else {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fBalanceSpeedMult@[???]
                       Unresolved local var: CVector TurnResistance@[???]
                       Unresolved local var: CVector m_vecTurnSpeedTemp@[???]
                       Unresolved local var: float fTempTurnForceY@[???]
                       Unresolved local var: float fTempTurnForceX@[???]
                       Unresolved local var: CVector TurnOffset@[???] */
    CVar76 = Multiply3x3(&(this->super_CVehicle).super_CPhysical.m_vecTurnSpeed,
                         (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat);
    fVar57 = CVar76.super_RwV3d.y;
    fVar48 = CVar76.super_RwV3d.x;
    if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
      if ((this->m_aWheelRatios[0] < 1.0) || (this->m_aWheelRatios[1] < 1.0)) {
        fVar61 = 1.0;
        if ((this->m_aWheelCounts[2] <= 0.0) && (fVar61 = 1.0, this->m_aWheelCounts[3] <= 0.0)) {
                    /* Begin: lexical_block_6_2
                       Unresolved local var: float fWheelieDampingMult@[???]
                       Unresolved local var: float fMinWheelieDampingMod@[???] */
          fVar64 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
          fVar74 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                   zy;
          fVar61 = 88.0;
          if (fVar74 < 0.0) {
            fVar64 = (float)NEON_fminnm(fVar64 * 0.075,
                                        fVar71 * 0.25 *
                                        ABS(this->pBikeHandling->fStoppieBalancePoint - fVar74));
            RVar73 = RVar73 * (fVar64 + 0.9);
          }
        }
      }
      else {
                    /* Begin: lexical_block_6_3
                       Unresolved local var: float fMinWheelieDampingMod@[???]
                       Unresolved local var: float fWheelieDampingMult@[???] */
        fVar64 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_DAMPING);
        if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
          fVar71 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                   zy;
          fVar61 = 88.0;
          if (fVar71 <= 0.0) {
            RVar73 = 0.88;
          }
          else {
            fVar64 = (float)NEON_fminnm(fVar64 * 0.2 *
                                        ABS(this->pBikeHandling->fWheelieBalancePoint - fVar71),
                                        0x3d4ccccd);
            RVar73 = RVar73 - fVar64;
          }
        }
        else {
          fVar61 = 88.0;
          RVar73 = 0.88;
        }
      }
    }
    else {
      fVar61 = 1.0;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar64 = CTimer::ms_fTimeStep;
                    /* Begin: inline float Pow(float x, float y) */
    fVar61 = powf(RVar73 * (1.0 / (fVar48 * fVar61 * fVar48 + 1.0)),CTimer::ms_fTimeStep);
                    /* Begin: inline float Pow(float x, float y) */
    fVar64 = powf(RVar10 * (1.0 / (fVar57 * 1000.0 * fVar57 + 1.0)),fVar64);
    pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar75 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
    fVar57 = fVar57 * fVar64 - fVar57;
    pCVar37 = &(this->super_CVehicle).super_CPhysical.m_vecCOM;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar64 = pCVar34->xz;
    fVar71 = pCVar34->yz;
    fVar74 = pCVar34->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar48 = fVar48 * fVar61 - fVar48;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar76 = Multiply3x3(pCVar34,pCVar37);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_06.super_RwV3d.x = pCVar34->xx + CVar76.super_RwV3d.x;
    vecOffset_06.super_RwV3d.y = pCVar34->yx + CVar76.super_RwV3d.y;
    vecOffset_06.super_RwV3d.z = CVar76.super_RwV3d.z + pCVar34->zx;
    CVar76.super_RwV3d.y = -(fVar57 * fVar71 * fVar75);
    CVar76.super_RwV3d.x = -(fVar64 * fVar57 * fVar75);
    CVar76.super_RwV3d.z = -(fVar57 * fVar74 * fVar75);
    CPhysical::ApplyTurnForce((CPhysical *)this,CVar76,vecOffset_06);
    pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar71 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar57 = pCVar34->xz;
    fVar61 = pCVar34->yz;
    fVar64 = pCVar34->zz;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    CVar76 = Multiply3x3(pCVar34,pCVar37);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    vecOffset_07.super_RwV3d.x = pCVar34->xy + CVar76.super_RwV3d.x;
    vecOffset_07.super_RwV3d.y = pCVar34->yy + CVar76.super_RwV3d.y;
    vecOffset_07.super_RwV3d.z = CVar76.super_RwV3d.z + pCVar34->zy;
    vecForce.super_RwV3d.y = fVar48 * fVar61 * fVar71;
    vecForce.super_RwV3d.x = fVar48 * fVar57 * fVar71;
    vecForce.super_RwV3d.z = fVar48 * fVar64 * fVar71;
    CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset_07);
    CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if (7 < (byte)CVar24) {
      ptVar29 = (this->super_CVehicle).pHandling;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
           (ptVar29->CentreOfMass).super_RwV3d.z;
      RVar73 = (ptVar29->CentreOfMass).super_RwV3d.y;
      (pCVar37->super_RwV3d).x = (ptVar29->CentreOfMass).super_RwV3d.x;
      (pCVar37->super_RwV3d).y = RVar73;
    }
  }
                    /* Begin: inline bool GetIsStuck(CEntity * this) */
  bVar15 = false;
  if (((SUB84((this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags,0) >> 4 & 1) == 0) &&
     (((byte)CVar24 & 0xf0) == 0x20)) {
    bool bikePcSkipPostStuckBlockClear = false;
    if (((byte)this->m_nBikeFlags >> 3 & 1) == 0) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: bool bForceStatic@[???]
                       Unresolved local var: float fMoveSpeedLimit@[???]
                       Unresolved local var: float fTurnSpeedLimit@[???]
                       Unresolved local var: float fDistanceLimit@[???] */
      if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) {
        fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        if ((((fVar48 == 0.0) &&
             ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y == 0.0)) &&
            ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z == 0.0)) &&
           (this->m_aRatioHistory[3] != 1.0)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
      }
      else {
        fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        bVar15 = false;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar8 = &this->super_CVehicle;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar65 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
      uVar68 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z;
      uVar70 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
      uVar72 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
      lVar30 = (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4;
      fVar74 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x + fVar48)
               * 0.5;
      fVar75 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y +
               (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) * 0.5;
      fVar64 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z +
               (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) * 0.5;
      fVar48 = ((this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x +
               (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x) * 0.5;
      fVar57 = ((float)uVar65 + (float)uVar70) * 0.5;
      fVar61 = ((float)uVar68 + (float)uVar72) * 0.5;
      fVar71 = *(float *)(&DAT_00840e2c + lVar30);
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x = fVar74;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y = fVar75;
      (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z = fVar64;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x = fVar48;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = fVar57;
      (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z = fVar61;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      {
        if ((fVar71 * CTimer::ms_fTimeStep * fVar71 * CTimer::ms_fTimeStep <
             fVar75 * fVar75 + fVar74 * fVar74 + fVar64 * fVar64) ||
           (*(float *)(&DAT_008618a0 + (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep *
            *(float *)(&DAT_008618a0 + (ulong)(((byte)CVar24 & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep < fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
          if (!bVar15) {
            bVar15 = false;
            (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
            *puVar41 = *puVar41 + '\x01';
            puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
                        /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar34 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar34->tx;
            }
            bVar16 = CCarCtrl::MapCouldMoveInThisArea
                               ((float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.x),
                                (float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.y));
            if (!bVar16) {
              if ((!bVar15) || (10 < *puVar41)) {
                *puVar41 = '\n';
              }
              (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
              (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
              (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
              (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
              (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
              (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
              bVar15 = true;
              bikePcSkipPostStuckBlockClear = true;
            }
          }
        }
        else {
          if (!bVar15 &&
              *(float *)(&DAT_00861898 + lVar30) <=
              (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled) {
            bVar15 = false;
            (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
            bVar40 = *puVar41 + 1;
            *puVar41 = bVar40;
            if ((bool)(bVar15 | 10 < bVar40)) {
              puVar41 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
                          /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
              if (pCVar34 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar34->tx;
              }
              bVar16 = CCarCtrl::MapCouldMoveInThisArea
                                 ((float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.x),
                                  (float)(float16)ZEXT416((uint)(pCVar2->m_translate).super_RwV3d.y));
              if (!bVar16) {
                if ((!bVar15) || (10 < *puVar41)) {
                  *puVar41 = '\n';
                }
                (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
                (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
                (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
                (pCVar8->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
                (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
                (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
                bVar15 = true;
                bikePcSkipPostStuckBlockClear = true;
              }
            }
          }
        }
      }
    }
    if (!bikePcSkipPostStuckBlockClear) {
      bVar15 = false;
    }
  }
  bVar9 = CWorld::bForceProcessControl;
  pCVar31 = this->m_aGroundPhysicalPtrs[0];
  if (((((pCVar31 == (CPhysical *)0x0) ||
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)) &&
      (((pCVar31 = this->m_aGroundPhysicalPtrs[1], pCVar31 == (CPhysical *)0x0 ||
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)))) &&
     (((pCVar31 = this->m_aGroundPhysicalPtrs[2], pCVar31 == (CPhysical *)0x0 ||
       ((this->super_CVehicle).m_nVehicleFlags =
             (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
       bVar9 == '\0')) || ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) == 0)))) {
    pCVar31 = this->m_aGroundPhysicalPtrs[3];
    CVar25 = (this->super_CVehicle).m_nVehicleFlags;
    if (pCVar31 != (CPhysical *)0x0) {
      CVar25 = (CVehicleFlags)((ulong)CVar25 | 0x200000000);
      (this->super_CVehicle).m_nVehicleFlags = CVar25;
      if ((bVar9 != '\0') && ((*(byte *)&(pCVar31->super_CEntity).m_nFlags >> 5 & 1) != 0)) {
        (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);
        return;
      }
    }
    if (((ulong)CVar25 >> 0x21 & 1) != 0) {
      bVar15 = false;
      (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39])
              (this,0,0,0,0,0x31);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0) ||
        (pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
        uVar52 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.y,
        uVar55 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z,
        uVar58 = pCVar34->yx, uVar62 = pCVar34->zx,
        ABS((float)uVar52 * (float)uVar58 +
            pCVar34->xx * (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.x +
            (float)uVar55 * (float)uVar62) <= 0.5)) ||
       (fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar61 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       0.1 <= fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
      bVar40 = (byte)this->m_nBikeFlags >> 3 & 1;
    }
    else {
      bVar40 = 1;
    }
    if (!bVar15) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float[4] aWheelSpringForces@[DW_OP_fbreg: -164]
                       Unresolved local var: CVector[4] aWheelDirections@[DW_OP_fbreg: -216]
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_breg31(sp): +248]
                       Unresolved local var: CVector[4] aWheelOffsets@[DW_OP_breg31(sp): +200]
                       Unresolved local var: CVector[2] vecResolvedWheelOffset@[DW_OP_breg31(sp):
                       +168]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: uint16 nWheelNum@[???]
                       Unresolved local var: uint16 nBumpWheel@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float REAR_BIAS@[???]
                       Unresolved local var: float FRONT_TRAC_BIAS@[???]
                       Unresolved local var: uint16 i@[???]
                       Unresolved local var: float REAR_TRAC_BIAS@[???]
                       Unresolved local var: uint8 nRearWheelLine@[???]
                       Unresolved local var: float fAdhesiveScalar@[???]
                       Unresolved local var: float fAdhesiveLimit@[???]
                       Unresolved local var: CVector vecWheelSpeed@[???]
                       Unresolved local var: float fStopLean@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimStop@[???]
                       Unresolved local var: float fTimeStepCorrectedLeanReturn@[???]
                       Unresolved local var: float fDragCoefficient@[???]
                       Unresolved local var: Bool bPreviouslyInWater@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: CVector vecTestDampingDirn@[???]
                       Unresolved local var: float fMoveSpeedMag@[???]
                       Unresolved local var: bool bNeutralHandling@[???]
                       Unresolved local var: float FRONT_BIAS@[???]
                       Unresolved local var: uint8 nFrontWheelLine@[???]
                       Unresolved local var: CVector vecOrigMoveSpeed@[???]
                       Unresolved local var: bool bDoRearWheelsFirst@[???] */
      if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x18])(this,1);
      }
      if ((((byte)local_a4 >> 1 & 1) == 0) && (((byte)this->m_nBikeFlags & 0x18) == 0)) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar48 = (this->super_CVehicle).m_fSteerAngle;
        {
          bool bikePcSkipSteerDelta = false;
          if (0.0 <= ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->
                     zx) {
            if (0.43633232 <= fVar48) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = 0.008726646f;
            }
          } else {
            if (fVar48 <= -0.43633232f) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = -0.008726646f;
            }
          }
          if (!bikePcSkipSteerDelta) {
            (this->super_CVehicle).m_fSteerAngle = fVar48 + fVar57 * CTimer::ms_fTimeStep;
          }
        }
      }
      fVar48 = (this->super_CVehicle).super_CPhysical.m_fAirResistance;
                    /* Begin: lexical_block_15_4
                       Unresolved local var: CAnimBlendAssociation * pAnimFwd@[???] */
      if ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) &&
          (pCVar20 = (this->super_CVehicle).pDriver, pCVar20 != (CPed *)0x0)) &&
         ((pCVar21 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pCVar20->super_CPhysical).super_CEntity.m_pRwObject,199)
          , pCVar21 != (CAnimBlendAssociation *)0x0 &&
          (((0.5 < pCVar21->m_fBlendAmount && (0.06 < pCVar21->m_fCurrentTime)) &&
           (pCVar21->m_fCurrentTime < 0.14)))))) {
        bVar16 = CCullZones::DoExtraAirResistanceForPlayer();
        fVar61 = (this->super_CVehicle).m_fGasPedal;
        fVar57 = 0.85;
        if (!bVar16) {
          fVar57 = 0.6;
        }
        (this->super_CVehicle).super_CPhysical.m_fAirResistance =
             (this->super_CVehicle).super_CPhysical.m_fAirResistance * fVar57;
        if (0.5 < fVar61) {
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.25 < (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
                     pCVar34->yy +
                     pCVar34->xy *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                     pCVar34->zy *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) {
                    /* Begin: inline float GetTimeStep(void) */
            fVar57 = CTimer::ms_fTimeStep *
                     (this->super_CVehicle).super_CPhysical.m_fMass * 0.2 * 0.008;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            vecForce_00.super_RwV3d.x = pCVar34->xy * fVar57;
            vecForce_00.super_RwV3d.y = pCVar34->yy * fVar57;
            vecForce_00.super_RwV3d.z = pCVar34->zy * fVar57;
            CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_00);
            this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags | 0x20);
          }
        }
      }
      CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      CPhysical::ProcessControl((CPhysical *)this);
      (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar48;
      ProcessBuoyancy(this);
      if ((((uint)CVar3 >> 8 & 1) == 0) &&
         (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0)) {
        pCVar20 = (this->super_CVehicle).pDriver;
        if ((pCVar20 == (CPed *)0x0) || (bVar16 = CPed::IsPlayer(pCVar20), !bVar16)) {
                    /* Begin: lexical_block_15_5
                       Unresolved local var: int32 i@[???] */
          if ((this->super_CVehicle).m_nMaxPassengers != '\0') {
            lVar30 = 0;
            do {
              pCVar20 = (this->super_CVehicle).pPassengers[lVar30];
              if ((pCVar20 != (CPed *)0x0) && (bVar16 = CPed::IsPlayer(pCVar20), bVar16)) {
                CPlayerPed::ResetPlayerBreath
                          ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar30]);
              }
              lVar30 = lVar30 + 1;
            } while (lVar30 < (long)(ulong)(this->super_CVehicle).m_nMaxPassengers);
          }
        }
        else {
          CPlayerPed::ResetPlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver);
        }
      }
      fVar75 = 1.0;
      fVar48 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
      fVar61 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
      fVar48 = (this->m_aWheelRatios[0] - fVar48) / (1.0 - fVar48);
      fVar71 = this->m_aWheelRatios[2];
      fVar74 = this->m_aWheelRatios[3];
      fVar64 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
      fVar57 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
      this->m_aWheelRatios[1] = (this->m_aWheelRatios[1] - fVar61) / (1.0 - fVar61);
      pfVar39 = this->m_aWheelRatios + 1;
      pRVar42 = &this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z;
      pCVar37 = (CVector *)local_e8;
      pfVar44 = (float *)((ulong)&local_148 | 4);
      lVar30 = 0x18;
      this->m_aWheelRatios[0] = fVar48;
      this->m_aWheelRatios[2] = (fVar71 - fVar64) / (1.0 - fVar64);
      this->m_aWheelRatios[3] = (fVar74 - fVar57) / (1.0 - fVar57);
      pfVar7 = pfVar39;
      {
        bool bikePcNeedSuspLine = (fVar48 < 1.0f);
        for (;;) {
          if (bikePcNeedSuspLine) {
            bikePcNeedSuspLine = false;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar48 = pRVar42[-1];
            fVar57 = *pRVar42;
            pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar34 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar34->tx;
            }
            fVar61 = (pCVar2->m_translate).super_RwV3d.y;
            fVar64 = (pCVar2->m_translate).super_RwV3d.z;
            pfVar44[-1] = ((RwV3d *)(pRVar42 + -2))->x - (pCVar2->m_translate).super_RwV3d.x;
            *pfVar44 = fVar48 - fVar61;
            pfVar44[1] = fVar57 - fVar64;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pfVar7 = (float *)((long)&(((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                              lVar30);
            local_118.z = *pfVar7 - pfVar7[-4];
            local_118.y = pfVar7[-1] - pfVar7[-5];
            local_118.x = pfVar7[-2] - pfVar7[-6];
            CVar76 = Multiply3x3(pCVar34,(CVector *)&local_118);
            (pCVar37->super_RwV3d).x = CVar76.super_RwV3d.x;
            (pCVar37->super_RwV3d).y = CVar76.super_RwV3d.y;
            (pCVar37->super_RwV3d).z = CVar76.super_RwV3d.z;
            CVector::Normalise(pCVar37);
            pfVar7 = pfVar39;
          }
          if (lVar30 == 0x78) {
            break;
          }
          pfVar39 = pfVar7 + 1;
          fVar48 = *pfVar7;
          pCVar37 = pCVar37 + 1;
          lVar30 = lVar30 + 0x20;
          pfVar44 = pfVar44 + 3;
          pRVar42 = pRVar42 + 0xb;
          pfVar7 = pfVar39;
          if (fVar48 < 1.0f) {
            bikePcNeedSuspLine = true;
            continue;
          }
        }
      }
      this->aWheelSkidmarkType[1] = SKIDMARKTYPE_DEFAULT;
      this->aWheelSkidmarkType[0] = SKIDMARKTYPE_DEFAULT;
      this->bMoreSkidMarks[0] = false;
      this->bMoreSkidMarks[1] = false;
      lVar47 = 0;
      lVar30 = 0;
      pCVar36 = (CVector *)local_e8;
      pCVar37 = &local_148;
      pfVar39 = &local_b4;
      lVar45 = 0x10;
      do {
        fVar48 = this->m_aWheelRatios[lVar30];
        if (1.0 <= fVar48) {
                    /* Begin: inline CColLine * GetLine(CCollisionData * this, int32 index) */
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,(CVector *)
                                       ((long)&(((pCVar46->field_9).m_pLineArray)->m_vecStart).
                                               super_RwV3d.x + lVar45));
          (pCVar37->super_RwV3d).x = CVar76.super_RwV3d.x;
          (pCVar37->super_RwV3d).y = CVar76.super_RwV3d.y;
          (pCVar37->super_RwV3d).z = CVar76.super_RwV3d.z;
        }
        else {
                    /* Begin: lexical_block_15_10 - Disjoint
                       Unresolved local var: float fSusBias@[???]
                       Unresolved local var: int32 wheelIndex@[???] */
          ptVar29 = (this->super_CVehicle).pHandling;
          fVar64 = ptVar29->fSuspensionBias;
          fVar61 = ptVar29->fSuspensionForce;
          fVar57 = 1.0 - fVar64;
          if (((uint)lVar30 | 1) != 3) {
            fVar57 = fVar64;
          }
          if (*(float *)((long)&this->m_aWheelColPoints[0].m_vecNormal.super_RwV3d.z + lVar47) <=
              0.35) {
            CPhysical::ApplySpringCollision
                      ((CPhysical *)this,fVar61,pCVar36,pCVar37,fVar48,fVar57,pfVar39);
          }
          else {
            CPhysical::ApplySpringCollisionAlt
                      ((CPhysical *)this,fVar61,pCVar36,pCVar37,fVar48,fVar57,
                       (CVector *)
                       ((long)&this->m_aWheelColPoints[0].m_vecNormal.super_RwV3d.x + lVar47),
                       pfVar39);
          }
          eVar17 = SurfaceInfos_c::GetSkidmarkType
                             (&g_surfaceInfos,
                              (uint)(&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar47]);
          this->aWheelSkidmarkType[1 < lVar30] = eVar17;
          if (eVar17 == SKIDMARKTYPE_SANDY) {
            this->bMoreSkidMarks[1 < lVar30] = true;
          }
        }
        lVar30 = lVar30 + 1;
        pCVar36 = pCVar36 + 1;
        pCVar37 = pCVar37 + 1;
        pfVar39 = pfVar39 + 1;
        lVar45 = lVar45 + 0x20;
        lVar47 = lVar47 + 0x2c;
      } while (lVar30 != 4);
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_02.super_RwV3d.x = *(undefined4 *)((long)&local_148.super_RwV3d.x + lVar45);
        vecOffset_02.super_RwV3d.y = *(undefined4 *)((long)&local_148.super_RwV3d.y + lVar45);
        vecOffset_02.super_RwV3d.z = *(RwReal *)((long)&local_148.super_RwV3d.z + lVar45);
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_02);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.super_RwV3d.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.super_RwV3d.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.super_RwV3d.z;
        pCVar31 = *(CPhysical **)((long)this->m_aGroundPhysicalPtrs + lVar30);
        if (pCVar31 != (CPhysical *)0x0) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].super_RwV3d.z + lVar45);
          vecOffset_03.super_RwV3d.z = *pRVar42;
          vecOffset_03.super_RwV3d.x = pRVar42[-2];
          vecOffset_03.super_RwV3d.y = pRVar42[-1];
          CVar76 = CPhysical::GetSpeed(pCVar31,vecOffset_03);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.super_RwV3d.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.super_RwV3d.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.super_RwV3d.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      fVar48 = this->m_aWheelRatios[0];
      if ((fVar48 < 1.0) || (fVar57 = this->m_aWheelRatios[1], fVar57 < 1.0)) {
        bVar16 = 1.0 <= fVar48;
        fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar57) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_e0 = -fVar57;
          local_e8._0_4_ = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          local_e8._4_4_ = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
        }
        fVar57 = this->m_aWheelRatios[1];
        bVar16 = fVar57 < 1.0;
        fVar61 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_dc.super_RwV3d.z = -fVar61;
          local_dc.super_RwV3d.x = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          local_dc.super_RwV3d.y = -this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
        }
      }
      if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
        lVar30 = 2;
        if (1.0 <= this->m_aWheelRatios[2]) {
          lVar30 = 3;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_d0.super_RwV3d.z = -fVar61;
          local_d0.super_RwV3d.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
          local_d0.super_RwV3d.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        }
        lVar30 = 3;
        if (1.0 <= this->m_aWheelRatios[3]) {
          lVar30 = 2;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        if (0.35 < fVar61) {
                    /* Begin: inline CVector operator-(CVector * v) */
          local_c4.super_RwV3d.z = -fVar61;
          local_c4.super_RwV3d.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
          local_c4.super_RwV3d.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        }
      }
      if (fVar48 < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_b4
                   ,(CVector *)local_e8,&local_148,(CVector *)&local_118);
        fVar57 = this->m_aWheelRatios[1];
      }
      if (fVar57 < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_b0
                   ,&local_dc,&local_13c,&CStack_10c);
      }
      if (this->m_aWheelRatios[2] < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_ac
                   ,&local_d0,(CVector *)&local_130,&CStack_100);
      }
      if (this->m_aWheelRatios[3] < 1.0) {
        CPhysical::ApplySpringDampening
                  ((CPhysical *)this,((this->super_CVehicle).pHandling)->fSuspensionDamping,local_a8
                   ,&local_c4,&CStack_124,&CStack_f4);
      }
      lVar45 = 0;
      lVar30 = 0;
      do {
        vecOffset_04.super_RwV3d.x = *(undefined4 *)((long)&local_148.super_RwV3d.x + lVar45);
        vecOffset_04.super_RwV3d.y = *(undefined4 *)((long)&local_148.super_RwV3d.y + lVar45);
        vecOffset_04.super_RwV3d.z = *(RwReal *)((long)&local_148.super_RwV3d.z + lVar45);
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_04);
        *(RwReal *)((long)&local_118.x + lVar45) = CVar76.super_RwV3d.x;
        *(RwReal *)((long)&local_118.y + lVar45) = CVar76.super_RwV3d.y;
        *(RwReal *)((long)&local_118.z + lVar45) = CVar76.super_RwV3d.z;
        pCVar31 = *(CPhysical **)((long)this->m_aGroundPhysicalPtrs + lVar30);
        if (pCVar31 != (CPhysical *)0x0) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].super_RwV3d.z + lVar45);
          vecOffset_05.super_RwV3d.z = *pRVar42;
          vecOffset_05.super_RwV3d.x = pRVar42[-2];
          vecOffset_05.super_RwV3d.y = pRVar42[-1];
          CVar76 = CPhysical::GetSpeed(pCVar31,vecOffset_05);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          *(float *)((long)&local_118.x + lVar45) =
               *(float *)((long)&local_118.x + lVar45) - CVar76.super_RwV3d.x;
          *(float *)((long)&local_118.y + lVar45) =
               *(float *)((long)&local_118.y + lVar45) - CVar76.super_RwV3d.y;
          *(float *)((long)&local_118.z + lVar45) =
               *(float *)((long)&local_118.z + lVar45) - CVar76.super_RwV3d.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pfVar39 = &(this->super_CVehicle).m_fGasPedal;
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
      local_14c = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar34->yy
                  + pCVar34->xy *
                    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                  pCVar34->zy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      fVar57 = cTransmission::CalculateDriveAcceleration
                         (&((this->super_CVehicle).pHandling)->Transmission,pfVar39,
                          &(this->super_CVehicle).m_nCurrentGear,
                          &(this->super_CVehicle).m_fGearChangeCount,&local_14c,(float *)0x0,
                          (float *)0x0,this->m_nDriveWheelsOnGround,CCheat::m_aCheatsActive[0x23]);
      fVar48 = CTimer::ms_fTimeStep;
      ptVar29 = (this->super_CVehicle).pHandling;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if (((byte)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3 | 8) == 8)
         || (((byte)ptVar29->hFlags >> 3 & 1) == 0)) {
        fVar64 = ptVar29->fBrakeBias;
        bVar16 = false;
        fVar75 = ptVar29->fTractionBias + ptVar29->fTractionBias;
        fVar61 = fVar64 + fVar64;
        fVar64 = (1.0 - fVar64) + (1.0 - fVar64);
      }
      else {
        bVar16 = true;
        fVar61 = fVar75;
        fVar64 = fVar75;
      }
      fVar57 = fVar57 / (this->super_CVehicle).super_CPhysical.m_fMassMultiplier;
      uVar32 = 0;
      fVar71 = (this->super_CVehicle).m_fBrakePedal * ptVar29->fBrakeDeceleration *
               CTimer::ms_fTimeStep;
      pCVar37 = &this->m_vecAveGroundNormal;
      pfVar44 = this->m_aWheelCounts;
      pCVar36 = &this->m_aWheelColPoints[0].m_vecNormal;
      this->m_nDriveWheelsOnGroundLastFrame = this->m_nDriveWheelsOnGround;
      this->nNoOfContactWheels = '\0';
      this->m_nDriveWheelsOnGround = '\0';
      do {
        fVar74 = 4.0;
        if ((pfVar44[-8] < 1.0) || (fVar74 = *pfVar44 - fVar48, 0.0 < fVar74)) {
          *pfVar44 = fVar74;
          UVar6 = this->nNoOfContactWheels;
          this->nNoOfContactWheels = UVar6 + '\x01';
          if ((uVar32 & 0xfffe) == 2) {
            this->m_nDriveWheelsOnGround = '\x01';
          }
          if (UVar6 == '\0') {
            (this->m_vecAveGroundNormal).super_RwV3d.z = (pCVar36->super_RwV3d).z;
            RVar73 = (pCVar36->super_RwV3d).y;
            (pCVar37->super_RwV3d).x = (pCVar36->super_RwV3d).x;
            (pCVar37->super_RwV3d).y = RVar73;
          }
          else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar66 = (this->m_vecAveGroundNormal).super_RwV3d.y;
            (this->m_vecAveGroundNormal).super_RwV3d.x =
                 (pCVar36->super_RwV3d).x + (this->m_vecAveGroundNormal).super_RwV3d.x;
            fVar74 = (this->m_vecAveGroundNormal).super_RwV3d.z;
            (this->m_vecAveGroundNormal).super_RwV3d.y = (pCVar36->super_RwV3d).y + fVar66;
            (this->m_vecAveGroundNormal).super_RwV3d.z = (pCVar36->super_RwV3d).z + fVar74;
          }
        }
        else {
          *pfVar44 = 0.0;
        }
        uVar32 = uVar32 + 1;
        pfVar44 = pfVar44 + 1;
        pCVar36 = (CVector *)((long)(pCVar36 + 3) + 8);
      } while (uVar32 != 4);
      fVar74 = 1.0;
      fVar48 = fVar74;
      if (!bVar16) {
        fVar48 = 2.0 - fVar75;
      }
      if (this->nNoOfContactWheels == 0) {
        (this->m_vecAveGroundNormal).super_RwV3d.x = 0.0;
        (this->m_vecAveGroundNormal).super_RwV3d.y = 0.0;
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_vecAveGroundNormal).super_RwV3d.z = 1.0;
      }
      else {
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        fVar66 = 1.0 / (float)this->nNoOfContactWheels;
        fVar59 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.x;
        fVar53 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.y;
        fVar66 = fVar66 * (this->m_vecAveGroundNormal).super_RwV3d.z;
        (this->m_vecAveGroundNormal).super_RwV3d.x = fVar59;
        (this->m_vecAveGroundNormal).super_RwV3d.y = fVar53;
        (this->m_vecAveGroundNormal).super_RwV3d.z = fVar66;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if (fVar53 * pCVar34->yz + pCVar34->xz * fVar59 + pCVar34->zz * fVar66 < -0.5) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          (this->m_vecAveGroundNormal).super_RwV3d.x = -fVar59;
          (this->m_vecAveGroundNormal).super_RwV3d.y = -fVar53;
          (this->m_vecAveGroundNormal).super_RwV3d.z = -fVar66;
        }
      }
      local_168.super_RwV3d.x = 0.0;
      bVar16 = this->m_aWheelRatios[1] <= this->m_aWheelRatios[0];
      local_168.super_RwV3d.y = (((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.y;
      local_168.super_RwV3d.z =
           ((((pCVar46->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z -
           this->m_fSuspensionLength[0] * this->m_aWheelRatios[bVar16]) -
           *(float *)&pCVar43[1].m_n2dEffects * 0.5;
      CVar76 = Multiply3x3(pCVar34,&local_168);
      local_168.super_RwV3d.z = CVar76.super_RwV3d.z;
      local_168.super_RwV3d.y = CVar76.super_RwV3d.y;
      local_168.super_RwV3d.x = CVar76.super_RwV3d.x;
      local_15c.super_RwV3d.x = 0.0;
      local_15c.super_RwV3d.y = (pCVar46->field_9).m_pLineArray[3].m_vecStart.super_RwV3d.y;
      lVar30 = 2;
      if (this->m_aWheelRatios[3] <= this->m_aWheelRatios[2]) {
        lVar30 = 3;
      }
      local_15c.super_RwV3d.z =
           ((pCVar46->field_9).m_pLineArray[2].m_vecStart.super_RwV3d.z -
           this->m_fSuspensionLength[2] * this->m_aWheelRatios[lVar30]) -
           *(float *)&pCVar43[1].m_flags * 0.5;
      CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,&local_15c);
      local_15c.super_RwV3d.z = CVar76.super_RwV3d.z;
      local_15c.super_RwV3d.y = CVar76.super_RwV3d.y;
      local_15c.super_RwV3d.x = CVar76.super_RwV3d.x;
      ptVar29 = (this->super_CVehicle).pHandling;
      CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      fVar66 = this->m_fExtraTractionMult * 0.0039999997 * ptVar29->fTractionMultiplier * 0.25;
      if (((byte)CVar24 < 8) || (((byte)this->m_nBikeFlags & 0x18) != 0x10)) {
        if ((0.01 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x)) ||
           ((0.01 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) ||
            ((this->super_CVehicle).m_fSteerAngle != 0.0)))) {
                    /* Begin: lexical_block_15_40
                       Unresolved local var: float fSteerLimitNotSkid@[???] */
          if ((local_14c <= 0.01) ||
             ((this->m_aWheelCounts[0] <= 0.0 && (this->m_aWheelCounts[1] <= 0.0)))) {
            fVar53 = 1.0;
          }
          else {
            fVar53 = 1.0;
            if ((byte)CVar24 < 8) {
                    /* Begin: lexical_block_15_40_0
                       Unresolved local var: CColPoint colTempPoint@[???]
                       Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
                    /* Begin: inline void SetSurfaceTypeB(CColPoint * this, uint8 nSurfaceType) */
              local_198.m_dataA.m_nSurfaceType = '<';
              local_198.m_dataB.m_nSurfaceType = '\x01';
              fVar53 = this->pBikeHandling->fSpeedSteerFrac;
              fVar59 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,&local_198);
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
              fVar59 = fVar59 * fVar66 * fVar53 * 4.0;
              iVar18 = SurfaceInfos_c::GetAdhesionGroup
                                 (&g_surfaceInfos,
                                  (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
              if ((iVar18 == 3) ||
                 (iVar18 = SurfaceInfos_c::GetAdhesionGroup
                                     (&g_surfaceInfos,
                                      (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType),
                 iVar18 == 4)) {
                fVar59 = fVar59 * this->pBikeHandling->fSlippySpeedSteerMult;
              }
              fVar53 = (float)NEON_fminnm(fVar59 / (local_14c * local_14c),0x3f800000);
              fVar53 = asinf(fVar53);
              ptVar29 = (this->super_CVehicle).pHandling;
              fVar59 = (this->super_CVehicle).m_fSteerAngle;
              fVar53 = fVar53 / ((ptVar29->fSteeringLock * 3.1415927) / 180.0);
              if (((fVar59 < 0.0) && ((this->RideAnimData).m_fLeanAngle < 0.0)) ||
                 ((0.0 < fVar59 && (0.0 < (this->RideAnimData).m_fLeanAngle)))) {
                fVar53 = fVar53 + fVar53;
              }
              CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
              fVar53 = (float)NEON_fminnm(fVar53,0x3f800000);
            }
          }
          if (7 < (byte)CVar24) {
            fVar53 = 1.0;
          }
          fVar53 = (this->super_CVehicle).m_fSteerAngle * fVar53;
        }
        else {
                    /* Begin: inline float Pow(float x, float y) */
          fVar53 = powf(0.96,CTimer::ms_fTimeStep);
          fVar53 = fVar53 * (this->RideAnimData).m_fBarSteerAngle;
        }
        (this->RideAnimData).m_fBarSteerAngle = fVar53;
      }
      else {
        fVar53 = (this->RideAnimData).m_fBarSteerAngle;
        if (fVar53 < 0.34906587) {
          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;
        }
        (this->RideAnimData).m_fBarSteerAngle = fVar53;
      }
      fVar49 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar59 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar4 = ptVar29->hFlags;
      fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      if ((uVar4 >> 0x17 & 1) == 0) {
        if ((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) {
                    /* Begin: lexical_block_15_41
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???]
                       Begin: inline float Sin(float f) */
          fVar51 = sinf(fVar53);
                    /* Begin: inline float Cos(float f) */
          local_198.m_vecPosition.super_RwV3d.y = cosf(fVar53);
          local_198.m_vecPosition.super_RwV3d.x = -fVar51;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_198.m_vecPosition.super_RwV3d.z = 0.0;
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,&local_198.m_vecPosition);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar53 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
          fVar51 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          fVar67 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
          fVar69 = CVar76.super_RwV3d.y * fVar53 + fVar51 * CVar76.super_RwV3d.x +
                   fVar67 * CVar76.super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_1a8.z = CVar76.super_RwV3d.z - fVar69 * fVar67;
          local_1a8.y = CVar76.super_RwV3d.y - fVar69 * fVar53;
          local_1a8.x = CVar76.super_RwV3d.x - fVar69 * fVar51;
          CVector::Normalise((CVector *)&local_1a8);
          CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.z = CVar76.super_RwV3d.z;
          local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
          CVector::Normalise((CVector *)&local_1b8);
          if (bVar40 != 0) {
            local_1b8.z = 0.0;
          }
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
          ProcessControl::fThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_dataA.m_nSurfaceType = '<';
          fVar53 = SurfaceInfos_c::GetAdhesiveLimit
                             (&g_surfaceInfos,
                              (CColPoint *)&this->m_aWheelColPoints[bVar16].m_vecPosition);
          if (0.0 < this->m_fBrakingSlide) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            iVar18 = SurfaceInfos_c::GetAdhesionGroup
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar74 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar74 = 1.0;
            }
          }
          fVar53 = fVar66 * fVar53;
          if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            fVar51 = SurfaceInfos_c::GetWetMultiplier
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar53 = fVar53 * fVar51;
          }
          ProcessControl::WheelState[0] = this->m_aWheelState[0];
          vecOffset.super_RwV3d.y = local_168.super_RwV3d.y;
          vecOffset.super_RwV3d.x = local_168.super_RwV3d.x;
          vecOffset.super_RwV3d.z = local_168.super_RwV3d.z;
          fVar51 = fVar53 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar51 = fVar53;
          }
          CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset);
          local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
          local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != (CPhysical *)0x0) {
            CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[bVar16],
                                         this->m_aGroundOffsets[bVar16].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
            local_198.m_vecPosition.super_RwV3d.x =
                 local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
            local_198.m_vecPosition.super_RwV3d.y =
                 local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
            local_198.m_vecPosition.super_RwV3d.z =
                 local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
          }
          CVehicle::ProcessBikeWheel
                    (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                     &local_198.m_vecPosition,&local_168,2,ProcessControl::fThrust,fVar71 * fVar61,
                     fVar75 * fVar51,fVar74,'\0',this->m_aWheelAngularVelocity,
                     ProcessControl::WheelState,BIKE_WHEEL_F_STD,(ushort)this->m_nWheelStatus[0]);
          if ((((byte)local_a4 >> 2 & 1) != 0) && (ProcessControl::WheelState[0] - WS_SPINNING < 2))
          {
            ProcessControl::WheelState[0] = WS_ROLLING;
          }
        }
        else {
          fVar74 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar74;
          this->m_aWheelPitchAngles[0] = fVar74 + this->m_aWheelPitchAngles[0];
        }
      }
      if ((0.0 < this->m_aWheelCounts[2]) || (0.0 < this->m_aWheelCounts[3])) {
                    /* Begin: lexical_block_15_42 - Disjoint
                       Unresolved local var: float fRearFriction@[???]
                       Unresolved local var: float fRearAdhesiveScalar@[???]
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        uVar28 = pCVar34->xy;
        uVar33 = pCVar34->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        local_1b8.x = pCVar34->xx;
        local_1b8.y = pCVar34->yx;
        local_1b8.z = pCVar34->zx;
        fVar74 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.y;
        fVar53 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.x;
        fVar51 = this->m_aWheelColPoints[lVar30].m_vecNormal.super_RwV3d.z;
        fVar67 = (float)uVar33 * fVar74 + fVar53 * (float)uVar28 + fVar51 * pCVar34->zy;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_1a8.z = pCVar34->zy - fVar67 * fVar51;
        local_1a8.y = (float)uVar33 - fVar67 * fVar74;
        local_1a8.x = (float)uVar28 - fVar67 * fVar53;
        CVector::Normalise((CVector *)&local_1a8);
        CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[lVar30].m_vecNormal);
        local_1b8.z = CVar76.super_RwV3d.z;
        local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
        CVector::Normalise((CVector *)&local_1b8);
        if (bVar40 != 0) {
          local_1b8.z = 0.0;
        }
        fVar74 = fVar66;
        if ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0) {
          if (this->nBrakesOn == 0) {
            fVar51 = this->m_fTyreTemp;
            fVar53 = fVar71;
            if ((fVar51 < 1.0) && (0.75 < *pfVar39)) {
              fVar74 = (this->super_CVehicle).m_fSteerAngle;
              pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
              fVar74 = (fVar74 - fVar74 * fVar51) *
                       (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.0007;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              vecOffset_09.super_RwV3d.x = pCVar34->xx * fVar74 * CTimer::ms_fTimeStep;
              vecOffset_09.super_RwV3d.y = fVar74 * pCVar34->yx * CTimer::ms_fTimeStep;
              vecOffset_09.super_RwV3d.z = fVar74 * pCVar34->zx * CTimer::ms_fTimeStep;
              CPhysical::ApplyTurnForce((CPhysical *)this,(CVector)local_130,vecOffset_09);
              fVar74 = fVar66 * fVar51;
            }
          }
          else {
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            fVar74 = (this->super_CVehicle).m_fSteerAngle *
                     (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.0007;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            vecOffset_08.super_RwV3d.x = pCVar34->xx * fVar74 * CTimer::ms_fTimeStep;
            vecOffset_08.super_RwV3d.y = fVar74 * pCVar34->yx * CTimer::ms_fTimeStep;
            vecOffset_08.super_RwV3d.z = fVar74 * pCVar34->zx * CTimer::ms_fTimeStep;
            CPhysical::ApplyTurnForce((CPhysical *)this,(CVector)local_130,vecOffset_08);
            fVar53 = 0.0;
            fVar74 = 0.0;
          }
        }
        else {
          fVar53 = 20000.0;
          this->m_fTyreTemp = 1.0;
        }
        fVar51 = ProcessControl::fThrust;
        ProcessControl::fThrust = fVar57;
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
        this->m_aWheelColPoints[lVar30].m_dataA.m_nSurfaceType = '<';
        bVar12 = false;
        bVar13 = true;
        bVar14 = false;
        if (0.0 < fVar51) {
          bVar12 = false;
          bVar13 = false;
          bVar14 = true;
          if (!NAN(fVar71)) {
            bVar12 = fVar71 < 0.0;
            bVar13 = fVar71 == 0.0;
            bVar14 = false;
          }
        }
        fVar57 = 0.0;
        if (bVar13 || bVar12 != bVar14) {
          fVar57 = fVar71;
        }
        fVar71 = fVar57;
        fVar57 = SurfaceInfos_c::GetAdhesiveLimit
                           (&g_surfaceInfos,
                            (CColPoint *)&this->m_aWheelColPoints[lVar30].m_vecPosition);
        if (this->m_fBrakingSlide <= 0.0) {
          fVar51 = 1.0;
        }
        else {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
          iVar18 = SurfaceInfos_c::GetAdhesionGroup
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
          fVar51 = 0.7;
          if (2 < iVar18 - 1U) {
            fVar51 = 1.0;
          }
        }
        fVar74 = fVar74 * fVar57;
        if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
          fVar57 = SurfaceInfos_c::GetWetMultiplier
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[lVar30].m_dataB.m_nSurfaceType);
          fVar74 = fVar74 * fVar57;
        }
        ProcessControl::WheelState[1] = this->m_aWheelState[1];
        vecOffset_01.super_RwV3d.y = local_15c.super_RwV3d.y;
        vecOffset_01.super_RwV3d.x = local_15c.super_RwV3d.x;
        vecOffset_01.super_RwV3d.z = local_15c.super_RwV3d.z;
        fVar57 = fVar74 * 0.4;
        if (this->m_nWheelStatus[1] != '\x01') {
          fVar57 = fVar74;
        }
        CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_01);
        local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
        local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
        local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
        if (this->m_aGroundPhysicalPtrs[lVar30] != (CPhysical *)0x0) {
          CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[lVar30],
                                       this->m_aGroundOffsets[lVar30].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_198.m_vecPosition.super_RwV3d.x =
               local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
          local_198.m_vecPosition.super_RwV3d.y =
               local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.z =
               local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
        }
        CVehicle::ProcessBikeWheel
                  (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                   &local_198.m_vecPosition,&local_15c,2,ProcessControl::fThrust,fVar64 * fVar53,
                   fVar48 * fVar57,fVar51,'\x01',this->m_aWheelAngularVelocity + 1,
                   ProcessControl::WheelState + 1,BIKE_WHEEL_R_STD,(ushort)this->m_nWheelStatus[1]);
        if (!((((byte)local_a4 >> 2 & 1) == 0) || (1 < ProcessControl::WheelState[1] - WS_SPINNING))) {
          ProcessControl::WheelState[1] = WS_ROLLING;
          if (this->nBrakesOn == 0) {
            if (this->m_fTyreTemp < 1.0) {
              this->m_fTyreTemp = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
            }
          }
        }
      }
      else {
        if ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0) {
          if (fVar57 == 0.0) {
            fVar48 = this->m_aWheelAngularVelocity[1];
          }
          else {
            fVar48 = this->m_aWheelAngularVelocity[1];
            if (fVar57 <= 0.0) {
              if (-1.0 < fVar48) {
                fVar57 = 0.05;
                fVar48 = fVar48 + fVar57;
                this->m_aWheelAngularVelocity[1] = fVar48;
              }
            }
            else if (fVar48 < 1.0) {
              fVar57 = -0.1;
              fVar48 = fVar48 + fVar57;
              this->m_aWheelAngularVelocity[1] = fVar48;
            }
          }
        }
        else {
          this->m_aWheelAngularVelocity[1] = 0.0;
          fVar48 = 0.0;
        }
        this->m_aWheelPitchAngles[1] = this->m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar48;
        if ((this->nBrakesOn == 0) || (this->m_aWheelState[1] != WS_SPINNING)) {
          if (this->m_fTyreTemp < 1.0) {
            this->m_fTyreTemp = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
          }
        }
        else {
          fVar48 = this->m_fTyreTemp + CTimer::ms_fTimeStep * -0.002;
          this->m_fTyreTemp = fVar48;
          if (fVar48 < 0.0) {
            this->m_fTyreTemp = 0.0;
          }
        }
      }
      if ((uVar4 >> 0x17 & 1) != 0) {
        if ((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) {
                    /* Begin: lexical_block_15_46
                       Unresolved local var: eBikeWheelSpecial nWheelSpecial@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fAlongNormal@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fBrakingAdhesiveSideLimit@[???] */
          fVar57 = (this->RideAnimData).m_fBarSteerAngle;
                    /* Begin: inline float Sin(float f) */
          fVar48 = sinf(fVar57);
                    /* Begin: inline float Cos(float f) */
          local_1a8.y = cosf(fVar57);
          local_1a8.x = -fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_1a8.z = 0.0;
          CVar76 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,(CVector *)&local_1a8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar48 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.y;
          fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.x;
          fVar64 = this->m_aWheelColPoints[bVar16].m_vecNormal.super_RwV3d.z;
          fVar74 = CVar76.super_RwV3d.y * fVar48 + fVar57 * CVar76.super_RwV3d.x +
                   fVar64 * CVar76.super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_1a8.z = CVar76.super_RwV3d.z - fVar74 * fVar64;
          local_1a8.y = CVar76.super_RwV3d.y - fVar74 * fVar48;
          local_1a8.x = CVar76.super_RwV3d.x - fVar74 * fVar57;
          CVector::Normalise((CVector *)&local_1a8);
          CVar76 = CrossProduct((CVector *)&local_1a8,&this->m_aWheelColPoints[bVar16].m_vecNormal);
          local_1b8.z = CVar76.super_RwV3d.z;
          local_1b8._0_8_ = CVar76.super_RwV3d._0_8_;
          CVector::Normalise((CVector *)&local_1b8);
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
          ProcessControl::fThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_dataA.m_nSurfaceType = '<';
          fVar48 = SurfaceInfos_c::GetAdhesiveLimit
                             (&g_surfaceInfos,
                              (CColPoint *)&this->m_aWheelColPoints[bVar16].m_vecPosition);
          if (this->m_fBrakingSlide <= 0.0) {
            fVar57 = 1.0;
          }
          else {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            iVar18 = SurfaceInfos_c::GetAdhesionGroup
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar57 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar57 = 1.0;
            }
          }
          fVar66 = fVar66 * fVar48;
          if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
            fVar48 = SurfaceInfos_c::GetWetMultiplier
                               (&g_surfaceInfos,
                                (uint)this->m_aWheelColPoints[bVar16].m_dataB.m_nSurfaceType);
            fVar66 = fVar66 * fVar48;
          }
          ProcessControl::WheelState[0] = this->m_aWheelState[0];
          vecOffset_00.super_RwV3d.y = local_168.super_RwV3d.y;
          vecOffset_00.super_RwV3d.x = local_168.super_RwV3d.x;
          vecOffset_00.super_RwV3d.z = local_168.super_RwV3d.z;
          fVar48 = fVar66 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar48 = fVar66;
          }
          CVar76 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_00);
          local_198.m_vecPosition.super_RwV3d.z = CVar76.super_RwV3d.z;
          local_198.m_vecPosition.super_RwV3d.y = CVar76.super_RwV3d.y;
          local_198.m_vecPosition.super_RwV3d.x = CVar76.super_RwV3d.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != (CPhysical *)0x0) {
            CVar76 = CPhysical::GetSpeed(this->m_aGroundPhysicalPtrs[bVar16],
                                         this->m_aGroundOffsets[bVar16].super_RwV3d);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
            local_198.m_vecPosition.super_RwV3d.x =
                 local_198.m_vecPosition.super_RwV3d.x - CVar76.super_RwV3d.x;
            local_198.m_vecPosition.super_RwV3d.y =
                 local_198.m_vecPosition.super_RwV3d.y - CVar76.super_RwV3d.y;
            local_198.m_vecPosition.super_RwV3d.z =
                 local_198.m_vecPosition.super_RwV3d.z - CVar76.super_RwV3d.z;
          }
          CVehicle::ProcessBikeWheel
                    (&this->super_CVehicle,(CVector *)&local_1a8,(CVector *)&local_1b8,
                     &local_198.m_vecPosition,&local_168,2,ProcessControl::fThrust,fVar61 * fVar71,
                     fVar75 * fVar48,fVar57,'\0',this->m_aWheelAngularVelocity,
                     ProcessControl::WheelState,BIKE_WHEEL_F_STD,(ushort)this->m_nWheelStatus[0]);
          if ((((byte)local_a4 >> 2 & 1) != 0) && (ProcessControl::WheelState[0] - WS_SPINNING < 2))
          {
            ProcessControl::WheelState[0] = WS_ROLLING;
          }
        }
        else {
          fVar48 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar48;
          this->m_aWheelPitchAngles[0] =
               this->m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar48;
        }
      }
      fVar48 = 0.0;
      this->m_aGroundPhysicalPtrs[1] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[0] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[3] = (CPhysical *)0x0;
      this->m_aGroundPhysicalPtrs[2] = (CPhysical *)0x0;
      pCVar20 = (this->super_CVehicle).pDriver;
      if ((pCVar20 != (CPed *)0x0) &&
         (pCVar21 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pCVar20->super_CPhysical).super_CEntity.m_pRwObject,0xc3)
         , pCVar21 != (CAnimBlendAssociation *)0x0)) {
        fVar48 = pCVar21->m_fBlendAmount * 0.17453294;
      }
      if (bVar40 != 0) {
                    /* Begin: lexical_block_15_49
                       Unresolved local var: CVector vecTempRight@[???] */
        (this->m_vecAveGroundNormal).super_RwV3d.x = 0.0;
        (this->m_vecAveGroundNormal).super_RwV3d.y = 0.0;
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        (this->m_vecAveGroundNormal).super_RwV3d.z = 1.0;
        CVar76 = CrossProduct((CVector *)&pCVar34->xy,pCVar37);
        local_1a8.z = CVar76.super_RwV3d.z;
        local_1a8._0_8_ = CVar76.super_RwV3d._0_8_;
        CVector::Normalise((CVector *)&local_1a8);
        CVar76 = CrossProduct((CVector *)&local_1a8,
                              (CVector *)
                              &((this->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable.m_pMat)->xy);
        (this->m_vecAveGroundNormal).super_RwV3d.x = CVar76.super_RwV3d.x;
        (this->m_vecAveGroundNormal).super_RwV3d.y = CVar76.super_RwV3d.y;
        (this->m_vecAveGroundNormal).super_RwV3d.z = CVar76.super_RwV3d.z;
        CVector::Normalise(pCVar37);
      }
      if ((((byte)local_a4 >> 1 & 1) == 0) && (((byte)this->m_nBikeFlags >> 3 & 1) == 0)) {
        if (((byte)this->m_nBikeFlags >> 4 & 1) == 0) {
                    /* Begin: inline float Pow(float x, float y) */
          fVar48 = powf(0.95,CTimer::ms_fTimeStep);
          fVar48 = fVar48 * (this->RideAnimData).m_fDesiredLeanAngle;
        }
        else {
                    /* Begin: inline float Pow(float x, float y) */
          fVar57 = powf(0.97,CTimer::ms_fTimeStep);
          fVar64 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
          fVar61 = asinf(((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->zx);
          fVar48 = fVar48 + fVar61 + 0.2617994;
          fVar48 = fVar57 * fVar64 - (fVar48 - fVar48 * fVar57);
        }
        (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      }
      else {
                    /* Begin: lexical_block_15_55 - Disjoint
                       Unresolved local var: float fSideForce@[???] */
        CVar76 = CrossProduct((CVector *)
                              &((this->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable.m_pMat)->xy,pCVar37);
        (this->m_vecGroundRight).super_RwV3d.x = CVar76.super_RwV3d.x;
        (this->m_vecGroundRight).super_RwV3d.y = CVar76.super_RwV3d.y;
        (this->m_vecGroundRight).super_RwV3d.z = CVar76.super_RwV3d.z;
        CVector::Normalise(&this->m_vecGroundRight);
        fVar57 = 0.0;
        if ((this->super_CVehicle).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0) {
          if (this->nNoOfContactWheels == '\0') {
            fVar57 = CTimer::ms_fTimeStep *
                     ((this->super_CVehicle).m_fSteerAngle /
                     ((((this->super_CVehicle).pHandling)->fSteeringLock * 3.1415927) / 180.0)) *
                     -0.5 * 0.008;
          }
          else {
            if ((*(byte *)&(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags >> 2 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar49 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x - fVar49;
              fVar59 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y - fVar59;
              fVar64 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z - fVar50;
            }
            else {
                    /* Begin: lexical_block_15_55_3
                       Unresolved local var: CVector vecTempSpeed@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar57 = (this->m_vecOldSpeedForPlayback).super_RwV3d.x;
              fVar61 = (this->m_vecOldSpeedForPlayback).super_RwV3d.y;
              fVar64 = (this->m_vecOldSpeedForPlayback).super_RwV3d.z;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.x = fVar49;
              fVar49 = fVar49 - fVar57;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.y = fVar59;
              fVar59 = fVar59 - fVar61;
              fVar64 = fVar50 - fVar64;
              (this->m_vecOldSpeedForPlayback).super_RwV3d.z = fVar50;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar57 = fVar59 * (this->m_vecGroundRight).super_RwV3d.y +
                     (this->m_vecGroundRight).super_RwV3d.x * fVar49 +
                     (this->m_vecGroundRight).super_RwV3d.z * fVar64;
          }
        }
        fVar61 = this->pBikeHandling->fMaxBankAngle;
        fVar57 = fVar57 / (CTimer::ms_fTimeStep * 0.008);
        if (this->m_nWheelStatus[0] == '\x01') {
          fVar64 = fVar61 * 0.4;
          if (fVar57 <= fVar61 * 0.4) {
            fVar61 = fVar61 * -0.4;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
        }
        else {
          if (fVar57 <= fVar61) {
            fVar61 = -fVar61;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
          else {
            fVar64 = fVar61;
          }
        }
                    /* Begin: inline float Pow(float x, float y) */
        fVar57 = powf(this->pBikeHandling->fDesLeanReturnFrac,CTimer::ms_fTimeStep);
        fVar71 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
        fVar61 = asinf(fVar64);
        fVar48 = ((fVar61 - fVar48) - (fVar61 - fVar48) * fVar57) + fVar71 * fVar57;
        (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      }
      (this->RideAnimData).m_fLeanAngle = fVar48;
      tVar11 = ProcessControl::WheelState[1];
      fVar48 = (this->super_CVehicle).m_fGasPedal;
      this->m_aWheelState[0] = ProcessControl::WheelState[0];
      CVar24 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      bVar16 = false;
      bVar12 = false;
      if (tVar11 == WS_SPINNING) {
        bVar16 = false;
        bVar12 = true;
        if (!NAN(fVar48)) {
          bVar16 = fVar48 < 0.0;
          bVar12 = false;
        }
      }
      this->m_aWheelState[1] = tVar11;
      tVar1 = WS_ROLLING;
      if (bVar16 == bVar12) {
        tVar1 = tVar11;
      }
      this->m_aWheelState[1] = tVar1;
      if ((byte)CVar24 < 8) {
        CVehicle::ProcessSirenAndHorn(&this->super_CVehicle,true);
      }
      else {
                    /* Begin: inline void ReduceHornCounter(CBike * this) */
        UVar5 = (this->super_CVehicle).m_cHorn;
        if (UVar5 != 0) {
          (this->super_CVehicle).m_cHorn = UVar5 - 1;
        }
      }
    }
    else {
    CPhysical::SkipPhysics((CPhysical *)this);
    CVar27 = this->m_nBikeFlags;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffdeffffff);
    if (((byte)CVar27 >> 4 & 1) != 0) {
      fVar48 = (this->RideAnimData).m_fBarSteerAngle;
      if (fVar48 < 0.34906587) {
                    /* Begin: inline float GetTimeStep(void) */
        (this->RideAnimData).m_fBarSteerAngle = fVar48 + CTimer::ms_fTimeStep * 0.017453292;
      }
                    /* Begin: lexical_block_17
                       Unresolved local var: float fTimeStepCorrectedLeanReturn@[???]
                       Unresolved local var: float fRightUp@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar48 = powf(0.97,CTimer::ms_fTimeStep);
      fVar57 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx;
      if ((1.0 < fVar57) || (-1.0 <= fVar57)) {
        fVar61 = 1.0;
        if (fVar57 <= 1.0) {
          fVar61 = fVar57;
        }
      }
      else {
        fVar61 = -1.0;
      }
      fVar64 = (this->RideAnimData).m_fDesiredLeanAngle;
                    /* Begin: inline float ASin(float f) */
      fVar57 = asinf(fVar61);
      fVar48 = fVar48 * fVar64 - ((fVar57 + 0.2617994) - (fVar57 + 0.2617994) * fVar48);
      (this->RideAnimData).m_fDesiredLeanAngle = fVar48;
      (this->RideAnimData).m_fLeanAngle = fVar48;
    }
    }
    if ((250.0 <= (this->super_CVehicle).m_nHealth) ||
       (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28)) {
      pFVar22 = (this->super_CVehicle).m_fxSysEngFire;
      this->m_BlowUpTimer = 0.0;
      if (pFVar22 != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(pFVar22);
        (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
      }
    }
    else {
                    /* Begin: lexical_block_20
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      if ((((this->super_CVehicle).m_vehicleType != 10) &&
          (pRVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
          pRVar26 != (RwObject *)0x0)) &&
         ((this->super_CVehicle).m_fxSysEngFire == (FxSystem_c *)0x0)) {
                    /* Begin: lexical_block_20_1 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector engineOffset@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        local_118.z = *(float *)((long)CModelInfo::ms_modelInfoPtrs
                                       [(this->super_CVehicle).super_CPhysical.super_CEntity.
                                        m_nModelIndex][2]._vptr_CBaseModelInfo + 0x5c);
        local_118._0_8_ =
             *(undefined8 *)
              ((long)CModelInfo::ms_modelInfoPtrs
                     [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                     _vptr_CBaseModelInfo + 0x54);
        pFVar22 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"fire_bike",&local_118,
                             (RwMatrix *)((long)pRVar26->parent + 0x20),'\0');
        (this->super_CVehicle).m_fxSysEngFire = pFVar22;
        if (pFVar22 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_20_1_2
                       Unresolved local var: CEventVehicleOnFire event@[???] */
          FxSystem_c::Play(pFVar22);
          CEventVehicleOnFire::CEventVehicleOnFire
                    ((CEventVehicleOnFire *)local_e8,&this->super_CVehicle);
          this_00 = &GetEventGlobalGroup()->super_CEventGroup;
          CEventGroup::Add(this_00,(CEvent *)local_e8,false);
          CEventVehicleOnFire::~CEventVehicleOnFire((CEventVehicleOnFire *)local_e8);
        }
      }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      fVar48 = this->m_BlowUpTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      this->m_BlowUpTimer = fVar48;
      if (5000.0 < fVar48) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x2a])(this,this->pEntityThatSetUsOnFire,0);
      }
    }
    CVehicle::ProcessDelayedExplosion(&this->super_CVehicle);
    pCVar37 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar61 = (pCVar37->super_RwV3d).x;
    fVar64 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    lVar30 = 0;
    fVar57 = 0.0;
    fVar48 = 0.0;
    pfVar39 = this->m_aWheelRatios;
    do {
      fVar74 = *pfVar39;
      if (((0.040000003 < fVar64 * fVar64 + fVar61 * fVar61 + fVar71 * fVar71) && (lVar30 == 0)) &&
         (fVar75 = pfVar39[4] - fVar74, 0.3 < fVar75)) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        bVar40 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
        if (bVar40 == 0) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: float fWheelRatioDiff@[???] */
          if (fVar57 < fVar75) {
            fVar57 = fVar75;
          }
        }
        else if ((fVar57 < fVar75) && (bVar40 == 3)) {
          fVar57 = fVar75;
        }
      }
      if ((fVar74 < 1.0) && ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8))
      {
                    /* Begin: lexical_block_23_2
                       Unresolved local var: float fShake@[???] */
        iVar18 = SurfaceInfos_c::GetRoughness
                           (&g_surfaceInfos,
                            (uint)(&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar30]);
        fVar74 = *pfVar39;
        if (fVar48 <= (float)iVar18 * 0.1) {
          fVar48 = (float)iVar18 * 0.1;
        }
      }
      lVar30 = lVar30 + 0x2c;
      pfVar39[4] = fVar74;
      *pfVar39 = 1.0;
      pfVar39 = pfVar39 + 1;
    } while (lVar30 != 0xb0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar61 = fVar57;
    if (0.29 <= fVar48) {
      fVar61 = 0.0;
    }
    fVar64 = 0.0;
    if ((CTimer::m_snTimeInMilliseconds & 0x7ff) < 0x321) {
      fVar61 = fVar57;
      fVar64 = fVar48;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((0.0 < fVar61) || (0.0 < fVar64)) &&
        ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)) &&
       (fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       fVar48 = fVar57 * fVar57 + fVar48 * fVar48 + fVar71 * fVar71, 0.010000001 < fVar48)) {
                    /* Begin: inline float Sqrt(float f) */
      fVar48 = SQRT(fVar48);
      if (fVar61 <= 0.0) {
                    /* Begin: lexical_block_29
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_fminnm((fVar64 * 200.0 * fVar48 * 2000.0) /
                                    (this->super_CVehicle).super_CPhysical.m_fMass + 40.0,0x43160000
                                   );
        fVar48 = CTimer::ms_fTimeStep * 5000.0;
      }
      else {
                    /* Begin: lexical_block_28
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
                    /* Begin: inline float GetTimeStep(void) */
        fVar57 = (float)NEON_fminnm((fVar61 * 200.0 * fVar48 * 2000.0) /
                                    (this->super_CVehicle).super_CPhysical.m_fMass + 100.0,
                                    0x437a0000);
        fVar48 = CTimer::ms_fTimeStep * 20000.0;
      }
      this_01 = CPad::GetPad(0);
      CPad::StartShake(this_01,(Int16)(int)(fVar48 / (float)(uint)(int)fVar57),(UInt8)(int)fVar57,0)
      ;
    }
    CVar25 = (this->super_CVehicle).m_nVehicleFlags;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar25 & 0xffffffffdeffffff);
    if ((CVar25._0_4_ >> 0xd & 1) == 0) {
      CCarCtrl::ScanForPedDanger(&this->super_CVehicle);
    }
    if ((~(uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags & 0xc) == 0) {
      (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.x = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.z = 0.0;
      *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.z = 0;
      *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
      (pCVar37->super_RwV3d).x = 0.0;
      (pCVar37->super_RwV3d).y = 0.0;
    }
    else {
      if ((((!bVar15) &&
           (((this->super_CVehicle).m_fGasPedal == 0.0 ||
            (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28))))
          && (ABS((pCVar37->super_RwV3d).x) < 0.005)) &&
         (((ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) < 0.005 &&
           (ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) < 0.005)) &&
          (((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0 ||
           (pCVar38 = (CPlayerPed *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity,
           pCVar23 = FindPlayerPed(-1), pCVar38 != pCVar23)))))) {
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
        (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      }
    }
    if ((((byte)local_a4 >> 1 & 1) != 0) || (((byte)this->m_nBikeFlags & 0x18) != 0)) {
                    /* Begin: lexical_block_37
                       Unresolved local var: float fDotProd@[???]
                       Unresolved local var: CVector vecCOM@[???] */
      pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar54 = (this->m_vecAveGroundNormal).super_RwV3d.y;
      uVar56 = (this->m_vecAveGroundNormal).super_RwV3d.z;
      uVar60 = pCVar34->yx;
      uVar63 = pCVar34->zx;
      fVar57 = (float)uVar60 * (float)uVar54 +
               (this->m_vecAveGroundNormal).super_RwV3d.x * pCVar34->xx +
               (float)uVar63 * (float)uVar56;
      fVar48 = 1.0;
      if ((fVar57 <= 1.0) && (fVar48 = fVar57, fVar57 < -1.0)) {
        fVar48 = -1.0;
      }
      CVar76 = Multiply3x3(pCVar34,&(this->super_CVehicle).super_CPhysical.m_vecCOM);
      fVar64 = CVar76.super_RwV3d.z;
      fVar61 = CVar76.super_RwV3d.y;
      fVar57 = CVar76.super_RwV3d.x;
      if (((byte)local_a4 >> 1 & 1) == 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar48 = fVar48 * -0.1 * (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_01.super_RwV3d.x = fVar48 * pCVar34->xz * CTimer::ms_fTimeStep;
        vecForce_01.super_RwV3d.y = fVar48 * pCVar34->yz * CTimer::ms_fTimeStep;
        vecForce_01.super_RwV3d.z = fVar48 * pCVar34->zz * CTimer::ms_fTimeStep;
        vecOffset_10.super_RwV3d.x = fVar57 + pCVar34->xx;
        vecOffset_10.super_RwV3d.y = fVar61 + pCVar34->yx;
        vecOffset_10.super_RwV3d.z = fVar64 + pCVar34->zx;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_01,vecOffset_10);
      }
      else {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar48 = fVar48 * -0.07 * (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_02.super_RwV3d.x = fVar48 * pCVar34->xz * CTimer::ms_fTimeStep;
        vecForce_02.super_RwV3d.y = fVar48 * pCVar34->yz * CTimer::ms_fTimeStep;
        vecForce_02.super_RwV3d.z = fVar48 * pCVar34->zz * CTimer::ms_fTimeStep;
        vecOffset_11.super_RwV3d.x = fVar57 + pCVar34->xx;
        vecOffset_11.super_RwV3d.y = fVar61 + pCVar34->yx;
        vecOffset_11.super_RwV3d.z = fVar64 + pCVar34->zx;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_02,vecOffset_11);
        this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xef);
      }
      if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: lexical_block_37_13
                       Unresolved local var: float fWheelieStabiliseForce@[???] */
        if ((((0.0 < this->m_aWheelCounts[0]) || (0.0 < this->m_aWheelCounts[1])) ||
            (fVar48 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
                      ->zy, fVar48 <= 0.0)) ||
           ((this->m_aWheelCounts[2] <= 0.0 && (this->m_aWheelCounts[3] <= 0.0)))) {
          if (((this->m_aWheelCounts[2] <= 0.0) &&
              ((this->m_aWheelCounts[3] <= 0.0 &&
               (fVar48 = ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->zy, fVar48 < 0.0)))) &&
             ((0.0 < this->m_aWheelCounts[0] || (0.0 < this->m_aWheelCounts[1])))) {
                    /* Begin: lexical_block_37_13_3 - Disjoint
                       Unresolved local var: float fSpeedMag@[???]
                       Unresolved local var: float fSideForce@[???]
                       Unresolved local var: CVector vecFlatFwd@[???] */
            fVar48 = this->pBikeHandling->fStoppieBalancePoint - fVar48;
            if (fVar48 <= 0.15) {
              if (fVar48 < -0.15) {
                fVar48 = (float)NEON_fminnm(-0.3 - fVar48,0);
              }
            }
            else {
              fVar48 = 0.3 - fVar48;
              if (fVar48 <= 0.0) {
                fVar48 = 0.0;
              }
            }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar74 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
            fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
            fVar66 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
            fVar75 = this->pBikeHandling->fFrontBalanceMult;
            fVar74 = (float)NEON_fminnm(SQRT(fVar71 * fVar71 + fVar74 * fVar74 + fVar66 * fVar66),
                                        0x3dcccccd);
            fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_FORCE);
                    /* Begin: inline float GetTimeStep(void) */
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar48 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                     CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar75 * fVar74;
            vecForce_06.super_RwV3d.x = pCVar34->xz * fVar48;
            vecForce_06.super_RwV3d.y = pCVar34->yz * fVar48;
            vecForce_06.super_RwV3d.z = pCVar34->zz * fVar48;
            vecOffset_14.super_RwV3d.x = fVar57 + pCVar34->xy;
            vecOffset_14.super_RwV3d.y = fVar61 + pCVar34->yy;
            vecOffset_14.super_RwV3d.z = fVar64 + pCVar34->zy;
            CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_06,vecOffset_14);
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            local_118.x = 0.0;
            local_118.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            fVar48 = ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
                      pCVar34->yx +
                      pCVar34->xx *
                      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                     pCVar34->zx *
                     (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) *
                     (this->super_CVehicle).super_CPhysical.m_fTurnMass * -0.05 *
                     CTimer::ms_fTimeStep;
            local_118.z = 1.0;
            CVar76 = CrossProduct((CVector *)&local_118,(CVector *)pCVar34);
            local_e0 = CVar76.super_RwV3d.z;
            local_e8._4_4_ = CVar76.super_RwV3d.y;
            local_e8._0_4_ = CVar76.super_RwV3d.x;
            CVector::Normalise((CVector *)local_e8);
            pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            vecOffset_15.super_RwV3d.x = -(float)local_e8._0_4_;
            vecOffset_15.super_RwV3d.y = -(float)local_e8._4_4_;
            vecForce_07.super_RwV3d.x = pCVar34->xx * fVar48;
            vecForce_07.super_RwV3d.y = pCVar34->yx * fVar48;
            vecForce_07.super_RwV3d.z = pCVar34->zx * fVar48;
            vecOffset_15.super_RwV3d.z = -local_e0;
            CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_07,vecOffset_15);
          }
        }
        else {
                    /* Begin: lexical_block_37_13_1 - Disjoint
                       Unresolved local var: float fSpeedMag@[???] */
          fVar48 = this->pBikeHandling->fWheelieBalancePoint - fVar48;
          if (fVar48 <= 0.15) {
            if (fVar48 < -0.08) {
              fVar48 = (float)NEON_fminnm(-0.14 - fVar48,0);
            }
          }
          else {
            fVar48 = 0.3 - fVar48;
            if (fVar48 <= 0.0) {
              fVar48 = 0.0;
            }
          }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar74 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar71 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar75 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          fVar66 = this->pBikeHandling->fRearBalanceMult;
          fVar74 = (float)NEON_fminnm(SQRT(fVar71 * fVar71 + fVar74 * fVar74 + fVar75 * fVar75),
                                      0x3dcccccd);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_BALANCE_FORCE);
                    /* Begin: inline float GetTimeStep(void) */
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                   CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar66 * fVar74;
          vecForce_03.super_RwV3d.x = pCVar34->xz * fVar48;
          vecForce_03.super_RwV3d.y = pCVar34->yz * fVar48;
          vecForce_03.super_RwV3d.z = pCVar34->zz * fVar48;
          vecOffset_12.super_RwV3d.x = fVar57 + pCVar34->xy;
          vecOffset_12.super_RwV3d.y = fVar61 + pCVar34->yy;
          vecOffset_12.super_RwV3d.z = fVar64 + pCVar34->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_03,vecOffset_12);
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar48 = CTimer::ms_fTimeStep * 0.5 * (this->RideAnimData).m_fBarSteerAngle *
                   this->pBikeHandling->fWheelieSteerMult *
                   (this->super_CVehicle).super_CPhysical.m_fTurnMass;
          vecOffset_13.super_RwV3d.y = fVar61 + pCVar34->yy;
          vecOffset_13.super_RwV3d.x = fVar57 + pCVar34->xy;
          vecForce_04.super_RwV3d.x = fVar48 * pCVar34->xx;
          vecForce_04.super_RwV3d.y = fVar48 * pCVar34->yx;
          vecForce_04.super_RwV3d.z = fVar48 * pCVar34->zx;
          vecOffset_13.super_RwV3d.z = fVar64 + pCVar34->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_04,vecOffset_13);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar61 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          pCVar34 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          fVar57 = SQRT(fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar48 = (this->super_CVehicle).super_CPhysical.m_fMass *
                   this->pBikeHandling->fWheelieSteerMult *
                   (this->RideAnimData).m_fBarSteerAngle * CTimer::ms_fTimeStep * fVar57 * 0.01;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          vecForce_05.super_RwV3d.x = fVar57 * pCVar34->xx * fVar48;
          vecForce_05.super_RwV3d.y = fVar57 * pCVar34->yx * fVar48;
          vecForce_05.super_RwV3d.z = fVar57 * fVar48 * pCVar34->zx;
          CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_05);
          (this->RideAnimData).m_fLeanAngle =
               (this->RideAnimData).m_fLeanAngle +
               (this->RideAnimData).m_fBarSteerAngle * CTimer::ms_fTimeStep * -0.1;
        }
      }
    }
  }
  else {
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);
  }