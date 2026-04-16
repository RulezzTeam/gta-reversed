# Function: `DoTrainGenerationAndRemoval`

> **Qualified Name:** `CTrain::DoTrainGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b94` |
| **Signature** | `void DoTrainGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 635 |
| **Body Range** | `0x7a3b94` .. `0x7a457f` |

## Function Metadata

**Comment:**

train.cpp:2698
DWARF DIE: 1187670
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3b94
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void DoTrainGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: FindTunnelAttributesForCoors @ 0x31a690 | CCullZones
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: CreateMissionTrain @ 0x7a2fa8 | CTrain
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetModelTxdIsDeletable @ 0x327ca0 | CStreaming
 * TYPE: CTrain * | CTrain
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: uint8 * | uint8
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: Int32 * | Int32
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2698
   DWARF DIE: 1187670
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::DoTrainGenerationAndRemoval(void)

{
  uint8 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  CVehiclePool *pCVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int32 index;
  CVehicle *pCVar12;
  Int32 IVar13;
  CTrainNode *pCVar14;
  uint8 *puVar15;
  CMatrix *pCVar16;
  CTrainFlags CVar17;
  StorageType *pauVar18;
  long lVar19;
  CVehicle *pCVar20;
  CVehicle *pEntity;
  Int32 *pIVar21;
  int iVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  CVector CVar35;
  CVector CVar36;
  CTrain *local_88;
  
                    /* Unresolved local var: bool bPlayerNearStation@[???]
                       Unresolved local var: Int32 SearchFreq@[???]
                       Unresolved local var: float CamFromTrackToCreateTrain@[???]
                       Unresolved local var: float Dist@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds / 3000 != CTimer::m_snPreviousTimeInMilliseconds / 3000) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float Dist@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 S@[???] */
    DoTrainGenerationAndRemoval()::bPlayerNearStation = '\0';
    CVar35 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar29 = aStationCoors[0].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[0].super_RwV3d.x - CVar35.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
    CVar35 = FindPlayerCoors(-1);
    fVar29 = aStationCoors[1].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[1].super_RwV3d.x - CVar35.super_RwV3d.x;
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
    CVar35 = FindPlayerCoors(-1);
    fVar29 = aStationCoors[2].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[2].super_RwV3d.x - CVar35.super_RwV3d.x;
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
    CVar35 = FindPlayerCoors(-1);
    fVar29 = aStationCoors[3].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[3].super_RwV3d.x - CVar35.super_RwV3d.x;
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
    CVar35 = FindPlayerCoors(-1);
    fVar29 = aStationCoors[4].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[4].super_RwV3d.x - CVar35.super_RwV3d.x;
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
    CVar35 = FindPlayerCoors(-1);
    fVar29 = aStationCoors[5].super_RwV3d.y - CVar35.super_RwV3d.y;
    fVar23 = aStationCoors[5].super_RwV3d.x - CVar35.super_RwV3d.x;
    if (SQRT(fVar29 * fVar29 + fVar23 * fVar23) < 60.0) {
      DoTrainGenerationAndRemoval()::bPlayerNearStation = '\x01';
    }
  }
  pCVar7 = CPools::ms_pVehiclePool;
  uVar10 = 0x3b6;
  if (DoTrainGenerationAndRemoval()::bPlayerNearStation != '\0') {
    uVar10 = 1;
  }
  uVar4 = 0;
  if (uVar10 != 0) {
    uVar4 = CTimer::m_snTimeInMilliseconds / uVar10;
  }
  uVar5 = 0;
  if (uVar10 != 0) {
    uVar5 = CTimer::m_snPreviousTimeInMilliseconds / uVar10;
  }
  fVar23 = 100.0;
  if (DoTrainGenerationAndRemoval()::bPlayerNearStation == '\0') {
    fVar23 = 70.0;
  }
  if (uVar4 == uVar5) {
    return;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool bTrainPresent@[???]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: bool bAllFarAway@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar11 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar11 != 0) {
    bVar6 = false;
LAB_007a3da8:
    iVar22 = 1 - iVar11;
    puVar15 = pCVar7->m_aFlags + iVar11;
    lVar19 = (long)iVar11 * 0xc68;
    do {
      puVar15 = puVar15 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)*puVar15) {
        pauVar18 = pCVar7->m_aStorage;
        puVar1 = pauVar18[-1] + lVar19;
        if (((puVar1 != (uint8 *)0x0) && (*(int *)(puVar1 + 0x738) == 6)) &&
           (pEntity = (CVehicle *)(pauVar18[-1] + lVar19),
           ((ulong)pEntity[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat & 0x28) == 8))
        goto LAB_007a3e08;
      }
      iVar22 = iVar22 + 1;
      lVar19 = lVar19 + -0xc68;
      if (iVar22 == 1) goto LAB_007a3ebc;
    } while( true );
  }
  bVar6 = false;
LAB_007a3ebc:
  if (bDisableRandomTrains != false) {
    return;
  }
  if (GenTrain_Status == 1) {
    pIVar21 = TrainConfigs[GenTrain_TrainConfig];
    iVar11 = *pIVar21;
    bVar6 = true;
    do {
      pIVar21 = pIVar21 + 1;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[iVar11].m_status != '\x01') {
        CStreaming::RequestModel(iVar11,8);
        bVar6 = false;
      }
      iVar11 = *pIVar21;
    } while (iVar11 != 0);
    if (!bVar6) {
      return;
    }
                    /* Begin: lexical_block_3_5_2
                       Unresolved local var: Int32 * pCarriages@[???]
                       Unresolved local var: CVector Center@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar25 = (pCVar2->m_translate).super_RwV3d.x;
    uVar28 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar26 = NEON_scvtf(CONCAT44((int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorY,
                                 (int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorX),4)
    ;
    fVar23 = -(float)uVar25 + (float)uVar26 * 0.125;
    fVar29 = -(float)uVar28 + (float)((ulong)uVar26 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (60.0 < SQRT(fVar23 * fVar23 + fVar29 * fVar29)) {
                    /* Begin: lexical_block_3_5_2_4
                       Unresolved local var: CTrain * pEngine@[???]
                       Unresolved local var: Int32 NewSpeed@[???]
                       Unresolved local var: float MaxSpeed@[???] */
      CreateMissionTrain((CVector)ZEXT412(0),GenTrain_Direction,GenTrain_TrainConfig,&local_88,
                         (CTrain **)0x0,GenTrain_GenerationNode,GenTrain_Track,false);
      IVar13 = GenTrain_Track;
      iVar11 = rand();
      if (IVar13 == 0) {
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar26 = NEON_scvtf(CONCAT44((int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorY
                                     ,(int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].
                                           CoorX),4);
        fVar23 = (float)uVar26 * 0.125 + -2222.0;
        fVar29 = (float)((ulong)uVar26 >> 0x20) * 0.125 + 1750.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        iVar22 = iVar11 % 0x1e + 0xf;
        if (SQRT(fVar23 * fVar23 + fVar29 * fVar29) < 300.0) {
          if (iVar22 < 0) {
            iVar22 = iVar11 % 0x1e + 0x10;
          }
          iVar22 = iVar22 >> 1;
        }
      }
      else {
        iVar22 = iVar11 % 7 + 7;
      }
                    /* Begin: inline bool FindMaximumSpeedToStopAtStations(CTrain * this, float *
                       pMaxSpeed)
                       Unresolved local var: float MinDistToStation@[???]
                       Unresolved local var: float DistToStation@[???] */
      if (local_88->TrainType == '\0') {
        CVar17 = local_88->m_nTrainFlags;
        fVar23 = 10000.0;
        lVar19 = 0;
        do {
                    /* Begin: lexical_block_3_5_2_4_4_0
                       Unresolved local var: Int32 Station@[???] */
          for (fVar29 = *(float *)(&DAT_00861ec8 + (ulong)(((ushort)CVar17 & 0x40) == 0) * 4) +
                        (StationDist[lVar19] - local_88->PositionOnTrack);
              TotalLengthOfTrack[0] * 0.5 < fVar29; fVar29 = fVar29 - TotalLengthOfTrack[0]) {
          }
          for (; fVar29 < TotalLengthOfTrack[0] * -0.5; fVar29 = TotalLengthOfTrack[0] + fVar29) {
          }
          if (((ushort)CVar17 >> 6 & 1) == 0) {
            if (fVar29 < 0.0) {
              fVar23 = (float)NEON_fminnm(fVar23,-fVar29);
            }
          }
          else if (0.0 < fVar29) {
            fVar23 = (float)NEON_fminnm(fVar29,fVar23);
          }
          lVar19 = lVar19 + 1;
        } while (lVar19 != 6);
        if (500.0 <= fVar23) {
          fVar23 = 100000.0;
        }
        else {
          fVar23 = 50.0 - ((500.0 - fVar23) / 500.0) * 50.0;
        }
      }
      else {
        CVar17 = local_88->m_nTrainFlags;
        fVar23 = 50.0;
      }
                    /* Begin: inline void SetTrainSpeed(CTrain * pTrain, float NewSpeed) */
      fVar29 = (float)NEON_fminnm(fVar23,(float)iVar22);
      fVar23 = -(fVar29 / 50.0);
      if (((ushort)CVar17 & 0x40) != 0) {
        fVar23 = fVar29 / 50.0;
      }
      local_88->LinearSpeed = fVar23;
      (local_88->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)iVar22;
    }
    index = TrainConfigs[GenTrain_TrainConfig][0];
    pIVar21 = TrainConfigs[GenTrain_TrainConfig];
    do {
      CStreaming::SetModelIsDeletable(index);
      CStreaming::SetModelTxdIsDeletable(*pIVar21);
      index = pIVar21[1];
      pIVar21 = pIVar21 + 1;
    } while (index != 0);
    GenTrain_Status = 0;
    return;
  }
  if (GenTrain_Status != 0) {
    return;
  }
                    /* Begin: lexical_block_3_5
                       Unresolved local var: Int32 * pCarriages@[???]
                       Unresolved local var: bool bAllInMem@[???] */
  if (bVar6) {
    return;
  }
                    /* Begin: lexical_block_3_5_0
                       Unresolved local var: CVector Center@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: lexical_block_3_5_0_1 - Disjoint
                       Unresolved local var: CVector TrackCoors@[???] */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar33 = (pCVar2->m_translate).super_RwV3d.x;
  uVar34 = (pCVar2->m_translate).super_RwV3d.y;
  GenTrain_Track = 0;
  iVar9 = rand();
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
  iVar11 = NumTrackNodes[GenTrain_Track];
  iVar22 = 0;
  if (iVar11 != 0) {
    iVar22 = iVar9 / iVar11;
  }
  GenTrain_GenerationNode = iVar9 - iVar22 * iVar11;
  pCVar14 = pTrackNodes[GenTrain_Track] + GenTrain_GenerationNode;
  uVar26 = NEON_scvtf(CONCAT44((int)pCVar14->CoorY,(int)pCVar14->CoorX),4);
  CVar35.super_RwV3d.x = (float)uVar26 * 0.125;
  fVar29 = (float)((ulong)uVar26 >> 0x20) * 0.125;
  CVar35.super_RwV3d.y = fVar29;
  fVar29 = fVar29 - (float)uVar34;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar29 = SQRT((CVar35.super_RwV3d.x - (float)uVar33) * (CVar35.super_RwV3d.x - (float)uVar33) +
                fVar29 * fVar29);
  if (fVar29 < fVar23) {
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
    fVar32 = (float)(int)pCVar14->CoorZ * 0.125;
    CVar36 = FindPlayerCoors(-1);
    if (fVar32 + 6.0 <= CVar36.super_RwV3d.z) {
      CVar36 = FindPlayerCoors(-1);
      uVar10 = CCullZones::FindTunnelAttributesForCoors(CVar36);
      if (((uVar10 & 0x880) == 0) &&
         (CVar35.super_RwV3d.z = fVar32, uVar10 = CCullZones::FindTunnelAttributesForCoors(CVar35),
         (uVar10 >> 0xb & 1) != 0)) goto LAB_007a4108;
    }
                    /* Begin: lexical_block_3_5_0_1_5
                       Unresolved local var: Int32 PreviousNode@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    uVar10 = rand();
    IVar13 = 0xdb2ff4;
    GenTrain_Direction = SUB41(uVar10 & 1,0);
    if (fVar29 < 170.0) {
      do {
        IVar13 = GenTrain_GenerationNode;
        if ((uVar10 & 1) == 0) {
          iVar11 = NumTrackNodes[GenTrain_Track];
          iVar22 = 0;
          if (iVar11 != 0) {
            iVar22 = (IVar13 + 1) / iVar11;
          }
          GenTrain_GenerationNode = (IVar13 + 1) - iVar22 * iVar11;
        }
        else {
          GenTrain_GenerationNode = IVar13 + -1;
          if (IVar13 < 1) {
            GenTrain_GenerationNode = NumTrackNodes[GenTrain_Track] + GenTrain_GenerationNode;
          }
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
        uVar26 = NEON_scvtf(CONCAT44((int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorY
                                     ,(int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].
                                           CoorX),4);
        fVar29 = -(float)uVar33 + (float)uVar26 * 0.125;
        fVar32 = -(float)uVar34 + (float)((ulong)uVar26 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar29 = SQRT(fVar29 * fVar29 + fVar32 * fVar32);
      } while (fVar29 < 170.0);
    }
    GenTrain_Status = 1;
    uVar10 = DoTrainGenerationAndRemoval::DeterministicTrainConfig + 8;
    if (-1 < DoTrainGenerationAndRemoval::DeterministicTrainConfig + 1) {
      uVar10 = DoTrainGenerationAndRemoval::DeterministicTrainConfig + 1;
    }
    DoTrainGenerationAndRemoval::DeterministicTrainConfig =
         (DoTrainGenerationAndRemoval::DeterministicTrainConfig + 1) - (uVar10 & 0xfffffff8);
    GenTrain_TrainConfig = DoTrainGenerationAndRemoval::DeterministicTrainConfig;
    if (220.0 < fVar29) {
      GenTrain_GenerationNode = IVar13;
    }
  }
LAB_007a4108:
  if ((GenTrain_Status == 0) && (CWeather::WeatherRegion == 2)) {
    GenTrain_Track = 1;
    iVar9 = rand();
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    iVar11 = NumTrackNodes[GenTrain_Track];
    iVar22 = 0;
    if (iVar11 != 0) {
      iVar22 = iVar9 / iVar11;
    }
    GenTrain_GenerationNode = iVar9 - iVar22 * iVar11;
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
    uVar26 = NEON_scvtf(CONCAT44((int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorY,
                                 (int)pTrackNodes[GenTrain_Track][GenTrain_GenerationNode].CoorX),4)
    ;
    fVar29 = -(float)uVar33 + (float)uVar26 * 0.125;
    fVar32 = -(float)uVar34 + (float)((ulong)uVar26 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar29 = SQRT(fVar29 * fVar29 + fVar32 * fVar32);
    if (fVar29 < fVar23) {
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar10 = rand();
      GenTrain_Direction = SUB41(uVar10 & 1,0);
      for (; fVar29 < 170.0; fVar29 = SQRT(fVar23 * fVar23 + fVar29 * fVar29)) {
        if ((uVar10 & 1) == 0) {
          iVar11 = NumTrackNodes[GenTrain_Track];
          iVar22 = 0;
          if (iVar11 != 0) {
            iVar22 = (GenTrain_GenerationNode + 1) / iVar11;
          }
          iVar11 = (GenTrain_GenerationNode + 1) - iVar22 * iVar11;
        }
        else {
          iVar11 = GenTrain_GenerationNode + -1;
          if (GenTrain_GenerationNode < 1) {
            iVar11 = NumTrackNodes[GenTrain_Track] + iVar11;
          }
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
        uVar26 = NEON_scvtf(CONCAT44((int)pTrackNodes[GenTrain_Track][iVar11].CoorY,
                                     (int)pTrackNodes[GenTrain_Track][iVar11].CoorX),4);
        fVar23 = -(float)uVar33 + (float)uVar26 * 0.125;
        fVar29 = -(float)uVar34 + (float)((ulong)uVar26 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        GenTrain_GenerationNode = iVar11;
      }
      if (fVar29 < 220.0) {
        GenTrain_Status = 1;
        iVar11 = rand();
        GenTrain_TrainConfig = iVar11 % 2 + 8;
      }
    }
  }
  return;
LAB_007a3e08:
  iVar11 = -iVar22;
  bVar6 = true;
  pCVar20 = pEntity;
  do {
                    /* Begin: lexical_block_3_4
                       Unresolved local var: CTrain * pTrain@[???]
                       Begin: lexical_block_3_4_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pCVar20->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(pCVar20->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
    pCVar3 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar24 = (pCVar3->m_translate).super_RwV3d.x;
    uVar27 = (pCVar3->m_translate).super_RwV3d.y;
    uVar30 = (pCVar2->m_translate).super_RwV3d.x;
    uVar31 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    pCVar12 = FindPlayerVehicle(-1,false);
    bVar8 = pCVar20 != pCVar12;
    pCVar20 = (CVehicle *)pCVar20[1].super_CPhysical.super_CEntity.m_pLastRenderedLink;
    bVar6 = (bool)(bVar6 & (bVar8 && 220.0 <= SQRT(((float)uVar24 - (float)uVar30) *
                                                   ((float)uVar24 - (float)uVar30) +
                                                   ((float)uVar27 - (float)uVar31) *
                                                   ((float)uVar27 - (float)uVar31))));
  } while (pCVar20 != (CVehicle *)0x0);
  if (bVar6) {
    do {
                    /* Begin: lexical_block_3_4_1
                       Unresolved local var: CTrain * pTrain@[???]
                       Begin: lexical_block_3_4_1_0
                       Unresolved local var: CTrain * pNextWagon@[???] */
      pCVar20 = (CVehicle *)pEntity[1].super_CPhysical.super_CEntity.m_pLastRenderedLink;
      CWorld::Remove((CEntity *)pEntity);
      (*(pEntity->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pEntity);
      pEntity = pCVar20;
    } while (pCVar20 != (CVehicle *)0x0);
  }
  bVar6 = true;
  if (iVar22 == 0) goto LAB_007a3ebc;
  goto LAB_007a3da8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7a3bf0` | **INT_DIV** | `(register, 0x4050, 4)` | `(ram, 0xcdc564, 4), (const, 0xbb8, 4)` | Unsigned integer division |
