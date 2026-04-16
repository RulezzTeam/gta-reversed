_Part 1 of 2_ | [Next part](CRoadBlocks_CreateRoadBlockBetween2Points_0x4edde4_2.md)

---

# Function: `CreateRoadBlockBetween2Points`

> **Qualified Name:** `CRoadBlocks::CreateRoadBlockBetween2Points`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4edde4` |
| **Signature** | `void CreateRoadBlockBetween2Points(CVector Point1, CVector Point2, Bool bGangRoadBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 835 |
| **Body Range** | `0x4edde4` .. `0x4eeaef` |

## Function Metadata

**Comment:**

roadblocks.cpp:553
DWARF DIE: 5e05e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4edde4
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void CreateRoadBlockBetween2Points(CVector Point1, CVector Point2, Bool bGangRoadBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: PickRiotRoadBlockCar @ 0x32a860 | CPopulation
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: AreArmyRequired @ 0x319270 | CWanted
 * CALLEE: AreFbiRequired @ 0x31dc00 | CWanted
 * CALLEE: AreSwatRequired @ 0x326ef0 | CWanted
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: ClearSpaceForRoadBlockObject @ 0x4ef280 | CRoadBlocks
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: UsesSiren @ 0x3199a0 | CVehicle
 * CALLEE: SetTotalDamage @ 0x31a200 | CAutomobile
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: GetCarNodeIndexFromDoor @ 0x319880 | CDamageManager
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: DeleteAllTempObjectsInArea @ 0x32c230 | CObject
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
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 * TYPE: CFire * | CFire
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: RwObject * | RwObject
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CColModel * | CColModel
 * TYPE: CWanted * | CWanted
 * TYPE: CObject * | CObject
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* roadblocks.cpp:553
   DWARF DIE: 5e05e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRoadBlocks::CreateRoadBlockBetween2Points(CVector Point1,CVector Point2,Bool bGangRoadBlock)

{
  RwMatrix *pMatrix;
  int iVar1;
  RwV3d *pRVar2;
  CSimpleTransform *pCVar3;
  UInt16 UVar4;
  uint32 uVar5;
  bool bVar6;
  bool bVar7;
  Bool8 BVar8;
  Int32 nModelIndex;
  uint uVar9;
  CWanted *pCVar10;
  CObject *pCVar11;
  CAutomobile *this;
  CColModel *pCVar12;
  long lVar13;
  RwObject *pRVar14;
  CFire *pCVar15;
  CVehicleFlags CVar16;
  long lVar17;
  _func_int **pp_Var18;
  CMatrix *pCVar19;
  int iVar20;
  char *pcVar21;
  char *pcVar22;
  UInt8 UVar23;
  char cVar24;
  long lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float extraout_s0;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  CVector CVar42;
  CVector Centre;
  CVector BoxMinTrans;
  CVector BoxMaxTrans;
  CVector BoxMaxTrans_00;
  RwV3d local_138;
  RwV3d local_128;
  byte local_11c;
  byte local_11b;
  byte local_11a;
  byte local_119;
  byte local_118;
  bool local_114 [4];
  CMatrix local_110;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: bool[5] aCarsFacingPlayer@[DW_OP_breg31(sp): +116]
                       Unresolved local var: CVector DiffUnit@[???]
                       Unresolved local var: CVector TowardPlayerUnit@[???]
                       Unresolved local var: UInt32 ModelIndex@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: float Gap@[???]
                       Unresolved local var: float CarLength@[???]
                       Unresolved local var: Int32 Num@[???]
                       Unresolved local var: Int32 NumCars@[???]
                       Unresolved local var: float CarWidth@[???]
                       Unresolved local var: CVector BoundBoxMax@[???]
                       Unresolved local var: CVector BoundBoxMin@[???]
                       Unresolved local var: CMatrix OurMat@[???]
                       Unresolved local var: float AlongLine@[???]
                       Unresolved local var: float RandomRot@[???]
                       Unresolved local var: CObject * pNewObj@[???]
                       Unresolved local var: CAutomobile * pNewCar@[???]
                       Unresolved local var: float BarrierLength@[???]
                       Unresolved local var: Int32 NumObjects@[???]
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: float BarrierWidth@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector Center@[???]
                       Unresolved local var: CVector BoxMinTrans@[???]
                       Unresolved local var: CVector BoxMaxTrans@[???] */
  fVar30 = Point1.super_RwV3d.z;
  fVar29 = Point1.super_RwV3d.y;
  fVar26 = Point1.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar31 = Point2.super_RwV3d.x - fVar26;
  fVar34 = Point2.super_RwV3d.y - fVar29;
  fVar33 = Point2.super_RwV3d.z - fVar30;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_110.m_pRwMat = (RwMatrix *)0x0;
  local_110.m_owner = 0;
  fVar35 = (fVar26 + Point2.super_RwV3d.x) * 0.5;
  fVar37 = (fVar29 + Point2.super_RwV3d.y) * 0.5;
  fVar39 = (fVar30 + Point2.super_RwV3d.z) * 0.5;
  local_b0.super_RwV3d.x = fVar31;
  local_b0.super_RwV3d.y = fVar34;
  local_b0.super_RwV3d.z = fVar33;
  CVector::Normalise(&local_b0);
  local_c0.super_RwV3d.z = 0.0;
  local_c0.super_RwV3d.y = -local_b0.super_RwV3d.x;
  local_c0.super_RwV3d.x = local_b0.super_RwV3d.y;
  CVector::Normalise(&local_c0);
  CVar42 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (local_c0.super_RwV3d.y * (CVar42.super_RwV3d.y - fVar37) +
      (CVar42.super_RwV3d.x - fVar35) * local_c0.super_RwV3d.x +
      local_c0.super_RwV3d.z * (CVar42.super_RwV3d.z - fVar39) < 0.0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_c0.super_RwV3d.x = -local_c0.super_RwV3d.x;
    local_c0.super_RwV3d.y = -local_c0.super_RwV3d.y;
    local_c0.super_RwV3d.z = -local_c0.super_RwV3d.z;
  }
  if (bGangRoadBlock == 0) {
    pCVar10 = FindPlayerWanted(-1);
    bVar6 = CWanted::AreArmyRequired(pCVar10);
    if (bVar6) {
      nModelIndex = 0x1b1;
    }
    else {
      pCVar10 = FindPlayerWanted(-1);
      bVar6 = CWanted::AreFbiRequired(pCVar10);
      if (bVar6) {
        nModelIndex = 0x1ea;
      }
      else {
        pCVar10 = FindPlayerWanted(-1);
        bVar6 = CWanted::AreSwatRequired(pCVar10);
        if (bVar6) {
          nModelIndex = 0x1ab;
        }
        else {
          nModelIndex = CStreaming::GetDefaultCopCarModel(0);
        }
      }
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[nModelIndex].m_status != '\x01') {
      nModelIndex = CStreaming::GetDefaultCopCarModel(0);
    }
    if (nModelIndex == 0x20b) goto LAB_004eeab8;
  }
  else {
    nModelIndex = CPopulation::PickRiotRoadBlockCar();
    if (nModelIndex == -1) goto LAB_004eeab8;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar34 = SQRT(fVar34 * fVar34 + fVar31 * fVar31 + fVar33 * fVar33);
  bVar6 = bGangRoadBlock == 0;
  pCVar12 = CModelInfo::ms_modelInfoPtrs[nModelIndex]->m_pColModel;
  local_128.z = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  local_128.x = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  local_128.y = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  local_138.x = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  local_138.y = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  local_138.z = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar33 = (local_138.y - local_128.y) + 0.2;
  fVar31 = fVar33 + 0.5;
  if (bVar6) {
    fVar31 = fVar33;
  }
  bVar7 = nModelIndex != 0x1b1;
  fVar33 = (local_138.x - local_128.x) + 2.0;
  if (bVar6 && bVar7) {
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar9 = rand();
    local_11c = (byte)uVar9 & 1;
    if ((uVar9 & 1) == 0) goto LAB_004ee038;
    if (fVar33 <= fVar34) {
      cVar24 = '\x01';
      fVar32 = fVar34 - fVar33;
      goto LAB_004ee064;
    }
  }
  else {
    local_11c = 0;
LAB_004ee038:
    if (fVar31 <= fVar34) {
      cVar24 = '\0';
      fVar32 = fVar34 - fVar31;
      if (bVar6 && bVar7) {
LAB_004ee064:
        uVar9 = rand();
        local_11b = (byte)uVar9 & 1;
        if ((uVar9 & 1) == 0) goto LAB_004ee084;
        if (fVar33 <= fVar32) {
          fVar32 = fVar32 - fVar33;
          goto LAB_004ee0ac;
        }
      }
      else {
        local_11b = 0;
LAB_004ee084:
        if (fVar31 <= fVar32) {
          fVar32 = fVar32 - fVar31;
          if (bVar6 && bVar7) {
LAB_004ee0ac:
            uVar9 = rand();
            local_11a = (byte)uVar9 & 1;
            if ((uVar9 & 1) == 0) goto LAB_004ee0cc;
            if (fVar33 <= fVar32) {
              fVar32 = fVar32 - fVar33;
              goto LAB_004ee0f4;
            }
          }
          else {
            local_11a = 0;
LAB_004ee0cc:
            if (fVar31 <= fVar32) {
              fVar32 = fVar32 - fVar31;
              if (bVar6 && bVar7) {
LAB_004ee0f4:
                uVar9 = rand();
                local_119 = (byte)uVar9 & 1;
                if ((uVar9 & 1) == 0) goto LAB_004ee114;
                if (fVar33 <= fVar32) {
                  fVar32 = fVar32 - fVar33;
                  goto LAB_004ee13c;
                }
              }
              else {
                local_119 = 0;
LAB_004ee114:
                if (fVar31 <= fVar32) {
                  fVar32 = fVar32 - fVar31;
                  if (bVar6 && bVar7) {
LAB_004ee13c:
                    uVar9 = rand();
                    local_118 = (byte)uVar9 & 1;
                    if ((uVar9 & 1) == 0) goto LAB_004ee160;
                    if (fVar33 <= fVar32) {
                      fVar32 = fVar32 - fVar33;
                      goto LAB_004ee178;
                    }
                  }
                  else {
                    local_118 = 0;
LAB_004ee160:
                    if (fVar31 <= fVar32) {
                      fVar32 = fVar32 - fVar31;
LAB_004ee178:
                      lVar13 = 5;
                      goto LAB_004ee17c;
                    }
                  }
                  lVar13 = 4;
                  goto LAB_004ee17c;
                }
              }
              lVar13 = 3;
              goto LAB_004ee17c;
            }
          }
          lVar13 = 2;
          goto LAB_004ee17c;
        }
      }
      lVar13 = 1;
LAB_004ee17c:
      lVar25 = lVar13 + -1;
      lVar17 = (ulong)(bGangRoadBlock != 0) * 4;
      fVar32 = fVar32 / (float)((uint)lVar13 + 1);
      fVar27 = *(float *)(&DAT_00840e2c + lVar17);
      fVar36 = fVar32 + fVar31 * 0.5;
      fVar28 = *(float *)(&DAT_00840e34 + lVar17);
      pcVar21 = (char *)((ulong)&local_11c | 1);
      UVar23 = '\x01';
      if ((uint)lVar13 < 4) {
        UVar23 = '\x02';
      }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: bool bPlaceOnSide@[???] */
      if (cVar24 != '\0') goto LAB_004ee248;
LAB_004ee298:
      if (bGangRoadBlock == 0) {
        bVar6 = false;
      }
      else {
        uVar9 = rand();
        bVar6 = (uVar9 & 0xc0) < 0x40;
      }
      local_110.xy = local_b0.super_RwV3d.x;
      local_110.yy = local_b0.super_RwV3d.y;
      local_110.zy = local_b0.super_RwV3d.z;
      if (bVar6) {
        local_110.xz = -local_b0.super_RwV3d.y;
        local_110.xx = 0.0;
        local_110.yx = 0.0;
        local_110.zx = 1.0;
        local_110.zz = 0.0;
        local_110.yz = local_b0.super_RwV3d.x;
      }
      else {
        local_110.xz = 0.0;
        local_110.yz = 0.0;
        local_110.zz = 1.0;
        local_110.yx = -local_b0.super_RwV3d.x;
        local_110.xx = local_b0.super_RwV3d.y;
        local_110.zx = 0.0;
      }
      uVar9 = rand();
      if ((uVar9 & 1) != 0) {
        if (bVar6) {
          CMatrix::RotateY(&local_110,3.1415927);
        }
        else {
          CMatrix::RotateZ(&local_110,3.1415927);
        }
      }
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar9 = rand();
      CMatrix::RotateZ(&local_110,fVar27 * (float)(int)((uVar9 & 0xff) - 0x80));
      pcVar22 = pcVar21;
      fVar38 = fVar31;
      do {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar32 = fVar32 + fVar38 * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
        CMatrix::SetTranslateOnly
                  (&local_110,fVar26 + fVar32 * local_b0.super_RwV3d.x,
                   fVar29 + fVar32 * local_b0.super_RwV3d.y,fVar30 + local_b0.super_RwV3d.z * fVar32
                  );
        pRVar2 = &local_128;
        if (!bVar6) {
          pRVar2 = (RwV3d *)&local_128.z;
        }
        local_110.tz = local_110.tz + (0.3 - pRVar2->x);
        CVar42 = Multiply3x3((CVector *)&local_128,&local_110);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar38 = local_110.tx + CVar42.super_RwV3d.x;
        fVar40 = local_110.ty + CVar42.super_RwV3d.y;
        fVar41 = CVar42.super_RwV3d.z + local_110.tz;
        CVar42 = Multiply3x3((CVector *)&local_138,&local_110);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        BoxMaxTrans.super_RwV3d.x = local_110.tx + CVar42.super_RwV3d.x;
        BoxMaxTrans.super_RwV3d.y = local_110.ty + CVar42.super_RwV3d.y;
        BoxMaxTrans.super_RwV3d.z = CVar42.super_RwV3d.z + local_110.tz;
        CVar42.super_RwV3d.y = fVar40;
        CVar42.super_RwV3d.x = fVar38;
        CVar42.super_RwV3d.z = fVar41;
        bVar7 = ClearSpaceForRoadBlockObject(CVar42,BoxMaxTrans);
        if (bVar7) {
          if ((bGangRoadBlock == 0) || ((!bVar6 && (uVar9 = rand(), 0x3f < (uVar9 & 0xc0))))) {
                    /* Begin: lexical_block_11_13 - Disjoint
                       Unresolved local var: bool bStartFire@[???] */
            this = CVehicle::operator_new(0xbc8);
            CAutomobile::CAutomobile(this,nModelIndex,'\x01','\x01');
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
            pp_Var18 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                       _vptr_CPlaceable;
            (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
                 (CEntityInfo)
                 ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x20);
            (*pp_Var18[0x36])(this);
            local_110.tz = local_110.tz + extraout_s0 + -0.6;
            CMatrix::operator=((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable
                               .m_pMat,&local_110);
            CAutomobile::PlaceOnRoadProperly(this);
            (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [5])(this,0);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
            pRVar14 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
            if (pRVar14 != (RwObject *)0x0) {
                    /* Begin: lexical_block_11_13_2_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
              pCVar19 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
              pMatrix = (RwMatrix *)((long)pRVar14->parent + 0x20);
              if (pCVar19 == (CMatrix *)0x0) {
                CSimpleTransform::UpdateRwMatrix
                          (&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                            m_transform,pMatrix);
              }
              else {
                CMatrix::UpdateRwMatrix(pCVar19,pMatrix);
              }
            }
            (this->super_CVehicle).m_eDoorLockState = CARLOCK_UNLOCKED;
            CCarCtrl::JoinCarWithRoadSystem(&this->super_CVehicle);
            CVar16 = (this->super_CVehicle).m_nVehicleFlags;
            (this->super_CVehicle).AutoPilot.Mission = '\0';
            (this->super_CVehicle).AutoPilot.TempAction = '\0';
            (this->super_CVehicle).AutoPilot.OldLane = '\0';
            (this->super_CVehicle).AutoPilot.NewLane = '\0';
            (this->super_CVehicle).AutoPilot.ActualSpeed = 0.0;
            (this->super_CVehicle).AutoPilot.CruiseSpeed = '\0';
            (this->super_CVehicle).m_nVehicleFlags =
                 (CVehicleFlags)((ulong)CVar16 & 0xffffffbfffffffe7 | 0x4000000000);
            if (bGangRoadBlock == 0) {
              BVar8 = CVehicle::UsesSiren(&this->super_CVehicle);
              if (BVar8 == '\0') goto LAB_004ee65c;
                    /* Begin: inline int32 GetRandomNumber(void) */
              uVar9 = rand();
              bVar6 = false;
              if ((uVar9 & 1) != 0) {
                (this->super_CVehicle).m_nVehicleFlags =
                     (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x800000000000)
                ;
              }
            }
            else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
              uVar9 = rand();
              if ((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 4.0) == 0) {
                CAutomobile::SetTotalDamage(this,true);
LAB_004ee65c:
                bVar6 = false;
              }
              else {
                bVar6 = true;
                (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  _vptr_CPlaceable[0x2b])(this,1,1,1,1);
                (this->super_CVehicle).m_nTimeOfDeath =
                     (this->super_CVehicle).m_nTimeOfDeath + 1000000;
              }
            }
            if (0.94 < ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
                       )->zz) {
              CVisibilityPlugins::SetClumpAlpha
                        ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject
                         ,0);
              CWorld::Add((CEntity *)this);
              (this->super_CVehicle).m_nVehicleFlags =
                   (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x100000);
              uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              (this->super_CVehicle).NumPedsForRoadBlock = UVar23;
              (this->super_CVehicle).DontUseSmallerRemovalRange = uVar5 + 7000;
              if (cVar24 == '\0') {
                pCVar19 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_transform;
                if (pCVar19 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar19->tx;
                }
                CVar42 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                (this->super_CVehicle).PedsPositionForRoadBlock =
                     0.0 <= ((pCVar3->m_translate).super_RwV3d.y - CVar42.super_RwV3d.y) *
                            pCVar19->yx +
                            pCVar19->xx *
                            ((pCVar3->m_translate).super_RwV3d.x - CVar42.super_RwV3d.x) +
                            pCVar19->zx *
                            ((pCVar3->m_translate).super_RwV3d.z - CVar42.super_RwV3d.z);
              }
              else {
                    /* Begin: lexical_block_11_13_8
                       Unresolved local var: int32 PanelId@[???] */
                (this->super_CVehicle).PedsPositionForRoadBlock = '\x02';
                uVar9 = CDamageManager::GetCarNodeIndexFromDoor(FRONT_LEFT_DOOR);
                if (this->m_aCarNodes[(int)uVar9] != (RwFrame *)0x0) {
                  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable[0x1c])(0x3f800000,this,0,(ulong)uVar9,2,1);
                }
                if ((1 < (this->super_CVehicle).NumPedsForRoadBlock) &&
                   (uVar9 = CDamageManager::GetCarNodeIndexFromDoor(FRONT_RIGHT_DOOR),
                   this->m_aCarNodes[(int)uVar9] != (RwFrame *)0x0)) {
                  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable[0x1c])(0x3f800000,this,0,(ulong)uVar9,3,1);
                }
              }
              if (bVar6) {
                CFireManager::StartFire
                          (&gFireManager,(CEntity *)this,(CEntity *)0x0,2.8,'\x01',60000,'\x02');
                pCVar15 = (this->super_CVehicle).m_pFire;
                goto joined_r0x004ee580;
              }
            }
            else {
              (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[1])(this);
            }
          }
          else {
            pCVar11 = CObject::operator_new(0x1f8);
            CObject::CObject(pCVar11,(uint)MI_ROADBLOCKFUCKEDCAR1,true);
            CMatrix::operator=((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_110);
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar19 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar19 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = local_110.tx;
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = local_110.ty;
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = local_110.tz;
            }
            else {
              pCVar19->tx = local_110.tx;
              ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_110.ty;
              ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_110.tz;
            }
            (*(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])
                      (pCVar11,0);
            CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
            pCVar11->ObjectCreatedBy = '\x03';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            pCVar11->m_nEndOfLifeTime = CTimer::m_snTimeInMilliseconds + 600000;
            CWorld::Add((CEntity *)pCVar11);
            CFireManager::StartFire
                      (&gFireManager,(CEntity *)pCVar11,(CEntity *)0x0,2.8,'\x01',60000,'\x02');
            pCVar15 = pCVar11->m_pFire;
joined_r0x004ee580:
            if (pCVar15 != (CFire *)0x0) {
              pCVar15->m_RemovalDist = '\\';
            }
          }
        }
        if (lVar25 == 0) break;
        pcVar21 = pcVar22 + 1;
        cVar24 = *pcVar22;
        fVar32 = fVar36 + fVar32;
        lVar25 = lVar25 + -1;
        if (cVar24 == '\0') goto LAB_004ee298;
LAB_004ee248:
        local_110.zx = 0.0;
        local_110.xz = 0.0;
        local_110.yz = 0.0;
        local_110.xy = local_c0.super_RwV3d.x;
        local_110.yy = local_c0.super_RwV3d.y;
        local_110.zy = local_c0.super_RwV3d.z;
        local_110._0_8_ =
             CONCAT44(local_c0.super_RwV3d.x,local_c0.super_RwV3d.y) ^ 0x8000000000000000;
        local_110.zz = 1.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar9 = rand();
        CMatrix::RotateZ(&local_110,fVar28 * (float)(int)((uVar9 & 0xff) - 0x80));
        bVar6 = false;
        pcVar22 = pcVar21;
        fVar38 = fVar33;
      } while( true );
    }
  }
  UVar4 = MI_ROADWORKBARRIER1;
  if (bGangRoadBlock == 0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: int32 MI@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar12 = CModelInfo::ms_modelInfoPtrs[MI_ROADWORKBARRIER1]->m_pColModel;
    local_128.z = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    local_128.x = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    local_128.y = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    local_138.x = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    local_138.y = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    local_138.z = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    fVar31 = (local_138.x - local_128.x) + 0.5;
    iVar20 = (int)(fVar34 / fVar31);
    iVar1 = iVar20;
    if (7 < iVar20) {
      iVar1 = 8;
    }
    Centre.super_RwV3d.y = fVar37;
    Centre.super_RwV3d.x = fVar35;
    Centre.super_RwV3d.z = fVar39;
    CObject::DeleteAllTempObjectsInArea(Centre,fVar34 * 0.5);
    if (0 < iVar20) {
      iVar20 = 0;
      do {
        fVar33 = (float)iVar20;
        iVar20 = iVar20 + 1;
        fVar33 = fVar31 * (fVar33 + 0.5) +
                 (float)iVar20 * ((fVar34 - (float)iVar1 * fVar31) / (float)(iVar1 + 1));
        CMatrix::SetUnity(&local_110);
        CMatrix::SetTranslate(&local_110,0.0,0.0,0.0);
        local_110.zy = 0.0;
        local_110.xz = 0.0;
        local_110.yz = 0.0;
        local_110.yy = -local_b0.super_RwV3d.x;
        local_110.xy = local_b0.super_RwV3d.y;
        local_110.yx = local_b0.super_RwV3d.y;
        local_110.xx = local_b0.super_RwV3d.x;
        local_110.zx = local_b0.super_RwV3d.z;
        local_110.zz = 1.0;
        uVar9 = rand();
        CMatrix::RotateZ(&local_110,(float)(int)((uVar9 & 0xff) - 0x80) * 0.003);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
        CMatrix::SetTranslateOnly
                  (&local_110,
                   fVar26 + local_b0.super_RwV3d.x * fVar33 + local_c0.super_RwV3d.x * 5.0,
                   fVar29 + local_b0.super_RwV3d.y * fVar33 + local_c0.super_RwV3d.y * 5.0,
                   fVar30 + local_b0.super_RwV3d.z * fVar33 + local_c0.super_RwV3d.z * 5.0);
        uVar9 = rand();
        local_110.tx = local_110.tx + (float)(uVar9 & 0xf) * 0.05;
        uVar9 = rand();
        local_110.ty = local_110.ty + (float)(uVar9 & 0xf) * 0.05;
        local_110.tz = CWorld::FindGroundZFor3DCoord
                                 (local_110.tx,local_110.ty,local_110.tz + 2.0,local_114,
                                  (CEntity **)0x0);
        if (local_114[0] != false) {
          local_110.tz = local_110.tz - local_128.z;
          CVar42 = Multiply3x3((CVector *)&local_128,&local_110);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar33 = local_110.tx + CVar42.super_RwV3d.x;
          fVar35 = local_110.ty + CVar42.super_RwV3d.y;
          fVar37 = CVar42.super_RwV3d.z + local_110.tz;
          CVar42 = Multiply3x3((CVector *)&local_138,&local_110);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          BoxMaxTrans_00.super_RwV3d.x = local_110.tx + CVar42.super_RwV3d.x;
          BoxMaxTrans_00.super_RwV3d.y = local_110.ty + CVar42.super_RwV3d.y;
          BoxMaxTrans_00.super_RwV3d.z = CVar42.super_RwV3d.z + local_110.tz;
          BoxMinTrans.super_RwV3d.y = fVar35;
          BoxMinTrans.super_RwV3d.x = fVar33;
          BoxMinTrans.super_RwV3d.z = fVar37;
          bVar6 = ClearSpaceForRoadBlockObject(BoxMinTrans,BoxMaxTrans_00);
          if (bVar6) {
            pCVar11 = CObject::operator_new(0x1f8);
            CObject::CObject(pCVar11,(uint)UVar4,true);
            CMatrix::operator=((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_110);
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar19 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar19 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = local_110.tx;
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = local_110.ty;
              (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = local_110.tz;
            }
            else {
              pCVar19->tx = local_110.tx;
              ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_110.ty;
              ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_110.tz;
            }
            CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
            pCVar11->ObjectCreatedBy = '\x03';
            pCVar11->m_nEndOfLifeTime = CTimer::m_snTimeInMilliseconds + 600000;
            CWorld::Add((CEntity *)pCVar11);
          }
        }
      } while (iVar20 < iVar1);
    }
  }
LAB_004eeab8:
  CMatrix::~CMatrix(&local_110);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4edde4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4edde4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4edde4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4edde4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4edde4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4edde4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4ede18` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x4ede1c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 8 | `0x4ede20` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x4ede28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x4ede30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 11 | `0x4ede34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 12 | `0x4ede3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ede40` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4ede44` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4ede48` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x4ede4c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 17 | `0x4ede50` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x4ede5c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ede5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000166a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000166e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ede5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001672, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ede5c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ede5c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ede5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ede5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ede5c` | **COPY** | `(unique, 0x1000166a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 49 | `0x4ede5c` | **COPY** | `(unique, 0x1000166e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 50 | `0x4ede5c` | **COPY** | `(unique, 0x10001672, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 51 | `0x4ede68` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ede6c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x4ede70` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point negation (unary minus) |
| 54 | `0x4ede74` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 55 | `0x4ede7c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ede7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ede7c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ede7c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ede7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ede7c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ede84` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 89 | `0x4ede84` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x4ede84` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x4ede84` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ede84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ede84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ede84` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ede84` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ede84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ede84` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ede88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 125 | `0x4ede90` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 126 | `0x4ede98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 127 | `0x4ede9c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 128 | `0x4edea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 129 | `0x4edea0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4edea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 131 | `0x4edea4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x4edea8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 133 | `0x4edeac` | **CBRANCH** | `` | `(ram, 0x4edec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4edeb0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4)` | Floating-point negation (unary minus) |
| 135 | `0x4edeb4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4)` | Floating-point negation (unary minus) |
| 136 | `0x4edeb8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 4)` | Floating-point negation (unary minus) |
| 137 | `0x4edec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x4edec4` | **CBRANCH** | `` | `(ram, 0x4ededc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4edec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4edec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4edec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4edec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a860, 8)` | Direct function call |
| 143 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4edec8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4edec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4edec8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4edec8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4edec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4edec8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4eded0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 176 | `0x4eded4` | **CBRANCH** | `` | `(ram, 0x4edf60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4edee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 178 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4edee0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4edee0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4edee0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4edee0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4edee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4edee0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4edee4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319270, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4edee4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4edee4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4edee4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4edee4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4edee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4edee4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4edee8` | **CBRANCH** | `` | `(ram, 0x4edef4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4edeec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1b1, 4)` | Direct copy/assignment of a value |
| 245 | `0x4edef0` | **BRANCH** | `` | `(ram, 0x4edf30, 1)` | Unconditional jump to target address |
| 246 | `0x4edef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 247 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4edef8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4edef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4edef8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4edef8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4edef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4edef8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4edefc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dc00, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4edefc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4edefc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4edefc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4edefc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4edefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4edefc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4edf00` | **CBRANCH** | `` | `(ram, 0x4edf0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4edf04` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1ea, 4)` | Direct copy/assignment of a value |
| 314 | `0x4edf08` | **BRANCH** | `` | `(ram, 0x4edf30, 1)` | Unconditional jump to target address |
| 315 | `0x4edf10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 316 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4edf10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4edf10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4edf10` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4edf10` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4edf10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4edf10` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4edf14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326ef0, 8), (register, 0x4000, 8)` | Direct function call |
| 349 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4edf14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4edf14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4edf14` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4edf14` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4edf14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4edf14` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4edf18` | **CBRANCH** | `` | `(ram, 0x4edf24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 382 | `0x4edf1c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1ab, 4)` | Direct copy/assignment of a value |
| 383 | `0x4edf20` | **BRANCH** | `` | `(ram, 0x4edf30, 1)` | Unconditional jump to target address |
| 384 | `0x4edf28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x0, 4)` | Direct function call |
| 385 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4edf28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4edf28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4edf28` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4edf28` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4edf28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4edf28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4edf30` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4edf30` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4edf30` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4edf30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4edf30` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4edf3c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 451 | `0x4edf40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x4edf40` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4edf40` | **PTRADD** | `(unique, 0x10000fe5, 8)` | `(unique, 0x100004cd, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x4edf40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4edf44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 456 | `0x4edf48` | **CBRANCH** | `` | `(ram, 0x4edf58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 457 | `0x4edf50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x0, 4)` | Direct function call |
| 458 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4edf50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4edf50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4edf50` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4edf50` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4edf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4edf50` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4edf58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x20b, 4)` | Integer equality comparison (==) |
| 491 | `0x4edf58` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4edf58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4edf58` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4edf58` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4edf58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4edf58` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4edf5c` | **CBRANCH** | `` | `(ram, 0x4eeab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x4edf60` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4edf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4edf60` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4edf60` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4edf60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4edf60` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4edf68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 554 | `0x4edf6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 555 | `0x4edf6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x4edf70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 557 | `0x4edf70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x4edf74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 559 | `0x4edf74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 560 | `0x4edf74` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4edf74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004dd, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x4edf78` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 563 | `0x4edf7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 564 | `0x4edf80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x4edf80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4edf84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x4edf84` | **PTRSUB** | `(unique, 0x1000117c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4edf84` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x1000117c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4edf84` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x1000118c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4edf84` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(unique, 0x1000119c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4edf84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x100014bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0x100014c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014d4, 8)` | `(unique, 0x100014cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014e4, 8)` | `(unique, 0x100014dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0x100014e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4edf8c` | **PTRSUB** | `(unique, 0x100014f4, 8)` | `(unique, 0x100014ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4edf8c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 582 | `0x4edf8c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d4, 8)` | Load value from memory address |
| 583 | `0x4edf8c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100014f4, 8)` | Load value from memory address |
| 584 | `0x4edf94` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4edf94` | **PTRSUB** | `(unique, 0x100014fc, 8)` | `(unique, 0x100011cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4edf94` | **PTRSUB** | `(unique, 0x10001504, 8)` | `(unique, 0x100014fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4edf94` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10001504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4edf94` | **PTRSUB** | `(unique, 0x10001514, 8)` | `(unique, 0x1000150c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4edf94` | **PTRSUB** | `(unique, 0x1000151c, 8)` | `(unique, 0x100011cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4edf94` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x1000151c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4edf94` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(unique, 0x10001524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4edf94` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(unique, 0x1000152c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4edf94` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 594 | `0x4edf94` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001514, 8)` | Load value from memory address |
| 595 | `0x4edf94` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001534, 8)` | Load value from memory address |
| 596 | `0x4edfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x4edfa0` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4edfa0` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x100011fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4edfa0` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x1000120c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4edfa0` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(unique, 0x1000121c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4edfa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000122c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4edfb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | Floating-point subtraction |
| 603 | `0x4edfc0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x404c, 4), (register, 0x404c, 4)` | Floating-point subtraction |
| 604 | `0x4edfcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 605 | `0x4edfd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 606 | `0x4edfd8` | **CBRANCH** | `` | `(ram, 0x4edfdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x4edfd8` | **COPY** | `(unique, 0x10001656, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 608 | `0x4edfd8` | **COPY** | `(unique, 0x1000165a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 609 | `0x4edfdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1b1, 4)` | Integer inequality comparison (!=) |
| 610 | `0x4edfdc` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(unique, 0x10001656, 4), (unique, 0x1000165a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4edfe8` | **BOOL_AND** | `(unique, 0x1000042d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 612 | `0x4edfec` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 613 | `0x4edff4` | **CBRANCH** | `` | `(ram, 0x4ee004, 1), (unique, 0x1000042d, 1)` | Conditional branch based on boolean condition |
| 614 | `0x4edffc` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 615 | `0x4ee000` | **BRANCH** | `` | `(ram, 0x4ee038, 1)` | Unconditional jump to target address |
| 616 | `0x4ee004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 617 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x4048, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x48f00, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4048, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4ee004` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4ee004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4ee004` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4ee004` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4ee004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4ee004` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4ee00c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000432, 1), (const, 0x1, 1)` | Bitwise AND |
| 649 | `0x4ee010` | **SUBPIECE** | `(unique, 0x10000432, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x4ee014` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 651 | `0x4ee014` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 652 | `0x4ee014` | **CBRANCH** | `` | `(ram, 0x4ee038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x4ee018` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 654 | `0x4ee01c` | **CBRANCH** | `` | `(ram, 0x4ee7f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 655 | `0x4ee028` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 656 | `0x4ee030` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 657 | `0x4ee034` | **BRANCH** | `` | `(ram, 0x4ee064, 1)` | Unconditional jump to target address |
| 658 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x4048, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4048, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4ee038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4ee038` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4ee038` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x4ee038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x4ee038` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x4ee03c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000036f, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 691 | `0x4ee040` | **CBRANCH** | `` | `(ram, 0x4ee7f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 692 | `0x4ee04c` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 693 | `0x4ee050` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 694 | `0x4ee054` | **CBRANCH** | `` | `(ram, 0x4ee060, 1), (unique, 0x1000042e, 1)` | Conditional branch based on boolean condition |
| 695 | `0x4ee054` | **BOOL_AND** | `(unique, 0x1000042e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 696 | `0x4ee058` | **COPY** | `(stack, 0xfffffffffffffee5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 697 | `0x4ee05c` | **BRANCH** | `` | `(ram, 0x4ee084, 1)` | Unconditional jump to target address |
| 698 | `0x4ee064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 699 | `0x4ee064` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4ee064` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4ee064` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4ee064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4ee064` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4ee064` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x4ee064` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4ee064` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4ee064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4ee064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4ee064` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4ee064` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4ee064` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x4ee068` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000434, 1), (const, 0x1, 1)` | Bitwise AND |
| 764 | `0x4ee06c` | **SUBPIECE** | `(unique, 0x10000434, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x4ee070` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 766 | `0x4ee070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 767 | `0x4ee070` | **CBRANCH** | `` | `(ram, 0x4ee084, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x4ee074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 769 | `0x4ee078` | **CBRANCH** | `` | `(ram, 0x4ee08c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 770 | `0x4ee07c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 771 | `0x4ee080` | **BRANCH** | `` | `(ram, 0x4ee0ac, 1)` | Unconditional jump to target address |
| 772 | `0x4ee084` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4ee084` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000036f, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 774 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4ee084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4ee084` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4ee084` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4ee084` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4ee084` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4ee084` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4ee088` | **CBRANCH** | `` | `(ram, 0x4ee098, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 808 | `0x4ee08c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 809 | `0x4ee08c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4ee08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4ee08c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4ee08c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4ee08c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4ee08c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4ee08c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4ee094` | **BRANCH** | `` | `(ram, 0x4ee17c, 1)` | Unconditional jump to target address |
| 844 | `0x4ee098` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 845 | `0x4ee09c` | **CBRANCH** | `` | `(ram, 0x4ee0a8, 1), (unique, 0x1000042f, 1)` | Conditional branch based on boolean condition |
| 846 | `0x4ee09c` | **BOOL_AND** | `(unique, 0x1000042f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 847 | `0x4ee0a0` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 848 | `0x4ee0a4` | **BRANCH** | `` | `(ram, 0x4ee0cc, 1)` | Unconditional jump to target address |
| 849 | `0x4ee0ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 850 | `0x4ee0ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4ee0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4ee0ac` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4ee0ac` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x4ee0ac` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4ee0ac` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4ee0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4ee0ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4ee0ac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4ee0ac` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4ee0ac` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4ee0b0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000436, 1), (const, 0x1, 1)` | Bitwise AND |
| 915 | `0x4ee0b4` | **SUBPIECE** | `(unique, 0x10000436, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 916 | `0x4ee0b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 917 | `0x4ee0b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 918 | `0x4ee0b8` | **CBRANCH** | `` | `(ram, 0x4ee0cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 919 | `0x4ee0bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 920 | `0x4ee0c0` | **CBRANCH** | `` | `(ram, 0x4ee0d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 921 | `0x4ee0c4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 922 | `0x4ee0c8` | **BRANCH** | `` | `(ram, 0x4ee0f4, 1)` | Unconditional jump to target address |
| 923 | `0x4ee0cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4ee0cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000036f, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 925 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4ee0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4ee0cc` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x4ee0cc` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x4ee0cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4ee0cc` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x4ee0cc` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x4ee0d0` | **CBRANCH** | `` | `(ram, 0x4ee0e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 959 | `0x4ee0d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x4ee0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4ee0d4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4ee0d4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x4ee0d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x4ee0d4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x4ee0d4` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4ee0d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 994 | `0x4ee0dc` | **BRANCH** | `` | `(ram, 0x4ee17c, 1)` | Unconditional jump to target address |
| 995 | `0x4ee0e0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 996 | `0x4ee0e4` | **CBRANCH** | `` | `(ram, 0x4ee0f0, 1), (unique, 0x10000430, 1)` | Conditional branch based on boolean condition |
| 997 | `0x4ee0e4` | **BOOL_AND** | `(unique, 0x10000430, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 998 | `0x4ee0e8` | **COPY** | `(stack, 0xfffffffffffffee7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 999 | `0x4ee0ec` | **BRANCH** | `` | `(ram, 0x4ee114, 1)` | Unconditional jump to target address |
| 1000 | `0x4ee0f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1001 | `0x4ee0f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4ee0f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4ee0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4ee0f4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4ee0f4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4ee0f4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4ee0f4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4ee0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4ee0f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4ee0f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xaf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4ee0f4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4ee0f4` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4ee0f8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000438, 1), (const, 0x1, 1)` | Bitwise AND |
| 1066 | `0x4ee0fc` | **SUBPIECE** | `(unique, 0x10000438, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x4ee100` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1068 | `0x4ee100` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1069 | `0x4ee100` | **CBRANCH** | `` | `(ram, 0x4ee114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x4ee104` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1071 | `0x4ee108` | **CBRANCH** | `` | `(ram, 0x4ee11c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x4ee10c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1073 | `0x4ee110` | **BRANCH** | `` | `(ram, 0x4ee13c, 1)` | Unconditional jump to target address |
| 1074 | `0x4ee114` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4ee114` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000036f, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1076 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4ee114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4ee114` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4ee114` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4ee114` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4ee114` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4ee114` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4ee118` | **CBRANCH** | `` | `(ram, 0x4ee128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x4ee11c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4ee11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4ee11c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4ee11c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4ee11c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4ee11c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4ee11c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x4ee120` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1145 | `0x4ee124` | **BRANCH** | `` | `(ram, 0x4ee17c, 1)` | Unconditional jump to target address |
| 1146 | `0x4ee128` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 1147 | `0x4ee12c` | **CBRANCH** | `` | `(ram, 0x4ee138, 1), (unique, 0x10000431, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x4ee12c` | **BOOL_AND** | `(unique, 0x10000431, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1149 | `0x4ee130` | **COPY** | `(stack, 0xfffffffffffffee8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1150 | `0x4ee134` | **BRANCH** | `` | `(ram, 0x4ee160, 1)` | Unconditional jump to target address |
| 1151 | `0x4ee13c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1152 | `0x4ee13c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4ee13c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x4ee13c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4ee13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x4ee13c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4ee13c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x4ee13c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4ee13c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x4ee13c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4ee13c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4ee13c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4ee13c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4ee13c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4ee140` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000043c, 1), (const, 0x1, 1)` | Bitwise AND |
| 1217 | `0x4ee144` | **SUBPIECE** | `(unique, 0x1000043c, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1218 | `0x4ee148` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1219 | `0x4ee148` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1220 | `0x4ee148` | **CBRANCH** | `` | `(ram, 0x4ee160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x4ee14c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1222 | `0x4ee154` | **CBRANCH** | `` | `(ram, 0x4ee16c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x4ee158` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1224 | `0x4ee15c` | **BRANCH** | `` | `(ram, 0x4ee178, 1)` | Unconditional jump to target address |
| 1225 | `0x4ee160` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4ee160` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000036f, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1227 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x4ee160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4ee160` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4ee160` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4ee160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4ee160` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4ee160` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4ee168` | **CBRANCH** | `` | `(ram, 0x4ee174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x4ee16c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1262 | `0x4ee16c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4ee16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4ee16c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4ee16c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4ee16c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4ee16c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4ee16c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4ee170` | **BRANCH** | `` | `(ram, 0x4ee17c, 1)` | Unconditional jump to target address |
| 1297 | `0x4ee174` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000036f, 4)` | Floating-point subtraction |
| 1298 | `0x4ee178` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1299 | `0x4ee178` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4ee178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4ee178` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4ee178` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4ee178` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4ee178` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4ee178` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4ee17c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4ee17c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x4ee17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x4ee17c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x4ee17c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x4ee17c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x4ee17c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x4ee17c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x4ee184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1369 | `0x4ee188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1370 | `0x4ee188` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1371 | `0x4ee18c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1372 | `0x4ee190` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1373 | `0x4ee194` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x4ee1c0` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1375 | `0x4ee1c4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1376 | `0x4ee1d0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004bd, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x4ee1d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001676, 8)` | Load value from memory address |
| 1378 | `0x4ee1d0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(const, 0x0, 8), (const, 0x840e2c, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x4ee1d0` | **CAST** | `(unique, 0x10001676, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 1380 | `0x4ee1f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000036f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1381 | `0x4ee1f0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1382 | `0x4ee1f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x4ee1f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167e, 8)` | Load value from memory address |
| 1384 | `0x4ee1f4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(const, 0x0, 8), (const, 0x840e34, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x4ee1f4` | **CAST** | `(unique, 0x1000167e, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 1386 | `0x4ee20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x4ee214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x4ee218` | **INT_OR** | `(unique, 0x1000168e, 8)` | `(unique, 0x10001686, 8), (const, 0x1, 8)` | Bitwise OR |
| 1389 | `0x4ee218` | **CAST** | `(unique, 0x10001686, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1390 | `0x4ee218` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000168e, 8)` | Type cast without changing bit representation |
| 1391 | `0x4ee21c` | **INT_LESS** | `(unique, 0x5200, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1392 | `0x4ee21c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5200, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x4ee21c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1394 | `0x4ee21c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1395 | `0x4ee21c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x40b8, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4ee22c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1397 | `0x4ee22c` | **CBRANCH** | `` | `(ram, 0x4ee248, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x4ee234` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x4ee234` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1400 | `0x4ee238` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1401 | `0x4ee23c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1402 | `0x4ee244` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1403 | `0x4ee244` | **CBRANCH** | `` | `(ram, 0x4ee298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x4ee248` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x4ee248` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x4ee248` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (unique, 0x100010f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x10001100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x10001104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000110c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (unique, 0x10001110, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (unique, 0x10001111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (unique, 0x10001112, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (unique, 0x10001113, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x10001114, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (unique, 0x10001115, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x1000113a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000113e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10001142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10001146, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x1000114e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10001152, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10001156, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x1000115a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000115e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10001162, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4ee248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10001166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x4ee248` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (unique, 0x1000116a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x4ee248` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (unique, 0x1000116c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x4ee248` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000116e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x4ee248` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x10001172, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x4ee248` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x4ee250` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1434 | `0x4ee254` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 1435 | `0x4ee254` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1436 | `0x4ee254` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1437 | `0x4ee258` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1438 | `0x4ee258` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1439 | `0x4ee260` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1440 | `0x4ee264` | **INT_XOR** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000483, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| 1441 | `0x4ee264` | **PIECE** | `(unique, 0x10000483, 8)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff44, 4)` | Concatenate two values into a larger one |
| 1442 | `0x4ee268` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1443 | `0x4ee26c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1444 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4ee26c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4ee26c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4ee26c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4ee26c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4ee26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4ee26c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4ee274` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1477 | `0x4ee278` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 1478 | `0x4ee27c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000173c, 4)` | P-code operation |
| 1479 | `0x4ee27c` | **CAST** | `(unique, 0x1000173c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1480 | `0x4ee280` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1481 | `0x4ee284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x4ee288` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 1483 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4ee288` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4ee288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4ee288` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4ee288` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4ee288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4ee288` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4ee290` | **COPY** | `(unique, 0x1000048f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1516 | `0x4ee294` | **BRANCH** | `` | `(ram, 0x4ee354, 1)` | Unconditional jump to target address |
| 1517 | `0x4ee294` | **COPY** | `(unique, 0x1000164e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1518 | `0x4ee294` | **COPY** | `(unique, 0x10001662, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1519 | `0x4ee298` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1520 | `0x4ee298` | **CBRANCH** | `` | `(ram, 0x4ee2b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x4ee298` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x4ee298` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x4ee298` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x100010f8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10001100, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10001104, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000110c, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(unique, 0x10001110, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(unique, 0x10001111, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(unique, 0x10001112, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(unique, 0x10001113, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10001114, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(unique, 0x10001115, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10001116, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000111e, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001122, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001126, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000112a, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x1000112e, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001136, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000113a, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x1000113e, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10001142, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10001146, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000114e, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001152, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001156, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000115a, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000115e, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001162, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x4ee298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001166, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x4ee298` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(unique, 0x1000116a, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x4ee298` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(unique, 0x1000116c, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x4ee298` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000116e, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x4ee298` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(unique, 0x10001172, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x4ee298` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(unique, 0x49f00, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x4ee29c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1558 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4ee29c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4ee29c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4ee29c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4ee29c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4ee29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4ee29c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4ee2a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xc0, 4)` | Bitwise AND |
| 1591 | `0x4ee2a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1592 | `0x4ee2ac` | **BRANCH** | `` | `(ram, 0x4ee2b4, 1)` | Unconditional jump to target address |
| 1593 | `0x4ee2b0` | **COPY** | `(unique, 0x10000490, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1594 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x4ee2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x4ee2b4` | **MULTIEQUAL** | `(unique, 0x1000048b, 1)` | `(register, 0x105, 1), (unique, 0x10000490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x4ee2b4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x4ee2b4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x4ee2b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x4ee2b4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x4ee2c0` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1621 | `0x4ee2c0` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1622 | `0x4ee2c4` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1623 | `0x4ee2c8` | **CBRANCH** | `` | `(ram, 0x4ee2e4, 1), (unique, 0x1000048b, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x4ee2cc` | **FLOAT_NEG** | `(unique, 0x3f800, 4)` | `(stack, 0xffffffffffffff54, 4)` | Floating-point negation (unary minus) |
| 1625 | `0x4ee2d0` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 1626 | `0x4ee2d0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1627 | `0x4ee2d0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1628 | `0x4ee2d4` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1629 | `0x4ee2dc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1630 | `0x4ee2e0` | **BRANCH** | `` | `(ram, 0x4ee300, 1)` | Unconditional jump to target address |
| 1631 | `0x4ee2e0` | **COPY** | `(unique, 0x10001666, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1632 | `0x4ee2e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point negation (unary minus) |
| 1633 | `0x4ee2e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1634 | `0x4ee2f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1635 | `0x4ee2f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1636 | `0x4ee2f8` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 1637 | `0x4ee2f8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1638 | `0x4ee2f8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1639 | `0x4ee2fc` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1640 | `0x4ee300` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001666, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x4ee300` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x3f800, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x4ee300` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x4ee300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x4ee300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x4ee300` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 1646 | `0x4ee300` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1647 | `0x4ee300` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1648 | `0x4ee308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1649 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4ee308` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4ee308` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4ee308` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4ee308` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4ee308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4ee308` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4ee30c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1682 | `0x4ee30c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1683 | `0x4ee30c` | **CBRANCH** | `` | `(ram, 0x4ee330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x4ee310` | **CBRANCH** | `` | `(ram, 0x4ee324, 1), (unique, 0x1000048b, 1)` | Conditional branch based on boolean condition |
| 1685 | `0x4ee318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4ee31c` | **CALL** | `` | `(ram, 0x31fcb0, 8), (unique, 0x23700, 8), (const, 0x40490fdb, 4)` | Direct function call |
| 1687 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4ee31c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4ee31c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4ee31c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4ee31c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4ee31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4ee31c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4ee320` | **BRANCH** | `` | `(ram, 0x4ee330, 1)` | Unconditional jump to target address |
| 1720 | `0x4ee328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x4ee32c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (const, 0x40490fdb, 4)` | Direct function call |
| 1722 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4ee32c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4ee32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4ee32c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4ee32c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4ee32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4ee32c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4ee330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1755 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x4ee330` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x4ee330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4ee330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x4ee330` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4ee330` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x4ee330` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4ee330` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x4ee330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4ee330` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x4ee330` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4ee330` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x4ee338` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1820 | `0x4ee33c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 1821 | `0x4ee340` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001696, 4)` | P-code operation |
| 1822 | `0x4ee340` | **CAST** | `(unique, 0x10001696, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1823 | `0x4ee344` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1824 | `0x4ee348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x4ee34c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 1826 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4ee34c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4ee34c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4ee34c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4ee34c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4ee34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4ee34c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4ee350` | **COPY** | `(unique, 0x10001646, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1859 | `0x4ee350` | **COPY** | `(unique, 0x1000165e, 4)` | `(unique, 0x1000036f, 4)` | Direct copy/assignment of a value |
| 1860 | `0x4ee354` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001646, 8), (unique, 0x1000164e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x4ee354` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x4ee354` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4ee354` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000165e, 4), (unique, 0x10001662, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x4ee354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x4ee354` | **MULTIEQUAL** | `(unique, 0x1000048c, 1)` | `(unique, 0x1000048b, 1), (unique, 0x1000048f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x4ee354` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x4ee354` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x4ee354` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x4ee354` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x4ee354` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x4ee360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1899 | `0x4ee360` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1900 | `0x4ee368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x4ee36c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1902 | `0x4ee36c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1903 | `0x4ee370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 1904 | `0x4ee370` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1905 | `0x4ee374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1906 | `0x4ee374` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1907 | `0x4ee378` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 1908 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4ee378` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4ee378` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4ee378` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4ee378` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4ee378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4ee378` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4ee37c` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x4ee37c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x4ee384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000049f, 1)` | Conditional branch based on boolean condition |
| 1943 | `0x4ee384` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001636, 8), (unique, 0x1000163e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x4ee384` | **BOOL_NEGATE** | `(unique, 0x1000049f, 1)` | `(unique, 0x1000048c, 1)` | Boolean NOT (logical negation) |
| 1945 | `0x4ee384` | **COPY** | `(unique, 0x10001636, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1946 | `0x4ee384` | **COPY** | `(unique, 0x1000163e, 8)` | `(unique, 0x1000169a, 8)` | Direct copy/assignment of a value |
| 1947 | `0x4ee384` | **CAST** | `(unique, 0x1000169a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1948 | `0x4ee388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f5, 8)` | Load value from memory address |
| 1949 | `0x4ee388` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x4ee390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x4ee394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x4ee398` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1953 | `0x4ee39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1954 | `0x4ee3a4` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31f960, 8), (unique, 0x100016a2, 8), (unique, 0x23700, 8)` | Direct function call |
| 1955 | `0x4ee3a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1956 | `0x4ee3a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1957 | `0x4ee3a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1958 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4ee3a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4ee3a4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4ee3a4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4ee3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4ee3a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4ee3a4` | **CAST** | `(unique, 0x100016a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1991 | `0x4ee3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x4ee3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x4ee3b8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1994 | `0x4ee3bc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1995 | `0x4ee3c0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| 1996 | `0x4ee3c4` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31f960, 8), (unique, 0x100016aa, 8), (unique, 0x23700, 8)` | Direct function call |
| 1997 | `0x4ee3c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1998 | `0x4ee3c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1999 | `0x4ee3c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2000 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4ee3c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4ee3c4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4ee3c4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4ee3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4ee3c4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4ee3c4` | **CAST** | `(unique, 0x100016aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2033 | `0x4ee3d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2034 | `0x4ee3d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2035 | `0x4ee3d8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| 2036 | `0x4ee3e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ef280, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 2037 | `0x4ee3e8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2038 | `0x4ee3e8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2039 | `0x4ee3e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2040 | `0x4ee3e8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2041 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x4ee3e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4ee3e8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4ee3e8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4ee3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4ee3e8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4ee3e8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2074 | `0x4ee3e8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2075 | `0x4ee3e8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2076 | `0x4ee3ec` | **CBRANCH** | `` | `(ram, 0x4ee7f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x4ee3f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2078 | `0x4ee3f0` | **CBRANCH** | `` | `(ram, 0x4ee45c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2079 | `0x4ee3f4` | **CBRANCH** | `` | `(ram, 0x4ee408, 1), (unique, 0x100014b7, 1)` | Conditional branch based on boolean condition |
| 2080 | `0x4ee3f4` | **BOOL_NEGATE** | `(unique, 0x100014b7, 1)` | `(unique, 0x1000048c, 1)` | Boolean NOT (logical negation) |
| 2081 | `0x4ee3f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2082 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4ee3f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4ee3f8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4ee3f8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4ee3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4ee3f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4ee3fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xc0, 4)` | Bitwise AND |
| 2115 | `0x4ee404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 2116 | `0x4ee404` | **CBRANCH** | `` | `(ram, 0x4ee45c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2117 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x4ee408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x4ee408` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x4ee408` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x4ee408` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x4ee408` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x4ee40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 2150 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4ee40c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4ee40c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4ee40c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4ee40c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4ee40c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4ee40c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4ee424` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 2183 | `0x4ee424` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x986206, 2)` | Zero-extend integer to a larger bit-width |
| 2184 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4ee424` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4ee424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4ee424` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4ee424` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4ee424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4ee424` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4ee428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2217 | `0x4ee428` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x4ee428` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x4ee428` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x4ee428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x4ee42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x4ee430` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2223 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4ee430` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4ee430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4ee430` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4ee430` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4ee430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4ee430` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4ee438` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2256 | `0x4ee438` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x4ee438` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x4ee438` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x4ee438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x4ee440` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2261 | `0x4ee440` | **CBRANCH** | `` | `(ram, 0x4ee4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2262 | `0x4ee444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 2263 | `0x4ee444` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4ee444` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4ee444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4ee444` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4ee444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x4ee448` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2269 | `0x4ee448` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x4ee448` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x4ee448` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x4ee448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x4ee44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 2274 | `0x4ee44c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4ee44c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4ee44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4ee44c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4ee44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x4ee450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2280 | `0x4ee450` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x4ee450` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x4ee450` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x4ee450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000665, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x4ee454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 2285 | `0x4ee454` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4ee454` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4ee454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4ee454` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4ee454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x4ee458` | **BRANCH** | `` | `(ram, 0x4ee4fc, 1)` | Unconditional jump to target address |
| 2291 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x4ee45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x4ee45c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x4ee45c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x4ee45c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x4ee45c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x4ee460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 2324 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4ee460` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4ee460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4ee460` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4ee460` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4ee460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4ee460` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4ee474` | **CALL** | `` | `(ram, 0x31cdc0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 2357 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4ee474` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4ee474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4ee474` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4ee474` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4ee474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4ee474` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4ee478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2390 | `0x4ee478` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x4ee478` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x4ee478` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x4ee478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x4ee47c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001445, 8)` | Load value from memory address |
| 2395 | `0x4ee47c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x4ee47c` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x4ee47c` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(unique, 0x10001264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x4ee47c` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(unique, 0x1000138d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x4ee47c` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(unique, 0x100013fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x4ee488` | **INT_AND** | `(unique, 0x1000043f, 1)` | `(unique, 0x100016c2, 1), (const, 0x7, 1)` | Bitwise AND |
| 2401 | `0x4ee488` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000043f, 1), (const, 0x20, 1)` | Bitwise OR |
| 2402 | `0x4ee488` | **CAST** | `(unique, 0x100016c2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2403 | `0x4ee48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100016c3, 1)` | Store value to memory address |
| 2404 | `0x4ee48c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4ee48c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4ee48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4ee48c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4ee48c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x4ee48c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x4ee48c` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x4ee48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x4ee48c` | **CAST** | `(unique, 0x100016c3, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 2413 | `0x4ee490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2414 | `0x4ee490` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x4ee494` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2416 | `0x4ee494` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4ee494` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4ee494` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4ee494` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4ee494` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4ee494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4ee494` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4ee4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x4ee4a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 2451 | `0x4ee4a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2452 | `0x4ee4b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2453 | `0x4ee4b0` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x4ee4b0` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x4ee4b0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x4ee4b0` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x4ee4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000735, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x4ee4b4` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2459 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4ee4b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4ee4b4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4ee4b4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4ee4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4ee4b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4ee4bc` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 2492 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4ee4bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4ee4bc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4ee4bc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4ee4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4ee4bc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4ee4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000144d, 8)` | Load value from memory address |
| 2525 | `0x4ee4c0` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x4ee4c0` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x4ee4c0` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x1000126c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x4ee4c0` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x10001395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x4ee4c0` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x4ee4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2531 | `0x4ee4cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2532 | `0x4ee4d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2533 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4ee4d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4ee4d0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4ee4d0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4ee4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4ee4d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4ee4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2566 | `0x4ee4d4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x4ee4d4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x4ee4d4` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x4ee4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000775, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2570 | `0x4ee4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2571 | `0x4ee4d8` | **CBRANCH** | `` | `(ram, 0x4ee590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x4ee4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2573 | `0x4ee4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x4ee4e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2575 | `0x4ee4e0` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x4ee4e0` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x4ee4e0` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x4ee4e0` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x4ee4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x4ee4e4` | **INT_ADD** | `(unique, 0x100016cc, 8)` | `(unique, 0x100016c4, 8), (const, 0x20, 8)` | Integer addition |
| 2581 | `0x4ee4e4` | **CAST** | `(unique, 0x100016c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2582 | `0x4ee4e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100016cc, 8)` | Type cast without changing bit representation |
| 2583 | `0x4ee4e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2584 | `0x4ee4e8` | **CBRANCH** | `` | `(ram, 0x4ee588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2585 | `0x4ee4ec` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2586 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4ee4ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4ee4ec` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4ee4ec` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4ee4ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4ee4ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4ee4f0` | **BRANCH** | `` | `(ram, 0x4ee590, 1)` | Unconditional jump to target address |
| 2619 | `0x4ee4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139d, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2620 | `0x4ee4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 2621 | `0x4ee4f4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4ee4f4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4ee4f4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4ee4f4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4ee4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4ee4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4ee4f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4ee4f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x4ee4f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000825, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000835, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000086d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x4ee4f4` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0x10001274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x4ee4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 2644 | `0x4ee4f8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4ee4f8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4ee4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4ee4f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x4ee4f8` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x4ee4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x4ee4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000140d, 8)` | Load value from memory address |
| 2656 | `0x4ee4fc` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x4ee4fc` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x4ee4fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x4ee4fc` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x4ee4fc` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x4ee4fc` | **PTRSUB** | `(unique, 0x1000127c, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2662 | `0x4ee4fc` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x1000127c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2663 | `0x4ee4fc` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x100013a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x4ee508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2665 | `0x4ee508` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x4ee50c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2667 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4ee50c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4ee50c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4ee50c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4ee50c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4ee50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4ee50c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4ee524` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 2700 | `0x4ee530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 2701 | `0x4ee530` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4ee530` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4ee530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4ee530` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4ee530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x4ee548` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x927c0, 4)` | Integer addition |
| 2707 | `0x4ee54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2708 | `0x4ee54c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4ee54c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4ee54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4ee54c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4ee54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x4ee550` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100016b2, 8)` | Direct function call |
| 2714 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4ee550` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4ee550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4ee550` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4ee550` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4ee550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4ee550` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4ee550` | **CAST** | `(unique, 0x100016b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2747 | `0x4ee574` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x100004ed, 8), (unique, 0x100016ba, 8),...` | Direct function call |
| 2748 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4ee574` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4ee574` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4ee574` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4ee574` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4ee574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4ee574` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4ee574` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x4ee574` | **CAST** | `(unique, 0x100016ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2782 | `0x4ee578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1cc, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x4ee57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2784 | `0x4ee580` | **INT_NOTEQUAL** | `(unique, 0x10000ffd, 1)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2785 | `0x4ee580` | **CBRANCH** | `` | `(ram, 0x4ee7e8, 1), (unique, 0x10000ffd, 1)` | Conditional branch based on boolean condition |
| 2786 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10000ff5, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10000ffe, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001006, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000100a, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001012, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001016, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001017, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001018, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001019, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000101a, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000101b, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000101c, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001024, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001028, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000102c, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001030, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001034, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000103c, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001040, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001044, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001048, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000104c, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001054, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001058, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000105c, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001060, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001064, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001068, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x1000106c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001070, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001072, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001074, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x4ee580` | **MULTIEQUAL** | `(unique, 0x10001078, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x4ee588` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x4ee588` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x1000090d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x4ee588` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x4ee588` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x4ee588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2824 | `0x4ee58c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2825 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4ee58c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4ee58c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4ee58c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4ee58c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4ee58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4ee58c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x4ee590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x4ee590` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x4ee590` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x4ee590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x4ee590` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x4ee594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 2890 | `0x4ee594` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4ee594` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4ee594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4ee594` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4ee594` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x4ee594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000955, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x4ee598` | **CALL** | `` | `(ram, 0x32df30, 8), (unique, 0x100016d4, 8)` | Direct function call |
| 2897 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4ee598` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4ee598` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4ee598` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4ee598` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4ee598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4ee598` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4ee598` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2930 | `0x4ee59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2931 | `0x4ee59c` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x4ee59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x4ee5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000154c, 8), (const, 0x0, 1)` | Store value to memory address |
| 2934 | `0x4ee5a4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4ee5a4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4ee5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4ee5a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x1000153c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x1000154c, 8)` | `(unique, 0x10001544, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2941 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x1000155c, 8)` | `(unique, 0x10001554, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x4ee5a4` | **PTRSUB** | `(unique, 0x10001564, 8)` | `(unique, 0x1000155c, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x4ee5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001564, 8), (const, 0x0, 1)` | Store value to memory address |
| 2945 | `0x4ee5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157c, 8), (const, 0x0, 1)` | Store value to memory address |
| 2946 | `0x4ee5a8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4ee5a8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4ee5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4ee5a8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(unique, 0x1000156c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x1000157c, 8)` | `(unique, 0x10001574, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x10001584, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x10001584, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x4ee5a8` | **PTRSUB** | `(unique, 0x10001594, 8)` | `(unique, 0x1000158c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2956 | `0x4ee5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001594, 8), (const, 0x0, 1)` | Store value to memory address |
| 2957 | `0x4ee5b4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100016dc, 8), (const, 0xffffffbfffffffe7, 8)` | Bitwise AND |
| 2958 | `0x4ee5b4` | **CAST** | `(unique, 0x100016dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2959 | `0x4ee5b8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 2960 | `0x4ee5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2961 | `0x4ee5bc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4ee5bc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4ee5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4ee5bc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4ee5bc` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x4ee5bc` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009d5, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x4ee5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2968 | `0x4ee5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2969 | `0x4ee5c0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4ee5c0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4ee5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4ee5c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4ee5c0` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x4ee5c0` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100009fd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x4ee5c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a0d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x4ee5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100016e4, 8)` | Store value to memory address |
| 2977 | `0x4ee5c4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4ee5c4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4ee5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4ee5c4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4ee5c4` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x4ee5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a25, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x4ee5c4` | **CAST** | `(unique, 0x100016e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2984 | `0x4ee5c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2985 | `0x4ee5c8` | **CBRANCH** | `` | `(ram, 0x4ee624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x4ee5cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2987 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4ee5cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4ee5cc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4ee5cc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4ee5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4ee5cc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4ee5d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3020 | `0x4ee5d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3021 | `0x4ee5dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 3022 | `0x4ee5e0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 3023 | `0x4ee5e0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 3024 | `0x4ee5e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3025 | `0x4ee5e4` | **CBRANCH** | `` | `(ram, 0x4ee650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3026 | `0x4ee5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000145d, 8)` | Load value from memory address |
| 3027 | `0x4ee5e8` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x4ee5e8` | **PTRSUB** | `(unique, 0x10001284, 8)` | `(unique, 0x10000a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3029 | `0x4ee5e8` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x10001284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x4ee5e8` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x4ee5e8` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(unique, 0x10001415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x4ee5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3033 | `0x4ee5f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x4ee604` | **COPY** | `(unique, 0x100004ae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3035 | `0x4ee608` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (const...` | Indirect (virtual/computed) function call |
| 3036 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4ee608` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4ee608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4ee608` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4ee608` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4ee608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4ee608` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4ee60c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3069 | `0x4ee60c` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x4ee60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a45, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x4ee618` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xf4240, 4)` | Integer addition |
| 3072 | `0x4ee61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3073 | `0x4ee61c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x4ee61c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4ee61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4ee61c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4ee61c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x4ee61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5d, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x4ee620` | **BRANCH** | `` | `(ram, 0x4ee660, 1)` | Unconditional jump to target address |
| 3080 | `0x4ee628` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199a0, 8), (unique, 0x100016ec, 8)` | Direct function call |
| 3081 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4ee628` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4ee628` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4ee628` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4ee628` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4ee628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4ee628` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4ee628` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3114 | `0x4ee630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3115 | `0x4ee630` | **CBRANCH** | `` | `(ram, 0x4ee65c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3116 | `0x4ee634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3117 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4ee634` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4ee634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4ee634` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4ee634` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4ee634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4ee634` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4ee638` | **COPY** | `(unique, 0x100004ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3150 | `0x4ee63c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3151 | `0x4ee63c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3152 | `0x4ee63c` | **CBRANCH** | `` | `(ram, 0x4ee660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3153 | `0x4ee640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3154 | `0x4ee640` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x4ee640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a75, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x4ee644` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100016f4, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 3157 | `0x4ee644` | **CAST** | `(unique, 0x100016f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3158 | `0x4ee648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100016fc, 8)` | Store value to memory address |
| 3159 | `0x4ee648` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4ee648` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4ee648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4ee648` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4ee648` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x4ee648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x4ee648` | **CAST** | `(unique, 0x100016fc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3166 | `0x4ee64c` | **BRANCH** | `` | `(ram, 0x4ee660, 1)` | Unconditional jump to target address |
| 3167 | `0x4ee658` | **CALL** | `` | `(ram, 0x31a200, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 3168 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4ee658` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4ee658` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4ee658` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4ee658` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4ee658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4ee658` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x4ee65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x4ee65c` | **COPY** | `(unique, 0x100004ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3229 | `0x4ee65c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x4ee65c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x4ee65c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x4ee65c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x4ee660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3234 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x4ee660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x4ee660` | **MULTIEQUAL** | `(unique, 0x100004aa, 1)` | `(unique, 0x100004ae, 1), (unique, 0x100004ad, 1), (unique, 0x100004ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x4ee660` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x4ee660` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x4ee660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x4ee660` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x4ee660` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x4ee660` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x4ee660` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000ab5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x4ee660` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x4ee660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x4ee668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3273 | `0x4ee668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x4ee670` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f70a3d7, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3275 | `0x4ee670` | **CBRANCH** | `` | `(ram, 0x4ee74c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x4ee674` | **LOAD** | `(unique, 0x10001704, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3277 | `0x4ee674` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x4ee674` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x4ee674` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x4ee674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x4ee674` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001704, 8)` | Type cast without changing bit representation |
| 3282 | `0x4ee680` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 3283 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4ee680` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x4ee680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x4ee680` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x4ee680` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x4ee680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4ee680` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x4ee688` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000170c, 8)` | Direct function call |
| 3316 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4ee688` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x4ee688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x4ee688` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x4ee688` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x4ee688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x4ee688` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x4ee688` | **CAST** | `(unique, 0x1000170c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3349 | `0x4ee68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3350 | `0x4ee68c` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x4ee68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x4ee690` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001714, 8), (const, 0x100000, 8)` | Bitwise OR |
| 3353 | `0x4ee690` | **CAST** | `(unique, 0x10001714, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3354 | `0x4ee694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000171c, 8)` | Store value to memory address |
| 3355 | `0x4ee694` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x4ee694` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x4ee694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x4ee694` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x4ee694` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x4ee694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b45, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x4ee694` | **COPY** | `(unique, 0x1000161e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3362 | `0x4ee694` | **CAST** | `(unique, 0x1000171c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3363 | `0x4ee6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x34700, 1)` | Store value to memory address |
| 3364 | `0x4ee6a8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x4ee6a8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4ee6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4ee6a8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4ee6a8` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x4ee6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5d, 8), (const, 0x620, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x4ee6b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000161e, 4), (const, 0x1b58, 4)` | Integer addition |
| 3371 | `0x4ee6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3372 | `0x4ee6b4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4ee6b4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4ee6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4ee6b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4ee6b4` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x4ee6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b75, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x4ee6b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3379 | `0x4ee6b8` | **CBRANCH** | `` | `(ram, 0x4ee764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3380 | `0x4ee6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 3381 | `0x4ee6c4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4ee6c4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4ee6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4ee6c4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4ee6c4` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x4ee6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8d, 8), (const, 0x61f, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x4ee6c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319880, 8), (const, 0x2, 4)` | Direct function call |
| 3388 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4ee6c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4ee6c8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4ee6c8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4ee6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4ee6c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4ee6d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000172c, 4)` | Sign-extend integer to a larger bit-width |
| 3421 | `0x4ee6d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3422 | `0x4ee6d4` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x4ee6d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bbd, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3424 | `0x4ee6d4` | **CAST** | `(unique, 0x1000172c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3425 | `0x4ee6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3426 | `0x4ee6d8` | **CBRANCH** | `` | `(ram, 0x4ee700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3427 | `0x4ee6dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001465, 8)` | Load value from memory address |
| 3428 | `0x4ee6dc` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x4ee6dc` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(unique, 0x10000bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x4ee6dc` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0x1000128c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3431 | `0x4ee6dc` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(unique, 0x100013b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x4ee6dc` | **PTRSUB** | `(unique, 0x10001465, 8)` | `(unique, 0x1000141d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x4ee6ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3434 | `0x4ee6ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3435 | `0x4ee6f4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3436 | `0x4ee6fc` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 8), (register, 0x4000, 8),...` | Indirect (virtual/computed) function call |
| 3437 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4ee6fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4ee6fc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4ee6fc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4ee6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4ee6fc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4ee700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3470 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x4ee700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x4ee700` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x4ee700` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x4ee700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x4ee700` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x4ee700` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3503 | `0x4ee700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdd, 8), (const, 0x620, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x4ee704` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 3505 | `0x4ee708` | **CBRANCH** | `` | `(ram, 0x4ee7b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3506 | `0x4ee710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319880, 8), (const, 0x3, 4)` | Direct function call |
| 3507 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4ee710` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4ee710` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4ee710` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4ee710` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4ee710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4ee710` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4ee718` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001730, 4)` | Sign-extend integer to a larger bit-width |
| 3540 | `0x4ee718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3541 | `0x4ee718` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3542 | `0x4ee718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bfd, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3543 | `0x4ee718` | **CAST** | `(unique, 0x10001730, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3544 | `0x4ee71c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3545 | `0x4ee71c` | **CBRANCH** | `` | `(ram, 0x4ee7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3546 | `0x4ee720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000146d, 8)` | Load value from memory address |
| 3547 | `0x4ee720` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3548 | `0x4ee720` | **PTRSUB** | `(unique, 0x10001294, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x4ee720` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x10001294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x4ee720` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x100013bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x4ee720` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x4ee730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3553 | `0x4ee730` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3554 | `0x4ee738` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3555 | `0x4ee740` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 8), (register, 0x4000, 8),...` | Indirect (virtual/computed) function call |
| 3556 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4ee740` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4ee740` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4ee740` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4ee740` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4ee740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4ee740` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4ee74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001475, 8)` | Load value from memory address |
| 3589 | `0x4ee74c` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x4ee74c` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x4ee74c` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x1000129c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x4ee74c` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(unique, 0x100013c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x4ee74c` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(unique, 0x1000142d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x4ee754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3595 | `0x4ee754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3596 | `0x4ee758` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3597 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4ee758` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4ee758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4ee758` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4ee758` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4ee758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4ee758` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4ee764` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3630 | `0x4ee764` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3631 | `0x4ee764` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x4ee764` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x4ee764` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x4ee764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c55, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x4ee768` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3636 | `0x4ee768` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x4ee768` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3638 | `0x4ee768` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3639 | `0x4ee768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3640 | `0x4ee770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3641 | `0x4ee774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3642 | `0x4ee778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3643 | `0x4ee778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001626, 8), (unique, 0x1000162e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4ee778` | **COPY** | `(unique, 0x10001626, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3645 | `0x4ee778` | **COPY** | `(unique, 0x1000162e, 8)` | `(unique, 0x10001724, 8)` | Direct copy/assignment of a value |
| 3646 | `0x4ee778` | **CAST** | `(unique, 0x10001724, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3647 | `0x4ee77c` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3648 | `0x4ee77c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3649 | `0x4ee77c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3650 | `0x4ee77c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3651 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4ee77c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4ee77c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4ee77c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4ee77c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4ee77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4ee77c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4ee780` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8)` | Load value from memory address |
| 3684 | `0x4ee780` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3685 | `0x4ee780` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x4ee780` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x4ee780` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x4ee780` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3689 | `0x4ee780` | **PTRSUB** | `(unique, 0x100012a4, 8)` | `(unique, 0x10000cbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x4ee780` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(unique, 0x100012a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x4ee784` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3692 | `0x4ee784` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x4ee784` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x4ee784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x4ee78c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3696 | `0x4ee790` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d15, 8)` | Load value from memory address |
| 3697 | `0x4ee790` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3698 | `0x4ee790` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3699 | `0x4ee790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3700 | `0x4ee794` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3701 | `0x4ee798` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3702 | `0x4ee798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3703 | `0x4ee79c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3704 | `0x4ee7a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3705 | `0x4ee7a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3706 | `0x4ee7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3707 | `0x4ee7a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3708 | `0x4ee7a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3709 | `0x4ee7ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3710 | `0x4ee7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 3711 | `0x4ee7b4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4ee7b4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4ee7b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4ee7b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4ee7b4` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x4ee7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d2d, 8), (const, 0x61f, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x4ee7b8` | **CBRANCH** | `` | `(ram, 0x4ee7f0, 1), (unique, 0x100004aa, 1)` | Conditional branch based on boolean condition |
| 3718 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x1000107a, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001082, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001086, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x1000108e, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001092, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001093, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001094, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001095, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001096, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001097, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x10001098, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010a0, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010a4, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010a8, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010ac, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010b0, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010b8, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010bc, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010c0, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010c4, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010c8, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010d0, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010d4, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010d8, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010dc, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010e0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010e4, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010e8, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010ed, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010ef, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010f1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4ee7b8` | **MULTIEQUAL** | `(unique, 0x100010f5, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4ee7dc` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x100004f5, 8), (unique, 0x10001734, 8),...` | Direct function call |
| 3751 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x1000107a, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10001082, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10001086, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000108e, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(unique, 0x10001092, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(unique, 0x10001093, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(unique, 0x10001094, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(unique, 0x10001095, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10001096, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(unique, 0x10001097, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10001098, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100010a0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100010a4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100010a8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100010ac, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100010b0, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100010b8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100010bc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100010c0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100010c4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100010c8, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100010d0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100010d4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100010d8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100010dc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100010e0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010e4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4ee7dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100010e8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4ee7dc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(unique, 0x100010ed, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4ee7dc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(unique, 0x100010ef, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4ee7dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100010f1, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4ee7dc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x100010f5, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4ee7dc` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 3784 | `0x4ee7dc` | **CAST** | `(unique, 0x10001734, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3785 | `0x4ee7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3786 | `0x4ee7e0` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x4ee7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d45, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x4ee7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5c, 1)` | Store value to memory address |
| 3789 | `0x4ee7ec` | **INDIRECT** | `(ram, 0x986204, 2)` | `(unique, 0x10001070, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4ee7ec` | **INDIRECT** | `(ram, 0x986206, 2)` | `(unique, 0x10001072, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4ee7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001074, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x4ee7ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10001078, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4ee7ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ff5, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x4ee7f0` | **INT_EQUAL** | `(unique, 0x100010f7, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3795 | `0x4ee7f0` | **CBRANCH** | `` | `(ram, 0x4ee234, 1), (unique, 0x100010f7, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x100010f8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001100, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001104, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000110c, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001110, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001111, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001112, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001113, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001114, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001115, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001116, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000111e, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001122, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001126, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000112a, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000112e, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001136, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000113a, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000113e, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001142, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001146, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000114e, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001152, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001156, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000115a, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000115e, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001162, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001166, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000116a, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000116c, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x1000116e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x4ee7f0` | **MULTIEQUAL** | `(unique, 0x10001172, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (unique, 0x100010f8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x10001100, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x10001104, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000110c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (unique, 0x10001110, 1), (unique, 0x7...` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (unique, 0x10001111, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (unique, 0x10001112, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (unique, 0x10001113, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x10001114, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (unique, 0x10001115, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x10001116, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x1000111e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001122, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10001126, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x1000112a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x1000112e, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10001136, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x1000113a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000113e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10001142, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10001146, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x1000114e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10001152, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10001156, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x1000115a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000115e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10001162, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x4ee7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10001166, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x4ee7f4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (unique, 0x1000116a, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x4ee7f4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (unique, 0x1000116c, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x4ee7f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000116e, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x4ee7f4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x10001172, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x4ee7f4` | **COPY** | `(unique, 0x1000161c, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 3861 | `0x4ee7fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3862 | `0x4ee7fc` | **CBRANCH** | `` | `(ram, 0x4eeab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3863 | `0x4ee808` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(ram, 0x986204, 2)` | Zero-extend integer to a larger bit-width |
| 3864 | `0x4ee818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3865 | `0x4ee818` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3866 | `0x4ee818` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e5, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3867 | `0x4ee81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3868 | `0x4ee81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3869 | `0x4ee820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3870 | `0x4ee820` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3871 | `0x4ee820` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3872 | `0x4ee820` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x4ee820` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3874 | `0x4ee820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3875 | `0x4ee828` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3876 | `0x4ee828` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x100012fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015a4, 8)` | `(unique, 0x1000159c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(unique, 0x100015a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x100015ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3880 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015bc, 8)` | `(unique, 0x100012fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015c4, 8)` | `(unique, 0x100015bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(unique, 0x100015c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x4ee828` | **PTRSUB** | `(unique, 0x100015d4, 8)` | `(unique, 0x100015cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3884 | `0x4ee828` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 3885 | `0x4ee828` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100015b4, 8)` | Load value from memory address |
| 3886 | `0x4ee828` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d4, 8)` | Load value from memory address |
| 3887 | `0x4ee830` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3888 | `0x4ee830` | **PTRSUB** | `(unique, 0x100015dc, 8)` | `(unique, 0x10001304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3889 | `0x4ee830` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(unique, 0x100015dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3890 | `0x4ee830` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(unique, 0x100015e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3891 | `0x4ee830` | **PTRSUB** | `(unique, 0x100015f4, 8)` | `(unique, 0x100015ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3892 | `0x4ee830` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x10001304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3893 | `0x4ee830` | **PTRSUB** | `(unique, 0x10001604, 8)` | `(unique, 0x100015fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3894 | `0x4ee830` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x10001604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3895 | `0x4ee830` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(unique, 0x1000160c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3896 | `0x4ee830` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 3897 | `0x4ee830` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f4, 8)` | Load value from memory address |
| 3898 | `0x4ee830` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001614, 8)` | Load value from memory address |
| 3899 | `0x4ee840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3900 | `0x4ee840` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3901 | `0x4ee840` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x10001334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3902 | `0x4ee840` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x10001344, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3903 | `0x4ee840` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(unique, 0x10001354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x4ee840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3905 | `0x4ee844` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | Floating-point subtraction |
| 3906 | `0x4ee84c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 3907 | `0x4ee850` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point division |
| 3908 | `0x4ee854` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 3909 | `0x4ee864` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3910 | `0x4ee86c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 3911 | `0x4ee86c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3912 | `0x4ee86c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 3913 | `0x4ee86c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001622, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x4ee86c` | **COPY** | `(unique, 0x10001622, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3915 | `0x4ee870` | **CALL** | `` | `(ram, 0x32c230, 8), (VARIABLE, 0x10, 12), (register, 0x5060, 4)` | Direct function call |
| 3916 | `0x4ee870` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3917 | `0x4ee870` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3918 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x4048, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x48f00, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4048, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4ee870` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4ee870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4ee870` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4ee870` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4ee870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4ee870` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4ee870` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 3951 | `0x4ee870` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 3952 | `0x4ee870` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3953 | `0x4ee878` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 3954 | `0x4ee878` | **CBRANCH** | `` | `(ram, 0x4eeab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3955 | `0x4ee8a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 3956 | `0x4ee8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3957 | `0x4ee8a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3958 | `0x4ee8a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3959 | `0x4ee8ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 3960 | `0x4ee8b0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3961 | `0x4ee8bc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3962 | `0x4ee8c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 3963 | `0x4ee8c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x4ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x4ee8c4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x4ee8c4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x4ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x4ee8c4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x4ee8cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 3997 | `0x4ee8d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 3998 | `0x4ee8d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 3999 | `0x4ee8d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4000 | `0x4ee8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x4ee8e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 4002 | `0x4ee8e0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4003 | `0x4ee8e4` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 4004 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x4ee8e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4ee8e4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x4ee8e4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4ee8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x4ee8e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4ee8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4037 | `0x4ee8f8` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 4038 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4ee8f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4ee8f8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4ee8f8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4ee8f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4ee8f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4ee904` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4071 | `0x4ee908` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 4072 | `0x4ee908` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4073 | `0x4ee908` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4074 | `0x4ee90c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point negation (unary minus) |
| 4075 | `0x4ee910` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 4076 | `0x4ee91c` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 4077 | `0x4ee91c` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 4078 | `0x4ee91c` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 4079 | `0x4ee91c` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 4080 | `0x4ee920` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4081 | `0x4ee924` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4082 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4ee924` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x4ee924` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x4ee924` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x4ee924` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x4ee924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x4ee924` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x4ee928` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 4115 | `0x4ee92c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 4116 | `0x4ee930` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001740, 4)` | P-code operation |
| 4117 | `0x4ee930` | **CAST** | `(unique, 0x10001740, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 4118 | `0x4ee934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 4119 | `0x4ee938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4120 | `0x4ee93c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 4121 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x4ee93c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4ee93c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4ee93c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4ee93c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4ee93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4ee93c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4ee954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4154 | `0x4ee954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4155 | `0x4ee95c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4156 | `0x4ee95c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4157 | `0x4ee960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x4ee964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4159 | `0x4ee964` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4160 | `0x4ee96c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4161 | `0x4ee96c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4162 | `0x4ee970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 4163 | `0x4ee970` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4164 | `0x4ee974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4165 | `0x4ee974` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4166 | `0x4ee978` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 4167 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4ee978` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4ee978` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4ee978` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4ee978` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4ee978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4ee978` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4ee97c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4200 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x4ee97c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4ee97c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x4ee97c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x4ee97c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x4ee97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x4ee97c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x4ee984` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 4233 | `0x4ee988` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 4234 | `0x4ee98c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 4235 | `0x4ee98c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4236 | `0x4ee994` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4237 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4ee994` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x4ee994` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x4ee994` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x4ee994` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x4ee994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4ee994` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x4ee99c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 4270 | `0x4ee9a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 4271 | `0x4ee9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 4272 | `0x4ee9a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4273 | `0x4ee9b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 4274 | `0x4ee9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 4275 | `0x4ee9c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff20, 4), (register, 0x5020...` | Direct function call |
| 4276 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x4ee9c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x4ee9c0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4ee9c0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4ee9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4ee9c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4ee9cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4309 | `0x4ee9cc` | **CBRANCH** | `` | `(ram, 0x4eeab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4310 | `0x4ee9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4311 | `0x4ee9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4312 | `0x4ee9dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point subtraction |
| 4313 | `0x4ee9e4` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31f960, 8), (unique, 0x10001744, 8), (unique, 0x23700, 8)` | Direct function call |
| 4314 | `0x4ee9e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4315 | `0x4ee9e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4316 | `0x4ee9e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4317 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4ee9e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4ee9e4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4ee9e4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4ee9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4ee9e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4ee9e4` | **CAST** | `(unique, 0x10001744, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4350 | `0x4ee9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 4351 | `0x4ee9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4352 | `0x4ee9f8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4353 | `0x4ee9fc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4354 | `0x4eea00` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| 4355 | `0x4eea04` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x31f960, 8), (unique, 0x1000174c, 8), (unique, 0x23700, 8)` | Direct function call |
| 4356 | `0x4eea04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4357 | `0x4eea04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4358 | `0x4eea04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4359 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4eea04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4eea04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4eea04` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4eea04` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4eea04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4eea04` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4eea04` | **CAST** | `(unique, 0x1000174c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4392 | `0x4eea10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4393 | `0x4eea14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4394 | `0x4eea18` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| 4395 | `0x4eea28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ef280, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 4396 | `0x4eea28` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 4397 | `0x4eea28` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4398 | `0x4eea28` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 4399 | `0x4eea28` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4400 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4eea28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4eea28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4eea28` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4eea28` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4eea28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4eea28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4eea28` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 4433 | `0x4eea28` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 4434 | `0x4eea28` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 4435 | `0x4eea2c` | **CBRANCH** | `` | `(ram, 0x4eeab0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4436 | `0x4eea34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 4437 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x4eea34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4eea34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x4eea34` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x4eea34` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x4eea34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4eea34` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4eea44` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 4470 | `0x4eea44` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x1000161c, 2)` | Zero-extend integer to a larger bit-width |
| 4471 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x4eea44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x4eea44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x4eea44` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x4eea44` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x4eea44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x4eea44` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x4eea48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4504 | `0x4eea48` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4505 | `0x4eea48` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4506 | `0x4eea48` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x4eea48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ddd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4508 | `0x4eea4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4509 | `0x4eea50` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4510 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x4eea50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x4eea50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x4eea50` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x4eea50` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x4eea50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x4eea50` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x4eea58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4543 | `0x4eea58` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4544 | `0x4eea58` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4545 | `0x4eea58` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4546 | `0x4eea58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4547 | `0x4eea60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4548 | `0x4eea60` | **CBRANCH** | `` | `(ram, 0x4eea7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4549 | `0x4eea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 4550 | `0x4eea64` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x4eea64` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x4eea64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x4eea64` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x4eea64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4555 | `0x4eea68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4556 | `0x4eea68` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x4eea68` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000e3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x4eea68` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4559 | `0x4eea68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4560 | `0x4eea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 4561 | `0x4eea6c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x4eea6c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x4eea6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x4eea6c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x4eea6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4566 | `0x4eea70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4567 | `0x4eea70` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x4eea70` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x4eea70` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4570 | `0x4eea70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e9d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4571 | `0x4eea74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 4572 | `0x4eea74` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x4eea74` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x4eea74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x4eea74` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x4eea74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4577 | `0x4eea78` | **BRANCH** | `` | `(ram, 0x4eea84, 1)` | Unconditional jump to target address |
| 4578 | `0x4eea7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013dd, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 4579 | `0x4eea7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 4580 | `0x4eea7c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x4eea7c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x4eea7c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x4eea7c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x4eea7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x4eea7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x4eea7c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x4eea7c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4589 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4590 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4591 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4592 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4593 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4594 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4595 | `0x4eea7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4596 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4597 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4598 | `0x4eea7c` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4599 | `0x4eea7c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000f4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4600 | `0x4eea7c` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x10000ecd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4601 | `0x4eea7c` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(unique, 0x1000137c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4602 | `0x4eea80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff28, 4)` | Store value to memory address |
| 4603 | `0x4eea80` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x4eea80` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x4eea80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x4eea80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4608 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4609 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4610 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x4eea80` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4613 | `0x4eea80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4614 | `0x4eea84` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x4eea84` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x4eea84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x4eea84` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x4eea94` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 4619 | `0x4eea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 4620 | `0x4eea9c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x4eea9c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x4eea9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x4eea9c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x4eea9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 4625 | `0x4eeaa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x927c0, 4)` | Integer addition |
| 4626 | `0x4eeaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 4627 | `0x4eeaa8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x4eeaa8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x4eeaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x4eeaa8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x4eeaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 4632 | `0x4eeaac` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10001754, 8)` | Direct function call |
| 4633 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x4eeaac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x4eeaac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4eeaac` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4eeaac` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4eeaac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4eeaac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4eeaac` | **CAST** | `(unique, 0x10001754, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4666 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x4eeab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x4eeab0` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x4eeab0` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x4eeab0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x4eeab0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4698 | `0x4eeab4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 4699 | `0x4eeab4` | **CBRANCH** | `` | `(ram, 0x4ee8c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4700 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4704 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4706 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (stack, 0xfffffffffffffee7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4708 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4712 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4714 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4716 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4718 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4722 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4724 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x4eeab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x4eeab8` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4728 | `0x4eeab8` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x4eeab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4730 | `0x4eeab8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x4eeab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4732 | `0x4eeabc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 4733 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee7, 1)` | `(stack, 0xfffffffffffffee7, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x4eeabc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x4eeabc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x4eeabc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x4eeabc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x4eeabc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x4eeabc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4eeaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4765 | `0x4eeaec` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 4766 | `0x4eeaec` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 4767 | `0x4eeaec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4768 | `0x4eeaec` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (unique, 0x10001058, 4) | ? | — | 24350 | 24416 | 66 |
| local_c0 | (unique, 0x100010d4, 4) | ? | — | 20328 | 24416 | 4088 |
| local_c0 | (unique, 0x10001152, 4) | ? | — | 20361 | 24416 | 4055 |
| local_c0 | (register, 0x5040, 4) | ? | — | 218 | 20393 | 20175 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 153 | 20279 | 20126 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20279 | 20280 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 199 | 20393 | 20194 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20281 | 20393 | 112 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20289 | 20392 | 103 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20281 | 20282 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20282 | 20375 | 93 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20283 | 20284 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20284 | 20375 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20285 | 20286 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20286 | 20375 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20287 | 20375 | 88 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20288 | 20391 | 103 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20288 | 20391 | 103 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20369 | 20392 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20290 | 20392 | 102 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20290 | 20390 | 100 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20361 | 20390 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20291 | 20388 | 97 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20291 | 20390 | 99 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20383 | 20388 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20379 | 20388 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20292 | 20385 | 93 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20292 | 20387 | 95 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20380 | 20385 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20379 | 20385 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20293 | 20382 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20293 | 20384 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20376 | 20382 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20379 | 20382 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20294 | 20378 | 84 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20294 | 20381 | 87 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20376 | 20378 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20378 | 20379 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20377 | 20379 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20372 | 20379 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2009 | 23314 | 21305 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20335 | 20336 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20336 | 20371 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20295 | 20374 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20295 | 20374 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20296 | 20374 | 78 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20296 | 20368 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20298 | 20368 | 70 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20297 | 20368 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20299 | 20300 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20299 | 20368 | 69 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20300 | 20371 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20301 | 20371 | 70 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20301 | 20302 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20302 | 20303 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20303 | 20304 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20304 | 24416 | 4112 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20305 | 20367 | 62 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20329 | 20367 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20329 | 20330 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20330 | 20331 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20331 | 20332 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20306 | 20366 | 60 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20306 | 20307 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20307 | 20308 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20308 | 20309 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20309 | 20310 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20310 | 20311 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20311 | 20365 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20313 | 20365 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20332 | 20333 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20333 | 20334 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20334 | 24350 | 4016 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20312 | 20365 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20314 | 20365 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20314 | 20317 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20317 | 20319 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20319 | 20362 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20315 | 20363 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20316 | 20362 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20318 | 20363 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20362 | 20363 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20320 | 20362 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20321 | 20322 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20322 | 20324 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20324 | 20358 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20325 | 20358 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20326 | 24382 | 4056 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20326 | 24382 | 4056 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20327 | 24382 | 4055 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20320 | 24416 | 4096 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20323 | 24382 | 4059 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20328 | 24350 | 4022 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20337 | 20369 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20337 | 20370 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20338 | 20370 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20338 | 20339 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20339 | 20340 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20340 | 20341 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1645 | 20342 | 18697 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20342 | 20343 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20343 | 20344 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20344 | 20345 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20345 | 20364 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20346 | 20347 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20347 | 20348 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20348 | 20364 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20349 | 20350 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20350 | 20351 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20351 | 20352 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20352 | 20364 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20364 | 20370 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20353 | 20369 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20353 | 20353 | 0 |
| local_b0 | (unique, 0x10001064, 4) | ? | — | 24353 | 24419 | 66 |
| local_b0 | (unique, 0x100010e0, 4) | ? | — | 20676 | 24419 | 3743 |
| local_b0 | (unique, 0x1000115e, 4) | ? | — | 20709 | 24419 | 3710 |
| local_b0 | (unique, 0x1000166a, 4) | ? | — | 20626 | 24634 | 4008 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 146 | 20627 | 20481 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20627 | 20628 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20628 | 20637 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20637 | 20740 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20629 | 20630 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20630 | 20723 | 93 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20631 | 20632 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20632 | 20723 | 91 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20633 | 20634 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20634 | 20723 | 89 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20635 | 20723 | 88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20636 | 20739 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20636 | 20739 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20717 | 20740 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20638 | 20740 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20638 | 20738 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20709 | 20738 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20639 | 20736 | 97 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20639 | 20738 | 99 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20731 | 20736 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20727 | 20736 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20640 | 20733 | 93 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20640 | 20735 | 95 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20728 | 20733 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20727 | 20733 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20641 | 20730 | 89 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20641 | 20732 | 91 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20724 | 20730 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20727 | 20730 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20642 | 20726 | 84 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20642 | 20729 | 87 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20724 | 20726 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20726 | 20727 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20725 | 20727 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20720 | 20727 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20683 | 20721 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20683 | 20684 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20684 | 20719 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20643 | 20722 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20643 | 20722 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 805 | 24633 | 23828 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20644 | 20716 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20646 | 20716 | 70 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20645 | 20716 | 71 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20647 | 20648 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20647 | 20716 | 69 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20648 | 20719 | 71 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 937 | 20719 | 19782 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20649 | 20650 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20650 | 20651 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20651 | 20652 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20652 | 24419 | 3767 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20653 | 20715 | 62 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20677 | 20715 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20677 | 20678 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20678 | 20679 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20679 | 20680 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20654 | 20714 | 60 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20654 | 20655 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20655 | 20656 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20656 | 20657 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20657 | 20658 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20658 | 20659 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20659 | 20713 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20661 | 20713 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20680 | 20681 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20681 | 20682 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20682 | 24353 | 3671 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20660 | 20713 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20662 | 20713 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20662 | 20665 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20665 | 20667 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20667 | 20710 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20663 | 20711 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20664 | 20710 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20666 | 20711 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20710 | 20711 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20668 | 20710 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20669 | 20670 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20670 | 20672 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20672 | 20706 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20673 | 20706 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20674 | 24385 | 3711 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20674 | 24385 | 3711 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20675 | 24385 | 3710 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20668 | 24419 | 3751 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20671 | 24385 | 3714 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20676 | 24353 | 3677 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20685 | 20717 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20685 | 20718 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20686 | 20718 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20686 | 20687 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1551 | 24616 | 23065 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20688 | 20689 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1637 | 20690 | 19053 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20690 | 20691 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20691 | 20692 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20692 | 20693 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20693 | 20712 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20694 | 20695 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20695 | 20696 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20696 | 20712 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20697 | 20698 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20698 | 20699 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20699 | 20700 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20700 | 20712 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20712 | 20718 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20701 | 20717 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 20701 | 20701 | 0 |
| fVar41 | (register, 0x51c0, 4) | ? | — | 1049 | 24570 | 23521 |
| fVar39 | (register, 0x51a0, 4) | ? | — | 119 | 24609 | 24490 |
| fVar40 | (register, 0x51a0, 4) | ? | — | 1044 | 24571 | 23527 |
| fVar37 | (register, 0x5180, 4) | ? | — | 114 | 24610 | 24496 |
| fVar37 | (register, 0x51a0, 4) | ? | — | 1818 | 24617 | 22799 |
| fVar38 | (unique, 0x1000165e, 4) | ? | — | 15373 | 24631 | 9258 |
| fVar38 | (unique, 0x10001662, 4) | ? | — | 15373 | 24632 | 9259 |
| fVar38 | (register, 0x5000, 4) | ? | — | 922 | 15373 | 14451 |
| fVar38 | (register, 0x5180, 4) | ? | — | 1039 | 24572 | 23533 |
| fVar35 | (register, 0x5160, 4) | ? | — | 109 | 24611 | 24502 |
| fVar35 | (register, 0x5180, 4) | ? | — | 1813 | 24618 | 22805 |
| fVar36 | (register, 0x5160, 4) | ? | — | 709 | 1979 | 1270 |
| fVar33 | (register, 0x5000, 4) | ? | — | 459 | 24630 | 24171 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1461 | 1478 | 17 |
| fVar33 | (register, 0x5120, 4) | ? | — | 71 | 24636 | 24565 |
| fVar33 | (register, 0x5160, 4) | ? | — | 1501 | 1664 | 163 |
| fVar33 | (register, 0x5160, 4) | ? | — | 1808 | 24619 | 22811 |
| fVar33 | (register, 0x51e0, 4) | ? | — | 510 | 24632 | 24122 |
| fVar34 | (register, 0x5100, 4) | ? | — | 368 | 15224 | 14856 |
| fVar34 | (register, 0x5140, 4) | ? | — | 66 | 24635 | 24569 |
| fVar31 | (unique, 0x1000036f, 4) | ? | — | 564 | 24631 | 24067 |
| fVar31 | (unique, 0x10001656, 4) | ? | — | 15134 | 24629 | 9495 |
| fVar31 | (unique, 0x1000165a, 4) | ? | — | 15134 | 24630 | 9496 |
| fVar31 | (register, 0x5100, 4) | ? | — | 61 | 24634 | 24573 |
| fVar31 | (register, 0x5100, 4) | ? | — | 1346 | 1488 | 142 |
| fVar32 | (register, 0x5100, 4) | ? | — | 923 | 1979 | 1056 |
| fVar32 | (register, 0x5100, 4) | ? | — | 923 | 15334 | 14411 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15333 | 15334 | 1 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15332 | 15334 | 2 |
| fVar32 | (register, 0x5100, 4) | ? | — | 664 | 15333 | 14669 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1979 | 15333 | 13354 |
| fVar32 | (register, 0x5100, 4) | ? | — | 664 | 15202 | 14538 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15201 | 15202 | 1 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2657 | 15263 | 12606 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2903 | 15257 | 12354 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2963 | 15199 | 12236 |
| fVar32 | (register, 0x5100, 4) | ? | — | 564 | 15200 | 14636 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15202 | 15216 | 14 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15202 | 15211 | 9 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15202 | 15206 | 4 |
| fVar32 | (register, 0x5100, 4) | ? | — | 15202 | 15317 | 115 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2749 | 15313 | 12564 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2789 | 15307 | 12518 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2827 | 15207 | 12380 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2719 | 15210 | 12491 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2719 | 15297 | 12578 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2827 | 15291 | 12464 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2865 | 15212 | 12347 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2687 | 15215 | 12528 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2687 | 15280 | 12593 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2865 | 15274 | 12409 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2903 | 15217 | 12314 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2657 | 15220 | 12563 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2749 | 15317 | 12568 |
| fVar32 | (register, 0x5100, 4) | ? | — | 2789 | 15317 | 12528 |
| BoxMaxTrans | (VARIABLE, 0x0, 12) | ? | — | 1099 | 3284 | 2185 |
| BoxMaxTrans_00 | (VARIABLE, 0x0, 12) | ? | — | 1868 | 3290 | 1422 |
| fVar29 | (register, 0x5020, 4) | ? | — | 66 | 3236 | 3170 |
| fVar30 | (register, 0x5040, 4) | ? | — | 71 | 3234 | 3163 |
| Centre | (VARIABLE, 0x10, 12) | ? | — | 1385 | 3268 | 1883 |
| BoxMinTrans | (VARIABLE, 0x10, 12) | ? | — | 1868 | 3274 | 1406 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 160 | 3241 | 3081 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 1006 | 3245 | 2239 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 1055 | 3249 | 2194 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 1099 | 3262 | 2163 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 2483 | 3253 | 770 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 1775 | 3257 | 1482 |
| CVar42 | (VARIABLE, 0x10, 12) | ? | — | 1824 | 3261 | 1437 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 2127 | 15475 | 13348 |
| fVar27 | (register, 0x5000, 4) | ? | — | 679 | 879 | 200 |
| fVar28 | (register, 0x5000, 4) | ? | — | 712 | 2041 | 1329 |
| lVar25 | (register, 0x40d8, 8) | ? | — | 1264 | 7466 | 6202 |
| lVar25 | (register, 0x40d8, 8) | ? | — | 7465 | 7466 | 1 |
| lVar25 | (register, 0x40d8, 8) | ? | — | 7464 | 7466 | 2 |
| lVar25 | (register, 0x40d8, 8) | ? | — | 1984 | 7465 | 5481 |
| lVar25 | (register, 0x40d8, 8) | ? | — | 618 | 7465 | 6847 |
| fVar26 | (register, 0x5000, 4) | ? | — | 61 | 3237 | 3176 |
| UVar23 | (unique, 0x34700, 1) | ? | — | 2327 | 23966 | 21639 |
| UVar23 | (unique, 0x34700, 1) | ? | — | 23965 | 23966 | 1 |
| UVar23 | (register, 0x40b8, 1) | ? | — | 23964 | 23966 | 2 |
| cVar24 | (unique, 0x49f00, 1) | ? | — | 1977 | 23946 | 21969 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 2338 | 23947 | 21609 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23946 | 23947 | 1 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23945 | 23947 | 2 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 764 | 23948 | 23184 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23948 | 23963 | 15 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23948 | 23962 | 14 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23948 | 23961 | 13 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23948 | 23960 | 12 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23948 | 23949 | 1 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23949 | 23960 | 11 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23949 | 23960 | 11 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23950 | 23961 | 11 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23950 | 23961 | 11 |
| cVar24 | (register, 0x40c8, 1) | ? | — | 23951 | 23962 | 11 |

---

[Next part →](CRoadBlocks_CreateRoadBlockBetween2Points_0x4edde4_2.md)