| 2 | `0x7a3bf0` | **INT_DIV** | `(register, 0x4058, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Unsigned integer division |
| 3 | `0x7a3bf4` | **CBRANCH** | `` | `(ram, 0x7a3d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a3c00` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7a3c04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x7a3c04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7a3c04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a3c04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a3c04` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a3c04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a3c04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a3c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a3c04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a3c04` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a3c04` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7a3c1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dc7c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x7a3c20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dc78, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x7a3c24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x7a3c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x7a3c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x7a3c2c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 41 | `0x7a3c30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 42 | `0x7a3c34` | **CBRANCH** | `` | `(ram, 0x7a3c40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a3c3c` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7a3c40` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7a3c44` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x7a3c44` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7a3c44` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a3c44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a3c44` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7a3c44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a3c44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a3c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7a3c44` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7a3c44` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7a3c44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7a3c4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dc88, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 76 | `0x7a3c50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dc84, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x7a3c54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x7a3c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x7a3c58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x7a3c5c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 81 | `0x7a3c60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 82 | `0x7a3c64` | **CBRANCH** | `` | `(ram, 0x7a3c70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a3c6c` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x7a3c70` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a3c74` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 86 | `0x7a3c74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7a3c74` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a3c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7a3c74` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7a3c74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7a3c74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a3c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a3c74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a3c74` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a3c74` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7a3c7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dc94, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 116 | `0x7a3c80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dc90, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 117 | `0x7a3c84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x7a3c88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x7a3c88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x7a3c8c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 121 | `0x7a3c90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 122 | `0x7a3c94` | **CBRANCH** | `` | `(ram, 0x7a3ca0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7a3c9c` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x7a3ca0` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7a3ca4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 126 | `0x7a3ca4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7a3ca4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7a3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a3ca4` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7a3ca4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7a3cac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dca0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 156 | `0x7a3cb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dc9c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 157 | `0x7a3cb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x7a3cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x7a3cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x7a3cbc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 161 | `0x7a3cc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 162 | `0x7a3cc4` | **CBRANCH** | `` | `(ram, 0x7a3cd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7a3ccc` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x7a3cd0` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7a3cd4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 166 | `0x7a3cd4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x7a3cd4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7a3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7a3cd4` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7a3cd4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7a3cdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dcac, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 196 | `0x7a3ce0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dca8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x7a3ce4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 198 | `0x7a3ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x7a3ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x7a3cec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 201 | `0x7a3cf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 202 | `0x7a3cf4` | **CBRANCH** | `` | `(ram, 0x7a3d00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7a3cfc` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x7a3d00` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7a3d04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 206 | `0x7a3d04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7a3d04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a3d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7a3d04` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7a3d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7a3d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7a3d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7a3d04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7a3d04` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7a3d04` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7a3d0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dcb8, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 236 | `0x7a3d10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dcb4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 237 | `0x7a3d14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 238 | `0x7a3d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 239 | `0x7a3d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x7a3d1c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 241 | `0x7a3d20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 242 | `0x7a3d24` | **CBRANCH** | `` | `(ram, 0x7a3d30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7a3d2c` | **COPY** | `(ram, 0xdb3058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 244 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7a3d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7a3d38` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7a3d38` | **COPY** | `(unique, 0x1000092d, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 272 | `0x7a3d48` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 273 | `0x7a3d4c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 274 | `0x7a3d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb3058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0x7a3d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7a3d58` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 277 | `0x7a3d58` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7a3d58` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3b6, 4)` | Direct copy/assignment of a value |
| 279 | `0x7a3d5c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x7a3d5c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x7a3d5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7a3d5c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 283 | `0x7a3d5c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a3d60` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x7a3d60` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x7a3d60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7a3d60` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(ram, 0xcdc564, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 288 | `0x7a3d60` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7a3d64` | **CBRANCH** | `` | `(ram, 0x7a3d68, 1), (unique, 0x10000325, 1)` | Conditional branch based on boolean condition |
| 290 | `0x7a3d64` | **BOOL_NEGATE** | `(unique, 0x10000325, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 291 | `0x7a3d64` | **COPY** | `(unique, 0x10000991, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 292 | `0x7a3d64` | **COPY** | `(unique, 0x10000995, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 293 | `0x7a3d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | Integer equality comparison (==) |
| 294 | `0x7a3d68` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000991, 4), (unique, 0x10000995, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7a3d6c` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7a3d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x7a3d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a3d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x7a3d80` | **CBRANCH** | `` | `(ram, 0x7a3eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7a3d94` | **COPY** | `(unique, 0x10000337, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x7a3da8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x7a3da8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7a3da8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7a3da8` | **MULTIEQUAL** | `(unique, 0x10000336, 1)` | `(unique, 0x10000337, 1), (unique, 0x10000335, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a3da8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a3da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7a3dac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 333 | `0x7a3db0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 334 | `0x7a3db0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 335 | `0x7a3db0` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x100002c5, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 336 | `0x7a3db4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x7a3db4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x7a3db8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100002bd, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7a3db8` | **COPY** | `(unique, 0x100009bd, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 340 | `0x7a3dbc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 341 | `0x7a3dbc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7a3dbc` | **MULTIEQUAL** | `(unique, 0x100002bd, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7a3dbc` | **MULTIEQUAL** | `(unique, 0x100002c5, 8)` | `(unique, 0x100009bd, 8), (unique, 0x100009c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7a3dc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100009ed, 1)` | Signed integer less-than (<) |
| 345 | `0x7a3dc0` | **CBRANCH** | `` | `(ram, 0x7a3df0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7a3dc0` | **CAST** | `(unique, 0x100009ed, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 347 | `0x7a3dc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 348 | `0x7a3dc4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7a3dc8` | **PTRADD** | `(unique, 0x10000713, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x7a3dc8` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a3dc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000071b, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7a3dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 353 | `0x7a3dcc` | **CBRANCH** | `` | `(ram, 0x7a3df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 354 | `0x7a3dd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7a3dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 356 | `0x7a3dd0` | **CAST** | `(unique, 0x100009ee, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 357 | `0x7a3dd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 358 | `0x7a3dd8` | **CBRANCH** | `` | `(ram, 0x7a3df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7a3ddc` | **PTRADD** | `(unique, 0x1000072b, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7a3ddc` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a3ddc` | **PTRADD** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000733, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7a3ddc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009f6, 8)` | Type cast without changing bit representation |
| 363 | `0x7a3de0` | **LOAD** | `(unique, 0x10000835, 8)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 364 | `0x7a3de0` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7a3de0` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a3de0` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7a3de0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7a3de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000475, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7a3de4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x100009fe, 8), (const, 0x28, 8)` | Bitwise AND |
| 370 | `0x7a3de4` | **CAST** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000835, 8)` | Type cast without changing bit representation |
| 371 | `0x7a3de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x8, 8)` | Integer equality comparison (==) |
| 372 | `0x7a3dec` | **CBRANCH** | `` | `(ram, 0x7a3e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7a3df0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x7a3df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 375 | `0x7a3e00` | **CBRANCH** | `` | `(ram, 0x7a3dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7a3e00` | **COPY** | `(unique, 0x100009c5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 377 | `0x7a3e08` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40d0, 4)` | Two's complement negation (unary minus) |
| 378 | `0x7a3e0c` | **COPY** | `(unique, 0x1000038c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 379 | `0x7a3e10` | **COPY** | `(unique, 0x10000979, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 380 | `0x7a3e14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x7a3e14` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000979, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7a3e14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7a3e14` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7a3e14` | **MULTIEQUAL** | `(unique, 0x1000038b, 1)` | `(unique, 0x1000038c, 1), (unique, 0x1000038a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7a3e14` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7a3e14` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7a3e14` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7a3e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7a3e1c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7a3e1c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7a3e1c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7a3e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7a3e20` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7a3e20` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7a3e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7a3e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x7a3e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7a3e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7a3e30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 425 | `0x7a3e30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000949, 8), (unique, 0x10000951, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7a3e30` | **COPY** | `(unique, 0x10000949, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 427 | `0x7a3e30` | **COPY** | `(unique, 0x10000951, 8)` | `(unique, 0x10000a06, 8)` | Direct copy/assignment of a value |
| 428 | `0x7a3e30` | **CAST** | `(unique, 0x10000a06, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 429 | `0x7a3e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x7a3e38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x7a3e38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000939, 8), (unique, 0x10000941, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7a3e38` | **COPY** | `(unique, 0x10000939, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 433 | `0x7a3e38` | **COPY** | `(unique, 0x10000941, 8)` | `(unique, 0x10000a0e, 8)` | Direct copy/assignment of a value |
| 434 | `0x7a3e38` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 435 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7a3e3c` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000085d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7a3e3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8)` | Load value from memory address |
| 442 | `0x7a3e3c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000865, 8)` | Load value from memory address |
| 443 | `0x7a3e40` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7a3e40` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7a3e40` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7a3e40` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7a3e40` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7a3e40` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000088d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7a3e40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8)` | Load value from memory address |
| 450 | `0x7a3e40` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 451 | `0x7a3e4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a16, 4), (unique, 0x10000a1a, 4)` | Floating-point subtraction |
| 452 | `0x7a3e4c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000a1e, 4), (unique, 0x10000a22, 4)` | Floating-point subtraction |
| 453 | `0x7a3e4c` | **CAST** | `(unique, 0x10000a16, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 454 | `0x7a3e4c` | **CAST** | `(unique, 0x10000a1a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 455 | `0x7a3e4c` | **CAST** | `(unique, 0x10000a1e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 456 | `0x7a3e4c` | **CAST** | `(unique, 0x10000a22, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 457 | `0x7a3e50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 458 | `0x7a3e50` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 459 | `0x7a3e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 460 | `0x7a3e58` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 461 | `0x7a3e5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 462 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7a3e5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7a3e5c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7a3e5c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7a3e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 490 | `0x7a3e64` | **LOAD** | `(unique, 0x10000a26, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x7a3e64` | **PTRADD** | `(unique, 0x1000052d, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x7a3e64` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7a3e64` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7a3e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000545, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7a3e64` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000a26, 8)` | Type cast without changing bit representation |
| 496 | `0x7a3e6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x435c0000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 497 | `0x7a3e74` | **BOOL_AND** | `(unique, 0x100002ba, 1)` | `(register, 0x108, 1), (register, 0x100, 1)` | Boolean AND |
| 498 | `0x7a3e78` | **INT_AND** | `(unique, 0x10000a2e, 1)` | `(unique, 0x1000038b, 1), (unique, 0x100002ba, 1)` | Bitwise AND |
| 499 | `0x7a3e78` | **CAST** | `(unique, 0x1000038a, 1)` | `(unique, 0x10000a2e, 1)` | Type cast without changing bit representation |
| 500 | `0x7a3e7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x7a3e7c` | **CBRANCH** | `` | `(ram, 0x7a3e14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 502 | `0x7a3e80` | **CBRANCH** | `` | `(ram, 0x7a3ea8, 1), (unique, 0x1000038a, 1)` | Conditional branch based on boolean condition |
| 503 | `0x7a3e80` | **COPY** | `(unique, 0x10000981, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 504 | `0x7a3e84` | **LOAD** | `(unique, 0x10000a2f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x7a3e84` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000981, 8), (unique, 0x10000989, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7a3e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7a3e84` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7a3e84` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x7a3e84` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7a3e84` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7a3e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000575, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7a3e84` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 538 | `0x7a3e8c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000a37, 8)` | Direct function call |
| 539 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7a3e8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7a3e8c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7a3e8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7a3e8c` | **CAST** | `(unique, 0x10000a37, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 567 | `0x7a3e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 568 | `0x7a3e90` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7a3e90` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7a3e90` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7a3e90` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7a3e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x7a3e98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x7a3e9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 575 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7a3e9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7a3e9c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7a3e9c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7a3ea4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 603 | `0x7a3ea4` | **CBRANCH** | `` | `(ram, 0x7a3e84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 604 | `0x7a3ea4` | **COPY** | `(unique, 0x10000989, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 605 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7a3ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7a3ea8` | **COPY** | `(unique, 0x10000335, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 610 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7a3ea8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7a3eb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 634 | `0x7a3eb0` | **CBRANCH** | `` | `(ram, 0x7a3da8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 635 | `0x7a3eb8` | **COPY** | `(unique, 0x10000334, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 636 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7a3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7a3ebc` | **MULTIEQUAL** | `(unique, 0x10000333, 1)` | `(unique, 0x10000334, 1), (unique, 0x10000335, 1), (unique, 0x10000336...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7a3ebc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7a3ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 665 | `0x7a3ec8` | **CBRANCH** | `` | `(ram, 0x7a3ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 666 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (unique, 0x55700, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7a3ecc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 693 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 694 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 695 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 696 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 697 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 698 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 699 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 700 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 701 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 702 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 703 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 704 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 705 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 706 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 707 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 708 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 709 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 710 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 711 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 712 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 713 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 714 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 715 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 716 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 717 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 718 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 719 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 720 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 721 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 722 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 723 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 724 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 725 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 726 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 727 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 728 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 729 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 730 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 731 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 732 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 733 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 734 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 735 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 736 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 737 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 738 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 739 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 740 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 741 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 742 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 743 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 744 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 745 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 746 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 747 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 748 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 749 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 750 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 751 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 752 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 753 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 754 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 755 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 756 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 757 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 758 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 759 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 760 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 761 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 762 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 763 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 764 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 765 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 766 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 767 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 768 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 769 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 770 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 771 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 772 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 773 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 774 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 775 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 776 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 777 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 778 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 779 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 780 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 781 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 782 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 783 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 784 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 785 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 786 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 787 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 788 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 789 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 790 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 791 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 792 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 793 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 794 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 795 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 796 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 797 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 798 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 799 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 800 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 801 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 802 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 803 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 804 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 805 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 806 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 807 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 808 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 809 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 810 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 811 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 812 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 813 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 814 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 815 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 816 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 817 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 818 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 819 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 820 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 821 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 822 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 823 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 824 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 825 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 826 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 827 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 828 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 829 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 830 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 831 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 832 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 833 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 834 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 835 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 836 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 837 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 838 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 839 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 840 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 841 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 842 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 843 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 844 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 845 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 846 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 847 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 848 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 849 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 850 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 851 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 852 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 853 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 854 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4)` | Direct copy/assignment of a value |
| 855 | `0x7a3ef4` | **COPY** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1)` | Direct copy/assignment of a value |
| 856 | `0x7a3ef4` | **COPY** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4)` | Direct copy/assignment of a value |
| 857 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4)` | Direct copy/assignment of a value |
| 858 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4)` | Direct copy/assignment of a value |
| 859 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4)` | Direct copy/assignment of a value |
| 860 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4)` | Direct copy/assignment of a value |
| 861 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4)` | Direct copy/assignment of a value |
| 862 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4)` | Direct copy/assignment of a value |
| 863 | `0x7a3ef4` | **COPY** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4)` | Direct copy/assignment of a value |
| 864 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4)` | Direct copy/assignment of a value |
| 865 | `0x7a3ef4` | **COPY** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4)` | Direct copy/assignment of a value |
| 866 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4)` | Direct copy/assignment of a value |
| 867 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4)` | Direct copy/assignment of a value |
| 868 | `0x7a3ef4` | **COPY** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4)` | Direct copy/assignment of a value |
| 869 | `0x7a3ef4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 870 | `0x7a3ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 871 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 872 | `0x7a3ef4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 873 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 874 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 875 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 876 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1)` | Direct copy/assignment of a value |
| 877 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4)` | Direct copy/assignment of a value |
| 878 | `0x7a3ef4` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 879 | `0x7a3ef4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 880 | `0x7a3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 881 | `0x7a3f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdb2fec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 882 | `0x7a3f08` | **CBRANCH** | `` | `(ram, 0x7a4274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 883 | `0x7a3f0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 884 | `0x7a3f0c` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 885 | `0x7a3f10` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (unique, 0x10000333, 1)` | Conditional branch based on boolean condition |
| 886 | `0x7a3f24` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7a3f24` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x7a3f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x7a3f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7a3f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 891 | `0x7a3f30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 892 | `0x7a3f30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000969, 8), (unique, 0x10000971, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7a3f30` | **COPY** | `(unique, 0x10000969, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 894 | `0x7a3f30` | **COPY** | `(unique, 0x10000971, 8)` | `(unique, 0x10000a9d, 8)` | Direct copy/assignment of a value |
| 895 | `0x7a3f30` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 896 | `0x7a3f34` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7a3f34` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7a3f34` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7a3f34` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7a3f34` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7a3f34` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x7a3f34` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8)` | Load value from memory address |
| 903 | `0x7a3f34` | **LOAD** | `(register, 0x5164, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 904 | `0x7a3f3c` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 905 | `0x7a3f40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 906 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7a3f40` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7a3f40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7a3f40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7a3f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7a3f40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7a3f40` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7a3f40` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7a3f48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 933 | `0x7a3f5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 934 | `0x7a3f5c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x7a3f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003cd, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x7a3f64` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 937 | `0x7a3f64` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 938 | `0x7a3f64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 939 | `0x7a3f64` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 940 | `0x7a3f64` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7a3f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 942 | `0x7a3f68` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x7a3f68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x7a3f70` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 945 | `0x7a3f70` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 946 | `0x7a3f78` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 947 | `0x7a3f78` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x7a3f80` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 949 | `0x7a3f80` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7a3f84` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 951 | `0x7a3f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x7a3f88` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 953 | `0x7a3f8c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 954 | `0x7a3f8c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 955 | `0x7a3f90` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 956 | `0x7a3f94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 957 | `0x7a3f94` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 958 | `0x7a3f94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 959 | `0x7a3f94` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100008cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 960 | `0x7a3f94` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 961 | `0x7a3f94` | **INT_RIGHT** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000aa5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 962 | `0x7a3f94` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 963 | `0x7a3f94` | **CAST** | `(unique, 0x10000aa5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 964 | `0x7a3f9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000aad, 4)` | Floating-point subtraction |
| 965 | `0x7a3f9c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000ab1, 4)` | Floating-point subtraction |
| 966 | `0x7a3f9c` | **CAST** | `(unique, 0x10000aad, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 967 | `0x7a3f9c` | **CAST** | `(unique, 0x10000ab1, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 968 | `0x7a3fa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 969 | `0x7a3fa0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 970 | `0x7a3fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 971 | `0x7a3fa8` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 972 | `0x7a3fac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 973 | `0x7a3fb0` | **CBRANCH** | `` | `(ram, 0x7a4108, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 974 | `0x7a3fb0` | **COPY** | `(unique, 0x100009cd, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 975 | `0x7a3fb4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 976 | `0x7a3fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7a3fc0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 978 | `0x7a3fc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 979 | `0x7a3fc8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 980 | `0x7a3fcc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 981 | `0x7a3fcc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7a3fcc` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(unique, 0x55700, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7a3fcc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7a3fd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1009 | `0x7a3fd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1010 | `0x7a3fdc` | **CBRANCH** | `` | `(ram, 0x7a400c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x7a3fe4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1012 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7a3fe4` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7a3fe4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7a3fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a690, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1039 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7a3fe8` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7a3fe8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7a3ff0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x880, 4)` | Bitwise AND |
| 1066 | `0x7a3ff4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1067 | `0x7a3ff4` | **CBRANCH** | `` | `(ram, 0x7a400c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x7a4004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a690, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1069 | `0x7a4004` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1070 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7a4004` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7a4004` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7a4004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7a4004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7a4004` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7a4004` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7a4004` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7a4004` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1097 | `0x7a4008` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1098 | `0x7a4008` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1099 | `0x7a4008` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1100 | `0x7a4008` | **CBRANCH** | `` | `(ram, 0x7a4108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x7a4008` | **COPY** | `(unique, 0x100009d1, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 1102 | `0x7a400c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1103 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7a400c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7a400c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7a400c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7a400c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7a400c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7a400c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7a400c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7a400c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7a401c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xdb2ff4, 4)` | Direct copy/assignment of a value |
| 1156 | `0x7a4020` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1157 | `0x7a4024` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| 1158 | `0x7a4028` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1159 | `0x7a402c` | **CBRANCH** | `` | `(ram, 0x7a40bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x7a4038` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x10000ab5, 4)` | Floating-point negation (unary minus) |
| 1161 | `0x7a4038` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(unique, 0x10000ab9, 4)` | Floating-point negation (unary minus) |
| 1162 | `0x7a4038` | **COPY** | `(unique, 0x10000999, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 1163 | `0x7a4038` | **CAST** | `(unique, 0x10000ab5, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 1164 | `0x7a4038` | **CAST** | `(unique, 0x10000ab9, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 1165 | `0x7a403c` | **MULTIEQUAL** | `(unique, 0x100009a1, 4)` | `(unique, 0x10000999, 4), (unique, 0x1000099d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7a403c` | **COPY** | `(register, 0x4058, 4)` | `(unique, 0x100009a1, 4)` | Direct copy/assignment of a value |
| 1167 | `0x7a4040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1168 | `0x7a4040` | **CBRANCH** | `` | `(ram, 0x7a4068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x7a4048` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1170 | `0x7a4054` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1171 | `0x7a4054` | **CBRANCH** | `` | `(ram, 0x7a4084, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x7a4058` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x7a405c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1174 | `0x7a405c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x7a405c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d5, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x7a4060` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x78c00, 4)` | Integer addition |
| 1177 | `0x7a4064` | **BRANCH** | `` | `(ram, 0x7a4080, 1)` | Unconditional jump to target address |
| 1178 | `0x7a4068` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1179 | `0x7a406c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1180 | `0x7a4074` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1181 | `0x7a4074` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x7a4074` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003dd, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x7a4078` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1184 | `0x7a4078` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1185 | `0x7a4078` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x7a4078` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 1187 | `0x7a4078` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7a407c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 1189 | `0x7a407c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 1190 | `0x7a4084` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1191 | `0x7a4084` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1192 | `0x7a4084` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7a4084` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x7a4084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000405, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x7a408c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 1196 | `0x7a408c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x7a4090` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 1198 | `0x7a4090` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x7a4094` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1200 | `0x7a4094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x7a4098` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1202 | `0x7a409c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1203 | `0x7a409c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 1204 | `0x7a40a0` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1205 | `0x7a40a4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1206 | `0x7a40a4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1207 | `0x7a40a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1208 | `0x7a40a4` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1209 | `0x7a40a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1210 | `0x7a40a4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100008d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1211 | `0x7a40a4` | **INT_RIGHT** | `(unique, 0x100008d5, 8)` | `(unique, 0x10000abd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1212 | `0x7a40a4` | **CAST** | `(unique, 0x10000abd, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1213 | `0x7a40a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1214 | `0x7a40a8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 1215 | `0x7a40ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1216 | `0x7a40b0` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1217 | `0x7a40b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| 1218 | `0x7a40b8` | **CBRANCH** | `` | `(ram, 0x7a403c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x7a40b8` | **COPY** | `(unique, 0x1000099d, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1220 | `0x7a40bc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7a40bc` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7a40bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7a40cc` | **COPY** | `(ram, 0xdb2fec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1224 | `0x7a40d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb305c, 4), (const, 0x1, 4)` | Integer addition |
| 1225 | `0x7a40d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb305c, 4), (const, 0x8, 4)` | Integer addition |
| 1226 | `0x7a40dc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 1227 | `0x7a40e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x7a40e0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xdb305c, 4), (const, 0x1, 4)` | Integer addition |
| 1229 | `0x7a40e0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x7a40ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1231 | `0x7a40f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1232 | `0x7a4100` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x435c0000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 1233 | `0x7a4100` | **CBRANCH** | `` | `(ram, 0x7a4108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x7a4100` | **COPY** | `(unique, 0x100009d5, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 1235 | `0x7a4100` | **COPY** | `(unique, 0x100009dd, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 1236 | `0x7a4104` | **COPY** | `(unique, 0x100009d9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1237 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (unique, 0x79a00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(unique, 0x100009cd, 4), (unique, 0x100009d1, 4), (unique, 0x100009d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (unique, 0x74700, 1), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (unique, 0x100009dd, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7a4108` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7a410c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb2fec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1264 | `0x7a410c` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x7a411c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 1266 | `0x7a4120` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x7a4128` | **COPY** | `(ram, 0xdb2ffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1268 | `0x7a412c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1269 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7a412c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7a412c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7a412c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7a412c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7a412c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7a412c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7a412c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7a4130` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1296 | `0x7a4134` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x10000ac5, 4)` | Floating-point negation (unary minus) |
| 1297 | `0x7a4134` | **FLOAT_NEG** | `(register, 0x5104, 4)` | `(unique, 0x10000ac9, 4)` | Floating-point negation (unary minus) |
| 1298 | `0x7a4134` | **CAST** | `(unique, 0x10000ac5, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 1299 | `0x7a4134` | **CAST** | `(unique, 0x10000ac9, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 1300 | `0x7a413c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1301 | `0x7a413c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x7a413c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x7a4140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1304 | `0x7a4140` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x7a4140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x7a4144` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1307 | `0x7a4144` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1308 | `0x7a4144` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x7a4144` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 1310 | `0x7a4144` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7a4148` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 1312 | `0x7a4148` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 1313 | `0x7a4158` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 1314 | `0x7a4158` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x7a415c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8)` | Load value from memory address |
| 1316 | `0x7a415c` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x7a4160` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1318 | `0x7a4160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x7a4164` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1320 | `0x7a4168` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1321 | `0x7a4168` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1322 | `0x7a416c` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1323 | `0x7a4170` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1324 | `0x7a4170` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1325 | `0x7a4170` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1326 | `0x7a4170` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5104, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1327 | `0x7a4170` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1328 | `0x7a4170` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100008dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1329 | `0x7a4170` | **INT_RIGHT** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000acd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1330 | `0x7a4170` | **CAST** | `(unique, 0x10000acd, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1331 | `0x7a4174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1332 | `0x7a4174` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1333 | `0x7a4178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1334 | `0x7a417c` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1335 | `0x7a4180` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1336 | `0x7a4184` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x7a4188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1338 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7a4188` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7a4188` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7a4188` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7a4188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7a4188` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(unique, 0x55700, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7a4188` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7a4188` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7a419c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1365 | `0x7a41a0` | **FLOAT_LESS** | `(unique, 0x1000070e, 1)` | `(unique, 0x1000070a, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| 1366 | `0x7a41a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1367 | `0x7a41a8` | **CBRANCH** | `` | `(ram, 0x7a4234, 1), (unique, 0x1000070e, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x7a41a8` | **MULTIEQUAL** | `(unique, 0x1000070a, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7a41a8` | **MULTIEQUAL** | `(unique, 0x1000070f, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7a41a8` | **COPY** | `(unique, 0x100009e5, 4)` | `(ram, 0xdb2ff0, 4)` | Direct copy/assignment of a value |
| 1371 | `0x7a41b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1372 | `0x7a41b4` | **CBRANCH** | `` | `(ram, 0x7a41dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x7a41bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000070f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1374 | `0x7a41c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000070f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1375 | `0x7a41c8` | **CBRANCH** | `` | `(ram, 0x7a41f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x7a41cc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1377 | `0x7a41d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1378 | `0x7a41d0` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x7a41d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ed, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x7a41d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x78c00, 4)` | Integer addition |
| 1381 | `0x7a41d8` | **BRANCH** | `` | `(ram, 0x7a41f4, 1)` | Unconditional jump to target address |
| 1382 | `0x7a41dc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1383 | `0x7a41e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000070f, 4), (const, 0x1, 4)` | Integer addition |
| 1384 | `0x7a41e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1385 | `0x7a41e8` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x7a41e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f5, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1387 | `0x7a41ec` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1388 | `0x7a41ec` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1389 | `0x7a41ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x7a41ec` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 1391 | `0x7a41ec` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7a41f0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 1393 | `0x7a41f0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 1394 | `0x7a41f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1395 | `0x7a41f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1396 | `0x7a41f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7a41f8` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x7a41f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000415, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x7a4200` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1400 | `0x7a4200` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x7a4204` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8)` | Load value from memory address |
| 1402 | `0x7a4204` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7a4208` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1404 | `0x7a4208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7a420c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1406 | `0x7a4210` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1407 | `0x7a4210` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 1408 | `0x7a4214` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1409 | `0x7a4218` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1410 | `0x7a4218` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1411 | `0x7a4218` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1412 | `0x7a4218` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5104, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1413 | `0x7a4218` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1414 | `0x7a4218` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100008e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1415 | `0x7a4218` | **INT_RIGHT** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000ad5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1416 | `0x7a4218` | **CAST** | `(unique, 0x10000ad5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1417 | `0x7a421c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1418 | `0x7a421c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1419 | `0x7a4220` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1420 | `0x7a4224` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1421 | `0x7a4230` | **COPY** | `(unique, 0x100009e9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 1422 | `0x7a423c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000070a, 4), (const, 0x435c0000, 4)` | Floating-point less-than |
| 1423 | `0x7a4240` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1424 | `0x7a4248` | **COPY** | `(ram, 0xdb2fec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1425 | `0x7a424c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1426 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7a424c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7a424c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7a424c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7a424c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7a424c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(unique, 0x1000070f, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(unique, 0x74700, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7a424c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7a424c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7a4264` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 1453 | `0x7a4268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Integer addition |
| 1454 | `0x7a4270` | **BRANCH** | `` | `(ram, 0x7a3ecc, 1)` | Unconditional jump to target address |
| 1455 | `0x7a4288` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xdb2ff8, 4)` | Zero-extend integer to a larger bit-width |
| 1456 | `0x7a4290` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0x861ee8, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x7a4290` | **PTRADD** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x7a4290` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1459 | `0x7a4294` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1460 | `0x7a4294` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000226, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x7a429c` | **COPY** | `(unique, 0x1000036b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1462 | `0x7a42a0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1463 | `0x7a42a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x7a42a0` | **MULTIEQUAL** | `(unique, 0x10000226, 8)` | `(unique, 0x24100, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x7a42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x7a42a0` | **MULTIEQUAL** | `(unique, 0x1000036a, 1)` | `(unique, 0x1000036b, 1), (unique, 0x10000367, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7a42a0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7a42a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1494 | `0x7a42a4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x7a42a4` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(unique, 0x100003a5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x7a42a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x7a42a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1498 | `0x7a42ac` | **CBRANCH** | `` | `(ram, 0x7a42bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1499 | `0x7a42b4` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 1500 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7a42b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7a42b4` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7a42b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7a42b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7a42b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7a42b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7a42b4` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7a42b4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7a42b8` | **COPY** | `(unique, 0x10000369, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1528 | `0x7a42bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1529 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x7a42bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x7a42bc` | **MULTIEQUAL** | `(unique, 0x10000367, 1)` | `(unique, 0x1000036a, 1), (unique, 0x10000369, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7a42bc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7a42c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1558 | `0x7a42c0` | **CBRANCH** | `` | `(ram, 0x7a42a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1559 | `0x7a42c4` | **CBRANCH** | `` | `(ram, 0x7a3ecc, 1), (unique, 0x10000834, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x7a42c4` | **BOOL_NEGATE** | `(unique, 0x10000834, 1)` | `(unique, 0x10000367, 1)` | Boolean NOT (logical negation) |
| 1561 | `0x7a42e8` | **INT_SEXT** | `(register, 0x4028, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1562 | `0x7a42f4` | **INT_SEXT** | `(register, 0x4020, 8)` | `(ram, 0xdb2ff0, 4)` | Sign-extend integer to a larger bit-width |
| 1563 | `0x7a42f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1564 | `0x7a42f8` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x7a42f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041d, 8), (register, 0x4028, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1566 | `0x7a42fc` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x7a42fc` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x7a42fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000064d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x7a4300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1570 | `0x7a4304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x7a4308` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (register, 0x4020, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x7a430c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 1573 | `0x7a430c` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x7a4310` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1575 | `0x7a4310` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000959, 8), (unique, 0x10000961, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7a4310` | **COPY** | `(unique, 0x10000959, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1577 | `0x7a4310` | **COPY** | `(unique, 0x10000961, 8)` | `(unique, 0x10000a47, 8)` | Direct copy/assignment of a value |
| 1578 | `0x7a4310` | **CAST** | `(unique, 0x10000a47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1579 | `0x7a4314` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x7a4314` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x7a4314` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x7a4314` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x7a4314` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x7a4314` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x1000090d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7a4314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8)` | Load value from memory address |
| 1586 | `0x7a4314` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 1587 | `0x7a4318` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1588 | `0x7a4318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x7a431c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1590 | `0x7a4328` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1591 | `0x7a4328` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 1592 | `0x7a432c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000a4f, 4)` | Floating-point negation (unary minus) |
| 1593 | `0x7a432c` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000a53, 4)` | Floating-point negation (unary minus) |
| 1594 | `0x7a432c` | **CAST** | `(unique, 0x10000a4f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1595 | `0x7a432c` | **CAST** | `(unique, 0x10000a53, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1596 | `0x7a4330` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1597 | `0x7a4334` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1598 | `0x7a4334` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1599 | `0x7a4334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1600 | `0x7a4334` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1601 | `0x7a4334` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1602 | `0x7a4334` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000091d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1603 | `0x7a4334` | **INT_RIGHT** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000a57, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1604 | `0x7a4334` | **CAST** | `(unique, 0x10000a57, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1605 | `0x7a433c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1606 | `0x7a433c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1607 | `0x7a4340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1608 | `0x7a4344` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1609 | `0x7a434c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1610 | `0x7a434c` | **CBRANCH** | `` | `(ram, 0x7a4558, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x7a436c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x7a4378` | **CALL** | `` | `(ram, 0x7a2fa8, 8), (unique, 0x10000a5f, 12), (ram, 0xdb2ff4, 1), (ra...` | Direct function call |
| 1613 | `0x7a4378` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1614 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7a4378` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7a4378` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7a4378` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7a4378` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7a4378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7a4378` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7a4378` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7a4378` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7a4378` | **COPY** | `(unique, 0x10000935, 4)` | `(ram, 0xdb2ffc, 4)` | Direct copy/assignment of a value |
| 1642 | `0x7a4378` | **CAST** | `(unique, 0x10000a5f, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1643 | `0x7a4380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1644 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7a4380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7a4380` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7a4380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7a4380` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7a4380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7a4380` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7a4380` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7a4380` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7a4384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000935, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1672 | `0x7a4384` | **CBRANCH** | `` | `(ram, 0x7a43b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x7a43ac` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| 1674 | `0x7a43b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x7, 4)` | Integer addition |
| 1675 | `0x7a43b4` | **BRANCH** | `` | `(ram, 0x7a443c, 1)` | Unconditional jump to target address |
| 1676 | `0x7a43b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdb2ffc, 4)` | Sign-extend integer to a larger bit-width |
| 1677 | `0x7a43bc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xdb2ff0, 4)` | Sign-extend integer to a larger bit-width |
| 1678 | `0x7a43c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1679 | `0x7a43c8` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x7a43c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000425, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x7a43d8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 1682 | `0x7a43dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 1683 | `0x7a43dc` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x7a43e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1685 | `0x7a43e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x7a43f0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1687 | `0x7a43f8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1688 | `0x7a43f8` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4048, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 1689 | `0x7a4404` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1690 | `0x7a4408` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1691 | `0x7a4408` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1692 | `0x7a4408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4800, 4), (const, 0xc50ae000, 4)` | Floating-point addition |
| 1693 | `0x7a4408` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4804, 4), (const, 0x44dac000, 4)` | Floating-point addition |
| 1694 | `0x7a4408` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1695 | `0x7a4408` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000925, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1696 | `0x7a4408` | **INT_RIGHT** | `(unique, 0x10000925, 8)` | `(unique, 0x10000a6b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1697 | `0x7a4408` | **CAST** | `(unique, 0x10000a6b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1698 | `0x7a4410` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1699 | `0x7a4410` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1700 | `0x7a4418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1701 | `0x7a441c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1e, 4)` | Signed integer remainder / modulo |
| 1702 | `0x7a4420` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1703 | `0x7a4424` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| 1704 | `0x7a4428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0xf, 4)` | Integer addition |
| 1705 | `0x7a442c` | **CBRANCH** | `` | `(ram, 0x7a443c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x7a4430` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1707 | `0x7a4434` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x7a4434` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x55700, 4), (const, 0x10, 4)` | Integer addition |
| 1709 | `0x7a4434` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x22f00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7a4438` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 1711 | `0x7a443c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7a4440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1713 | `0x7a4440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7a4444` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1715 | `0x7a4444` | **CBRANCH** | `` | `(ram, 0x7a4458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x7a444c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1717 | `0x7a444c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x7a4450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 1719 | `0x7a4454` | **BRANCH** | `` | `(ram, 0x7a4530, 1)` | Unconditional jump to target address |
| 1720 | `0x7a4458` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1721 | `0x7a4458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7a4468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002bb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1723 | `0x7a4468` | **INT_AND** | `(unique, 0x100002bb, 2)` | `(unique, 0x10000a73, 2), (const, 0x40, 2)` | Bitwise AND |
| 1724 | `0x7a4468` | **CAST** | `(unique, 0x10000a73, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1725 | `0x7a446c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1726 | `0x7a4470` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 1727 | `0x7a4470` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000038d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x7a4470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 1729 | `0x7a4470` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0x861ec8, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x7a4470` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1731 | `0x7a4480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1732 | `0x7a4480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7a4488` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xdb3048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1734 | `0x7a448c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 1735 | `0x7a4498` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1736 | `0x7a449c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xdb3048, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1737 | `0x7a44a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1738 | `0x7a44a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x7a44a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x7a44a0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x7a44a0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000042d, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x7a44a4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1743 | `0x7a44a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1744 | `0x7a44b0` | **FLOAT_LESS** | `(unique, 0x10000709, 1)` | `(register, 0x5080, 4), (unique, 0x10000705, 4)` | Floating-point less-than |
| 1745 | `0x7a44b0` | **CBRANCH** | `` | `(ram, 0x7a44c8, 1), (unique, 0x10000709, 1)` | Conditional branch based on boolean condition |
| 1746 | `0x7a44b0` | **MULTIEQUAL** | `(unique, 0x10000705, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x7a44b4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000705, 4), (ram, 0xdb3048, 4)` | Floating-point subtraction |
| 1748 | `0x7a44c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(ram, 0xdb3048, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1749 | `0x7a44c8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000705, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7a44c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 1751 | `0x7a44cc` | **CBRANCH** | `` | `(ram, 0x7a44c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x7a44d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000290, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1753 | `0x7a44d0` | **CBRANCH** | `` | `(ram, 0x7a44e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x7a44d0` | **INT_RIGHT** | `(unique, 0x1000028e, 2)` | `(unique, 0x10000a7d, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1755 | `0x7a44d0` | **INT_AND** | `(unique, 0x10000290, 2)` | `(unique, 0x1000028e, 2), (const, 0x1, 2)` | Bitwise AND |
| 1756 | `0x7a44d0` | **CAST** | `(unique, 0x10000a7d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 1757 | `0x7a44d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1758 | `0x7a44d8` | **CBRANCH** | `` | `(ram, 0x7a44f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x7a44dc` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 1760 | `0x7a44e0` | **CALLOTHER** | `(unique, 0x10000a83, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1761 | `0x7a44e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| 1762 | `0x7a44e4` | **BRANCH** | `` | `(ram, 0x7a44f4, 1)` | Unconditional jump to target address |
| 1763 | `0x7a44ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 1764 | `0x7a44ec` | **CBRANCH** | `` | `(ram, 0x7a44f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x7a44f0` | **CALLOTHER** | `(unique, 0x10000a7f, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1766 | `0x7a44f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| 1767 | `0x7a44f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 1768 | `0x7a44f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x7a44f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 1770 | `0x7a44fc` | **CBRANCH** | `` | `(ram, 0x7a44a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1771 | `0x7a4508` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1772 | `0x7a450c` | **CBRANCH** | `` | `(ram, 0x7a4528, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x7a4518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1774 | `0x7a451c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 1775 | `0x7a4520` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 1776 | `0x7a4520` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1777 | `0x7a4524` | **BRANCH** | `` | `(ram, 0x7a4530, 1)` | Unconditional jump to target address |
| 1778 | `0x7a452c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 1779 | `0x7a4530` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7a4530` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7a4538` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1782 | `0x7a453c` | **CALLOTHER** | `(unique, 0x10000a87, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1783 | `0x7a453c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| 1784 | `0x7a4540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002a6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1785 | `0x7a4540` | **INT_AND** | `(unique, 0x100002a6, 2)` | `(unique, 0x10000a8b, 2), (const, 0x40, 2)` | Bitwise AND |
| 1786 | `0x7a4540` | **CAST** | `(unique, 0x10000a8b, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 1787 | `0x7a4544` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1788 | `0x7a4548` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1789 | `0x7a454c` | **CBRANCH** | `` | `(ram, 0x7a4550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x7a454c` | **COPY** | `(unique, 0x100009a5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1791 | `0x7a454c` | **COPY** | `(unique, 0x100009a9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1792 | `0x7a4550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1793 | `0x7a4550` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009a5, 4), (unique, 0x100009a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7a4550` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7a4550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7a4550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7a4550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7a4550` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7a4550` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7a4550` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7a4550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x7a4554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1822 | `0x7a4554` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1823 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7a4554` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7a4554` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7a4554` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7a4554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7a4554` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7a4554` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7a4554` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7a4554` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x7a4554` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006bd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x7a4554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x7a4558` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xdb2ff8, 4)` | Zero-extend integer to a larger bit-width |
| 1853 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x7a4558` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x7a455c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0x861ee8, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x7a455c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000039d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1881 | `0x7a4560` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 1882 | `0x7a4560` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100002ae, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x7a4560` | **COPY** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000a95, 8)` | Direct copy/assignment of a value |
| 1884 | `0x7a4560` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1885 | `0x7a4560` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1886 | `0x7a4564` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 1887 | `0x7a4564` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x7a4564` | **MULTIEQUAL** | `(unique, 0x100002ae, 8)` | `(unique, 0x100009ad, 8), (unique, 0x100009b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (ram, 0xdb3048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (ram, 0xdb3058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (ram, 0xdb305c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (ram, 0x98dc78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (ram, 0x98dc84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (ram, 0x98dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (ram, 0x98dc90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (ram, 0x98dc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (ram, 0x98dca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (ram, 0x98dca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (ram, 0x98dcac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7a4564` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x7a4564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x7a4564` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x7a4564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x7a4564` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7a4564` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7a4564` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7a4564` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7a4568` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 1942 | `0x7a456c` | **CALL** | `` | `(ram, 0x327ca0, 8), (unique, 0x49100, 4)` | Direct function call |
| 1943 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb3048, 4)` | `(ram, 0xdb3048, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb3058, 1)` | `(ram, 0xdb3058, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb305c, 4)` | `(ram, 0xdb305c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc78, 4)` | `(ram, 0x98dc78, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc7c, 4)` | `(ram, 0x98dc7c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc84, 4)` | `(ram, 0x98dc84, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc88, 4)` | `(ram, 0x98dc88, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc90, 4)` | `(ram, 0x98dc90, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc94, 4)` | `(ram, 0x98dc94, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dc9c, 4)` | `(ram, 0x98dc9c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dca0, 4)` | `(ram, 0x98dca0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dca8, 4)` | `(ram, 0x98dca8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dcac, 4)` | `(ram, 0x98dcac, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dcb4, 4)` | `(ram, 0x98dcb4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7a456c` | **INDIRECT** | `(ram, 0x98dcb8, 4)` | `(ram, 0x98dcb8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7a456c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7a456c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7a456c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7a456c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2ff0, 4)` | `(ram, 0xdb2ff0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2ff4, 1)` | `(ram, 0xdb2ff4, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2ff8, 4)` | `(ram, 0xdb2ff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7a456c` | **INDIRECT** | `(ram, 0xdb2ffc, 4)` | `(ram, 0xdb2ffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7a456c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7a4570` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1970 | `0x7a4574` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1971 | `0x7a4574` | **CBRANCH** | `` | `(ram, 0x7a4564, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1972 | `0x7a4574` | **COPY** | `(unique, 0x100009b5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_SDIV | Signed integer division |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_SREM | Signed integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8461 | 8496 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8461 | 8462 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8462 | 8463 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8463 | 8464 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8464 | 8465 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8465 | 8466 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8466 | 8496 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8487 | 8496 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8487 | 8493 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8467 | 8493 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8467 | 8493 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8468 | 8485 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8468 | 8469 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8469 | 8486 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8486 | 8488 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8488 | 8495 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8470 | 8495 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8470 | 8494 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8471 | 8495 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8471 | 8472 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8472 | 10226 | 1754 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 10250 | 10253 | 3 |
| puVar15 | (unique, 0x22800, 8) | ? | — | 542 | 8137 | 7595 |
| puVar15 | (unique, 0x100002bd, 8) | ? | — | 546 | 8137 | 7591 |
| puVar15 | (register, 0x4048, 8) | ? | — | 546 | 8137 | 7591 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2400 | 2405 | 5 |
| IVar13 | (unique, 0x10000935, 4) | ? | — | 1775 | 10641 | 8866 |
| IVar13 | (register, 0x4040, 4) | ? | — | 10118 | 10667 | 549 |
| IVar13 | (register, 0x4040, 4) | ? | — | 10118 | 10119 | 1 |
| IVar13 | (register, 0x4058, 4) | ? | — | 1002 | 10657 | 9655 |
| pauVar18 | (register, 0x4058, 8) | ? | — | 556 | 10243 | 9687 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 2082 | 4531 | 2449 |
| lVar19 | (unique, 0x100002c5, 8) | ? | — | 535 | 10245 | 9710 |
| lVar19 | (unique, 0x100009bd, 8) | ? | — | 8138 | 10662 | 2524 |
| lVar19 | (unique, 0x100009c5, 8) | ? | — | 8138 | 10663 | 2525 |
| lVar19 | (register, 0x4058, 8) | ? | — | 2082 | 10224 | 8142 |
| lVar19 | (register, 0x4058, 8) | ? | — | 1978 | 4531 | 2553 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 2307 | 10173 | 7866 |
| CVar17 | (unique, 0x4a500, 2) | ? | — | 1825 | 10121 | 8296 |
| CVar17 | (unique, 0x4a500, 2) | ? | — | 1914 | 10695 | 8781 |
| CVar17 | (register, 0x4050, 2) | ? | — | 10121 | 10699 | 578 |
| pCVar7 | (unique, 0x1000092d, 8) | ? | — | 10146 | 10640 | 494 |
| bVar8 | (register, 0x108, 1) | ? | — | 2405 | 8129 | 5724 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 496 | 3320 | 2824 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 474 | 3320 | 2846 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 477 | 3320 | 2843 |
| bVar6 | (unique, 0x10000333, 1) | ? | — | 727 | 9121 | 8394 |
| bVar6 | (unique, 0x10000334, 1) | ? | — | 9121 | 9122 | 1 |
| bVar6 | (unique, 0x10000335, 1) | ? | — | 9121 | 9124 | 3 |
| bVar6 | (unique, 0x10000336, 1) | ? | — | 9121 | 9124 | 3 |
| bVar6 | (unique, 0x10000337, 1) | ? | — | 9124 | 9125 | 1 |
| bVar6 | (unique, 0x10000367, 1) | ? | — | 9173 | 10595 | 1422 |
| bVar6 | (unique, 0x10000369, 1) | ? | — | 9173 | 9175 | 2 |
| bVar6 | (unique, 0x1000036a, 1) | ? | — | 9173 | 9176 | 3 |
| bVar6 | (unique, 0x1000036b, 1) | ? | — | 9176 | 9177 | 1 |
| bVar6 | (unique, 0x1000038a, 1) | ? | — | 2435 | 10683 | 8248 |
| bVar6 | (unique, 0x1000038b, 1) | ? | — | 10114 | 10115 | 1 |
| bVar6 | (unique, 0x1000038c, 1) | ? | — | 10115 | 10116 | 1 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1355 | 7919 | 6564 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 508 | 7725 | 7217 |
| iVar11 | (unique, 0x49300, 4) | ? | — | 1563 | 7961 | 6398 |
| iVar11 | (unique, 0x49300, 4) | ? | — | 1593 | 7961 | 6368 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 790 | 806 | 16 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 1527 | 1534 | 7 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 1214 | 1226 | 12 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 1501 | 1508 | 7 |
| iVar11 | (unique, 0x55700, 4) | ? | — | 1509 | 7919 | 6410 |
| iVar11 | (unique, 0x56900, 4) | ? | — | 2302 | 7725 | 5423 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1327 | 7919 | 6592 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1568 | 7961 | 6393 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1774 | 2256 | 482 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1451 | 1473 | 22 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1370 | 10671 | 9301 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 530 | 7725 | 7195 |
| index | (unique, 0x49300, 4) | ? | — | 1894 | 8124 | 6230 |
| index | (unique, 0x49300, 4) | ? | — | 1905 | 8124 | 6219 |
| index | (register, 0x4000, 4) | ? | — | 1897 | 8124 | 6227 |
| iVar9 | (register, 0x4000, 4) | ? | — | 773 | 807 | 34 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1198 | 1227 | 29 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1124 | 3107 | 1983 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 470 | 3110 | 2640 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 467 | 3110 | 2643 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 1146 | 3107 | 1961 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 1141 | 3107 | 1966 |
| uVar10 | (register, 0x4000, 4) | ? | — | 931 | 933 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 950 | 951 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 957 | 968 | 11 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1288 | 1299 | 11 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3110 | 4476 | 1366 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3099 | 10599 | 7500 |
| pCVar3 | (unique, 0x10000939, 8) | ? | — | 3099 | 10642 | 7543 |
| pCVar3 | (unique, 0x10000941, 8) | ? | — | 3099 | 10643 | 7544 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 496 | 3321 | 2825 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 469 | 3321 | 2852 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 472 | 3321 | 2849 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 564 | 10242 | 9678 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3103 | 10608 | 7505 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3104 | 10632 | 7528 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3106 | 10617 | 7511 |
| pCVar2 | (unique, 0x10000949, 8) | ? | — | 3103 | 10644 | 7541 |
| pCVar2 | (unique, 0x10000951, 8) | ? | — | 3103 | 10645 | 7542 |
| pCVar2 | (unique, 0x10000959, 8) | ? | — | 3104 | 10646 | 7542 |
| pCVar2 | (unique, 0x10000961, 8) | ? | — | 3104 | 10647 | 7543 |
| pCVar2 | (unique, 0x10000969, 8) | ? | — | 3106 | 10648 | 7542 |
| pCVar2 | (unique, 0x10000971, 8) | ? | — | 3106 | 10649 | 7543 |
| uVar34 | (register, 0x5164, 4) | ? | — | 10622 | 10710 | 88 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 902 | 2538 | 1636 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 929 | 931 | 2 |
| uVar28 | (register, 0x5004, 4) | ? | — | 10637 | 10689 | 52 |
| fVar29 | (unique, 0x10000705, 4) | ? | — | 2014 | 10235 | 8221 |
| fVar29 | (unique, 0x1000070a, 4) | ? | — | 7911 | 10237 | 2326 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1854 | 10698 | 8844 |
| fVar29 | (register, 0x5004, 4) | ? | — | 1691 | 1702 | 11 |
| fVar29 | (register, 0x5004, 4) | ? | — | 2232 | 2243 | 11 |
| fVar29 | (register, 0x5004, 4) | ? | — | 839 | 844 | 5 |
| fVar29 | (register, 0x5004, 4) | ? | — | 832 | 10625 | 9793 |
| fVar29 | (register, 0x5020, 4) | ? | — | 114 | 124 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 169 | 179 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 224 | 234 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 279 | 289 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 334 | 344 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 389 | 399 | 10 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1253 | 1258 | 5 |
| fVar29 | (register, 0x5044, 4) | ? | — | 1392 | 1397 | 5 |
| fVar29 | (register, 0x5060, 4) | ? | — | 1066 | 1071 | 5 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 2072 | 8082 | 6010 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 2163 | 6676 | 4513 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 1996 | 10235 | 8239 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 2016 | 10235 | 8219 |
| fVar29 | (register, 0x5160, 4) | ? | — | 1268 | 10237 | 8969 |
| fVar29 | (register, 0x5160, 4) | ? | — | 1406 | 10237 | 8831 |
| fVar29 | (register, 0x5180, 4) | ? | — | 1167 | 7781 | 6614 |
| fVar29 | (register, 0x5180, 4) | ? | — | 853 | 7825 | 6972 |
| fVar29 | (register, 0x5180, 4) | ? | — | 1081 | 7857 | 6776 |
| uVar26 | (register, 0x5000, 8) | ? | — | 830 | 10703 | 9873 |
| uVar26 | (register, 0x5000, 8) | ? | — | 1250 | 10711 | 9461 |
| uVar26 | (register, 0x5020, 8) | ? | — | 1687 | 10690 | 9003 |
| uVar26 | (register, 0x5020, 8) | ? | — | 2228 | 10692 | 8464 |
| uVar26 | (register, 0x5020, 8) | ? | — | 1388 | 10712 | 9324 |
| uVar26 | (register, 0x5040, 8) | ? | — | 1063 | 10708 | 9645 |
| uVar27 | (register, 0x5004, 4) | ? | — | 10604 | 10680 | 76 |
| fVar32 | (register, 0x5024, 4) | ? | — | 1254 | 1259 | 5 |
| fVar32 | (register, 0x5064, 4) | ? | — | 1067 | 1072 | 5 |
| fVar32 | (register, 0x5100, 4) | ? | — | 896 | 10624 | 9728 |
| uVar33 | (register, 0x5160, 4) | ? | — | 10621 | 10709 | 88 |
| uVar30 | (register, 0x5020, 4) | ? | — | 10612 | 10679 | 67 |
| uVar31 | (register, 0x5024, 4) | ? | — | 10613 | 10681 | 68 |
| pIVar21 | (unique, 0x24100, 8) | ? | — | 1563 | 10686 | 9123 |
| pIVar21 | (unique, 0x10000226, 8) | ? | — | 7963 | 10209 | 2246 |
| pIVar21 | (unique, 0x100002ae, 8) | ? | — | 1899 | 10232 | 8333 |
| pIVar21 | (unique, 0x100009ad, 8) | ? | — | 8126 | 10660 | 2534 |
| pIVar21 | (unique, 0x100009b5, 8) | ? | — | 8126 | 10661 | 2535 |
| pIVar21 | (register, 0x40b0, 8) | ? | — | 1593 | 10209 | 8616 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 607 | 7736 | 7129 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 1811 | 8014 | 6203 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 2278 | 8014 | 5736 |
| iVar22 | (unique, 0x26500, 4) | ? | — | 2300 | 8014 | 5714 |
| iVar22 | (unique, 0x34700, 4) | ? | — | 2300 | 3041 | 741 |
| iVar22 | (unique, 0x34700, 4) | ? | — | 2298 | 3041 | 743 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 806 | 3228 | 2422 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 794 | 3228 | 2434 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 797 | 3228 | 2431 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1534 | 3221 | 1687 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1529 | 3221 | 1692 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1532 | 3221 | 1689 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1226 | 3227 | 2001 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1221 | 3227 | 2006 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1224 | 3227 | 2003 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1508 | 3215 | 1707 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1503 | 3215 | 1712 |
| iVar22 | (unique, 0x6bf00, 4) | ? | — | 1506 | 3215 | 1709 |
| iVar22 | (unique, 0x79a00, 4) | ? | — | 530 | 7736 | 7206 |
| iVar22 | (register, 0x4040, 4) | ? | — | 1841 | 8014 | 6173 |
| iVar22 | (register, 0x40d0, 4) | ? | — | 607 | 7736 | 7129 |
| pCVar20 | (unique, 0x10000979, 8) | ? | — | 4724 | 10650 | 5926 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 2405 | 10176 | 7771 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 2432 | 10682 | 8250 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 2450 | 10684 | 8234 |
| pEntity | (unique, 0x24100, 8) | ? | — | 10148 | 10674 | 526 |
| pEntity | (unique, 0x10000981, 8) | ? | — | 4728 | 10651 | 5923 |
| pEntity | (unique, 0x10000989, 8) | ? | — | 4728 | 10652 | 5924 |
| pEntity | (register, 0x40a8, 8) | ? | — | 2448 | 10685 | 8237 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 91 | 2517 | 2426 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 156 | 2521 | 2365 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 211 | 2525 | 2314 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 266 | 2529 | 2263 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 321 | 2533 | 2212 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 376 | 2537 | 2161 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 950 | 2558 | 1608 |
| uVar25 | (register, 0x5000, 4) | ? | — | 10636 | 10688 | 52 |
| fVar23 | (unique, 0x10000991, 4) | ? | — | 7721 | 10653 | 2932 |
| fVar23 | (unique, 0x10000995, 4) | ? | — | 7721 | 10654 | 2933 |
| fVar23 | (unique, 0x100009a5, 4) | ? | — | 8121 | 10658 | 2537 |
| fVar23 | (unique, 0x100009a9, 4) | ? | — | 8121 | 10659 | 2538 |
| fVar23 | (register, 0x5000, 4) | ? | — | 119 | 129 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 174 | 184 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 229 | 239 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 284 | 294 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 339 | 349 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 394 | 404 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1690 | 1701 | 11 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2231 | 2242 | 11 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2077 | 8056 | 5979 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1970 | 8055 | 6085 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2126 | 8098 | 5972 |
| fVar23 | (register, 0x5000, 4) | ? | — | 8056 | 10697 | 2641 |
| fVar23 | (register, 0x5000, 4) | ? | — | 8056 | 10696 | 2640 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1846 | 8042 | 6196 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1828 | 8042 | 6214 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2137 | 8042 | 5905 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2141 | 8042 | 5901 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1877 | 8121 | 6244 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1391 | 1396 | 5 |
| fVar23 | (register, 0x5120, 4) | ? | — | 7721 | 7901 | 180 |
| uVar24 | (register, 0x5000, 4) | ? | — | 10603 | 10678 | 75 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3d38 | MULTIEQUAL@0x7a3da8, MULTIEQUAL@0x7a3ebc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3da8 | MULTIEQUAL@0x7a3e14, MULTIEQUAL@0x7a3ebc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3e14 | INDIRECT@0x7a3e5c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3e84 | INDIRECT@0x7a3e8c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3ea8 | MULTIEQUAL@0x7a3da8, MULTIEQUAL@0x7a3ebc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a3ebc | MULTIEQUAL@0x7a42a0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a42a0 | INDIRECT@0x7a42b4, MULTIEQUAL@0x7a42bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7a42bc | MULTIEQUAL@0x7a42a0, INDIRECT@0x7a4378 |
| puVar15 | (unique, 0x100002bd, 8) | 0x7a3dbc | PTRADD@0x7a3db8 |
| IVar13 | (register, 0x4040, 4) | 0x7a40bc | COPY@0x7a4104 |
| lVar19 | (unique, 0x100002c5, 8) | 0x7a3dbc | INT_ADD@0x7a3db0, PTRADD@0x7a3dc8, PTRADD@0x7a3ddc |
| lVar19 | (register, 0x4058, 8) | 0x7a44a0 | PTRADD@0x7a44a0, INT_ADD@0x7a44f4 |
| CVar17 | (register, 0x4050, 2) | 0x7a4530 | CAST@0x7a4540 |
| uVar5 | (unique, 0x82b00, 4) | 0x7a3d60 | INT_EQUAL@0x7a3d68 |
| bVar6 | (unique, 0x10000333, 1) | 0x7a3ebc | CBRANCH@0x7a3f10 |
| bVar6 | (unique, 0x10000336, 1) | 0x7a3da8 | MULTIEQUAL@0x7a3ebc |
| bVar6 | (unique, 0x10000367, 1) | 0x7a42bc | MULTIEQUAL@0x7a42a0, BOOL_NEGATE@0x7a42c4 |
| bVar6 | (unique, 0x1000036a, 1) | 0x7a42a0 | MULTIEQUAL@0x7a42bc |
| bVar6 | (unique, 0x1000038b, 1) | 0x7a3e14 | INT_AND@0x7a3e78 |
| iVar11 | (register, 0x4000, 4) | 0x7a42a0 | INT_SEXT@0x7a42a0, CALL@0x7a42b4 |
| iVar11 | (register, 0x4050, 4) | 0x7a41f8 | INT_SEXT@0x7a4200, COPY@0x7a4230 |
| iVar11 | (register, 0x40d8, 4) | 0x7a3da8 | INT_SUB@0x7a3dac, INT_SEXT@0x7a3db0, INT_SEXT@0x7a3db4 |
| index | (register, 0x4000, 4) | 0x7a4564 | CALL@0x7a4564 |
| uVar10 | (unique, 0x3c500, 4) | 0x7a3d58 | INT_NOTEQUAL@0x7a3d5c, INT_DIV@0x7a3d5c, INT_NOTEQUAL@0x7a3d60, INT_DIV@0x7a3d60 |
| uVar10 | (unique, 0x3c500, 4) | 0x7a40e0 | INT_AND@0x7a40ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a3e38 | PTRSUB@0x7a3e3c, PTRSUB@0x7a3e3c |
| uVar4 | (unique, 0x82b00, 4) | 0x7a3d5c | INT_EQUAL@0x7a3d68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7a3e30 | PTRSUB@0x7a3e40, PTRSUB@0x7a3e40 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7a4310 | PTRSUB@0x7a4314, PTRSUB@0x7a4314 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7a3f30 | PTRSUB@0x7a3f34, PTRSUB@0x7a3f34 |
| fVar29 | (unique, 0x10000705, 4) | 0x7a44b0 | FLOAT_LESS@0x7a44b0, FLOAT_SUB@0x7a44b4, MULTIEQUAL@0x7a44c8 |
| fVar29 | (unique, 0x1000070a, 4) | 0x7a41a8 | FLOAT_LESS@0x7a41a0, FLOAT_LESS@0x7a423c |
| fVar29 | (register, 0x50c0, 4) | 0x7a44c8 | FLOAT_LESS@0x7a44c8, FLOAT_ADD@0x7a44c4, FLOAT_LESS@0x7a44ec, CALLOTHER@0x7a44f0, FLOAT... |
| fVar29 | (register, 0x5180, 4) | 0x7a40bc | FLOAT_LESS@0x7a4100 |
| pIVar21 | (unique, 0x10000226, 8) | 0x7a42a0 | PTRADD@0x7a4294 |
| pIVar21 | (unique, 0x100002ae, 8) | 0x7a4564 | PTRADD@0x7a4560, LOAD@0x7a4568 |
| iVar22 | (unique, 0x34700, 4) | 0x7a4434 | INT_SRIGHT@0x7a4438 |
| iVar22 | (unique, 0x6bf00, 4) | 0x7a3f64 | INT_MULT@0x7a3f70 |
| iVar22 | (unique, 0x6bf00, 4) | 0x7a4078 | INT_MULT@0x7a407c |
| iVar22 | (unique, 0x6bf00, 4) | 0x7a4144 | INT_MULT@0x7a4148 |
| iVar22 | (unique, 0x6bf00, 4) | 0x7a41ec | INT_MULT@0x7a41f0 |
| iVar22 | (register, 0x4040, 4) | 0x7a443c | INT2FLOAT@0x7a4538, SUBPIECE@0x7a4554 |
| iVar22 | (register, 0x40d0, 4) | 0x7a3dbc | INT_2COMP@0x7a3e08, INT_EQUAL@0x7a3eb0, INT_ADD@0x7a3df0 |
| pCVar20 | (register, 0x4098, 8) | 0x7a3e14 | PTRSUB@0x7a3e14, PTRSUB@0x7a3e1c, INT_NOTEQUAL@0x7a3e60, PTRADD@0x7a3e64 |
| pEntity | (register, 0x40a8, 8) | 0x7a3e84 | PTRADD@0x7a3e84, CAST@0x7a3e8c, PTRSUB@0x7a3e90, CALLIND@0x7a3e9c |
| fVar23 | (register, 0x5000, 4) | 0x7a44a0 | CALLOTHER@0x7a44f0, CALLOTHER@0x7a44e0, MULTIEQUAL@0x7a44f4, MULTIEQUAL@0x7a44f4 |
| fVar23 | (register, 0x5000, 4) | 0x7a44f4 | MULTIEQUAL@0x7a44a0, FLOAT_LESSEQUAL@0x7a4508, FLOAT_SUB@0x7a4518 |
| fVar23 | (register, 0x5000, 4) | 0x7a4530 | CALLOTHER@0x7a453c |
| fVar23 | (register, 0x5000, 4) | 0x7a4550 | STORE@0x7a4550 |
| fVar23 | (register, 0x5120, 4) | 0x7a3d68 | FLOAT_LESS@0x7a3fac, FLOAT_LESS@0x7a4180 |

### SSA Def-Use Graph

Nodes: 215 | Edges: 568

## Decompiler AST

Nodes: 4071 | Edges: 4070

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3b94 | — |
| block_1 | BlockNode | B1 | 0x7a3bf8 | — |
| block_2 | BlockNode | B2 | 0x7a3c38 | — |
| block_3 | BlockNode | B3 | 0x7a3c40 | — |
| block_4 | BlockNode | B4 | 0x7a3c68 | — |
| block_5 | BlockNode | B5 | 0x7a3c70 | — |
| block_6 | BlockNode | B6 | 0x7a3c98 | — |
| block_7 | BlockNode | B7 | 0x7a3ca0 | — |
| block_8 | BlockNode | B8 | 0x7a3cc8 | — |
| block_9 | BlockNode | B9 | 0x7a3cd0 | — |
| block_10 | BlockNode | B10 | 0x7a3cf8 | — |
| block_11 | BlockNode | B11 | 0x7a3d00 | — |
| block_12 | BlockNode | B12 | 0x7a3d28 | — |
| block_13 | BlockNode | B13 | 0x7a3d38 | — |
| block_14 | BlockNode | B14 | 0x7a3d58 | — |
| block_15 | BlockNode | B15 | 0x7a3d58 | — |
| block_16 | BlockNode | B16 | 0x7a3d5c | — |
| block_17 | BlockNode | B17 | 0x7a3d5c | — |
| block_18 | BlockNode | B18 | 0x7a3d60 | — |
| block_19 | BlockNode | B19 | 0x7a3d60 | — |
| block_20 | BlockNode | B20 | 0x7a3d64 | — |
| block_21 | BlockNode | B21 | 0x7a3d68 | — |
| block_22 | BlockNode | B22 | 0x7a3ecc | — |
| block_23 | BlockNode | B23 | 0x7a3d70 | — |
| block_24 | BlockNode | B24 | 0x7a3d84 | — |
| block_25 | BlockNode | B25 | 0x7a3da8 | — |
| block_26 | BlockNode | B26 | 0x7a3dbc | — |
| block_27 | BlockNode | B27 | 0x7a3dc4 | — |
| block_28 | BlockNode | B28 | 0x7a3dd0 | — |
| block_29 | BlockNode | B29 | 0x7a3ddc | — |
| block_30 | BlockNode | B30 | 0x7a3e08 | — |
| block_31 | BlockNode | B31 | 0x7a3e14 | — |
| block_32 | BlockNode | B32 | 0x7a3e30 | — |
| block_33 | BlockNode | B33 | 0x7a3e30 | — |
| block_34 | BlockNode | B34 | 0x7a3e38 | — |
| block_35 | BlockNode | B35 | 0x7a3e38 | — |
| block_36 | BlockNode | B36 | 0x7a3e80 | — |
| block_37 | BlockNode | B37 | 0x7a3e84 | — |
| block_38 | BlockNode | B38 | 0x7a3ea8 | — |
| block_39 | BlockNode | B39 | 0x7a3df0 | — |
| block_40 | BlockNode | B40 | 0x7a3eb8 | — |
| block_41 | BlockNode | B41 | 0x7a3ebc | — |
| block_42 | BlockNode | B42 | 0x7a3ecc | — |
| block_43 | BlockNode | B43 | 0x7a3ef8 | — |
| block_44 | BlockNode | B44 | 0x7a4274 | — |
| block_45 | BlockNode | B45 | 0x7a42a0 | — |
| block_46 | BlockNode | B46 | 0x7a42b0 | — |
| block_47 | BlockNode | B47 | 0x7a42bc | — |
| block_48 | BlockNode | B48 | 0x7a42c4 | — |
| block_49 | BlockNode | B49 | 0x7a42c8 | — |
| block_50 | BlockNode | B50 | 0x7a4310 | — |
| block_51 | BlockNode | B51 | 0x7a4310 | — |
| block_52 | BlockNode | B52 | 0x7a4350 | — |
| block_53 | BlockNode | B53 | 0x7a43b8 | — |
| block_54 | BlockNode | B54 | 0x7a4430 | — |
| block_55 | BlockNode | B55 | 0x7a4434 | — |
| block_56 | BlockNode | B56 | 0x7a4434 | — |
| block_57 | BlockNode | B57 | 0x7a4388 | — |
| block_58 | BlockNode | B58 | 0x7a443c | — |
| block_59 | BlockNode | B59 | 0x7a4458 | — |
| block_60 | BlockNode | B60 | 0x7a44a0 | — |
| block_61 | BlockNode | B61 | 0x7a44b0 | — |
| block_62 | BlockNode | B62 | 0x7a44b4 | — |
| block_63 | BlockNode | B63 | 0x7a44c8 | — |
| block_64 | BlockNode | B64 | 0x7a44c4 | — |
| block_65 | BlockNode | B65 | 0x7a44d0 | — |
| block_66 | BlockNode | B66 | 0x7a44e8 | — |
| block_67 | BlockNode | B67 | 0x7a44f0 | — |
| block_68 | BlockNode | B68 | 0x7a44d4 | — |
| block_69 | BlockNode | B69 | 0x7a44dc | — |
| block_70 | BlockNode | B70 | 0x7a44f4 | — |
| block_71 | BlockNode | B71 | 0x7a4500 | — |
| block_72 | BlockNode | B72 | 0x7a4528 | — |
| block_73 | BlockNode | B73 | 0x7a4510 | — |
| block_74 | BlockNode | B74 | 0x7a4448 | — |
| block_75 | BlockNode | B75 | 0x7a4530 | — |
| block_76 | BlockNode | B76 | 0x7a454c | — |
| block_77 | BlockNode | B77 | 0x7a4550 | — |
| block_78 | BlockNode | B78 | 0x7a4558 | — |
| block_79 | BlockNode | B79 | 0x7a4564 | — |
| block_80 | BlockNode | B80 | 0x7a3ecc | — |
| block_81 | BlockNode | B81 | 0x7a3ecc | — |
| block_82 | BlockNode | B82 | 0x7a3f0c | — |
| block_83 | BlockNode | B83 | 0x7a3ecc | — |
| block_84 | BlockNode | B84 | 0x7a3f10 | — |
| block_85 | BlockNode | B85 | 0x7a3ecc | — |
| block_86 | BlockNode | B86 | 0x7a3f14 | — |
| block_87 | BlockNode | B87 | 0x7a3f30 | — |
| block_88 | BlockNode | B88 | 0x7a3f30 | — |
| block_89 | BlockNode | B89 | 0x7a3f64 | — |
| block_90 | BlockNode | B90 | 0x7a3f64 | — |
| block_91 | BlockNode | B91 | 0x7a3fb4 | — |
| block_92 | BlockNode | B92 | 0x7a3fe0 | — |
| block_93 | BlockNode | B93 | 0x7a3ff8 | — |
| block_94 | BlockNode | B94 | 0x7a400c | — |
| block_95 | BlockNode | B95 | 0x7a4030 | — |
| block_96 | BlockNode | B96 | 0x7a403c | — |
| block_97 | BlockNode | B97 | 0x7a4068 | — |
| block_98 | BlockNode | B98 | 0x7a4078 | — |
| block_99 | BlockNode | B99 | 0x7a4078 | — |
| block_100 | BlockNode | B100 | 0x7a4044 | — |
| block_101 | BlockNode | B101 | 0x7a4058 | — |
| block_102 | BlockNode | B102 | 0x7a4084 | — |
| block_103 | BlockNode | B103 | 0x7a40bc | — |
| block_104 | BlockNode | B104 | 0x7a40e0 | — |
| block_105 | BlockNode | B105 | 0x7a40e0 | — |
| block_106 | BlockNode | B106 | 0x7a4104 | — |
| block_107 | BlockNode | B107 | 0x7a4108 | — |
| block_108 | BlockNode | B108 | 0x7a4110 | — |
| block_109 | BlockNode | B109 | 0x7a4124 | — |
| block_110 | BlockNode | B110 | 0x7a4144 | — |
| block_111 | BlockNode | B111 | 0x7a4144 | — |
| block_112 | BlockNode | B112 | 0x7a4188 | — |
| block_113 | BlockNode | B113 | 0x7a41a8 | — |
| block_114 | BlockNode | B114 | 0x7a41b4 | — |
| block_115 | BlockNode | B115 | 0x7a41dc | — |
| block_116 | BlockNode | B116 | 0x7a41ec | — |
| block_117 | BlockNode | B117 | 0x7a41ec | — |
| block_118 | BlockNode | B118 | 0x7a41b8 | — |
| block_119 | BlockNode | B119 | 0x7a41cc | — |
| block_120 | BlockNode | B120 | 0x7a41f8 | — |
| block_121 | BlockNode | B121 | 0x7a4234 | — |
| block_122 | BlockNode | B122 | 0x7a4244 | — |
| block_123 | BlockNode | B123 | 0x7a3ecc | — |
| stmt_0 | StmtNode | assignment | 0x7a3bf0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a3bf0 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 4) (ram, 0xcdc564, 4), (const, 0xbb8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3bf0 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a3bf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a3d38, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3c00 | 4 |
| expr_9 | ExprNode | (ram, 0xdb3058, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7a3c04 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3c04 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3c04 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3c04 | 8 |
| expr_17 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x5b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3c04 | 9 |
| expr_19 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (const, 0x5b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a3c04 | 10 |
| expr_21 | ExprNode | (ram, 0xdb305c, 4) (ram, 0xdb305c, 4), (const, 0x5b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3c04 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3c04 | 12 |
| expr_25 | ExprNode | (ram, 0x98dc78, 4) (ram, 0x98dc78, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a3c04 | 13 |
| expr_27 | ExprNode | (ram, 0x98dc7c, 4) (ram, 0x98dc7c, 4), (const, 0x5b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3c04 | 14 |
| expr_29 | ExprNode | (ram, 0x98dc84, 4) (ram, 0x98dc84, 4), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a3c04 | 15 |
| expr_31 | ExprNode | (ram, 0x98dc88, 4) (ram, 0x98dc88, 4), (const, 0x5b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a3c04 | 16 |
| expr_33 | ExprNode | (ram, 0x98dc90, 4) (ram, 0x98dc90, 4), (const, 0x5b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a3c04 | 17 |
| expr_35 | ExprNode | (ram, 0x98dc94, 4) (ram, 0x98dc94, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a3c04 | 18 |
| expr_37 | ExprNode | (ram, 0x98dc9c, 4) (ram, 0x98dc9c, 4), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a3c04 | 19 |
| expr_39 | ExprNode | (ram, 0x98dca0, 4) (ram, 0x98dca0, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a3c04 | 20 |
| expr_41 | ExprNode | (ram, 0x98dca8, 4) (ram, 0x98dca8, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a3c04 | 21 |
| expr_43 | ExprNode | (ram, 0x98dcac, 4) (ram, 0x98dcac, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a3c04 | 22 |
| expr_45 | ExprNode | (ram, 0x98dcb4, 4) (ram, 0x98dcb4, 4), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a3c04 | 23 |
| expr_47 | ExprNode | (ram, 0x98dcb8, 4) (ram, 0x98dcb8, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a3c04 | 24 |
| expr_49 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a3c04 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a3c04 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a3c04 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a3c04 | 28 |
| expr_57 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a3c04 | 29 |
| expr_59 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a3c04 | 30 |
| expr_61 | ExprNode | (ram, 0xdb2ff0, 4) (ram, 0xdb2ff0, 4), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a3c04 | 31 |
| expr_63 | ExprNode | (ram, 0xdb2ff4, 1) (ram, 0xdb2ff4, 1), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a3c04 | 32 |
| expr_65 | ExprNode | (ram, 0xdb2ff8, 4) (ram, 0xdb2ff8, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a3c04 | 33 |
| expr_67 | ExprNode | (ram, 0xdb2ffc, 4) (ram, 0xdb2ffc, 4), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a3c04 | 34 |
| expr_69 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a3c1c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (ram, 0x98dc7c, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a3c20 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc78, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a3c24 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a3c28 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a3c28 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a3c2c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a3c30 | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7a3c34 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a3c40, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a3c3c | 43 |
| expr_87 | ExprNode | (ram, 0xdb3058, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a3c40 | 44 |
| expr_89 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7a3c44 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a3c44 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a3c44 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a3c44 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x9c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a3c44 | 49 |
| expr_99 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a3c44 | 50 |
| expr_101 | ExprNode | (ram, 0xdb305c, 4) (ram, 0xdb305c, 4), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a3c44 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a3c44 | 52 |
| expr_105 | ExprNode | (ram, 0x98dc78, 4) (ram, 0x98dc78, 4), (const, 0x9c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a3c44 | 53 |
| expr_107 | ExprNode | (ram, 0x98dc7c, 4) (ram, 0x98dc7c, 4), (const, 0x9c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a3c44 | 54 |
| expr_109 | ExprNode | (ram, 0x98dc84, 4) (ram, 0x98dc84, 4), (const, 0x9c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a3c44 | 55 |
| expr_111 | ExprNode | (ram, 0x98dc88, 4) (ram, 0x98dc88, 4), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a3c44 | 56 |
| expr_113 | ExprNode | (ram, 0x98dc90, 4) (ram, 0x98dc90, 4), (const, 0x9c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a3c44 | 57 |
| expr_115 | ExprNode | (ram, 0x98dc94, 4) (ram, 0x98dc94, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a3c44 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc9c, 4) (ram, 0x98dc9c, 4), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a3c44 | 59 |
| expr_119 | ExprNode | (ram, 0x98dca0, 4) (ram, 0x98dca0, 4), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a3c44 | 60 |
| expr_121 | ExprNode | (ram, 0x98dca8, 4) (ram, 0x98dca8, 4), (const, 0x9c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a3c44 | 61 |
| expr_123 | ExprNode | (ram, 0x98dcac, 4) (ram, 0x98dcac, 4), (const, 0x9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a3c44 | 62 |
| expr_125 | ExprNode | (ram, 0x98dcb4, 4) (ram, 0x98dcb4, 4), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a3c44 | 63 |
| expr_127 | ExprNode | (ram, 0x98dcb8, 4) (ram, 0x98dcb8, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a3c44 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a3c44 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a3c44 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a3c44 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a3c44 | 68 |
| expr_137 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a3c44 | 69 |
| expr_139 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a3c44 | 70 |
| expr_141 | ExprNode | (ram, 0xdb2ff0, 4) (ram, 0xdb2ff0, 4), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a3c44 | 71 |
| expr_143 | ExprNode | (ram, 0xdb2ff4, 1) (ram, 0xdb2ff4, 1), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a3c44 | 72 |
| expr_145 | ExprNode | (ram, 0xdb2ff8, 4) (ram, 0xdb2ff8, 4), (const, 0x9c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a3c44 | 73 |
| expr_147 | ExprNode | (ram, 0xdb2ffc, 4) (ram, 0xdb2ffc, 4), (const, 0x9c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a3c44 | 74 |
| expr_149 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a3c4c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (ram, 0x98dc88, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a3c50 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc84, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a3c54 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a3c58 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a3c58 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a3c5c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a3c60 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7a3c64 | 82 |
| expr_165 | ExprNode | None (ram, 0x7a3c70, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a3c6c | 83 |
| expr_167 | ExprNode | (ram, 0xdb3058, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a3c70 | 84 |
| expr_169 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | — | — |
| stmt_170 | StmtNode | call | 0x7a3c74 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a3c74 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a3c74 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a3c74 | 88 |
| expr_177 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0xd3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a3c74 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (const, 0xd3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a3c74 | 90 |
| expr_181 | ExprNode | (ram, 0xdb305c, 4) (ram, 0xdb305c, 4), (const, 0xd3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a3c74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a3c74 | 92 |
| expr_185 | ExprNode | (ram, 0x98dc78, 4) (ram, 0x98dc78, 4), (const, 0xd3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a3c74 | 93 |
| expr_187 | ExprNode | (ram, 0x98dc7c, 4) (ram, 0x98dc7c, 4), (const, 0xd3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a3c74 | 94 |
| expr_189 | ExprNode | (ram, 0x98dc84, 4) (ram, 0x98dc84, 4), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a3c74 | 95 |
| expr_191 | ExprNode | (ram, 0x98dc88, 4) (ram, 0x98dc88, 4), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a3c74 | 96 |
| expr_193 | ExprNode | (ram, 0x98dc90, 4) (ram, 0x98dc90, 4), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a3c74 | 97 |
| expr_195 | ExprNode | (ram, 0x98dc94, 4) (ram, 0x98dc94, 4), (const, 0xd3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a3c74 | 98 |
| expr_197 | ExprNode | (ram, 0x98dc9c, 4) (ram, 0x98dc9c, 4), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a3c74 | 99 |
| expr_199 | ExprNode | (ram, 0x98dca0, 4) (ram, 0x98dca0, 4), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a3c74 | 100 |
| expr_201 | ExprNode | (ram, 0x98dca8, 4) (ram, 0x98dca8, 4), (const, 0xd3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a3c74 | 101 |
| expr_203 | ExprNode | (ram, 0x98dcac, 4) (ram, 0x98dcac, 4), (const, 0xd3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a3c74 | 102 |
| expr_205 | ExprNode | (ram, 0x98dcb4, 4) (ram, 0x98dcb4, 4), (const, 0xd3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a3c74 | 103 |
| expr_207 | ExprNode | (ram, 0x98dcb8, 4) (ram, 0x98dcb8, 4), (const, 0xd3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a3c74 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a3c74 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a3c74 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a3c74 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xd3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a3c74 | 108 |
| expr_217 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (const, 0xd3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a3c74 | 109 |
| expr_219 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (const, 0xd3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a3c74 | 110 |
| expr_221 | ExprNode | (ram, 0xdb2ff0, 4) (ram, 0xdb2ff0, 4), (const, 0xd3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a3c74 | 111 |
| expr_223 | ExprNode | (ram, 0xdb2ff4, 1) (ram, 0xdb2ff4, 1), (const, 0xd3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a3c74 | 112 |
| expr_225 | ExprNode | (ram, 0xdb2ff8, 4) (ram, 0xdb2ff8, 4), (const, 0xd3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a3c74 | 113 |
| expr_227 | ExprNode | (ram, 0xdb2ffc, 4) (ram, 0xdb2ffc, 4), (const, 0xd3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a3c74 | 114 |
| expr_229 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xd3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a3c7c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (ram, 0x98dc94, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a3c80 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc90, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a3c84 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a3c88 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a3c88 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a3c8c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a3c90 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7a3c94 | 122 |
| expr_245 | ExprNode | None (ram, 0x7a3ca0, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a3c9c | 123 |
| expr_247 | ExprNode | (ram, 0xdb3058, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a3ca0 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | — | — |
| stmt_250 | StmtNode | call | 0x7a3ca4 | 125 |
| expr_251 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a3ca4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a3ca4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a3ca4 | 128 |
| expr_257 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x10a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a3ca4 | 129 |
| expr_259 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (const, 0x10a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a3ca4 | 130 |
| expr_261 | ExprNode | (ram, 0xdb305c, 4) (ram, 0xdb305c, 4), (const, 0x10a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a3ca4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a3ca4 | 132 |
| expr_265 | ExprNode | (ram, 0x98dc78, 4) (ram, 0x98dc78, 4), (const, 0x10a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a3ca4 | 133 |
| expr_267 | ExprNode | (ram, 0x98dc7c, 4) (ram, 0x98dc7c, 4), (const, 0x10a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a3ca4 | 134 |
| expr_269 | ExprNode | (ram, 0x98dc84, 4) (ram, 0x98dc84, 4), (const, 0x10a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a3ca4 | 135 |
| expr_271 | ExprNode | (ram, 0x98dc88, 4) (ram, 0x98dc88, 4), (const, 0x10a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a3ca4 | 136 |
| expr_273 | ExprNode | (ram, 0x98dc90, 4) (ram, 0x98dc90, 4), (const, 0x10a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a3ca4 | 137 |
| expr_275 | ExprNode | (ram, 0x98dc94, 4) (ram, 0x98dc94, 4), (const, 0x10a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a3ca4 | 138 |
| expr_277 | ExprNode | (ram, 0x98dc9c, 4) (ram, 0x98dc9c, 4), (const, 0x10a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a3ca4 | 139 |
| expr_279 | ExprNode | (ram, 0x98dca0, 4) (ram, 0x98dca0, 4), (const, 0x10a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a3ca4 | 140 |
| expr_281 | ExprNode | (ram, 0x98dca8, 4) (ram, 0x98dca8, 4), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a3ca4 | 141 |
| expr_283 | ExprNode | (ram, 0x98dcac, 4) (ram, 0x98dcac, 4), (const, 0x10a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a3ca4 | 142 |
| expr_285 | ExprNode | (ram, 0x98dcb4, 4) (ram, 0x98dcb4, 4), (const, 0x10a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a3ca4 | 143 |
| expr_287 | ExprNode | (ram, 0x98dcb8, 4) (ram, 0x98dcb8, 4), (const, 0x10a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a3ca4 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a3ca4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a3ca4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a3ca4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x10a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a3ca4 | 148 |
| expr_297 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (const, 0x10a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a3ca4 | 149 |
| expr_299 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (const, 0x10a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a3ca4 | 150 |
| expr_301 | ExprNode | (ram, 0xdb2ff0, 4) (ram, 0xdb2ff0, 4), (const, 0x10a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a3ca4 | 151 |
| expr_303 | ExprNode | (ram, 0xdb2ff4, 1) (ram, 0xdb2ff4, 1), (const, 0x10a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a3ca4 | 152 |
| expr_305 | ExprNode | (ram, 0xdb2ff8, 4) (ram, 0xdb2ff8, 4), (const, 0x10a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a3ca4 | 153 |
| expr_307 | ExprNode | (ram, 0xdb2ffc, 4) (ram, 0xdb2ffc, 4), (const, 0x10a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a3ca4 | 154 |
| expr_309 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x10a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a3cac | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (ram, 0x98dca0, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a3cb0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc9c, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a3cb4 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a3cb8 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a3cb8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a3cbc | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a3cc0 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7a3cc4 | 162 |
| expr_325 | ExprNode | None (ram, 0x7a3cd0, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a3ccc | 163 |
| expr_327 | ExprNode | (ram, 0xdb3058, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a3cd0 | 164 |
| expr_329 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | — | — |
| stmt_330 | StmtNode | call | 0x7a3cd4 | 165 |
| expr_331 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a3cd4 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a3cd4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a3cd4 | 168 |
| expr_337 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x141, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a3cd4 | 169 |
| expr_339 | ExprNode | (ram, 0xdb3058, 1) (ram, 0xdb3058, 1), (const, 0x141, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a3cd4 | 170 |
| expr_341 | ExprNode | (ram, 0xdb305c, 4) (ram, 0xdb305c, 4), (const, 0x141, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a3cd4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x141, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a3cd4 | 172 |
| expr_345 | ExprNode | (ram, 0x98dc78, 4) (ram, 0x98dc78, 4), (const, 0x141, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a3cd4 | 173 |
| expr_347 | ExprNode | (ram, 0x98dc7c, 4) (ram, 0x98dc7c, 4), (const, 0x141, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a3cd4 | 174 |
| expr_349 | ExprNode | (ram, 0x98dc84, 4) (ram, 0x98dc84, 4), (const, 0x141, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a3cd4 | 175 |
| expr_351 | ExprNode | (ram, 0x98dc88, 4) (ram, 0x98dc88, 4), (const, 0x141, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a3cd4 | 176 |
| expr_353 | ExprNode | (ram, 0x98dc90, 4) (ram, 0x98dc90, 4), (const, 0x141, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a3cd4 | 177 |
| expr_355 | ExprNode | (ram, 0x98dc94, 4) (ram, 0x98dc94, 4), (const, 0x141, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a3cd4 | 178 |
| expr_357 | ExprNode | (ram, 0x98dc9c, 4) (ram, 0x98dc9c, 4), (const, 0x141, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a3cd4 | 179 |
| expr_359 | ExprNode | (ram, 0x98dca0, 4) (ram, 0x98dca0, 4), (const, 0x141, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a3cd4 | 180 |
| expr_361 | ExprNode | (ram, 0x98dca8, 4) (ram, 0x98dca8, 4), (const, 0x141, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a3cd4 | 181 |
| expr_363 | ExprNode | (ram, 0x98dcac, 4) (ram, 0x98dcac, 4), (const, 0x141, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a3cd4 | 182 |
| expr_365 | ExprNode | (ram, 0x98dcb4, 4) (ram, 0x98dcb4, 4), (const, 0x141, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a3cd4 | 183 |
| expr_367 | ExprNode | (ram, 0x98dcb8, 4) (ram, 0x98dcb8, 4), (const, 0x141, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a3cd4 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x141, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a3cd4 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x141, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a3cd4 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a3cd4 | 187 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3bf0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 1 | 0x7a3bf0 | (register, 0x4050, 4) = int_div((ram, 0xcdc564, 4), (const, 0xbb8, 4)) | (register, 0x4050, 4) | (ram, 0xcdc564, 4), (const, 0xbb8, 4) | inferred |
| 2 | 0x7a3bf0 | (register, 0x4058, 4) = int_div((ram, 0xcdc558, 4), (const, 0xbb8, 4)) | (register, 0x4058, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | inferred |
| 3 | 0x7a3bf4 | if ((register, 0x108, 1)) goto (ram, 0x7a3d38, 1) |  | (ram, 0x7a3d38, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a3c00 | (ram, 0xdb3058, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3058, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7a3c04 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x7a3c04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x7a3c04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 8 | 0x7a3c04 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x5b, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x5b, 4) | inferred |
| 9 | 0x7a3c04 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x5b, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x5b, 4) | inferred |
| 10 | 0x7a3c04 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x5b, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x5b, 4) | inferred |
| 11 | 0x7a3c04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5b, 4) | inferred |
| 12 | 0x7a3c04 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x5b, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x5b, 4) | inferred |
| 13 | 0x7a3c04 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x5b, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x5b, 4) | inferred |
| 14 | 0x7a3c04 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x5b, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x5b, 4) | inferred |
| 15 | 0x7a3c04 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x5b, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x5b, 4) | inferred |
| 16 | 0x7a3c04 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x5b, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x5b, 4) | inferred |
| 17 | 0x7a3c04 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x5b, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x7a3c04 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x5b, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x5b, 4) | inferred |
| 19 | 0x7a3c04 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x5b, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x7a3c04 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x5b, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x5b, 4) | inferred |
| 21 | 0x7a3c04 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x5b, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x7a3c04 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x5b, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x5b, 4) | inferred |
| 23 | 0x7a3c04 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x5b, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x7a3c04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x7a3c04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5b, 4) | inferred |
| 26 | 0x7a3c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 27 | 0x7a3c04 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x5b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x7a3c04 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x5b, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x5b, 4) | inferred |
| 29 | 0x7a3c04 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x5b, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x5b, 4) | inferred |
| 30 | 0x7a3c04 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x5b, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x5b, 4) | inferred |
| 31 | 0x7a3c04 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x5b, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x5b, 4) | inferred |
| 32 | 0x7a3c04 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x5b, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x7a3c04 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x5b, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x5b, 4) | inferred |
| 34 | 0x7a3c04 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x5b, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x5b, 4) | inferred |
| 35 | 0x7a3c1c | (register, 0x5020, 4) = float_sub((ram, 0x98dc7c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dc7c, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7a3c20 | (register, 0x5000, 4) = float_sub((ram, 0x98dc78, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dc78, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x7a3c24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7a3c28 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7a3c28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x7a3c2c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7a3c30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 42 | 0x7a3c34 | if ((register, 0x100, 1)) goto (ram, 0x7a3c40, 1) |  | (ram, 0x7a3c40, 1), (register, 0x100, 1) | inferred |
| 43 | 0x7a3c3c | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7a3c40 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 45 | 0x7a3c44 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x7a3c44 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 47 | 0x7a3c44 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x7a3c44 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x9c, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x9c, 4) | inferred |
| 49 | 0x7a3c44 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x9c, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x9c, 4) | inferred |
| 50 | 0x7a3c44 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x9c, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x9c, 4) | inferred |
| 51 | 0x7a3c44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | inferred |
| 52 | 0x7a3c44 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x9c, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x9c, 4) | inferred |
| 53 | 0x7a3c44 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x9c, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x9c, 4) | inferred |
| 54 | 0x7a3c44 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x9c, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x9c, 4) | inferred |
| 55 | 0x7a3c44 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x9c, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x9c, 4) | inferred |
| 56 | 0x7a3c44 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x9c, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x9c, 4) | inferred |
| 57 | 0x7a3c44 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x9c, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x7a3c44 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x9c, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x9c, 4) | inferred |
| 59 | 0x7a3c44 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x9c, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x9c, 4) | inferred |
| 60 | 0x7a3c44 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x9c, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x9c, 4) | inferred |
| 61 | 0x7a3c44 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x9c, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x9c, 4) | inferred |
| 62 | 0x7a3c44 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x9c, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x9c, 4) | inferred |
| 63 | 0x7a3c44 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x9c, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x7a3c44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9c, 4) | inferred |
| 65 | 0x7a3c44 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | inferred |
| 66 | 0x7a3c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 67 | 0x7a3c44 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x9c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x9c, 4) | inferred |
| 68 | 0x7a3c44 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x9c, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x9c, 4) | inferred |
| 69 | 0x7a3c44 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x9c, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x9c, 4) | inferred |
| 70 | 0x7a3c44 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x9c, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x9c, 4) | inferred |
| 71 | 0x7a3c44 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x9c, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x9c, 4) | inferred |
| 72 | 0x7a3c44 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x9c, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x9c, 4) | inferred |
| 73 | 0x7a3c44 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x9c, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x9c, 4) | inferred |
| 74 | 0x7a3c44 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x9c, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x9c, 4) | inferred |
| 75 | 0x7a3c4c | (register, 0x5020, 4) = float_sub((ram, 0x98dc88, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dc88, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7a3c50 | (register, 0x5000, 4) = float_sub((ram, 0x98dc84, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dc84, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x7a3c54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x7a3c58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7a3c58 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x7a3c5c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7a3c60 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 82 | 0x7a3c64 | if ((register, 0x100, 1)) goto (ram, 0x7a3c70, 1) |  | (ram, 0x7a3c70, 1), (register, 0x100, 1) | inferred |
| 83 | 0x7a3c6c | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x7a3c70 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 85 | 0x7a3c74 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 86 | 0x7a3c74 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 87 | 0x7a3c74 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 88 | 0x7a3c74 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0xd3, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0xd3, 4) | inferred |
| 89 | 0x7a3c74 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0xd3, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0xd3, 4) | inferred |
| 90 | 0x7a3c74 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0xd3, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0xd3, 4) | inferred |
| 91 | 0x7a3c74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd3, 4) | inferred |
| 92 | 0x7a3c74 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0xd3, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0xd3, 4) | inferred |
| 93 | 0x7a3c74 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0xd3, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0xd3, 4) | inferred |
| 94 | 0x7a3c74 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0xd3, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0xd3, 4) | inferred |
| 95 | 0x7a3c74 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0xd3, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0xd3, 4) | inferred |
| 96 | 0x7a3c74 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0xd3, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0xd3, 4) | inferred |
| 97 | 0x7a3c74 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0xd3, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0xd3, 4) | inferred |
| 98 | 0x7a3c74 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0xd3, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0xd3, 4) | inferred |
| 99 | 0x7a3c74 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0xd3, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0xd3, 4) | inferred |
| 100 | 0x7a3c74 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0xd3, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0xd3, 4) | inferred |
| 101 | 0x7a3c74 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0xd3, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0xd3, 4) | inferred |
| 102 | 0x7a3c74 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0xd3, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0xd3, 4) | inferred |
| 103 | 0x7a3c74 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0xd3, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0xd3, 4) | inferred |
| 104 | 0x7a3c74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd3, 4) | inferred |
| 105 | 0x7a3c74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd3, 4) | inferred |
| 106 | 0x7a3c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 107 | 0x7a3c74 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xd3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xd3, 4) | inferred |
| 108 | 0x7a3c74 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0xd3, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0xd3, 4) | inferred |
| 109 | 0x7a3c74 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0xd3, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0xd3, 4) | inferred |
| 110 | 0x7a3c74 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0xd3, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0xd3, 4) | inferred |
| 111 | 0x7a3c74 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0xd3, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0xd3, 4) | inferred |
| 112 | 0x7a3c74 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0xd3, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0xd3, 4) | inferred |
| 113 | 0x7a3c74 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0xd3, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0xd3, 4) | inferred |
| 114 | 0x7a3c74 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xd3, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xd3, 4) | inferred |
| 115 | 0x7a3c7c | (register, 0x5020, 4) = float_sub((ram, 0x98dc94, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dc94, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x7a3c80 | (register, 0x5000, 4) = float_sub((ram, 0x98dc90, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dc90, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x7a3c84 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x7a3c88 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7a3c88 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x7a3c8c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x7a3c90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 122 | 0x7a3c94 | if ((register, 0x100, 1)) goto (ram, 0x7a3ca0, 1) |  | (ram, 0x7a3ca0, 1), (register, 0x100, 1) | inferred |
| 123 | 0x7a3c9c | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x7a3ca0 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 125 | 0x7a3ca4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 126 | 0x7a3ca4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 127 | 0x7a3ca4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 128 | 0x7a3ca4 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x10a, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x10a, 4) | inferred |
| 129 | 0x7a3ca4 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x10a, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x10a, 4) | inferred |
| 130 | 0x7a3ca4 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x10a, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x10a, 4) | inferred |
| 131 | 0x7a3ca4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10a, 4) | inferred |
| 132 | 0x7a3ca4 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x10a, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x10a, 4) | inferred |
| 133 | 0x7a3ca4 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x10a, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x10a, 4) | inferred |
| 134 | 0x7a3ca4 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x10a, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x10a, 4) | inferred |
| 135 | 0x7a3ca4 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x10a, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x10a, 4) | inferred |
| 136 | 0x7a3ca4 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x10a, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x10a, 4) | inferred |
| 137 | 0x7a3ca4 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x10a, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x10a, 4) | inferred |
| 138 | 0x7a3ca4 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x10a, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x10a, 4) | inferred |
| 139 | 0x7a3ca4 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x10a, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x10a, 4) | inferred |
| 140 | 0x7a3ca4 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x10a, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x10a, 4) | inferred |
| 141 | 0x7a3ca4 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x10a, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x10a, 4) | inferred |
| 142 | 0x7a3ca4 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x10a, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x10a, 4) | inferred |
| 143 | 0x7a3ca4 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x10a, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x10a, 4) | inferred |
| 144 | 0x7a3ca4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 145 | 0x7a3ca4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | inferred |
| 146 | 0x7a3ca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 147 | 0x7a3ca4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x10a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x10a, 4) | inferred |
| 148 | 0x7a3ca4 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x10a, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x10a, 4) | inferred |
| 149 | 0x7a3ca4 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x10a, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x10a, 4) | inferred |
| 150 | 0x7a3ca4 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x10a, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x10a, 4) | inferred |
| 151 | 0x7a3ca4 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x10a, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x10a, 4) | inferred |
| 152 | 0x7a3ca4 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x10a, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x10a, 4) | inferred |
| 153 | 0x7a3ca4 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x10a, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x10a, 4) | inferred |
| 154 | 0x7a3ca4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x10a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x10a, 4) | inferred |
| 155 | 0x7a3cac | (register, 0x5020, 4) = float_sub((ram, 0x98dca0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dca0, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x7a3cb0 | (register, 0x5000, 4) = float_sub((ram, 0x98dc9c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dc9c, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x7a3cb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x7a3cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x7a3cb8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x7a3cbc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x7a3cc0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 162 | 0x7a3cc4 | if ((register, 0x100, 1)) goto (ram, 0x7a3cd0, 1) |  | (ram, 0x7a3cd0, 1), (register, 0x100, 1) | inferred |
| 163 | 0x7a3ccc | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x7a3cd0 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 165 | 0x7a3cd4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 166 | 0x7a3cd4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 167 | 0x7a3cd4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 168 | 0x7a3cd4 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x141, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x141, 4) | inferred |
| 169 | 0x7a3cd4 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x141, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x141, 4) | inferred |
| 170 | 0x7a3cd4 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x141, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x141, 4) | inferred |
| 171 | 0x7a3cd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x141, 4) | inferred |
| 172 | 0x7a3cd4 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x141, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x141, 4) | inferred |
| 173 | 0x7a3cd4 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x141, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x141, 4) | inferred |
| 174 | 0x7a3cd4 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x141, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x141, 4) | inferred |
| 175 | 0x7a3cd4 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x141, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x141, 4) | inferred |
| 176 | 0x7a3cd4 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x141, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x141, 4) | inferred |
| 177 | 0x7a3cd4 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x141, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x141, 4) | inferred |
| 178 | 0x7a3cd4 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x141, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x141, 4) | inferred |
| 179 | 0x7a3cd4 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x141, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x141, 4) | inferred |
| 180 | 0x7a3cd4 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x141, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x141, 4) | inferred |
| 181 | 0x7a3cd4 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x141, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x141, 4) | inferred |
| 182 | 0x7a3cd4 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x141, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x141, 4) | inferred |
| 183 | 0x7a3cd4 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x141, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x141, 4) | inferred |
| 184 | 0x7a3cd4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x141, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x141, 4) | inferred |
| 185 | 0x7a3cd4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x141, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x141, 4) | inferred |
| 186 | 0x7a3cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 187 | 0x7a3cd4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x141, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x141, 4) | inferred |
| 188 | 0x7a3cd4 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x141, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x141, 4) | inferred |
| 189 | 0x7a3cd4 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x141, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x141, 4) | inferred |
| 190 | 0x7a3cd4 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x141, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x141, 4) | inferred |
| 191 | 0x7a3cd4 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x141, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x141, 4) | inferred |
| 192 | 0x7a3cd4 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x141, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x141, 4) | inferred |
| 193 | 0x7a3cd4 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x141, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x141, 4) | inferred |
| 194 | 0x7a3cd4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x141, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x141, 4) | inferred |
| 195 | 0x7a3cdc | (register, 0x5020, 4) = float_sub((ram, 0x98dcac, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dcac, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x7a3ce0 | (register, 0x5000, 4) = float_sub((ram, 0x98dca8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dca8, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x7a3ce4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x7a3ce8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x7a3ce8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x7a3cec | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x7a3cf0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 202 | 0x7a3cf4 | if ((register, 0x100, 1)) goto (ram, 0x7a3d00, 1) |  | (ram, 0x7a3d00, 1), (register, 0x100, 1) | inferred |
| 203 | 0x7a3cfc | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x7a3d00 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 205 | 0x7a3d04 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 206 | 0x7a3d04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 207 | 0x7a3d04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 208 | 0x7a3d04 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x178, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x178, 4) | inferred |
| 209 | 0x7a3d04 | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x178, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x178, 4) | inferred |
| 210 | 0x7a3d04 | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x178, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x178, 4) | inferred |
| 211 | 0x7a3d04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x178, 4) | inferred |
| 212 | 0x7a3d04 | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x178, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x178, 4) | inferred |
| 213 | 0x7a3d04 | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x178, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x178, 4) | inferred |
| 214 | 0x7a3d04 | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x178, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x178, 4) | inferred |
| 215 | 0x7a3d04 | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x178, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x178, 4) | inferred |
| 216 | 0x7a3d04 | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x178, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x178, 4) | inferred |
| 217 | 0x7a3d04 | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x178, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x178, 4) | inferred |
| 218 | 0x7a3d04 | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x178, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x178, 4) | inferred |
| 219 | 0x7a3d04 | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x178, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x178, 4) | inferred |
| 220 | 0x7a3d04 | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x178, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x178, 4) | inferred |
| 221 | 0x7a3d04 | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x178, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x178, 4) | inferred |
| 222 | 0x7a3d04 | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x178, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x178, 4) | inferred |
| 223 | 0x7a3d04 | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x178, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x178, 4) | inferred |
| 224 | 0x7a3d04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x178, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x178, 4) | inferred |
| 225 | 0x7a3d04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x178, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x178, 4) | inferred |
| 226 | 0x7a3d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 227 | 0x7a3d04 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x178, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x178, 4) | inferred |
| 228 | 0x7a3d04 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x178, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x178, 4) | inferred |
| 229 | 0x7a3d04 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x178, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x178, 4) | inferred |
| 230 | 0x7a3d04 | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x178, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x178, 4) | inferred |
| 231 | 0x7a3d04 | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x178, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x178, 4) | inferred |
| 232 | 0x7a3d04 | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x178, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x178, 4) | inferred |
| 233 | 0x7a3d04 | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x178, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x178, 4) | inferred |
| 234 | 0x7a3d04 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x178, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x178, 4) | inferred |
| 235 | 0x7a3d0c | (register, 0x5020, 4) = float_sub((ram, 0x98dcb8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x98dcb8, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x7a3d10 | (register, 0x5000, 4) = float_sub((ram, 0x98dcb4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98dcb4, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x7a3d14 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 238 | 0x7a3d18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x7a3d18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x7a3d1c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 241 | 0x7a3d20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 242 | 0x7a3d24 | if ((register, 0x100, 1)) goto (ram, 0x7a3d30, 1) |  | (ram, 0x7a3d30, 1), (register, 0x100, 1) | inferred |
| 243 | 0x7a3d2c | (ram, 0xdb3058, 1) = copy((const, 0x1, 1)) | (ram, 0xdb3058, 1) | (const, 0x1, 1) | inferred |
| 244 | 0x7a3d38 | (ram, 0xdb3048, 4) = phi((ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | inferred |
| 245 | 0x7a3d38 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 246 | 0x7a3d38 | (ram, 0xdb305c, 4) = phi((ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (ram, 0xdb305c, 4), (ram, 0xdb305c, 4) | inferred |
| 247 | 0x7a3d38 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 248 | 0x7a3d38 | (ram, 0x98dc78, 4) = phi((ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (ram, 0x98dc78, 4), (ram, 0x98dc78, 4) | inferred |
| 249 | 0x7a3d38 | (ram, 0x98dc7c, 4) = phi((ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4) | inferred |
| 250 | 0x7a3d38 | (ram, 0x98dc84, 4) = phi((ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (ram, 0x98dc84, 4), (ram, 0x98dc84, 4) | inferred |
| 251 | 0x7a3d38 | (ram, 0x98dc88, 4) = phi((ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (ram, 0x98dc88, 4), (ram, 0x98dc88, 4) | inferred |
| 252 | 0x7a3d38 | (ram, 0x98dc90, 4) = phi((ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (ram, 0x98dc90, 4), (ram, 0x98dc90, 4) | inferred |
| 253 | 0x7a3d38 | (ram, 0x98dc94, 4) = phi((ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (ram, 0x98dc94, 4), (ram, 0x98dc94, 4) | inferred |
| 254 | 0x7a3d38 | (ram, 0x98dc9c, 4) = phi((ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4) | inferred |
| 255 | 0x7a3d38 | (ram, 0x98dca0, 4) = phi((ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (ram, 0x98dca0, 4), (ram, 0x98dca0, 4) | inferred |
| 256 | 0x7a3d38 | (ram, 0x98dca8, 4) = phi((ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (ram, 0x98dca8, 4), (ram, 0x98dca8, 4) | inferred |
| 257 | 0x7a3d38 | (ram, 0x98dcac, 4) = phi((ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (ram, 0x98dcac, 4), (ram, 0x98dcac, 4) | inferred |
| 258 | 0x7a3d38 | (ram, 0x98dcb4, 4) = phi((ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4) | inferred |
| 259 | 0x7a3d38 | (ram, 0x98dcb8, 4) = phi((ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4) | inferred |
| 260 | 0x7a3d38 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 261 | 0x7a3d38 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 262 | 0x7a3d38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x7a3d38 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 264 | 0x7a3d38 | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 265 | 0x7a3d38 | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 266 | 0x7a3d38 | (ram, 0xdb2ff0, 4) = phi((ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4) | inferred |
| 267 | 0x7a3d38 | (ram, 0xdb2ff4, 1) = phi((ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1) | inferred |
| 268 | 0x7a3d38 | (ram, 0xdb2ff8, 4) = phi((ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4) | inferred |
| 269 | 0x7a3d38 | (ram, 0xdb2ffc, 4) = phi((ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4) | inferred |
| 270 | 0x7a3d38 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 271 | 0x7a3d38 | (unique, 0x1000092d, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000092d, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 272 | 0x7a3d48 | (register, 0x5000, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5000, 4) | (const, 0x428c0000, 4) | inferred |
| 273 | 0x7a3d4c | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 274 | 0x7a3d54 | (register, 0x108, 1) = int_notequal((ram, 0xdb3058, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xdb3058, 1), (const, 0x0, 1) | inferred |
| 275 | 0x7a3d58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 276 | 0x7a3d58 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 277 | 0x7a3d58 | (unique, 0x3c500, 4) = phi((register, 0x4058, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4058, 4), (unique, 0x3c500, 4) | inferred |
| 278 | 0x7a3d58 | (register, 0x4058, 4) = copy((const, 0x3b6, 4)) | (register, 0x4058, 4) | (const, 0x3b6, 4) | inferred |
| 279 | 0x7a3d5c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x7a3d5c | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 281 | 0x7a3d5c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 282 | 0x7a3d5c | (unique, 0x82b00, 4) = int_div((ram, 0xcdc558, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (ram, 0xcdc558, 4), (unique, 0x3c500, 4) | inferred |
| 283 | 0x7a3d5c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 284 | 0x7a3d60 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x7a3d60 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 286 | 0x7a3d60 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 287 | 0x7a3d60 | (unique, 0x82b00, 4) = int_div((ram, 0xcdc564, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (ram, 0xcdc564, 4), (unique, 0x3c500, 4) | inferred |
| 288 | 0x7a3d60 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 289 | 0x7a3d64 | if ((unique, 0x10000325, 1)) goto (ram, 0x7a3d68, 1) |  | (ram, 0x7a3d68, 1), (unique, 0x10000325, 1) | inferred |
| 290 | 0x7a3d64 | (unique, 0x10000325, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000325, 1) | (register, 0x108, 1) | inferred |
| 291 | 0x7a3d64 | (unique, 0x10000991, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000991, 4) | (register, 0x5020, 4) | inferred |
| 292 | 0x7a3d64 | (unique, 0x10000995, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000995, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x7a3d68 | (register, 0x108, 1) = int_equal((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x108, 1) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 294 | 0x7a3d68 | (register, 0x5120, 4) = phi((unique, 0x10000991, 4), (unique, 0x10000995, 4)) | (register, 0x5120, 4) | (unique, 0x10000991, 4), (unique, 0x10000995, 4) | inferred |
| 295 | 0x7a3d6c | if ((register, 0x108, 1)) goto (ram, 0x7a3ecc, 1) |  | (ram, 0x7a3ecc, 1), (register, 0x108, 1) | inferred |
| 296 | 0x7a3d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x7a3d7c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 298 | 0x7a3d80 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 299 | 0x7a3d80 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3eb8, 1) |  | (ram, 0x7a3eb8, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x7a3d94 | (unique, 0x10000337, 1) = copy((const, 0x0, 1)) | (unique, 0x10000337, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x7a3da8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x7a3da8 | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 303 | 0x7a3da8 | (ram, 0xdb3048, 4) = phi((ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | inferred |
| 304 | 0x7a3da8 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 305 | 0x7a3da8 | (ram, 0xdb305c, 4) = phi((ram, 0xdb305c, 4), (ram, 0xdb305c, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (ram, 0xdb305c, 4) | inferred |
| 306 | 0x7a3da8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 307 | 0x7a3da8 | (unique, 0x10000336, 1) = phi((unique, 0x10000337, 1), (unique, 0x10000335, 1)) | (unique, 0x10000336, 1) | (unique, 0x10000337, 1), (unique, 0x10000335, 1) | inferred |
| 308 | 0x7a3da8 | (ram, 0x98dc78, 4) = phi((ram, 0x98dc78, 4), (ram, 0x98dc78, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (ram, 0x98dc78, 4) | inferred |
| 309 | 0x7a3da8 | (ram, 0x98dc7c, 4) = phi((ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4) | inferred |
| 310 | 0x7a3da8 | (ram, 0x98dc84, 4) = phi((ram, 0x98dc84, 4), (ram, 0x98dc84, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (ram, 0x98dc84, 4) | inferred |
| 311 | 0x7a3da8 | (ram, 0x98dc88, 4) = phi((ram, 0x98dc88, 4), (ram, 0x98dc88, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (ram, 0x98dc88, 4) | inferred |
| 312 | 0x7a3da8 | (ram, 0x98dc90, 4) = phi((ram, 0x98dc90, 4), (ram, 0x98dc90, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (ram, 0x98dc90, 4) | inferred |
| 313 | 0x7a3da8 | (ram, 0x98dc94, 4) = phi((ram, 0x98dc94, 4), (ram, 0x98dc94, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (ram, 0x98dc94, 4) | inferred |
| 314 | 0x7a3da8 | (ram, 0x98dc9c, 4) = phi((ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4) | inferred |
| 315 | 0x7a3da8 | (ram, 0x98dca0, 4) = phi((ram, 0x98dca0, 4), (ram, 0x98dca0, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (ram, 0x98dca0, 4) | inferred |
| 316 | 0x7a3da8 | (ram, 0x98dca8, 4) = phi((ram, 0x98dca8, 4), (ram, 0x98dca8, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (ram, 0x98dca8, 4) | inferred |
| 317 | 0x7a3da8 | (ram, 0x98dcac, 4) = phi((ram, 0x98dcac, 4), (ram, 0x98dcac, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (ram, 0x98dcac, 4) | inferred |
| 318 | 0x7a3da8 | (ram, 0x98dcb4, 4) = phi((ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4) | inferred |
| 319 | 0x7a3da8 | (ram, 0x98dcb8, 4) = phi((ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4) | inferred |
| 320 | 0x7a3da8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 321 | 0x7a3da8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 322 | 0x7a3da8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x7a3da8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 324 | 0x7a3da8 | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 325 | 0x7a3da8 | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 326 | 0x7a3da8 | (ram, 0xdb2ff0, 4) = phi((ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4) | inferred |
| 327 | 0x7a3da8 | (ram, 0xdb2ff4, 1) = phi((ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1) | inferred |
| 328 | 0x7a3da8 | (ram, 0xdb2ff8, 4) = phi((ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4) | inferred |
| 329 | 0x7a3da8 | (ram, 0xdb2ffc, 4) = phi((ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4) | inferred |
| 330 | 0x7a3da8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 331 | 0x7a3da8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092d, 8), (const, 0x8, 8) | inferred |
| 332 | 0x7a3dac | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x40d8, 4) | exact |
| 333 | 0x7a3db0 | (unique, 0x6db00, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x6db00, 8) | (register, 0x40d8, 4) | inferred |
| 334 | 0x7a3db0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 335 | 0x7a3db0 | (register, 0x4050, 8) = (unique, 0x100002c5, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4050, 8) | (unique, 0x100002c5, 8), (const, 0xfffffffffffff398, 8) | exact |
| 336 | 0x7a3db4 | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 337 | 0x7a3db4 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 338 | 0x7a3db8 | (register, 0x4048, 8) = ptradd((unique, 0x100002bd, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100002bd, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 339 | 0x7a3db8 | (unique, 0x100009bd, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100009bd, 8) | (unique, 0x6df00, 8) | inferred |
| 340 | 0x7a3dbc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 341 | 0x7a3dbc | (register, 0x40d0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 342 | 0x7a3dbc | (unique, 0x100002bd, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x100002bd, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 343 | 0x7a3dbc | (unique, 0x100002c5, 8) = phi((unique, 0x100009bd, 8), (unique, 0x100009c5, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100009bd, 8), (unique, 0x100009c5, 8) | inferred |
| 344 | 0x7a3dc0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100009ed, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100009ed, 1) | inferred |
| 345 | 0x7a3dc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3df0, 1) |  | (ram, 0x7a3df0, 1), (unique, 0x30c00, 1) | inferred |
| 346 | 0x7a3dc0 | (unique, 0x100009ed, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100009ed, 1) | (unique, 0x4ab00, 1) | inferred |
| 347 | 0x7a3dc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 348 | 0x7a3dc4 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000092d, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7a3dc8 | (unique, 0x10000713, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000713, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 350 | 0x7a3dc8 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7a3dc8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000071b, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000071b, 8), (unique, 0x100002c5, 8), (const, 0x1, 8) | inferred |
| 352 | 0x7a3dcc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7a3dcc | if ((unique, 0x31600, 1)) goto (ram, 0x7a3df0, 1) |  | (ram, 0x7a3df0, 1), (unique, 0x31600, 1) | inferred |
| 354 | 0x7a3dd0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8) | inferred |
| 355 | 0x7a3dd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009ee, 8) | exact |
| 356 | 0x7a3dd0 | (unique, 0x100009ee, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009ee, 8) | (unique, 0xc000, 8) | inferred |
| 357 | 0x7a3dd4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 358 | 0x7a3dd8 | if ((register, 0x108, 1)) goto (ram, 0x7a3df0, 1) |  | (ram, 0x7a3df0, 1), (register, 0x108, 1) | inferred |
| 359 | 0x7a3ddc | (unique, 0x1000072b, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000072b, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 360 | 0x7a3ddc | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7a3ddc | (unique, 0x100009f6, 8) = ptradd((unique, 0x10000733, 8), (unique, 0x100002c5, 8), (const, 0x1, 8)) | (unique, 0x100009f6, 8) | (unique, 0x10000733, 8), (unique, 0x100002c5, 8), (const, 0x1, 8) | inferred |
| 362 | 0x7a3ddc | (unique, 0x24100, 8) = cast((unique, 0x100009f6, 8)) | (unique, 0x24100, 8) | (unique, 0x100009f6, 8) | inferred |
| 363 | 0x7a3de0 | (unique, 0x10000835, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000835, 8) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 364 | 0x7a3de0 | (unique, 0x1000044d, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000044d, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 365 | 0x7a3de0 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7a3de0 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7a3de0 | (unique, 0x10000475, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7a3de0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000475, 8), (const, 0x18, 8) | inferred |
| 369 | 0x7a3de4 | (unique, 0x24900, 2) = int_and((unique, 0x100009fe, 8), (const, 0x28, 8)) | (unique, 0x24900, 2) | (unique, 0x100009fe, 8), (const, 0x28, 8) | inferred |
| 370 | 0x7a3de4 | (unique, 0x100009fe, 8) = cast((unique, 0x10000835, 8)) | (unique, 0x100009fe, 8) | (unique, 0x10000835, 8) | inferred |
| 371 | 0x7a3de8 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x8, 8) | inferred |
| 372 | 0x7a3dec | if ((register, 0x108, 1)) goto (ram, 0x7a3e08, 1) |  | (ram, 0x7a3e08, 1), (register, 0x108, 1) | inferred |
| 373 | 0x7a3df0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 374 | 0x7a3df8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 375 | 0x7a3e00 | if ((register, 0x108, 1)) goto (ram, 0x7a3dbc, 1) |  | (ram, 0x7a3dbc, 1), (register, 0x108, 1) | inferred |
| 376 | 0x7a3e00 | (unique, 0x100009c5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100009c5, 8) | (register, 0x4050, 8) | inferred |
| 377 | 0x7a3e08 | (unique, 0x56900, 4) = int_2comp((register, 0x40d0, 4)) | (unique, 0x56900, 4) | (register, 0x40d0, 4) | inferred |
| 378 | 0x7a3e0c | (unique, 0x1000038c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000038c, 1) | (const, 0x1, 1) | inferred |
| 379 | 0x7a3e10 | (unique, 0x10000979, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000979, 8) | (unique, 0x24100, 8) | inferred |
| 380 | 0x7a3e14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x7a3e14 | (register, 0x4098, 8) = phi((unique, 0x10000979, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000979, 8), (register, 0x4098, 8) | inferred |
| 382 | 0x7a3e14 | (ram, 0xdb3048, 4) = phi((ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | inferred |
| 383 | 0x7a3e14 | (ram, 0xdb3058, 1) = phi((ram, 0xdb3058, 1), (ram, 0xdb3058, 1)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (ram, 0xdb3058, 1) | inferred |
| 384 | 0x7a3e14 | (ram, 0xdb305c, 4) = phi((ram, 0xdb305c, 4), (ram, 0xdb305c, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (ram, 0xdb305c, 4) | inferred |
| 385 | 0x7a3e14 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 386 | 0x7a3e14 | (ram, 0x98dc78, 4) = phi((ram, 0x98dc78, 4), (ram, 0x98dc78, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (ram, 0x98dc78, 4) | inferred |
| 387 | 0x7a3e14 | (ram, 0x98dc7c, 4) = phi((ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (ram, 0x98dc7c, 4) | inferred |
| 388 | 0x7a3e14 | (ram, 0x98dc84, 4) = phi((ram, 0x98dc84, 4), (ram, 0x98dc84, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (ram, 0x98dc84, 4) | inferred |
| 389 | 0x7a3e14 | (ram, 0x98dc88, 4) = phi((ram, 0x98dc88, 4), (ram, 0x98dc88, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (ram, 0x98dc88, 4) | inferred |
| 390 | 0x7a3e14 | (ram, 0x98dc90, 4) = phi((ram, 0x98dc90, 4), (ram, 0x98dc90, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (ram, 0x98dc90, 4) | inferred |
| 391 | 0x7a3e14 | (ram, 0x98dc94, 4) = phi((ram, 0x98dc94, 4), (ram, 0x98dc94, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (ram, 0x98dc94, 4) | inferred |
| 392 | 0x7a3e14 | (ram, 0x98dc9c, 4) = phi((ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (ram, 0x98dc9c, 4) | inferred |
| 393 | 0x7a3e14 | (ram, 0x98dca0, 4) = phi((ram, 0x98dca0, 4), (ram, 0x98dca0, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (ram, 0x98dca0, 4) | inferred |
| 394 | 0x7a3e14 | (ram, 0x98dca8, 4) = phi((ram, 0x98dca8, 4), (ram, 0x98dca8, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (ram, 0x98dca8, 4) | inferred |
| 395 | 0x7a3e14 | (ram, 0x98dcac, 4) = phi((ram, 0x98dcac, 4), (ram, 0x98dcac, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (ram, 0x98dcac, 4) | inferred |
| 396 | 0x7a3e14 | (ram, 0x98dcb4, 4) = phi((ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (ram, 0x98dcb4, 4) | inferred |
| 397 | 0x7a3e14 | (ram, 0x98dcb8, 4) = phi((ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (ram, 0x98dcb8, 4) | inferred |
| 398 | 0x7a3e14 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 399 | 0x7a3e14 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 400 | 0x7a3e14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 401 | 0x7a3e14 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 402 | 0x7a3e14 | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 403 | 0x7a3e14 | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 404 | 0x7a3e14 | (ram, 0xdb2ff0, 4) = phi((ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (ram, 0xdb2ff0, 4) | inferred |
| 405 | 0x7a3e14 | (ram, 0xdb2ff4, 1) = phi((ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (ram, 0xdb2ff4, 1) | inferred |
| 406 | 0x7a3e14 | (ram, 0xdb2ff8, 4) = phi((ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (ram, 0xdb2ff8, 4) | inferred |
| 407 | 0x7a3e14 | (ram, 0xdb2ffc, 4) = phi((ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (ram, 0xdb2ffc, 4) | inferred |
| 408 | 0x7a3e14 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 409 | 0x7a3e14 | (unique, 0x1000038b, 1) = phi((unique, 0x1000038c, 1), (unique, 0x1000038a, 1)) | (unique, 0x1000038b, 1) | (unique, 0x1000038c, 1), (unique, 0x1000038a, 1) | inferred |
| 410 | 0x7a3e14 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7a3e14 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7a3e14 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7a3e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x18, 8) | inferred |
| 414 | 0x7a3e1c | (unique, 0x100004c5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7a3e1c | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7a3e1c | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7a3e1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e5, 8), (const, 0x8, 8) | inferred |
| 418 | 0x7a3e20 | (unique, 0x100003b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003b5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 419 | 0x7a3e20 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7a3e20 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 421 | 0x7a3e24 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7a3e28 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 423 | 0x7a3e2c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 424 | 0x7a3e30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 425 | 0x7a3e30 | (unique, 0x3b500, 8) = phi((unique, 0x10000949, 8), (unique, 0x10000951, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000949, 8), (unique, 0x10000951, 8) | inferred |
| 426 | 0x7a3e30 | (unique, 0x10000949, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000949, 8) | (unique, 0x23700, 8) | inferred |
| 427 | 0x7a3e30 | (unique, 0x10000951, 8) = copy((unique, 0x10000a06, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000a06, 8) | inferred |
| 428 | 0x7a3e30 | (unique, 0x10000a06, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a06, 8) | (unique, 0x23700, 8) | inferred |
| 429 | 0x7a3e34 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7a3e38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 431 | 0x7a3e38 | (unique, 0x3b500, 8) = phi((unique, 0x10000939, 8), (unique, 0x10000941, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000939, 8), (unique, 0x10000941, 8) | inferred |
| 432 | 0x7a3e38 | (unique, 0x10000939, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000939, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x7a3e38 | (unique, 0x10000941, 8) = copy((unique, 0x10000a0e, 8)) | (unique, 0x10000941, 8) | (unique, 0x10000a0e, 8) | inferred |
| 434 | 0x7a3e38 | (unique, 0x10000a0e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x7a3e3c | (unique, 0x1000083d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7a3e3c | (unique, 0x10000845, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x1000083d, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7a3e3c | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000845, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7a3e3c | (unique, 0x10000855, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7a3e3c | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000855, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7a3e3c | (unique, 0x10000865, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x4, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000085d, 8), (const, 0x4, 8) | inferred |
| 441 | 0x7a3e3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000084d, 8) | exact |
| 442 | 0x7a3e3c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000865, 8) | exact |
| 443 | 0x7a3e40 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7a3e40 | (unique, 0x10000875, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 445 | 0x7a3e40 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x0, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000875, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7a3e40 | (unique, 0x10000885, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7a3e40 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7a3e40 | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x4, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000088d, 8), (const, 0x4, 8) | inferred |
| 449 | 0x7a3e40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000087d, 8) | exact |
| 450 | 0x7a3e40 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000895, 8) | exact |
| 451 | 0x7a3e4c | (register, 0x5000, 4) = float_sub((unique, 0x10000a16, 4), (unique, 0x10000a1a, 4)) | (register, 0x5000, 4) | (unique, 0x10000a16, 4), (unique, 0x10000a1a, 4) | inferred |
| 452 | 0x7a3e4c | (register, 0x5004, 4) = float_sub((unique, 0x10000a1e, 4), (unique, 0x10000a22, 4)) | (register, 0x5004, 4) | (unique, 0x10000a1e, 4), (unique, 0x10000a22, 4) | inferred |
| 453 | 0x7a3e4c | (unique, 0x10000a16, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a16, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x7a3e4c | (unique, 0x10000a1a, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000a1a, 4) | (register, 0x5020, 4) | inferred |
| 455 | 0x7a3e4c | (unique, 0x10000a1e, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a1e, 4) | (register, 0x5004, 4) | inferred |
| 456 | 0x7a3e4c | (unique, 0x10000a22, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000a22, 4) | (register, 0x5024, 4) | inferred |
| 457 | 0x7a3e50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x7a3e50 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 459 | 0x7a3e54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 460 | 0x7a3e58 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 461 | 0x7a3e5c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 462 | 0x7a3e5c | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x960, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x960, 4) | inferred |
| 463 | 0x7a3e5c | (ram, 0xdb3058, 1) = indirect((ram, 0xdb3058, 1), (const, 0x960, 4)) | (ram, 0xdb3058, 1) | (ram, 0xdb3058, 1), (const, 0x960, 4) | inferred |
| 464 | 0x7a3e5c | (ram, 0xdb305c, 4) = indirect((ram, 0xdb305c, 4), (const, 0x960, 4)) | (ram, 0xdb305c, 4) | (ram, 0xdb305c, 4), (const, 0x960, 4) | inferred |
| 465 | 0x7a3e5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x960, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x960, 4) | inferred |
| 466 | 0x7a3e5c | (ram, 0x98dc78, 4) = indirect((ram, 0x98dc78, 4), (const, 0x960, 4)) | (ram, 0x98dc78, 4) | (ram, 0x98dc78, 4), (const, 0x960, 4) | inferred |
| 467 | 0x7a3e5c | (ram, 0x98dc7c, 4) = indirect((ram, 0x98dc7c, 4), (const, 0x960, 4)) | (ram, 0x98dc7c, 4) | (ram, 0x98dc7c, 4), (const, 0x960, 4) | inferred |
| 468 | 0x7a3e5c | (ram, 0x98dc84, 4) = indirect((ram, 0x98dc84, 4), (const, 0x960, 4)) | (ram, 0x98dc84, 4) | (ram, 0x98dc84, 4), (const, 0x960, 4) | inferred |
| 469 | 0x7a3e5c | (ram, 0x98dc88, 4) = indirect((ram, 0x98dc88, 4), (const, 0x960, 4)) | (ram, 0x98dc88, 4) | (ram, 0x98dc88, 4), (const, 0x960, 4) | inferred |
| 470 | 0x7a3e5c | (ram, 0x98dc90, 4) = indirect((ram, 0x98dc90, 4), (const, 0x960, 4)) | (ram, 0x98dc90, 4) | (ram, 0x98dc90, 4), (const, 0x960, 4) | inferred |
| 471 | 0x7a3e5c | (ram, 0x98dc94, 4) = indirect((ram, 0x98dc94, 4), (const, 0x960, 4)) | (ram, 0x98dc94, 4) | (ram, 0x98dc94, 4), (const, 0x960, 4) | inferred |
| 472 | 0x7a3e5c | (ram, 0x98dc9c, 4) = indirect((ram, 0x98dc9c, 4), (const, 0x960, 4)) | (ram, 0x98dc9c, 4) | (ram, 0x98dc9c, 4), (const, 0x960, 4) | inferred |
| 473 | 0x7a3e5c | (ram, 0x98dca0, 4) = indirect((ram, 0x98dca0, 4), (const, 0x960, 4)) | (ram, 0x98dca0, 4) | (ram, 0x98dca0, 4), (const, 0x960, 4) | inferred |
| 474 | 0x7a3e5c | (ram, 0x98dca8, 4) = indirect((ram, 0x98dca8, 4), (const, 0x960, 4)) | (ram, 0x98dca8, 4) | (ram, 0x98dca8, 4), (const, 0x960, 4) | inferred |
| 475 | 0x7a3e5c | (ram, 0x98dcac, 4) = indirect((ram, 0x98dcac, 4), (const, 0x960, 4)) | (ram, 0x98dcac, 4) | (ram, 0x98dcac, 4), (const, 0x960, 4) | inferred |
| 476 | 0x7a3e5c | (ram, 0x98dcb4, 4) = indirect((ram, 0x98dcb4, 4), (const, 0x960, 4)) | (ram, 0x98dcb4, 4) | (ram, 0x98dcb4, 4), (const, 0x960, 4) | inferred |
| 477 | 0x7a3e5c | (ram, 0x98dcb8, 4) = indirect((ram, 0x98dcb8, 4), (const, 0x960, 4)) | (ram, 0x98dcb8, 4) | (ram, 0x98dcb8, 4), (const, 0x960, 4) | inferred |
| 478 | 0x7a3e5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x960, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x960, 4) | inferred |
| 479 | 0x7a3e5c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x960, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x960, 4) | inferred |
| 480 | 0x7a3e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x960, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x960, 4) | inferred |
| 481 | 0x7a3e5c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x960, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x960, 4) | inferred |
| 482 | 0x7a3e5c | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x960, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x960, 4) | inferred |
| 483 | 0x7a3e5c | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x960, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x960, 4) | inferred |
| 484 | 0x7a3e5c | (ram, 0xdb2ff0, 4) = indirect((ram, 0xdb2ff0, 4), (const, 0x960, 4)) | (ram, 0xdb2ff0, 4) | (ram, 0xdb2ff0, 4), (const, 0x960, 4) | inferred |
| 485 | 0x7a3e5c | (ram, 0xdb2ff4, 1) = indirect((ram, 0xdb2ff4, 1), (const, 0x960, 4)) | (ram, 0xdb2ff4, 1) | (ram, 0xdb2ff4, 1), (const, 0x960, 4) | inferred |
| 486 | 0x7a3e5c | (ram, 0xdb2ff8, 4) = indirect((ram, 0xdb2ff8, 4), (const, 0x960, 4)) | (ram, 0xdb2ff8, 4) | (ram, 0xdb2ff8, 4), (const, 0x960, 4) | inferred |
| 487 | 0x7a3e5c | (ram, 0xdb2ffc, 4) = indirect((ram, 0xdb2ffc, 4), (const, 0x960, 4)) | (ram, 0xdb2ffc, 4) | (ram, 0xdb2ffc, 4), (const, 0x960, 4) | inferred |
| 488 | 0x7a3e5c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x960, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x960, 4) | inferred |
| 489 | 0x7a3e60 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x7a3e64 | (unique, 0x10000a26, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a26, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x7a3e64 | (unique, 0x1000052d, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000052d, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 492 | 0x7a3e64 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7a3e64 | (unique, 0x10000545, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7a3e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000545, 8), (const, 0x40, 8) | inferred |
| 495 | 0x7a3e64 | (register, 0x4098, 8) = cast((unique, 0x10000a26, 8)) | (register, 0x4098, 8) | (unique, 0x10000a26, 8) | inferred |
| 496 | 0x7a3e6c | (register, 0x100, 1) = float_lessequal((const, 0x435c0000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x435c0000, 4), (register, 0x5140, 4) | inferred |
| 497 | 0x7a3e74 | (unique, 0x100002ba, 1) = bool_and((register, 0x108, 1), (register, 0x100, 1)) | (unique, 0x100002ba, 1) | (register, 0x108, 1), (register, 0x100, 1) | inferred |
| 498 | 0x7a3e78 | (unique, 0x10000a2e, 1) = int_and((unique, 0x1000038b, 1), (unique, 0x100002ba, 1)) | (unique, 0x10000a2e, 1) | (unique, 0x1000038b, 1), (unique, 0x100002ba, 1) | inferred |
| 499 | 0x7a3e78 | (unique, 0x1000038a, 1) = cast((unique, 0x10000a2e, 1)) | (unique, 0x1000038a, 1) | (unique, 0x10000a2e, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 124 | **Edges:** 185

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b94\n0x7a3bf4"]
    BB1["Block 1\n0x7a3bf8\n0x7a3c34"]
    BB2["Block 2\n0x7a3c38\n0x7a3c3c"]
    BB3["Block 3\n0x7a3c40\n0x7a3c64"]
    BB4["Block 4\n0x7a3c68\n0x7a3c6c"]
    BB5["Block 5\n0x7a3c70\n0x7a3c94"]
    BB6["Block 6\n0x7a3c98\n0x7a3c9c"]
    BB7["Block 7\n0x7a3ca0\n0x7a3cc4"]
    BB8["Block 8\n0x7a3cc8\n0x7a3ccc"]
    BB9["Block 9\n0x7a3cd0\n0x7a3cf4"]
    BB10["Block 10\n0x7a3cf8\n0x7a3cfc"]
    BB11["Block 11\n0x7a3d00\n0x7a3d24"]
    BB12["Block 12\n0x7a3d28\n0x7a3d2c"]
    BB13["Block 13\n0x7a3d38\n0x7a3d58"]
    BB14["Block 14\n0x7a3d58\n0x7a3d58"]
    BB15["Block 15\n0x7a3d58\n0x7a3d5c"]
    BB16["Block 16\n0x7a3d5c\n0x7a3d5c"]
    BB17["Block 17\n0x7a3d5c\n0x7a3d60"]
    BB18["Block 18\n0x7a3d60\n0x7a3d60"]
    BB19["Block 19\n0x7a3d60\n0x7a3d64"]
    BB20["Block 20\n0x7a3d64\n0x7a3d64"]
    BB21["Block 21\n0x7a3d68\n0x7a3d6c"]
    BB22["Block 22\n0x7a3ecc\n0x7a3ef4"]
    BB23["Block 23\n0x7a3d70\n0x7a3d80"]
    BB24["Block 24\n0x7a3d84\n0x7a3da4"]
    BB25["Block 25\n0x7a3da8\n0x7a3db8"]
    BB26["Block 26\n0x7a3dbc\n0x7a3dc0"]
    BB27["Block 27\n0x7a3dc4\n0x7a3dcc"]
    BB28["Block 28\n0x7a3dd0\n0x7a3dd8"]
    BB29["Block 29\n0x7a3ddc\n0x7a3dec"]
    BB30["Block 30\n0x7a3e08\n0x7a3e10"]
    BB31["Block 31\n0x7a3e14\n0x7a3e30"]
    BB32["Block 32\n0x7a3e30\n0x7a3e30"]
    BB33["Block 33\n0x7a3e30\n0x7a3e38"]
    BB34["Block 34\n0x7a3e38\n0x7a3e38"]
    BB35["Block 35\n0x7a3e38\n0x7a3e7c"]
    BB36["Block 36\n0x7a3e80\n0x7a3e80"]
    BB37["Block 37\n0x7a3e84\n0x7a3ea4"]
    BB38["Block 38\n0x7a3ea8\n0x7a3eb0"]
    BB39["Block 39\n0x7a3df0\n0x7a3e00"]
    BB40["Block 40\n0x7a3eb8\n0x7a3eb8"]
    BB41["Block 41\n0x7a3ebc\n0x7a3ec8"]
    BB42["Block 42\n0x7a3ecc\n0x7a3ef4"]
    BB43["Block 43\n0x7a3ef8\n0x7a3f08"]
    BB44["Block 44\n0x7a4274\n0x7a429c"]
    BB45["Block 45\n0x7a42a0\n0x7a42ac"]
    BB46["Block 46\n0x7a42b0\n0x7a42b8"]
    BB47["Block 47\n0x7a42bc\n0x7a42c0"]
    BB48["Block 48\n0x7a42c4\n0x7a42c4"]
    BB49["Block 49\n0x7a42c8\n0x7a4310"]
    BB50["Block 50\n0x7a4310\n0x7a4310"]
    BB51["Block 51\n0x7a4310\n0x7a434c"]
    BB52["Block 52\n0x7a4350\n0x7a4384"]
    BB53["Block 53\n0x7a43b8\n0x7a442c"]
    BB54["Block 54\n0x7a4430\n0x7a4434"]
    BB55["Block 55\n0x7a4434\n0x7a4434"]
    BB56["Block 56\n0x7a4434\n0x7a4438"]
    BB57["Block 57\n0x7a4388\n0x7a43b4"]
    BB58["Block 58\n0x7a443c\n0x7a4444"]
    BB59["Block 59\n0x7a4458\n0x7a449c"]
    BB60["Block 60\n0x7a44a0\n0x7a44b0"]
    BB61["Block 61\n0x7a44b0\n0x7a44b0"]
    BB62["Block 62\n0x7a44b4\n0x7a44bc"]
    BB63["Block 63\n0x7a44c8\n0x7a44cc"]
    BB64["Block 64\n0x7a44c4\n0x7a44c4"]
    BB65["Block 65\n0x7a44d0\n0x7a44d0"]
    BB66["Block 66\n0x7a44e8\n0x7a44ec"]
    BB67["Block 67\n0x7a44f0\n0x7a44f0"]
    BB68["Block 68\n0x7a44d4\n0x7a44d8"]
    BB69["Block 69\n0x7a44dc\n0x7a44e4"]
    BB70["Block 70\n0x7a44f4\n0x7a44fc"]
    BB71["Block 71\n0x7a4500\n0x7a450c"]
    BB72["Block 72\n0x7a4528\n0x7a452c"]
    BB73["Block 73\n0x7a4510\n0x7a4524"]
    BB74["Block 74\n0x7a4448\n0x7a4454"]
    BB75["Block 75\n0x7a4530\n0x7a454c"]
    BB76["Block 76\n0x7a454c\n0x7a454c"]
    BB77["Block 77\n0x7a4550\n0x7a4554"]
    BB78["Block 78\n0x7a4558\n0x7a4560"]
    BB79["Block 79\n0x7a4564\n0x7a4574"]
    BB80["Block 80\n0x7a3ecc\n0x7a457c"]
    BB81["Block 81\n0x7a3ecc\n0x7a3ef4"]
    BB82["Block 82\n0x7a3f0c\n0x7a3f0c"]
    BB83["Block 83\n0x7a3ecc\n0x7a3ef4"]
    BB84["Block 84\n0x7a3f10\n0x7a3f10"]
    BB85["Block 85\n0x7a3ecc\n0x7a3ef4"]
    BB86["Block 86\n0x7a3f14\n0x7a3f30"]
    BB87["Block 87\n0x7a3f30\n0x7a3f30"]
    BB88["Block 88\n0x7a3f30\n0x7a3f64"]
    BB89["Block 89\n0x7a3f64\n0x7a3f64"]
    BB90["Block 90\n0x7a3f64\n0x7a3fb0"]
    BB91["Block 91\n0x7a3fb4\n0x7a3fdc"]
    BB92["Block 92\n0x7a3fe0\n0x7a3ff4"]
    BB93["Block 93\n0x7a3ff8\n0x7a4008"]
    BB94["Block 94\n0x7a400c\n0x7a402c"]
    BB95["Block 95\n0x7a4030\n0x7a4038"]
    BB96["Block 96\n0x7a403c\n0x7a4040"]
    BB97["Block 97\n0x7a4068\n0x7a4078"]
    BB98["Block 98\n0x7a4078\n0x7a4078"]
    BB99["Block 99\n0x7a4078\n0x7a407c"]
    BB100["Block 100\n0x7a4044\n0x7a4054"]
    BB101["Block 101\n0x7a4058\n0x7a4064"]
    BB102["Block 102\n0x7a4084\n0x7a40b8"]
    BB103["Block 103\n0x7a40bc\n0x7a40e0"]
    BB104["Block 104\n0x7a40e0\n0x7a40e0"]
    BB105["Block 105\n0x7a40e0\n0x7a4100"]
    BB106["Block 106\n0x7a4104\n0x7a4104"]
    BB107["Block 107\n0x7a4108\n0x7a410c"]
    BB108["Block 108\n0x7a4110\n0x7a4120"]
    BB109["Block 109\n0x7a4124\n0x7a4144"]
    BB110["Block 110\n0x7a4144\n0x7a4144"]
    BB111["Block 111\n0x7a4144\n0x7a4184"]
    BB112["Block 112\n0x7a4188\n0x7a41a8"]
    BB113["Block 113\n0x7a41a8\n0x7a41a8"]
    BB114["Block 114\n0x7a41b4\n0x7a41b4"]
    BB115["Block 115\n0x7a41dc\n0x7a41ec"]
    BB116["Block 116\n0x7a41ec\n0x7a41ec"]
    BB117["Block 117\n0x7a41ec\n0x7a41f0"]
    BB118["Block 118\n0x7a41b8\n0x7a41c8"]
    BB119["Block 119\n0x7a41cc\n0x7a41d8"]
    BB120["Block 120\n0x7a41f8\n0x7a4230"]
    BB121["Block 121\n0x7a4234\n0x7a4240"]
    BB122["Block 122\n0x7a4244\n0x7a4270"]
    BB123["Block 123\n0x7a3ecc\n0x7a3ef4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB123
    BB23 -->|"branch false"| BB40
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB31
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB25
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB26
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB123
    BB43 -->|"branch false"| BB82
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB123
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB78
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB74
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB61
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB63
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB70
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB60
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB75
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB123
    BB79 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB123
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB123
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB107
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB107
    BB94 -->|"branch false"| BB103
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB102
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB96
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB123
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB123
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB123
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB121
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB118
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB120
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB113
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b94 | 0x7a3bf4 | 0 | 2 |
| 1 | 0x7a3bf8 | 0x7a3c34 | 1 | 2 |
| 2 | 0x7a3c38 | 0x7a3c3c | 1 | 1 |
| 3 | 0x7a3c40 | 0x7a3c64 | 2 | 2 |
| 4 | 0x7a3c68 | 0x7a3c6c | 1 | 1 |
| 5 | 0x7a3c70 | 0x7a3c94 | 2 | 2 |
| 6 | 0x7a3c98 | 0x7a3c9c | 1 | 1 |
| 7 | 0x7a3ca0 | 0x7a3cc4 | 2 | 2 |
| 8 | 0x7a3cc8 | 0x7a3ccc | 1 | 1 |
| 9 | 0x7a3cd0 | 0x7a3cf4 | 2 | 2 |
| 10 | 0x7a3cf8 | 0x7a3cfc | 1 | 1 |
| 11 | 0x7a3d00 | 0x7a3d24 | 2 | 2 |
| 12 | 0x7a3d28 | 0x7a3d2c | 1 | 1 |
| 13 | 0x7a3d38 | 0x7a3d58 | 3 | 2 |
| 14 | 0x7a3d58 | 0x7a3d58 | 1 | 1 |
| 15 | 0x7a3d58 | 0x7a3d5c | 2 | 2 |
| 16 | 0x7a3d5c | 0x7a3d5c | 1 | 1 |
| 17 | 0x7a3d5c | 0x7a3d60 | 2 | 2 |
| 18 | 0x7a3d60 | 0x7a3d60 | 1 | 1 |
| 19 | 0x7a3d60 | 0x7a3d64 | 2 | 2 |
| 20 | 0x7a3d64 | 0x7a3d64 | 1 | 1 |
| 21 | 0x7a3d68 | 0x7a3d6c | 2 | 2 |
| 22 | 0x7a3ecc | 0x7a3ef4 | 1 | 0 |
| 23 | 0x7a3d70 | 0x7a3d80 | 1 | 2 |
| 24 | 0x7a3d84 | 0x7a3da4 | 1 | 1 |
| 25 | 0x7a3da8 | 0x7a3db8 | 2 | 1 |
| 26 | 0x7a3dbc | 0x7a3dc0 | 2 | 2 |
| 27 | 0x7a3dc4 | 0x7a3dcc | 1 | 2 |
| 28 | 0x7a3dd0 | 0x7a3dd8 | 1 | 2 |
| 29 | 0x7a3ddc | 0x7a3dec | 1 | 2 |
| 30 | 0x7a3e08 | 0x7a3e10 | 1 | 1 |
| 31 | 0x7a3e14 | 0x7a3e30 | 2 | 2 |
| 32 | 0x7a3e30 | 0x7a3e30 | 1 | 1 |
| 33 | 0x7a3e30 | 0x7a3e38 | 2 | 2 |
| 34 | 0x7a3e38 | 0x7a3e38 | 1 | 1 |
| 35 | 0x7a3e38 | 0x7a3e7c | 2 | 2 |
| 36 | 0x7a3e80 | 0x7a3e80 | 1 | 2 |
| 37 | 0x7a3e84 | 0x7a3ea4 | 2 | 2 |
| 38 | 0x7a3ea8 | 0x7a3eb0 | 2 | 2 |
| 39 | 0x7a3df0 | 0x7a3e00 | 4 | 2 |
| 40 | 0x7a3eb8 | 0x7a3eb8 | 1 | 1 |
| 41 | 0x7a3ebc | 0x7a3ec8 | 3 | 2 |
| 42 | 0x7a3ecc | 0x7a3ef4 | 1 | 0 |
| 43 | 0x7a3ef8 | 0x7a3f08 | 1 | 2 |
| 44 | 0x7a4274 | 0x7a429c | 1 | 1 |
| 45 | 0x7a42a0 | 0x7a42ac | 2 | 2 |
| 46 | 0x7a42b0 | 0x7a42b8 | 1 | 1 |
| 47 | 0x7a42bc | 0x7a42c0 | 2 | 2 |
| 48 | 0x7a42c4 | 0x7a42c4 | 1 | 2 |
| 49 | 0x7a42c8 | 0x7a4310 | 1 | 2 |
| 50 | 0x7a4310 | 0x7a4310 | 1 | 1 |
| 51 | 0x7a4310 | 0x7a434c | 2 | 2 |
| 52 | 0x7a4350 | 0x7a4384 | 1 | 2 |
| 53 | 0x7a43b8 | 0x7a442c | 1 | 2 |
| 54 | 0x7a4430 | 0x7a4434 | 1 | 2 |
| 55 | 0x7a4434 | 0x7a4434 | 1 | 1 |
| 56 | 0x7a4434 | 0x7a4438 | 2 | 1 |
| 57 | 0x7a4388 | 0x7a43b4 | 1 | 1 |
| 58 | 0x7a443c | 0x7a4444 | 3 | 2 |
| 59 | 0x7a4458 | 0x7a449c | 1 | 1 |
| 60 | 0x7a44a0 | 0x7a44b0 | 2 | 1 |
| 61 | 0x7a44b0 | 0x7a44b0 | 2 | 2 |
| 62 | 0x7a44b4 | 0x7a44bc | 1 | 1 |
| 63 | 0x7a44c8 | 0x7a44cc | 2 | 2 |
| 64 | 0x7a44c4 | 0x7a44c4 | 1 | 1 |
| 65 | 0x7a44d0 | 0x7a44d0 | 1 | 2 |
| 66 | 0x7a44e8 | 0x7a44ec | 1 | 2 |
| 67 | 0x7a44f0 | 0x7a44f0 | 1 | 1 |
| 68 | 0x7a44d4 | 0x7a44d8 | 1 | 2 |
| 69 | 0x7a44dc | 0x7a44e4 | 1 | 1 |
| 70 | 0x7a44f4 | 0x7a44fc | 4 | 2 |
| 71 | 0x7a4500 | 0x7a450c | 1 | 2 |
| 72 | 0x7a4528 | 0x7a452c | 1 | 1 |
| 73 | 0x7a4510 | 0x7a4524 | 1 | 1 |
| 74 | 0x7a4448 | 0x7a4454 | 1 | 1 |
| 75 | 0x7a4530 | 0x7a454c | 3 | 2 |
| 76 | 0x7a454c | 0x7a454c | 1 | 1 |
| 77 | 0x7a4550 | 0x7a4554 | 2 | 1 |
| 78 | 0x7a4558 | 0x7a4560 | 2 | 1 |
| 79 | 0x7a4564 | 0x7a4574 | 2 | 2 |
| 80 | 0x7a3ecc | 0x7a457c | 1 | 0 |
| 81 | 0x7a3ecc | 0x7a3ef4 | 1 | 0 |
| 82 | 0x7a3f0c | 0x7a3f0c | 1 | 2 |
| 83 | 0x7a3ecc | 0x7a3ef4 | 1 | 0 |
| 84 | 0x7a3f10 | 0x7a3f10 | 1 | 2 |
| 85 | 0x7a3ecc | 0x7a3ef4 | 1 | 0 |
| 86 | 0x7a3f14 | 0x7a3f30 | 1 | 2 |
| 87 | 0x7a3f30 | 0x7a3f30 | 1 | 1 |
| 88 | 0x7a3f30 | 0x7a3f64 | 2 | 2 |
| 89 | 0x7a3f64 | 0x7a3f64 | 1 | 1 |
| 90 | 0x7a3f64 | 0x7a3fb0 | 2 | 2 |
| 91 | 0x7a3fb4 | 0x7a3fdc | 1 | 2 |
| 92 | 0x7a3fe0 | 0x7a3ff4 | 1 | 2 |
| 93 | 0x7a3ff8 | 0x7a4008 | 1 | 2 |
| 94 | 0x7a400c | 0x7a402c | 3 | 2 |
| 95 | 0x7a4030 | 0x7a4038 | 1 | 1 |
| 96 | 0x7a403c | 0x7a4040 | 2 | 2 |
| 97 | 0x7a4068 | 0x7a4078 | 1 | 2 |
| 98 | 0x7a4078 | 0x7a4078 | 1 | 1 |
| 99 | 0x7a4078 | 0x7a407c | 2 | 1 |
| 100 | 0x7a4044 | 0x7a4054 | 1 | 2 |
| 101 | 0x7a4058 | 0x7a4064 | 1 | 1 |
| 102 | 0x7a4084 | 0x7a40b8 | 3 | 2 |
| 103 | 0x7a40bc | 0x7a40e0 | 2 | 2 |
| 104 | 0x7a40e0 | 0x7a40e0 | 1 | 1 |
| 105 | 0x7a40e0 | 0x7a4100 | 2 | 2 |
| 106 | 0x7a4104 | 0x7a4104 | 1 | 1 |
| 107 | 0x7a4108 | 0x7a410c | 4 | 2 |
| 108 | 0x7a4110 | 0x7a4120 | 1 | 2 |
| 109 | 0x7a4124 | 0x7a4144 | 1 | 2 |
| 110 | 0x7a4144 | 0x7a4144 | 1 | 1 |
| 111 | 0x7a4144 | 0x7a4184 | 2 | 2 |
| 112 | 0x7a4188 | 0x7a41a8 | 1 | 1 |
| 113 | 0x7a41a8 | 0x7a41a8 | 2 | 2 |
| 114 | 0x7a41b4 | 0x7a41b4 | 1 | 2 |
| 115 | 0x7a41dc | 0x7a41ec | 1 | 2 |
| 116 | 0x7a41ec | 0x7a41ec | 1 | 1 |
| 117 | 0x7a41ec | 0x7a41f0 | 2 | 1 |
| 118 | 0x7a41b8 | 0x7a41c8 | 1 | 2 |
| 119 | 0x7a41cc | 0x7a41d8 | 1 | 1 |
| 120 | 0x7a41f8 | 0x7a4230 | 3 | 1 |
| 121 | 0x7a4234 | 0x7a4240 | 1 | 2 |
| 122 | 0x7a4244 | 0x7a4270 | 1 | 1 |
| 123 | 0x7a3ecc | 0x7a3ef4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b94\n0x7a3bf7"]
    BB1["Block 1\n0x7a3bf8\n0x7a3c37"]
    BB2["Block 2\n0x7a3c38\n0x7a3c3f"]
    BB3["Block 3\n0x7a3c40\n0x7a3c67"]
    BB4["Block 4\n0x7a3c68\n0x7a3c6f"]
    BB5["Block 5\n0x7a3c70\n0x7a3c97"]
    BB6["Block 6\n0x7a3c98\n0x7a3c9f"]
    BB7["Block 7\n0x7a3ca0\n0x7a3cc7"]
    BB8["Block 8\n0x7a3cc8\n0x7a3ccf"]
    BB9["Block 9\n0x7a3cd0\n0x7a3cf7"]
    BB10["Block 10\n0x7a3cf8\n0x7a3cff"]
    BB11["Block 11\n0x7a3d00\n0x7a3d27"]
    BB12["Block 12\n0x7a3d28\n0x7a3d2f"]
    BB13["Block 13\n0x7a3d30\n0x7a3d37"]
    BB14["Block 14\n0x7a3d38\n0x7a3d6f"]
    BB15["Block 15\n0x7a3d70\n0x7a3d83"]
    BB16["Block 16\n0x7a3d84\n0x7a3da7"]
    BB17["Block 17\n0x7a3da8\n0x7a3dbb"]
    BB18["Block 18\n0x7a3dbc\n0x7a3dc3"]
    BB19["Block 19\n0x7a3dc4\n0x7a3dcf"]
    BB20["Block 20\n0x7a3dd0\n0x7a3ddb"]
    BB21["Block 21\n0x7a3ddc\n0x7a3def"]
    BB22["Block 22\n0x7a3df0\n0x7a3e03"]
    BB23["Block 23\n0x7a3e04\n0x7a3e07"]
    BB24["Block 24\n0x7a3e08\n0x7a3e13"]
    BB25["Block 25\n0x7a3e14\n0x7a3e7f"]
    BB26["Block 26\n0x7a3e80\n0x7a3e83"]
    BB27["Block 27\n0x7a3e84\n0x7a3ea7"]
    BB28["Block 28\n0x7a3ea8\n0x7a3eb3"]
    BB29["Block 29\n0x7a3eb4\n0x7a3eb7"]
    BB30["Block 30\n0x7a3eb8\n0x7a3ebb"]
    BB31["Block 31\n0x7a3ebc\n0x7a3ecb"]
    BB32["Block 32\n0x7a3ecc\n0x7a3ef7"]
    BB33["Block 33\n0x7a3ef8\n0x7a3f0b"]
    BB34["Block 34\n0x7a3f0c\n0x7a3f0f"]
    BB35["Block 35\n0x7a3f10\n0x7a3f13"]
    BB36["Block 36\n0x7a3f14\n0x7a3fb3"]
    BB37["Block 37\n0x7a3fb4\n0x7a3fdf"]
    BB38["Block 38\n0x7a3fe0\n0x7a3ff7"]
    BB39["Block 39\n0x7a3ff8\n0x7a400b"]
    BB40["Block 40\n0x7a400c\n0x7a402f"]
    BB41["Block 41\n0x7a4030\n0x7a403b"]
    BB42["Block 42\n0x7a403c\n0x7a4043"]
    BB43["Block 43\n0x7a4044\n0x7a4057"]
    BB44["Block 44\n0x7a4058\n0x7a4067"]
    BB45["Block 45\n0x7a4068\n0x7a407f"]
    BB46["Block 46\n0x7a4080\n0x7a4083"]
    BB47["Block 47\n0x7a4084\n0x7a40bb"]
    BB48["Block 48\n0x7a40bc\n0x7a4103"]
    BB49["Block 49\n0x7a4104\n0x7a4107"]
    BB50["Block 50\n0x7a4108\n0x7a410f"]
    BB51["Block 51\n0x7a4110\n0x7a4123"]
    BB52["Block 52\n0x7a4124\n0x7a4187"]
    BB53["Block 53\n0x7a4188\n0x7a41ab"]
    BB54["Block 54\n0x7a41ac\n0x7a41b3"]
    BB55["Block 55\n0x7a41b4\n0x7a41b7"]
    BB56["Block 56\n0x7a41b8\n0x7a41cb"]
    BB57["Block 57\n0x7a41cc\n0x7a41db"]
    BB58["Block 58\n0x7a41dc\n0x7a41f3"]
    BB59["Block 59\n0x7a41f4\n0x7a41f7"]
    BB60["Block 60\n0x7a41f8\n0x7a4233"]
    BB61["Block 61\n0x7a4234\n0x7a4243"]
    BB62["Block 62\n0x7a4244\n0x7a4273"]
    BB63["Block 63\n0x7a4274\n0x7a429f"]
    BB64["Block 64\n0x7a42a0\n0x7a42af"]
    BB65["Block 65\n0x7a42b0\n0x7a42bb"]
    BB66["Block 66\n0x7a42bc\n0x7a42c3"]
    BB67["Block 67\n0x7a42c4\n0x7a42c7"]
    BB68["Block 68\n0x7a42c8\n0x7a434f"]
    BB69["Block 69\n0x7a4350\n0x7a4387"]
    BB70["Block 70\n0x7a4388\n0x7a43b7"]
    BB71["Block 71\n0x7a43b8\n0x7a442f"]
    BB72["Block 72\n0x7a4430\n0x7a443b"]
    BB73["Block 73\n0x7a443c\n0x7a4447"]
    BB74["Block 74\n0x7a4448\n0x7a4457"]
    BB75["Block 75\n0x7a4458\n0x7a449f"]
    BB76["Block 76\n0x7a44a0\n0x7a44b3"]
    BB77["Block 77\n0x7a44b4\n0x7a44bf"]
    BB78["Block 78\n0x7a44c0\n0x7a44c3"]
    BB79["Block 79\n0x7a44c4\n0x7a44c7"]
    BB80["Block 80\n0x7a44c8\n0x7a44cf"]
    BB81["Block 81\n0x7a44d0\n0x7a44d3"]
    BB82["Block 82\n0x7a44d4\n0x7a44db"]
    BB83["Block 83\n0x7a44dc\n0x7a44e7"]
    BB84["Block 84\n0x7a44e8\n0x7a44ef"]
    BB85["Block 85\n0x7a44f0\n0x7a44f3"]
    BB86["Block 86\n0x7a44f4\n0x7a44ff"]
    BB87["Block 87\n0x7a4500\n0x7a450f"]
    BB88["Block 88\n0x7a4510\n0x7a4527"]
    BB89["Block 89\n0x7a4528\n0x7a452f"]
    BB90["Block 90\n0x7a4530\n0x7a4557"]
    BB91["Block 91\n0x7a4558\n0x7a4563"]
    BB92["Block 92\n0x7a4564\n0x7a4577"]
    BB93["Block 93\n0x7a4578\n0x7a457f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB63
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB32
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB50
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB42
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB32
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB32
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB32
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB55
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB32
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB32
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB64
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB32
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB91
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB73
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB90
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB86
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB76
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3b94 | 0x7a3bf7 | 25 |
| 1 | 0x7a3bf8 | 0x7a3c37 | 16 |
| 2 | 0x7a3c38 | 0x7a3c3f | 2 |
| 3 | 0x7a3c40 | 0x7a3c67 | 10 |
| 4 | 0x7a3c68 | 0x7a3c6f | 2 |
| 5 | 0x7a3c70 | 0x7a3c97 | 10 |
| 6 | 0x7a3c98 | 0x7a3c9f | 2 |
| 7 | 0x7a3ca0 | 0x7a3cc7 | 10 |
| 8 | 0x7a3cc8 | 0x7a3ccf | 2 |
| 9 | 0x7a3cd0 | 0x7a3cf7 | 10 |
| 10 | 0x7a3cf8 | 0x7a3cff | 2 |
| 11 | 0x7a3d00 | 0x7a3d27 | 10 |
| 12 | 0x7a3d28 | 0x7a3d2f | 2 |
| 13 | 0x7a3d30 | 0x7a3d37 | 2 |
| 14 | 0x7a3d38 | 0x7a3d6f | 14 |
| 15 | 0x7a3d70 | 0x7a3d83 | 5 |
| 16 | 0x7a3d84 | 0x7a3da7 | 9 |
| 17 | 0x7a3da8 | 0x7a3dbb | 5 |
| 18 | 0x7a3dbc | 0x7a3dc3 | 2 |
| 19 | 0x7a3dc4 | 0x7a3dcf | 3 |
| 20 | 0x7a3dd0 | 0x7a3ddb | 3 |
| 21 | 0x7a3ddc | 0x7a3def | 5 |
| 22 | 0x7a3df0 | 0x7a3e03 | 5 |
| 23 | 0x7a3e04 | 0x7a3e07 | 1 |
| 24 | 0x7a3e08 | 0x7a3e13 | 3 |
| 25 | 0x7a3e14 | 0x7a3e7f | 27 |
| 26 | 0x7a3e80 | 0x7a3e83 | 1 |
| 27 | 0x7a3e84 | 0x7a3ea7 | 9 |
| 28 | 0x7a3ea8 | 0x7a3eb3 | 3 |
| 29 | 0x7a3eb4 | 0x7a3eb7 | 1 |
| 30 | 0x7a3eb8 | 0x7a3ebb | 1 |
| 31 | 0x7a3ebc | 0x7a3ecb | 4 |
| 32 | 0x7a3ecc | 0x7a3ef7 | 11 |
| 33 | 0x7a3ef8 | 0x7a3f0b | 5 |
| 34 | 0x7a3f0c | 0x7a3f0f | 1 |
| 35 | 0x7a3f10 | 0x7a3f13 | 1 |
| 36 | 0x7a3f14 | 0x7a3fb3 | 40 |
| 37 | 0x7a3fb4 | 0x7a3fdf | 11 |
| 38 | 0x7a3fe0 | 0x7a3ff7 | 6 |
| 39 | 0x7a3ff8 | 0x7a400b | 5 |
| 40 | 0x7a400c | 0x7a402f | 9 |
| 41 | 0x7a4030 | 0x7a403b | 3 |
| 42 | 0x7a403c | 0x7a4043 | 2 |
| 43 | 0x7a4044 | 0x7a4057 | 5 |
| 44 | 0x7a4058 | 0x7a4067 | 4 |
| 45 | 0x7a4068 | 0x7a407f | 6 |
| 46 | 0x7a4080 | 0x7a4083 | 1 |
| 47 | 0x7a4084 | 0x7a40bb | 14 |
| 48 | 0x7a40bc | 0x7a4103 | 18 |
| 49 | 0x7a4104 | 0x7a4107 | 1 |
| 50 | 0x7a4108 | 0x7a410f | 2 |
| 51 | 0x7a4110 | 0x7a4123 | 5 |
| 52 | 0x7a4124 | 0x7a4187 | 25 |
| 53 | 0x7a4188 | 0x7a41ab | 9 |
| 54 | 0x7a41ac | 0x7a41b3 | 2 |
| 55 | 0x7a41b4 | 0x7a41b7 | 1 |
| 56 | 0x7a41b8 | 0x7a41cb | 5 |
| 57 | 0x7a41cc | 0x7a41db | 4 |
| 58 | 0x7a41dc | 0x7a41f3 | 6 |
| 59 | 0x7a41f4 | 0x7a41f7 | 1 |
| 60 | 0x7a41f8 | 0x7a4233 | 15 |
| 61 | 0x7a4234 | 0x7a4243 | 4 |
| 62 | 0x7a4244 | 0x7a4273 | 12 |
| 63 | 0x7a4274 | 0x7a429f | 11 |
| 64 | 0x7a42a0 | 0x7a42af | 4 |
| 65 | 0x7a42b0 | 0x7a42bb | 3 |
| 66 | 0x7a42bc | 0x7a42c3 | 2 |
| 67 | 0x7a42c4 | 0x7a42c7 | 1 |
| 68 | 0x7a42c8 | 0x7a434f | 34 |
| 69 | 0x7a4350 | 0x7a4387 | 14 |
| 70 | 0x7a4388 | 0x7a43b7 | 12 |
| 71 | 0x7a43b8 | 0x7a442f | 30 |
| 72 | 0x7a4430 | 0x7a443b | 3 |
| 73 | 0x7a443c | 0x7a4447 | 3 |
| 74 | 0x7a4448 | 0x7a4457 | 4 |
| 75 | 0x7a4458 | 0x7a449f | 18 |
| 76 | 0x7a44a0 | 0x7a44b3 | 5 |
| 77 | 0x7a44b4 | 0x7a44bf | 3 |
| 78 | 0x7a44c0 | 0x7a44c3 | 1 |
| 79 | 0x7a44c4 | 0x7a44c7 | 1 |
| 80 | 0x7a44c8 | 0x7a44cf | 2 |
| 81 | 0x7a44d0 | 0x7a44d3 | 1 |
| 82 | 0x7a44d4 | 0x7a44db | 2 |
| 83 | 0x7a44dc | 0x7a44e7 | 3 |
| 84 | 0x7a44e8 | 0x7a44ef | 2 |
| 85 | 0x7a44f0 | 0x7a44f3 | 1 |
| 86 | 0x7a44f4 | 0x7a44ff | 3 |
| 87 | 0x7a4500 | 0x7a450f | 4 |
| 88 | 0x7a4510 | 0x7a4527 | 6 |
| 89 | 0x7a4528 | 0x7a452f | 2 |
| 90 | 0x7a4530 | 0x7a4557 | 10 |
| 91 | 0x7a4558 | 0x7a4563 | 3 |
| 92 | 0x7a4564 | 0x7a4577 | 5 |
| 93 | 0x7a4578 | 0x7a457f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 19 | 20 |
| 19 | 21 |
| 21 | 23 |
| 23 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 26 | 39 |
| 23 | 40 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 57 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 68 | 69 |
| 65 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 58 | 74 |
| 58 | 75 |
| 75 | 76 |
| 75 | 77 |
| 78 | 79 |
| 43 | 82 |
| 82 | 84 |
| 84 | 86 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 91 | 94 |
| 94 | 95 |
| 96 | 97 |
| 96 | 100 |
| 100 | 101 |
| 105 | 106 |
| 107 | 108 |
| 108 | 109 |
| 111 | 112 |
| 113 | 114 |
| 114 | 115 |
| 114 | 118 |
| 118 | 119 |
| 113 | 121 |
| 121 | 122 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31a690, 8) |
| call_arg | callee: (ram, 0x31a690, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322000, 8) |

## Call Graph

```mermaid
flowchart LR
    DoTrainGenerationAndRemoval["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> DoTrainGenerationAndRemoval
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerVehicle_callee
    Remove_callee["Remove"]
    DoTrainGenerationAndRemoval -->|"call"| Remove_callee
    None_callee[""]
    DoTrainGenerationAndRemoval --->|"indirect"| None_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindPlayerCoors_callee
    FindTunnelAttributesForCoors_callee["FindTunnelAttributesForCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindTunnelAttributesForCoors_callee
    FindTunnelAttributesForCoors_callee["FindTunnelAttributesForCoors"]
    DoTrainGenerationAndRemoval -->|"call"| FindTunnelAttributesForCoors_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    RequestModel_callee["RequestModel"]
    DoTrainGenerationAndRemoval -->|"call"| RequestModel_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    CreateMissionTrain_callee["CreateMissionTrain"]
    DoTrainGenerationAndRemoval -->|"call"| CreateMissionTrain_callee
    rand_callee["rand"]
    DoTrainGenerationAndRemoval -->|"call"| rand_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    None_callee[""]
    DoTrainGenerationAndRemoval -->|"call"| None_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    DoTrainGenerationAndRemoval -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    DoTrainGenerationAndRemoval -->|"call"| SetModelTxdIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x322360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3c04` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3c44` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3c74` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3ca4` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3cd4` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3d04` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a3e5c` | No | Yes | FindPlayerVehicle |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a3e8c` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a3e9c` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a3f40` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a3f90` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3fcc` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7a3fe4` | No | Yes | FindPlayerCoors |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x31a690` | `0x7a3fe8` | No | Yes | FindTunnelAttributesForCoors |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x31a690` | `0x7a4004` | No | Yes | FindTunnelAttributesForCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a400c` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a40a0` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a412c` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a416c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a4188` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a4214` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a424c` | No | Yes | rand |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7a42b4` | No | Yes | RequestModel |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a4330` | No | No |  |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` | `0x7a4378` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a4380` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a4404` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a44e0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a44f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a453c` | No | No |  |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x7a4564` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x7a456c` | No | Yes | SetModelTxdIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942260` | — | — | DATA | No | Yes |
| `0x32236c` | CTrain::DoTrainGenerationAndRemoval | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856c0` | — | — | INDIRECTION | No | Yes |
| `0x9063b8` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
