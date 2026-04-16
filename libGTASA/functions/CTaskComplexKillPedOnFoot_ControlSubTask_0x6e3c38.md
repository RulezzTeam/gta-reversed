# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3c38` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 590 |
| **Body Range** | `0x6e3c38` .. `0x6e456f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5508
DWARF DIE: eb0a8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e3c38
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * ControlSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CEventAreaCodes @ 0x326320 | CEventAreaCodes
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAreaCodes @ 0x3210e0 | CEventAreaCodes
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: CreateSubTask @ 0x6e34b4 | CTaskComplexKillPedOnFoot
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: IsRoomForPedToLeaveCar @ 0x31cf70 | CCarEnterExit
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: DoGangAttackSpeech @ 0x327120 | CTaskComplexGangLeader
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5508
   DWARF DIE: eb0a8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexKillPedOnFoot::ControlSubTask(CTaskComplexKillPedOnFoot *this,CPed *pPed)

{
  undefined1 *puVar1;
  uint32 uVar2;
  uint32 uVar3;
  bool bVar4;
  Bool8 BVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  CWanted *pCVar9;
  CTask *pCVar10;
  CTaskSimpleStandStill *this_00;
  CVehicle *pCVar11;
  CPed *pCVar12;
  float fVar13;
  float fVar14;
  CEventAreaCodes CStack_48;
  
                    /* Unresolved local var: int32 newTaskType@[???]
                       Unresolved local var: CTask * pNewSubTask@[???] */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x400000;
  if (this->m_pTargetPed == (CPed *)0x0) {
    iVar6 = 0x516;
LAB_006e447c:
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
    uVar7 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
    if ((uVar7 & 1) != 0) {
      pCVar10 = CreateSubTask(this,iVar6,pPed);
      return pCVar10;
    }
  }
  else {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar6 == 0xca) {
      if (((~this->field_0x18 & 0x60) == 0) &&
         (pCVar9 = FindPlayerWanted(-1), ((byte)pCVar9->field_0x1e >> 2 & 1) == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimplePause * pTaskPause@[???] */
        pCVar10 = (this->super_CTaskComplex).m_pSubTask;
        (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
      }
      goto LAB_006e44c4;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((this->m_nDuration < 1) ||
       (CTimer::m_snTimeInMilliseconds <= this->m_nStartTime + this->m_nDuration)) {
      if (((byte)this->field_0x18 >> 1 & 1) != 0) {
        pCVar10 = (this->super_CTaskComplex).m_pSubTask;
        uVar7 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
        if ((uVar7 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x006e3e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
          return (CTask *)(ulong)uVar7;
        }
        goto LAB_006e3e18;
      }
      if (((byte)this->field_0x18 >> 3 & 1) == 0) {
        if (this->m_pTargetPed->m_nHealth <= 0.0) {
          pCVar10 = (this->super_CTaskComplex).m_pSubTask;
          uVar7 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
          if ((uVar7 & 1) != 0) {
            pCVar10 = (this->super_CTaskComplex).m_pSubTask;
            this->field_0x18 = this->field_0x18 | 8;
            iVar6 = (*pCVar10->_vptr_CTask[5])();
            if (iVar6 != 0x4ba) {
              if ((pPed->m_nPedType == 6) && (bVar4 = CPed::IsPlayer(this->m_pTargetPed), !bVar4)) {
                CPed::Say(pPed,0xe,0,1.0,'\0','\0','\0');
              }
              if (((byte)(pPed->m_nPedFlags).field_0xd >> 4 & 1) == 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                pCVar10 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
                CTaskSimple::CTaskSimple((CTaskSimple *)pCVar10);
                ((CTask *)&pCVar10->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                return pCVar10;
              }
              pCVar10 = CreateSubTask(this,0x4ba,pPed);
              return pCVar10;
            }
            goto LAB_006e44c4;
          }
          goto LAB_006e3f1c;
        }
        bVar4 = CPed::IsPlayer(this->m_pTargetPed);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if (((!bVar4) ||
            ((((byte)this->m_pTargetPed->m_pPlayerData->m_Wanted->field_0x1e >> 2 & 1) == 0 &&
             (((pPed->m_nPedType != 6 || (pPed->field_0x984 == '\0')) ||
              (pCVar9 = FindPlayerWanted(-1), pCVar9->m_nChanceOnRoadBlock != 0)))))) ||
           (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 == 0xca))
        goto LAB_006e3f1c;
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if ((((byte)this->field_0x18 >> 5 & 1) == 0) ||
           (((byte)this->m_pTargetPed->m_pPlayerData->m_Wanted->field_0x1e >> 2 & 1) == 0)) {
          iVar6 = 0xca;
        }
        else {
          this->field_0x18 = this->field_0x18 | 0x40;
          iVar6 = 0xca;
        }
      }
      else {
LAB_006e3f1c:
        iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        iVar6 = 200;
        if (iVar8 < 0x3ea) {
          if (iVar8 == 0x2bf) {
            pCVar12 = this->m_pTargetPed;
            if (((((pCVar12->m_nPedFlags).field_0x1 & 1) != 0) &&
                (pCVar12->m_pMyVehicle != (CVehicle *)0x0)) &&
               ((bVar4 = CVehicle::IsDriver(pCVar12->m_pMyVehicle,pCVar12), bVar4 ||
                (bVar4 = CVehicle::IsPassenger(this->m_pTargetPed->m_pMyVehicle,this->m_pTargetPed),
                bVar4)))) {
              uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: CVector2D vec2DCarSpeed@[???] */
              pCVar12 = this->m_pTargetPed;
                    /* Begin: inline CVector2D ConvertTo2D(CVector * v) */
              fVar14 = (pCVar12->m_pMyVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
              fVar13 = (pCVar12->m_pMyVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
              if (0.1 < SQRT(fVar13 * fVar13 + fVar14 * fVar14)) {
LAB_006e445c:
                iVar6 = 0x3eb;
                goto LAB_006e4460;
              }
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
              if ((this->m_RoomToLeaveCarTimer).m_bIsActive != '\0') {
                if ((this->m_RoomToLeaveCarTimer).m_bIsStopped == '\0') {
                  uVar2 = (this->m_RoomToLeaveCarTimer).m_iStartTime;
                }
                else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  (this->m_RoomToLeaveCarTimer).m_bIsStopped = '\0';
                  (this->m_RoomToLeaveCarTimer).m_iStartTime = uVar3;
                  uVar2 = uVar3;
                }
                if ((((this->m_RoomToLeaveCarTimer).m_iDuration + uVar2 <= uVar3) &&
                    (pCVar12->m_pMyVehicle != (CVehicle *)0x0)) &&
                   ((bVar4 = CVehicle::IsPassenger(pCVar12->m_pMyVehicle,pCVar12), bVar4 ||
                    (bVar4 = CVehicle::IsDriver(this->m_pTargetPed->m_pMyVehicle,this->m_pTargetPed)
                    , bVar4)))) {
                  pCVar11 = this->m_pTargetPed->m_pMyVehicle;
                  iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar11,this->m_pTargetPed);
                  bVar4 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar11,iVar6,(CVector *)0x0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  this->field_0x18 = this->field_0x18 & 0xf8 | this->field_0x18 & 3 | bVar4 << 2;
                  uVar3 = CTimer::m_snTimeInMilliseconds;
                  iVar6 = 200;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                  if (!bVar4) {
                    iVar6 = 0x3eb;
                  }
                  (this->m_RoomToLeaveCarTimer).m_bIsActive = '\x01';
                  (this->m_RoomToLeaveCarTimer).m_iStartTime = uVar3;
                  (this->m_RoomToLeaveCarTimer).m_iDuration = 2000;
                  goto LAB_006e4460;
                }
              }
            }
LAB_006e4290:
            iVar6 = 200;
          }
          else if (iVar8 == 0x3e9) {
            *(byte *)&(this->super_CTaskComplex).m_pSubTask[4]._vptr_CTask = this->field_0x18 & 1;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
            bVar4 = CWeapon::IsTypeMelee
                              ((CWeapon *)&pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType
                              );
            if (bVar4) {
              pCVar12 = this->m_pTargetPed;
              if (((pCVar12->m_nPedFlags).field_0x1 & 1) != 0) {
                if (pCVar12->m_pMyVehicle->m_vehicleType - 3U < 2) goto LAB_006e445c;
                pCVar11 = pCVar12->m_pMyVehicle;
                if ((((pCVar11 != (CVehicle *)0x0) && (pCVar11->m_baseVehicleType != 5)) &&
                    (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) &&
                   (BVar5 = CVehicle::CanPedOpenLocks(pCVar11,pPed), BVar5 != '\0'))
                goto LAB_006e452c;
              }
              goto LAB_006e4290;
            }
            iVar6 = 0x3ea;
          }
        }
        else if (iVar8 == 0x3ea) {
          *(byte *)((long)&(this->super_CTaskComplex).m_pSubTask[4]._vptr_CTask + 3) =
               this->field_0x18 & 1;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          bVar4 = CWeapon::IsTypeMelee
                            ((CWeapon *)&pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
          if ((!bVar4) || (bVar4 = CPed::IsPlayer(pPed), bVar4)) {
                    /* Begin: inline int32 GetWeaponAmmoTotal(CWeapon * this) */
            if ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_nAmmoTotal != 0) ||
               (bVar4 = CPed::IsPlayer(pPed), bVar4)) {
              iVar6 = 200;
            }
            else {
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: int i@[???] */
              if (pPed->m_WeaponSlots[0].m_nAmmoTotal < 1) {
                if (pPed->m_WeaponSlots[1].m_nAmmoTotal < 1) {
                  if (pPed->m_WeaponSlots[2].m_nAmmoTotal < 1) {
                    if (pPed->m_WeaponSlots[3].m_nAmmoTotal < 1) {
                      if (pPed->m_WeaponSlots[4].m_nAmmoTotal < 1) {
                        if (pPed->m_WeaponSlots[5].m_nAmmoTotal < 1) {
                          if (pPed->m_WeaponSlots[6].m_nAmmoTotal < 1) {
                            if (pPed->m_WeaponSlots[7].m_nAmmoTotal < 1) {
                              if (pPed->m_WeaponSlots[8].m_nAmmoTotal < 1) {
                                if (pPed->m_WeaponSlots[9].m_nAmmoTotal < 1) {
                                  if (pPed->m_WeaponSlots[10].m_nAmmoTotal < 1) {
                                    if (pPed->m_WeaponSlots[0xb].m_nAmmoTotal < 1) {
                                      if (pPed->m_WeaponSlots[0xc].m_nAmmoTotal < 1) {
                                        CPed::SetCurrentWeapon(pPed,WEAPONTYPE_UNARMED);
                                        goto LAB_006e4414;
                                      }
                                      iVar6 = 0xc;
                                    }
                                    else {
                                      iVar6 = 0xb;
                                    }
                                  }
                                  else {
                                    iVar6 = 10;
                                  }
                                }
                                else {
                                  iVar6 = 9;
                                }
                              }
                              else {
                                iVar6 = 8;
                              }
                            }
                            else {
                              iVar6 = 7;
                            }
                          }
                          else {
                            iVar6 = 6;
                          }
                        }
                        else {
                          iVar6 = 5;
                        }
                      }
                      else {
                        iVar6 = 4;
                      }
                    }
                    else {
                      iVar6 = 3;
                    }
                  }
                  else {
                    iVar6 = 2;
                  }
                }
                else {
                  iVar6 = 1;
                }
              }
              else {
                iVar6 = 0;
              }
              CPed::SetCurrentWeapon(pPed,iVar6);
              iVar6 = 200;
            }
          }
          else {
LAB_006e4414:
            iVar6 = 0x3e9;
          }
          pCVar12 = this->m_pTargetPed;
          if (((((pCVar12->m_nPedFlags).field_0x1 & 1) != 0) &&
              (pCVar12->m_pMyVehicle != (CVehicle *)0x0)) &&
             ((bVar4 = CVehicle::IsDriver(pCVar12->m_pMyVehicle,pCVar12), bVar4 ||
              (bVar4 = CVehicle::IsPassenger(this->m_pTargetPed->m_pMyVehicle,this->m_pTargetPed),
              bVar4)))) {
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: CVector2D vec2DCarSpeed@[???] */
            pCVar11 = this->m_pTargetPed->m_pMyVehicle;
            if (pCVar11->m_vehicleType - 3U < 2) goto LAB_006e445c;
                    /* Begin: inline CVector2D ConvertTo2D(CVector * v) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
            if ((((pCVar11->m_baseVehicleType != 5) && (pCVar11->m_baseVehicleType != 9)) &&
                (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) &&
               ((fVar14 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
                fVar13 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                SQRT(fVar13 * fVar13 + fVar14 * fVar14) <= 0.1 &&
                (BVar5 = CVehicle::CanPedOpenLocks(pCVar11,pPed), BVar5 != '\0')))) {
LAB_006e452c:
              pCVar11 = this->m_pTargetPed->m_pMyVehicle;
              iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar11,this->m_pTargetPed);
              bVar4 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar11,iVar6,(CVector *)0x0);
              this->field_0x18 = this->field_0x18 & 0xf8 | this->field_0x18 & 3 | bVar4 << 2;
              iVar6 = 0x2bf;
              if (!bVar4) {
                iVar6 = 0x3eb;
              }
            }
          }
        }
        else if (iVar8 == 0x3eb) {
          pCVar12 = this->m_pTargetPed;
          uVar7 = (uint)*(undefined8 *)&pCVar12->m_nPedFlags;
          if ((uVar7 >> 8 & 1) == 0) {
            bVar4 = CWeapon::IsTypeMelee
                              ((CWeapon *)&pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType
                              );
            iVar6 = 0x3e9;
            if (!bVar4) {
              iVar6 = 0x3ea;
            }
          }
          else {
            if (pCVar12->m_pMyVehicle != (CVehicle *)0x0) {
              bVar4 = CCarEnterExit::IsVehicleHealthy(pCVar12->m_pMyVehicle);
              if (!bVar4) {
                iVar6 = 0x4ba;
                goto LAB_006e4460;
              }
              pCVar12 = this->m_pTargetPed;
              uVar7 = (uint)*(undefined8 *)&pCVar12->m_nPedFlags;
            }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CVector2D vec2DCarSpeed@[???] */
            if (((uVar7 >> 0x1d & 1) != 0) ||
               (pCVar11 = pCVar12->m_pMyVehicle, pCVar11->m_vehicleType - 3U < 2))
            goto LAB_006e4290;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
            iVar6 = 200;
            if ((pCVar11->m_baseVehicleType != 5) && (pCVar11->m_baseVehicleType != 9)) {
                    /* Begin: inline CVector2D ConvertTo2D(CVector * v) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
              if (((((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) != 0) ||
                  (fVar14 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
                  fVar13 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                  0.1 < SQRT(fVar13 * fVar13 + fVar14 * fVar14))) ||
                 (BVar5 = CVehicle::CanPedOpenLocks(pCVar11,pPed),
                 uVar3 = CTimer::m_snTimeInMilliseconds, BVar5 == '\0')) goto LAB_006e4290;
              if (((byte)this->field_0x18 >> 2 & 1) == 0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
                if ((this->m_RoomToLeaveCarTimer).m_bIsActive == '\0') goto LAB_006e4290;
                if ((this->m_RoomToLeaveCarTimer).m_bIsStopped == '\0') {
                  uVar2 = (this->m_RoomToLeaveCarTimer).m_iStartTime;
                }
                else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  (this->m_RoomToLeaveCarTimer).m_bIsStopped = '\0';
                  (this->m_RoomToLeaveCarTimer).m_iStartTime = uVar3;
                  uVar2 = uVar3;
                }
                iVar6 = 200;
                if ((this->m_RoomToLeaveCarTimer).m_iDuration + uVar2 <= uVar3) {
                  pCVar11 = this->m_pTargetPed->m_pMyVehicle;
                  iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar11,this->m_pTargetPed);
                  bVar4 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar11,iVar6,(CVector *)0x0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  this->field_0x18 = this->field_0x18 & 0xf8 | this->field_0x18 & 3 | bVar4 << 2;
                  iVar6 = 0x2bf;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                  if (!bVar4) {
                    iVar6 = 200;
                  }
                  (this->m_RoomToLeaveCarTimer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
                  (this->m_RoomToLeaveCarTimer).m_iDuration = 2000;
                  (this->m_RoomToLeaveCarTimer).m_bIsActive = '\x01';
                }
              }
              else {
                iVar6 = 0x2bf;
              }
            }
          }
        }
      }
LAB_006e4460:
                    /* Begin: inline void SetShotFiredByPlayerFlag(CTaskComplexKillPedOnFoot * this,
                       bool bValue) */
      this->field_0x18 = this->field_0x18 & 0xfe;
      pCVar12 = this->m_pTargetPed;
    }
    else {
      pCVar10 = (this->super_CTaskComplex).m_pSubTask;
      uVar7 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
      if ((uVar7 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
        return (CTask *)this_00;
      }
LAB_006e3e18:
      iVar6 = 200;
      pCVar12 = this->m_pTargetPed;
    }
    if (((pCVar12 != (CPed *)0x0) && (pCVar12->m_pEntityStandingOn != (CEntity *)0x0)) &&
       ((pPed->m_pEntityStandingOn != (CEntity *)0x0 &&
        (pCVar12->m_pEntityStandingOn->m_areaCode != pPed->m_pEntityStandingOn->m_areaCode)))) {
                    /* Begin: lexical_block_23
                       Unresolved local var: CEventAreaCodes event@[???] */
      CEventAreaCodes::CEventAreaCodes(&CStack_48,pCVar12);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_48.super_CEvent,false);
      CEventAreaCodes::~CEventAreaCodes(&CStack_48);
    }
    if (iVar6 != 200) goto LAB_006e447c;
  }
  if (this->m_pTargetPed != (CPed *)0x0) {
    CTaskComplexGangLeader::DoGangAttackSpeech(pPed,this->m_pTargetPed);
  }
LAB_006e44c4:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3c50` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e3c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e3c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e01, 8)` | Load value from memory address |
| 3 | `0x6e3c54` | **CAST** | `(unique, 0x10000e01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x6e3c5c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400000, 8)` | Bitwise OR |
| 5 | `0x6e3c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e09, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x6e3c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6e3c60` | **CAST** | `(unique, 0x10000e09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6e3c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6e3c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e3c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6e3c68` | **CBRANCH** | `` | `(ram, 0x6e3cc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e3c6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e3c6c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e3c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e3c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 16 | `0x6e3c70` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e3c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6e3c74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6e3c78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6e3c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6e3c7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 22 | `0x6e3c80` | **CBRANCH** | `` | `(ram, 0x6e3ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e3c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x6e3c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e3c88` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 26 | `0x6e3c8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x60, 1)` | Bitwise AND |
| 27 | `0x6e3c90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6e3c90` | **CBRANCH** | `` | `(ram, 0x6e44c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e3c98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x6e3c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e3c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6e3c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e3ca0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000297, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x6e3ca0` | **CBRANCH** | `` | `(ram, 0x6e44c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e3ca0` | **INT_RIGHT** | `(unique, 0x10000296, 1)` | `(unique, 0x10000e8b, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6e3ca0` | **INT_AND** | `(unique, 0x10000297, 1)` | `(unique, 0x10000296, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x6e3ca0` | **CAST** | `(unique, 0x10000e8b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 38 | `0x6e3ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6e3ca4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e3ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e3cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 42 | `0x6e3cb4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e3cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6e3cb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6e3cbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x6e3cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6e3cc0` | **BRANCH** | `` | `(ram, 0x6e44c4, 1)` | Unconditional jump to target address |
| 48 | `0x6e3cc4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 49 | `0x6e3cc8` | **BRANCH** | `` | `(ram, 0x6e447c, 1)` | Unconditional jump to target address |
| 50 | `0x6e3ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6e3ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e3cd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 53 | `0x6e3cd4` | **CBRANCH** | `` | `(ram, 0x6e3d38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e3ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6e3ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e3ce8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 57 | `0x6e3cf0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x6e3cf0` | **CBRANCH** | `` | `(ram, 0x6e3d38, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6e3cf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6e3cf4` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e3cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e3d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 63 | `0x6e3d04` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e3d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6e3d08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6e3d0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 67 | `0x6e3d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e3d10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 69 | `0x6e3d10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x6e3d10` | **CBRANCH** | `` | `(ram, 0x6e3e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6e3d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 72 | `0x6e3d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6e3d30` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 74 | `0x6e3d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6e3d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x6e3d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e3d3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000299, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x6e3d3c` | **CBRANCH** | `` | `(ram, 0x6e3dd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6e3d3c` | **INT_RIGHT** | `(unique, 0x10000298, 1)` | `(unique, 0x10000e11, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x6e3d3c` | **INT_AND** | `(unique, 0x10000299, 1)` | `(unique, 0x10000298, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x6e3d3c` | **CAST** | `(unique, 0x10000e11, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x6e3d44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x6e3d44` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6e3d44` | **INT_RIGHT** | `(unique, 0x100001c4, 1)` | `(unique, 0x10000e1a, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x6e3d44` | **INT_AND** | `(unique, 0x100001c5, 1)` | `(unique, 0x100001c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x6e3d44` | **CAST** | `(unique, 0x10000e1a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 87 | `0x6e3d48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6e3d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e3d4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6e3d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e3d54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 92 | `0x6e3d54` | **CBRANCH** | `` | `(ram, 0x6e3e74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6e3d58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x6e3d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6e3d5c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 96 | `0x6e3d5c` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6e3d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6e3d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e3d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6e3d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e3d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 102 | `0x6e3d68` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e3d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x6e3d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e3d70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x6e3d70` | **CBRANCH** | `` | `(ram, 0x6e3d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6e3d70` | **INT_RIGHT** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000e34, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x6e3d70` | **INT_AND** | `(unique, 0x1000029b, 1)` | `(unique, 0x1000029a, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x6e3d70` | **CAST** | `(unique, 0x10000e34, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x6e3d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6e3d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e3d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 113 | `0x6e3d7c` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6e3d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x6e3d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e3d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x6e3d84` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6e3d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 119 | `0x6e3d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6e3d90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x6e3d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e3d94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 123 | `0x6e3d94` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6e3d98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6e3d98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6e3d98` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e3d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000426, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e3d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 129 | `0x6e3d9c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e3da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6e3da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6e3da4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x6e3da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6e3da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 135 | `0x6e3dac` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6e3db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x6e3db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e3db4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x6e3db4` | **CBRANCH** | `` | `(ram, 0x6e3dcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6e3db4` | **INT_RIGHT** | `(unique, 0x1000029c, 1)` | `(unique, 0x10000e79, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x6e3db4` | **INT_AND** | `(unique, 0x1000029d, 1)` | `(unique, 0x1000029c, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x6e3db4` | **CAST** | `(unique, 0x10000e79, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 143 | `0x6e3db8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6e3db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e3dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6e3dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e3dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 148 | `0x6e3dc0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e3dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x6e3dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e3dc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x6e3dc8` | **CBRANCH** | `` | `(ram, 0x6e41e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6e3dc8` | **INT_RIGHT** | `(unique, 0x1000029e, 1)` | `(unique, 0x10000e7a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x6e3dc8` | **INT_AND** | `(unique, 0x1000029f, 1)` | `(unique, 0x1000029e, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x6e3dc8` | **CAST** | `(unique, 0x10000e7a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 156 | `0x6e3dcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 157 | `0x6e3dd0` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 158 | `0x6e3dd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6e3dd4` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e3dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e3de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 162 | `0x6e3de4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e3de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6e3de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6e3dec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 166 | `0x6e3dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6e3df0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 168 | `0x6e3df0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x6e3df0` | **CBRANCH** | `` | `(ram, 0x6e3e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6e3df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8)` | Load value from memory address |
| 171 | `0x6e3df4` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e3df4` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e3df4` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000d6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e3e04` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6e3e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6e3e14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x6e3e14` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 178 | `0x6e3e14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 179 | `0x6e3e14` | **INT_ZEXT** | `(unique, 0x10000e12, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6e3e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6e3e14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 182 | `0x6e3e14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e12, 8)` | Type cast without changing bit representation |
| 183 | `0x6e3e18` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 184 | `0x6e3e18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6e3e1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x6e3e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e3e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6e3e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dda, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e3e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x6e3e28` | **CBRANCH** | `` | `(ram, 0x6e4474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6e3e2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6e3e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e3e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x6e3e30` | **CBRANCH** | `` | `(ram, 0x6e4474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6e3e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x6e3e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e3e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x6e3e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e3e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 200 | `0x6e3e40` | **CBRANCH** | `` | `(ram, 0x6e4474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6e3e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e3e48` | **CALL** | `` | `(ram, 0x326320, 8), (unique, 0x23700, 8), (unique, 0x10000dda, 8)` | Direct function call |
| 203 | `0x6e3e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000de7, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6e3e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x6e3e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e3e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e3e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e3e5c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000e83, 8), (c...` | Direct function call |
| 209 | `0x6e3e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6e3e5c` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e3e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e3e64` | **CALL** | `` | `(ram, 0x3210e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 213 | `0x6e3e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e3e74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x6e3e74` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e3e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e3e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 218 | `0x6e3e84` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6e3e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x6e3e88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6e3e8c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 222 | `0x6e3e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6e3e90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 224 | `0x6e3e90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x6e3e90` | **CBRANCH** | `` | `(ram, 0x6e3f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6e3e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x6e3e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6e3e98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x6e3e98` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e3e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e3e9c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 232 | `0x6e3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 233 | `0x6e3ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6e3ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6e3ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000526, 8)` | Load value from memory address |
| 236 | `0x6e3ea4` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6e3ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x6e3ea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6e3eac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x6e3eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6e3eb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4ba, 4)` | Integer inequality comparison (!=) |
| 242 | `0x6e3eb4` | **CBRANCH** | `` | `(ram, 0x6e44c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6e3eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x6e3eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6e3ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 246 | `0x6e3ec0` | **CBRANCH** | `` | `(ram, 0x6e3ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6e3ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x6e3ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e3ec8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 250 | `0x6e3ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6e3ecc` | **CBRANCH** | `` | `(ram, 0x6e3ef0, 1), (unique, 0x10000305, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6e3ecc` | **BOOL_NEGATE** | `(unique, 0x10000305, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 253 | `0x6e3eec` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe, 2), (const, 0...` | Direct function call |
| 254 | `0x6e3eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6e3ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x6e3ef0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6e3ef0` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6e3ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053e, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6e3ef4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 260 | `0x6e3ef4` | **CBRANCH** | `` | `(ram, 0x6e4190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6e3ef4` | **INT_RIGHT** | `(unique, 0x100002a0, 1)` | `(unique, 0x10000e1b, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x6e3ef4` | **INT_AND** | `(unique, 0x100002a1, 1)` | `(unique, 0x100002a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x6e3ef4` | **CAST** | `(unique, 0x10000e1b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 264 | `0x6e3efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 265 | `0x6e3efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e3f04` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000e1c, 8)` | Direct function call |
| 267 | `0x6e3f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6e3f04` | **CAST** | `(unique, 0x10000e1c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 269 | `0x6e3f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d87, 8), (unique, 0x10000e2c, 8)` | Store value to memory address |
| 270 | `0x6e3f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6e3f14` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6e3f14` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e3f14` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e3f14` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x10000e24, 8)` | Type cast without changing bit representation |
| 275 | `0x6e3f14` | **CAST** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 276 | `0x6e3f1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6e3f1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6e3f1c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6e3f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6e3f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 281 | `0x6e3f20` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e3f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x6e3f24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6e3f28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 285 | `0x6e3f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6e3f30` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 287 | `0x6e3f34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x3ea, 4)` | Signed integer less-than (<) |
| 288 | `0x6e3f34` | **CBRANCH** | `` | `(ram, 0x6e3fbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6e3f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| 290 | `0x6e3f3c` | **CBRANCH** | `` | `(ram, 0x6e3ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6e3f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e9, 4)` | Integer equality comparison (==) |
| 292 | `0x6e3f44` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6e3f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x6e3f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6e3f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x6e3f4c` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6e3f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000586, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6e3f50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x6e3f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 300 | `0x6e3f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e3f54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6e3f54` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6e3f54` | **CAST** | `(unique, 0x10000e68, 8)` | `(unique, 0x100005a6, 8)` | Type cast without changing bit representation |
| 304 | `0x6e3f58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x6e3f58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 306 | `0x6e3f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6e3f60` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6e3f60` | **PTRADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005c6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x6e3f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6e3f64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x10000e70, 8)` | Direct function call |
| 311 | `0x6e3f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e3f64` | **CAST** | `(unique, 0x10000e70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x6e3f68` | **CBRANCH** | `` | `(ram, 0x6e40d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6e3f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x6e3f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6e3f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x6e3f70` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6e3f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ee, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e3f74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 320 | `0x6e3f74` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6e3f74` | **INT_AND** | `(unique, 0x100002a2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 322 | `0x6e3f78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x6e3f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6e3f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x6e3f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6e3f80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 327 | `0x6e3f84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 328 | `0x6e3f88` | **CBRANCH** | `` | `(ram, 0x6e445c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6e3f8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x6e3f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6e3f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 332 | `0x6e3f90` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6e3f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x6e3f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6e3f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 336 | `0x6e3f9c` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6e3fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x6e3fa0` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6e3fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000626, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6e3fa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 341 | `0x6e3fa4` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6e3fa4` | **INT_RIGHT** | `(unique, 0x100002a3, 1)` | `(unique, 0x10000e78, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x6e3fa4` | **INT_AND** | `(unique, 0x100002a4, 1)` | `(unique, 0x100002a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 344 | `0x6e3fa4` | **CAST** | `(unique, 0x10000e78, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 345 | `0x6e3fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 346 | `0x6e3fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6e3fb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x6e3fb4` | **CBRANCH** | `` | `(ram, 0x6e452c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6e3fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ea, 4)` | Integer equality comparison (==) |
| 350 | `0x6e3fc0` | **CBRANCH** | `` | `(ram, 0x6e407c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6e3fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 352 | `0x6e3fc8` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6e3fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6e3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e3fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e3fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e4e, 8)` | Load value from memory address |
| 357 | `0x6e3fd4` | **CAST** | `(unique, 0x10000e4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 358 | `0x6e3fd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x6e3fd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 360 | `0x6e3fd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 361 | `0x6e3fd8` | **CBRANCH** | `` | `(ram, 0x6e40d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x6e3fd8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x6e3fdc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 364 | `0x6e3fdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 365 | `0x6e3fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6e3fe4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6e3fe4` | **PTRADD** | `(unique, 0x10000676, 8)` | `(unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6e3fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e3fe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x10000e60, 8)` | Direct function call |
| 370 | `0x6e3fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6e3fe8` | **CAST** | `(unique, 0x10000e60, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 372 | `0x6e3ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000030d, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6e3ff4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| 374 | `0x6e3ff4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e9, 4)` | Direct copy/assignment of a value |
| 375 | `0x6e3ff4` | **BOOL_NEGATE** | `(unique, 0x1000030d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 376 | `0x6e3ffc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x6e3ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6e4000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x6e4000` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6e4000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6e4004` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 382 | `0x6e4004` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6e4004` | **INT_AND** | `(unique, 0x100002a5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 384 | `0x6e4008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x6e4008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e400c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x6e400c` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6e4010` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 389 | `0x6e4010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6e4014` | **CBRANCH** | `` | `(ram, 0x6e4028, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 391 | `0x6e4018` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x6e4018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6e401c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x6e401c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e4020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 396 | `0x6e4020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6e4024` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6e4028` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x6e4028` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6e4028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6e4028` | **COPY** | `(unique, 0x10000ded, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 402 | `0x6e402c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x6e402c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6e4030` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8)` | Load value from memory address |
| 405 | `0x6e4030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 406 | `0x6e4030` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6e4030` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e4030` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e4030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006ce, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6e4030` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006e6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6e4030` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6e4030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000070e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6e4030` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6e403c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 415 | `0x6e4040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 416 | `0x6e4040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 417 | `0x6e4044` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 418 | `0x6e404c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 419 | `0x6e404c` | **CBRANCH** | `` | `(ram, 0x6e445c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6e4050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x6e4050` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6e4050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000726, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6e4054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 424 | `0x6e4054` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6e4058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x6e4058` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6e4058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e405c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x6e405c` | **CBRANCH** | `` | `(ram, 0x6e41f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x6e406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x6e406c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6e406c` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6e406c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000756, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6e4074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (unique, 0x10000ded, 4)` | Store value to memory address |
| 435 | `0x6e4074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6e4074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6e4074` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6e4078` | **BRANCH** | `` | `(ram, 0x6e4200, 1)` | Unconditional jump to target address |
| 439 | `0x6e4078` | **COPY** | `(unique, 0x10000df9, 4)` | `(unique, 0x10000ded, 4)` | Direct copy/assignment of a value |
| 440 | `0x6e407c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 441 | `0x6e407c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6e4080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x6e4080` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6e4080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000786, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6e4084` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 446 | `0x6e4088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 447 | `0x6e4088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6e4088` | **PTRADD** | `(unique, 0x1000079e, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x6e4088` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6e4088` | **INT_ADD** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000e35, 8), (const, 0x3, 8)` | Integer addition |
| 451 | `0x6e4088` | **CAST** | `(unique, 0x10000e35, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 452 | `0x6e4088` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e3d, 8)` | Type cast without changing bit representation |
| 453 | `0x6e408c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x6e408c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 455 | `0x6e408c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6e4094` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6e4094` | **PTRADD** | `(unique, 0x100007de, 8)` | `(unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x6e4094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6e4098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x10000e45, 8)` | Direct function call |
| 460 | `0x6e4098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6e4098` | **CAST** | `(unique, 0x10000e45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 462 | `0x6e409c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 463 | `0x6e409c` | **CBRANCH** | `` | `(ram, 0x6e40ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6e40a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 465 | `0x6e40a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6e40a8` | **CBRANCH** | `` | `(ram, 0x6e4414, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6e40ac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 468 | `0x6e40ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 469 | `0x6e40ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6e40ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6e40b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x6e40b4` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6e40b4` | **PTRADD** | `(unique, 0x10000816, 8)` | `(unique, 0x10000806, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x6e40b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6e40b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x6e40b8` | **CBRANCH** | `` | `(ram, 0x6e40c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 477 | `0x6e40c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 478 | `0x6e40c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6e40c4` | **CBRANCH** | `` | `(ram, 0x6e41b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 480 | `0x6e40c8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 481 | `0x6e40c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6e40cc` | **BRANCH** | `` | `(ram, 0x6e4418, 1)` | Unconditional jump to target address |
| 483 | `0x6e40d0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| 484 | `0x6e40d4` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 485 | `0x6e40d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x6e40d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6e40dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 488 | `0x6e40dc` | **CBRANCH** | `` | `(ram, 0x6e40f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 489 | `0x6e40e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 490 | `0x6e40e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6e40e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 492 | `0x6e40e4` | **CBRANCH** | `` | `(ram, 0x6e41b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6e40e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x6e40e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6e40ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6e40f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e56, 8)` | Load value from memory address |
| 497 | `0x6e40f0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x6e40f0` | **CAST** | `(unique, 0x10000e56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x6e40f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x6e40f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 501 | `0x6e40f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x6e40f4` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6e40f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6e40f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6e40f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6e40f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x6e40f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e40fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x6e40fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6e4100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 511 | `0x6e4104` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 512 | `0x6e4108` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 513 | `0x6e410c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x6e410c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6e4110` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 516 | `0x6e4114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 517 | `0x6e4118` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x6e411c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 519 | `0x6e4120` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x6e4124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 521 | `0x6e4124` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6e4124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000856, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6e4128` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 524 | `0x6e4128` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 525 | `0x6e4128` | **INT_RIGHT** | `(unique, 0x100002a6, 1)` | `(unique, 0x10000e5e, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 526 | `0x6e4128` | **INT_AND** | `(unique, 0x100002a7, 1)` | `(unique, 0x100002a6, 1), (const, 0x1, 1)` | Bitwise AND |
| 527 | `0x6e4128` | **CAST** | `(unique, 0x10000e5e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 528 | `0x6e412c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9f, 8)` | Load value from memory address |
| 529 | `0x6e412c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 530 | `0x6e412c` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6e412c` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6e412c` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6e412c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000086e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6e412c` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000886, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6e412c` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6e412c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6e412c` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6e4138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 539 | `0x6e413c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 540 | `0x6e413c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 541 | `0x6e4140` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 542 | `0x6e4148` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 543 | `0x6e4148` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6e4150` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 545 | `0x6e4150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6e4150` | **COPY** | `(unique, 0x10000df1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 547 | `0x6e4158` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 548 | `0x6e4158` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 549 | `0x6e415c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 550 | `0x6e415c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6e4160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x6e4160` | **CBRANCH** | `` | `(ram, 0x6e42d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6e4160` | **INT_RIGHT** | `(unique, 0x100002a8, 1)` | `(unique, 0x10000e5f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 554 | `0x6e4160` | **INT_AND** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 555 | `0x6e4160` | **CAST** | `(unique, 0x10000e5f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 556 | `0x6e4164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x6e4164` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6e4164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6e4168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 560 | `0x6e4168` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 561 | `0x6e416c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x6e416c` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6e416c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6e4170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 565 | `0x6e4170` | **CBRANCH** | `` | `(ram, 0x6e42f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 566 | `0x6e4180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 567 | `0x6e4180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6e4180` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6e4180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fe, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6e4188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8), (unique, 0x10000df1, 4)` | Store value to memory address |
| 571 | `0x6e4188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6e4188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6e4188` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6e418c` | **BRANCH** | `` | `(ram, 0x6e4300, 1)` | Unconditional jump to target address |
| 575 | `0x6e418c` | **COPY** | `(unique, 0x10000dfd, 4)` | `(unique, 0x10000df1, 4)` | Direct copy/assignment of a value |
| 576 | `0x6e41ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e34b4, 8), (register, 0x4000, 8), (const, 0x4ba, 4), (regist...` | Direct function call |
| 577 | `0x6e41ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 578 | `0x6e41ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6e41ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 580 | `0x6e41b0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4ba, 4)` | Direct copy/assignment of a value |
| 581 | `0x6e41b4` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 582 | `0x6e41b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x6e41b8` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6e41b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000926, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6e41c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 586 | `0x6e41c0` | **CBRANCH** | `` | `(ram, 0x6e41cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6e41c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 588 | `0x6e41c8` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 589 | `0x6e41cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x6e41cc` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6e41cc` | **PTRADD** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000093e, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x6e41cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6e41d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 594 | `0x6e41d4` | **CBRANCH** | `` | `(ram, 0x6e4298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 595 | `0x6e41d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 596 | `0x6e41dc` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 597 | `0x6e41e0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise OR |
| 598 | `0x6e41e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 599 | `0x6e41e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6e41e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6e41e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 602 | `0x6e41ec` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 603 | `0x6e41f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8)` | Load value from memory address |
| 604 | `0x6e41f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6e41f4` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6e4200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x6e4200` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x10000df9, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6e4200` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6e4200` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6e4200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000976, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6e4204` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000230, 4)` | Integer addition |
| 612 | `0x6e420c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000ded, 4)` | Unsigned integer less-than-or-equal (<=) |
| 613 | `0x6e420c` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x6e4210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x6e4210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6e4214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 617 | `0x6e4214` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x6e4218` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 619 | `0x6e4218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6e421c` | **CBRANCH** | `` | `(ram, 0x6e4230, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6e4220` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x6e4220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6e4224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x6e4224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6e4228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 626 | `0x6e4228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6e422c` | **CBRANCH** | `` | `(ram, 0x6e4290, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 628 | `0x6e4230` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 629 | `0x6e4230` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6e4230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6e4234` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x6e4234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6e423c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 634 | `0x6e423c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6e424c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x40a8, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 636 | `0x6e424c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6e4250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x6e4250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6e4260` | **INT_LEFT** | `(unique, 0x100002d4, 1)` | `(register, 0x4000, 1), (const, 0x2, 4)` | Left bit shift |
| 640 | `0x6e4260` | **INT_AND** | `(unique, 0x100002cf, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 641 | `0x6e4260` | **INT_OR** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002d3, 1), (unique, 0x100002d4, 1)` | Bitwise OR |
| 642 | `0x6e4260` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002cf, 1), (unique, 0x100002d0, 1)` | Bitwise OR |
| 643 | `0x6e4260` | **INT_AND** | `(unique, 0x100002d3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 644 | `0x6e426c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 645 | `0x6e426c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6e426c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6e426c` | **COPY** | `(unique, 0x10000df5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 648 | `0x6e427c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000323, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6e427c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6e427c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 651 | `0x6e427c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 652 | `0x6e427c` | **BOOL_NEGATE** | `(unique, 0x10000323, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 653 | `0x6e4284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 654 | `0x6e4284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6e4284` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6e4284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6e4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8), (unique, 0x10000df5, 4)` | Store value to memory address |
| 658 | `0x6e4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 659 | `0x6e4288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6e4288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6e4288` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6e4288` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6e4288` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6e4288` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100009ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6e428c` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 666 | `0x6e4290` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 667 | `0x6e4290` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6e4294` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 669 | `0x6e4298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 670 | `0x6e4298` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6e4298` | **PTRADD** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000a06, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x6e4298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a16, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6e42a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 674 | `0x6e42a0` | **CBRANCH** | `` | `(ram, 0x6e42ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 675 | `0x6e42a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 676 | `0x6e42a8` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 677 | `0x6e42ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x6e42ac` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x6e42ac` | **PTRADD** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a26, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x6e42ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a36, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6e42b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 682 | `0x6e42b4` | **CBRANCH** | `` | `(ram, 0x6e42c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6e42b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 684 | `0x6e42bc` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 685 | `0x6e42c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x6e42c0` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6e42c0` | **PTRADD** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000a46, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x6e42c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a56, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6e42c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 690 | `0x6e42c8` | **CBRANCH** | `` | `(ram, 0x6e42dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 691 | `0x6e42cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 692 | `0x6e42d0` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 693 | `0x6e42d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 694 | `0x6e42d8` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 695 | `0x6e42dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x6e42dc` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6e42dc` | **PTRADD** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000a66, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x6e42dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a76, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6e42e4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 700 | `0x6e42e4` | **CBRANCH** | `` | `(ram, 0x6e4370, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6e42e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 702 | `0x6e42ec` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 703 | `0x6e42f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8e, 8)` | Load value from memory address |
| 704 | `0x6e42f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6e42f4` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6e4300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 707 | `0x6e4300` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000dfd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6e4300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6e4300` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6e4300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6e4304` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 712 | `0x6e4308` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000024c, 4)` | Integer addition |
| 713 | `0x6e4310` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000df1, 4)` | Unsigned integer less-than-or-equal (<=) |
| 714 | `0x6e4310` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 715 | `0x6e4314` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x6e4314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6e4318` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x6e4318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6e4320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 720 | `0x6e4320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6e4330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 722 | `0x6e4330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6e4334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 724 | `0x6e4334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6e4344` | **INT_LEFT** | `(unique, 0x100002e4, 1)` | `(register, 0x4000, 1), (const, 0x2, 4)` | Left bit shift |
| 726 | `0x6e4344` | **INT_AND** | `(unique, 0x100002df, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 727 | `0x6e4344` | **INT_OR** | `(unique, 0x100002e0, 1)` | `(unique, 0x100002e3, 1), (unique, 0x100002e4, 1)` | Bitwise OR |
| 728 | `0x6e4344` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002df, 1), (unique, 0x100002e0, 1)` | Bitwise OR |
| 729 | `0x6e4344` | **INT_AND** | `(unique, 0x100002e3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 730 | `0x6e4348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 731 | `0x6e4348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6e4348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6e4360` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000325, 1)` | Conditional branch based on boolean condition |
| 734 | `0x6e4360` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 735 | `0x6e4360` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6e4360` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 737 | `0x6e4360` | **BOOL_NEGATE** | `(unique, 0x10000325, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 738 | `0x6e4364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad6, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 739 | `0x6e4364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 740 | `0x6e4364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6e4364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6e4364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6e4364` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6e4364` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6e4364` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000ade, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6e4368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 747 | `0x6e4368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6e4368` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6e4368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6e436c` | **BRANCH** | `` | `(ram, 0x6e4460, 1)` | Unconditional jump to target address |
| 751 | `0x6e4370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x6e4370` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6e4370` | **PTRADD** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b0e, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x6e4370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x6e4378` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 756 | `0x6e4378` | **CBRANCH** | `` | `(ram, 0x6e4384, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 757 | `0x6e437c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 758 | `0x6e4380` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 759 | `0x6e4384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x6e4384` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6e4384` | **PTRADD** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000b2e, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x6e4384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x6e438c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 764 | `0x6e438c` | **CBRANCH** | `` | `(ram, 0x6e4398, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 765 | `0x6e4390` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 766 | `0x6e4394` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 767 | `0x6e4398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 768 | `0x6e4398` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6e4398` | **PTRADD** | `(unique, 0x10000b5e, 8)` | `(unique, 0x10000b4e, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x6e4398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6e43a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 772 | `0x6e43a0` | **CBRANCH** | `` | `(ram, 0x6e43ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 773 | `0x6e43a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 774 | `0x6e43a8` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 775 | `0x6e43ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 776 | `0x6e43ac` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6e43ac` | **PTRADD** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000b6e, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x6e43ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6e43b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 780 | `0x6e43b4` | **CBRANCH** | `` | `(ram, 0x6e43c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 781 | `0x6e43b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 782 | `0x6e43bc` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 783 | `0x6e43c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 784 | `0x6e43c0` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6e43c0` | **PTRADD** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000b8e, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x6e43c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6e43c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 788 | `0x6e43c8` | **CBRANCH** | `` | `(ram, 0x6e43d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x6e43cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 790 | `0x6e43d0` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 791 | `0x6e43d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x6e43d4` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6e43d4` | **PTRADD** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000bae, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x6e43d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x6e43dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 796 | `0x6e43dc` | **CBRANCH** | `` | `(ram, 0x6e43e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 797 | `0x6e43e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 798 | `0x6e43e4` | **BRANCH** | `` | `(ram, 0x6e43f8, 1)` | Unconditional jump to target address |
| 799 | `0x6e43e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x6e43e8` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6e43e8` | **PTRADD** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bce, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x6e43e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bde, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6e43f0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 804 | `0x6e43f0` | **CBRANCH** | `` | `(ram, 0x6e4408, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 805 | `0x6e43f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 806 | `0x6e43f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6e43fc` | **CALL** | `` | `(ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 808 | `0x6e43fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6e4400` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 810 | `0x6e4404` | **BRANCH** | `` | `(ram, 0x6e4418, 1)` | Unconditional jump to target address |
| 811 | `0x6e4410` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 812 | `0x6e4410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6e4414` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e9, 4)` | Direct copy/assignment of a value |
| 814 | `0x6e4414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6e4418` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 816 | `0x6e4418` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6e4418` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6e4418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x6e441c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 820 | `0x6e441c` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6e441c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6e4420` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 823 | `0x6e4420` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 824 | `0x6e4420` | **INT_AND** | `(unique, 0x100002ba, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 825 | `0x6e4424` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 826 | `0x6e4424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6e4428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 828 | `0x6e4428` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 829 | `0x6e442c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 830 | `0x6e442c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6e4430` | **CBRANCH** | `` | `(ram, 0x6e4444, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 832 | `0x6e4434` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x6e4434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6e4438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 835 | `0x6e4438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x6e443c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 837 | `0x6e443c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6e4440` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 839 | `0x6e4444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 840 | `0x6e4444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x6e4444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6e4448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 843 | `0x6e4448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6e444c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x6e444c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6e4450` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 847 | `0x6e4454` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 848 | `0x6e4458` | **CBRANCH** | `` | `(ram, 0x6e44e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 849 | `0x6e445c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 850 | `0x6e445c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6e4460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 852 | `0x6e4460` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6e4460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6e4460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x6e4464` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 856 | `0x6e4468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 857 | `0x6e4468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6e4468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x6e446c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 860 | `0x6e446c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6e4470` | **INT_NOTEQUAL** | `(unique, 0x10000de2, 1)` | `(unique, 0x10000dda, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 862 | `0x6e4470` | **CBRANCH** | `` | `(ram, 0x6e3e24, 1), (unique, 0x10000de2, 1)` | Conditional branch based on boolean condition |
| 863 | `0x6e4470` | **MULTIEQUAL** | `(unique, 0x10000dda, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6e4470` | **MULTIEQUAL** | `(unique, 0x10000de3, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6e4470` | **MULTIEQUAL** | `(unique, 0x10000de7, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6e4474` | **INT_NOTEQUAL** | `(unique, 0x10000d2e, 1)` | `(unique, 0x10000de3, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 867 | `0x6e4478` | **CBRANCH** | `` | `(ram, 0x6e44b4, 1), (unique, 0x10000d2e, 1)` | Conditional branch based on boolean condition |
| 868 | `0x6e4478` | **MULTIEQUAL** | `(unique, 0x10000d33, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000de7, 4), (unique, 0x10000de7, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x6e447c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x6e447c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000de3, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x6e447c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000d33, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x6e447c` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6e447c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c56, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6e448c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6e, 8)` | Load value from memory address |
| 875 | `0x6e448c` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6e4490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x6e4490` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x6e4494` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 879 | `0x6e4494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6e4498` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 881 | `0x6e4498` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 882 | `0x6e4498` | **CBRANCH** | `` | `(ram, 0x6e44b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 883 | `0x6e44a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e34b4, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 884 | `0x6e44a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6e44b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x6e44b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000d33, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6e44b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6e44b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 889 | `0x6e44b8` | **CBRANCH** | `` | `(ram, 0x6e44c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 890 | `0x6e44c0` | **CALL** | `` | `(ram, 0x327120, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 891 | `0x6e44c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6e44c4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 893 | `0x6e44c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6e44c4` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x6e44c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x6e44c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 897 | `0x6e44c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 898 | `0x6e44c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 899 | `0x6e44c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 900 | `0x6e44c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 901 | `0x6e44dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 902 | `0x6e44dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 903 | `0x6e44dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 904 | `0x6e44dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 905 | `0x6e44dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 906 | `0x6e44dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 907 | `0x6e44dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 908 | `0x6e44dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e7b, 8)` | Return from current function |
| 909 | `0x6e44dc` | **CAST** | `(unique, 0x10000e7b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 910 | `0x6e44e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 911 | `0x6e44e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x6e44e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 913 | `0x6e44e8` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 914 | `0x6e44ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 915 | `0x6e44f0` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 916 | `0x6e44f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 917 | `0x6e44f4` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6e44f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c9e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6e44f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 920 | `0x6e44f8` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 921 | `0x6e44f8` | **INT_RIGHT** | `(unique, 0x100002bb, 1)` | `(unique, 0x10000e4d, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 922 | `0x6e44f8` | **INT_AND** | `(unique, 0x100002bc, 1)` | `(unique, 0x100002bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 923 | `0x6e44f8` | **CAST** | `(unique, 0x10000e4d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 924 | `0x6e44fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000daf, 8)` | Load value from memory address |
| 925 | `0x6e44fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 926 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6e44fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cb6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x10000cce, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000ce6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6e44fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cf6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x6e44fc` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000cc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6e4508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 935 | `0x6e450c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 936 | `0x6e450c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 937 | `0x6e4510` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 938 | `0x6e4518` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 939 | `0x6e4518` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 940 | `0x6e4520` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 941 | `0x6e4520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6e4528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 943 | `0x6e4528` | **CBRANCH** | `` | `(ram, 0x6e4460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 944 | `0x6e452c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 945 | `0x6e452c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6e452c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x6e4530` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 948 | `0x6e4530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6e4538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 950 | `0x6e4538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6e4548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x40a8, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 952 | `0x6e4548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6e454c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 954 | `0x6e454c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6e4560` | **INT_LEFT** | `(unique, 0x100002f4, 1)` | `(register, 0x4000, 1), (const, 0x2, 4)` | Left bit shift |
| 956 | `0x6e4560` | **INT_AND** | `(unique, 0x100002ef, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 957 | `0x6e4560` | **INT_OR** | `(unique, 0x100002f0, 1)` | `(unique, 0x100002f3, 1), (unique, 0x100002f4, 1)` | Bitwise OR |
| 958 | `0x6e4560` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002ef, 1), (unique, 0x100002f0, 1)` | Bitwise OR |
| 959 | `0x6e4560` | **INT_AND** | `(unique, 0x100002f3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 960 | `0x6e4564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 961 | `0x6e4564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6e4564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6e4568` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 964 | `0x6e4568` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 965 | `0x6e4568` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 966 | `0x6e4568` | **BOOL_NEGATE** | `(unique, 0x10000335, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | ? | — | 1418 | 1430 | 12 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1074 | 1086 | 12 |
| fVar13 | (register, 0x5000, 4) | ? | — | 728 | 740 | 12 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1412 | 1435 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1068 | 1091 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 722 | 745 | 23 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1361 | 6893 | 5532 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1015 | 6756 | 5741 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 595 | 6679 | 6084 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 839 | 847 | 8 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 633 | 641 | 8 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 1179 | 1187 | 8 |
| pCVar12 | (unique, 0x10000dda, 8) | ? | — | 243 | 6938 | 6695 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 1327 | 6869 | 5542 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 686 | 6696 | 6010 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 718 | 6789 | 6071 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 473 | 6938 | 6465 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 208 | 6938 | 6730 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 4334 | 6747 | 2413 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 938 | 6744 | 5806 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 999 | 6746 | 5747 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 566 | 6678 | 6112 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1863 | 6627 | 4764 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1718 | 6642 | 4924 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1738 | 6648 | 4910 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1860 | 1861 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1815 | 6970 | 5155 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 172 | 6606 | 6434 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 286 | 6881 | 6595 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 306 | 6949 | 6643 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 86 | 6600 | 6514 |
| this_00 | (register, 0x4000, 8) | ? | — | 190 | 6954 | 6764 |
| iVar8 | (register, 0x4000, 4) | ? | — | 491 | 930 | 439 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 414 | 6615 | 6201 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 76 | 6596 | 6520 |
| iVar6 | (unique, 0x34700, 4) | ? | — | 984 | 5749 | 4765 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 2714 | 5749 | 3035 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 2712 | 5749 | 3037 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1232 | 2712 | 1480 |
| iVar6 | (unique, 0x10000de3, 4) | ? | — | 321 | 6940 | 6619 |
| iVar6 | (register, 0x4000, 4) | ? | — | 52 | 58 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1750 | 1756 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 428 | 434 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1182 | 1187 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 842 | 847 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 636 | 641 | 5 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1485 | 5850 | 4365 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5849 | 5850 | 1 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5862 | 12 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5861 | 11 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5860 | 10 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5859 | 9 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5858 | 8 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5857 | 7 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5856 | 6 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5855 | 5 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5854 | 4 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5853 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5852 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 5850 | 5851 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 4189 | 5749 | 1560 |
| iVar6 | (register, 0x4050, 4) | ? | — | 2714 | 4459 | 1745 |
| iVar6 | (register, 0x4050, 4) | ? | — | 2712 | 4464 | 1752 |
| iVar6 | (register, 0x4050, 4) | ? | — | 4455 | 5749 | 1294 |
| iVar6 | (register, 0x4058, 4) | ? | — | 2714 | 4537 | 1823 |
| iVar6 | (register, 0x4058, 4) | ? | — | 4536 | 5749 | 1213 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 306 | 5747 | 5441 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5747 | 5748 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 6940 | 1191 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5767 | 18 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5766 | 17 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5765 | 16 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5764 | 15 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5762 | 13 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5761 | 12 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5758 | 9 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5757 | 8 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5755 | 6 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5754 | 5 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5749 | 5750 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5750 | 5753 | 3 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5750 | 5752 | 2 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5750 | 5751 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 5768 | 6940 | 1172 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1873 | 1875 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1911 | 3699 | 1788 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1728 | 1730 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 182 | 184 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 296 | 298 | 2 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1009 | 5829 | 4820 |
| uVar7 | (register, 0x4048, 4) | ? | — | 948 | 5829 | 4881 |
| uVar7 | (register, 0x4048, 4) | ? | — | 5828 | 5829 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1780 | 6442 | 4662 |
| bVar4 | (register, 0x4000, 1) | ? | — | 372 | 375 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1286 | 1289 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1294 | 1299 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1318 | 1323 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1341 | 1346 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1352 | 1357 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 992 | 995 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1187 | 6474 | 5287 |
| bVar4 | (register, 0x4000, 1) | ? | — | 972 | 6450 | 5478 |
| bVar4 | (register, 0x4000, 1) | ? | — | 700 | 705 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 711 | 716 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 819 | 824 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 830 | 835 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 847 | 6472 | 5625 |
| bVar4 | (register, 0x4000, 1) | ? | — | 559 | 564 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 641 | 6490 | 5849 |
| BVar5 | (register, 0x4000, 1) | ? | — | 1460 | 1463 | 3 |
| BVar5 | (register, 0x4000, 1) | ? | — | 1116 | 1119 | 3 |
| BVar5 | (register, 0x4000, 1) | ? | — | 622 | 625 | 3 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1246 | 5887 | 4641 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 907 | 5867 | 4960 |
| uVar2 | (unique, 0x10000230, 4) | ? | — | 798 | 5867 | 5069 |
| uVar2 | (unique, 0x1000024c, 4) | ? | — | 1160 | 5887 | 4727 |
| uVar2 | (unique, 0x10000df9, 4) | ? | — | 5867 | 6962 | 1095 |
| uVar2 | (unique, 0x10000dfd, 4) | ? | — | 5887 | 6963 | 1076 |
| uVar3 | (unique, 0x10000ded, 4) | ? | — | 790 | 6962 | 6172 |
| uVar3 | (unique, 0x10000df1, 4) | ? | — | 1151 | 6963 | 5812 |
| uVar3 | (unique, 0x10000df5, 4) | ? | — | 901 | 6961 | 6060 |
| this | (register, 0x4000, 8) | ? | — | 306 | 6904 | 6598 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 6589 | 6965 | 376 |
| pPed | (register, 0x4008, 8) | ? | — | 96 | 6887 | 6791 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar11 | CVehicle * | (register, 0x4000, 8) |
| pCVar11 | CVehicle * | (register, 0x4000, 8) |
| pCVar11 | CVehicle * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar9 | CWanted * | (register, 0x4000, 8) |
| pCVar9 | CWanted * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar12 | (unique, 0x10000dda, 8) | 0x6e4470 | INT_NOTEQUAL@0x6e4470, PTRSUB@0x6e3e24, CALL@0x6e3e48 |
| pCVar12 | (register, 0x4040, 8) | 0x6e40f4 | PTRSUB@0x6e40f8 |
| iVar6 | (unique, 0x3b200, 4) | 0x6e427c | MULTIEQUAL@0x6e4460 |
| iVar6 | (unique, 0x3b200, 4) | 0x6e4360 | MULTIEQUAL@0x6e4460 |
| iVar6 | (unique, 0x10000de3, 4) | 0x6e4470 | INT_NOTEQUAL@0x6e4474, MULTIEQUAL@0x6e447c |
| iVar6 | (register, 0x4008, 4) | 0x6e43f8 | CALL@0x6e43fc |
| iVar6 | (register, 0x40a8, 4) | 0x6e447c | CALL@0x6e44a8 |
| iVar6 | (register, 0x40a8, 4) | 0x6e4460 | MULTIEQUAL@0x6e4470 |
| iVar6 | (register, 0x40a8, 4) | 0x6e4418 | MULTIEQUAL@0x6e4460, MULTIEQUAL@0x6e4460, MULTIEQUAL@0x6e4460, MULTIEQUAL@0x6e4460, MUL... |
| uVar7 | (register, 0x4048, 4) | 0x6e40f4 | INT_RIGHT@0x6e40f4 |
| uVar2 | (unique, 0x10000230, 4) | 0x6e4200 | INT_ADD@0x6e4204 |
| uVar2 | (unique, 0x1000024c, 4) | 0x6e4300 | INT_ADD@0x6e4308 |

### SSA Def-Use Graph

Nodes: 124 | Edges: 429

## Decompiler AST

Nodes: 2082 | Edges: 2081

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e3c38 | — |
| block_1 | BlockNode | B1 | 0x6e3cc4 | — |
| block_2 | BlockNode | B2 | 0x6e3c6c | — |
| block_3 | BlockNode | B3 | 0x6e3ccc | — |
| block_4 | BlockNode | B4 | 0x6e3cd8 | — |
| block_5 | BlockNode | B5 | 0x6e3d38 | — |
| block_6 | BlockNode | B6 | 0x6e3dd4 | — |
| block_7 | BlockNode | B7 | 0x6e3df4 | — |
| block_8 | BlockNode | B8 | 0x6e3d40 | — |
| block_9 | BlockNode | B9 | 0x6e3d48 | — |
| block_10 | BlockNode | B10 | 0x6e3e74 | — |
| block_11 | BlockNode | B11 | 0x6e3e94 | — |
| block_12 | BlockNode | B12 | 0x6e3eb8 | — |
| block_13 | BlockNode | B13 | 0x6e3ec4 | — |
| block_14 | BlockNode | B14 | 0x6e3ed0 | — |
| block_15 | BlockNode | B15 | 0x6e3ef0 | — |
| block_16 | BlockNode | B16 | 0x6e4190 | — |
| block_17 | BlockNode | B17 | 0x6e3ef8 | — |
| block_18 | BlockNode | B18 | 0x6e3d58 | — |
| block_19 | BlockNode | B19 | 0x6e3d60 | — |
| block_20 | BlockNode | B20 | 0x6e3d74 | — |
| block_21 | BlockNode | B21 | 0x6e3d80 | — |
| block_22 | BlockNode | B22 | 0x6e3d88 | — |
| block_23 | BlockNode | B23 | 0x6e3d98 | — |
| block_24 | BlockNode | B24 | 0x6e3f1c | — |
| block_25 | BlockNode | B25 | 0x6e3fbc | — |
| block_26 | BlockNode | B26 | 0x6e407c | — |
| block_27 | BlockNode | B27 | 0x6e40a0 | — |
| block_28 | BlockNode | B28 | 0x6e40ac | — |
| block_29 | BlockNode | B29 | 0x6e40bc | — |
| block_30 | BlockNode | B30 | 0x6e40c8 | — |
| block_31 | BlockNode | B31 | 0x6e41b8 | — |
| block_32 | BlockNode | B32 | 0x6e41cc | — |
| block_33 | BlockNode | B33 | 0x6e4298 | — |
| block_34 | BlockNode | B34 | 0x6e42ac | — |
| block_35 | BlockNode | B35 | 0x6e42c0 | — |
| block_36 | BlockNode | B36 | 0x6e42dc | — |
| block_37 | BlockNode | B37 | 0x6e4370 | — |
| block_38 | BlockNode | B38 | 0x6e4384 | — |
| block_39 | BlockNode | B39 | 0x6e4398 | — |
| block_40 | BlockNode | B40 | 0x6e43ac | — |
| block_41 | BlockNode | B41 | 0x6e43c0 | — |
| block_42 | BlockNode | B42 | 0x6e43d4 | — |
| block_43 | BlockNode | B43 | 0x6e43e8 | — |
| block_44 | BlockNode | B44 | 0x6e4408 | — |
| block_45 | BlockNode | B45 | 0x6e43f4 | — |
| block_46 | BlockNode | B46 | 0x6e43e0 | — |
| block_47 | BlockNode | B47 | 0x6e43cc | — |
| block_48 | BlockNode | B48 | 0x6e43b8 | — |
| block_49 | BlockNode | B49 | 0x6e43a4 | — |
| block_50 | BlockNode | B50 | 0x6e4390 | — |
| block_51 | BlockNode | B51 | 0x6e437c | — |
| block_52 | BlockNode | B52 | 0x6e42e8 | — |
| block_53 | BlockNode | B53 | 0x6e42cc | — |
| block_54 | BlockNode | B54 | 0x6e42b8 | — |
| block_55 | BlockNode | B55 | 0x6e42a4 | — |
| block_56 | BlockNode | B56 | 0x6e41d8 | — |
| block_57 | BlockNode | B57 | 0x6e41c4 | — |
| block_58 | BlockNode | B58 | 0x6e43f8 | — |
| block_59 | BlockNode | B59 | 0x6e4414 | — |
| block_60 | BlockNode | B60 | 0x6e4418 | — |
| block_61 | BlockNode | B61 | 0x6e4424 | — |
| block_62 | BlockNode | B62 | 0x6e442c | — |
| block_63 | BlockNode | B63 | 0x6e4434 | — |
| block_64 | BlockNode | B64 | 0x6e4444 | — |
| block_65 | BlockNode | B65 | 0x6e44e0 | — |
| block_66 | BlockNode | B66 | 0x6e44ec | — |
| block_67 | BlockNode | B67 | 0x6e44f4 | — |
| block_68 | BlockNode | B68 | 0x6e44fc | — |
| block_69 | BlockNode | B69 | 0x6e451c | — |
| block_70 | BlockNode | B70 | 0x6e3fc4 | — |
| block_71 | BlockNode | B71 | 0x6e3fcc | — |
| block_72 | BlockNode | B72 | 0x6e40d8 | — |
| block_73 | BlockNode | B73 | 0x6e40e0 | — |
| block_74 | BlockNode | B74 | 0x6e41b0 | — |
| block_75 | BlockNode | B75 | 0x6e40e8 | — |
| block_76 | BlockNode | B76 | 0x6e40f4 | — |
| block_77 | BlockNode | B77 | 0x6e40f8 | — |
| block_78 | BlockNode | B78 | 0x6e410c | — |
| block_79 | BlockNode | B79 | 0x6e411c | — |
| block_80 | BlockNode | B80 | 0x6e4124 | — |
| block_81 | BlockNode | B81 | 0x6e412c | — |
| block_82 | BlockNode | B82 | 0x6e414c | — |
| block_83 | BlockNode | B83 | 0x6e415c | — |
| block_84 | BlockNode | B84 | 0x6e42d4 | — |
| block_85 | BlockNode | B85 | 0x6e4164 | — |
| block_86 | BlockNode | B86 | 0x6e416c | — |
| block_87 | BlockNode | B87 | 0x6e42f0 | — |
| block_88 | BlockNode | B88 | 0x6e4174 | — |
| block_89 | BlockNode | B89 | 0x6e4300 | — |
| block_90 | BlockNode | B90 | 0x6e4314 | — |
| block_91 | BlockNode | B91 | 0x6e4360 | — |
| block_92 | BlockNode | B92 | 0x6e4360 | — |
| block_93 | BlockNode | B93 | 0x6e3fdc | — |
| block_94 | BlockNode | B94 | 0x6e3ff4 | — |
| block_95 | BlockNode | B95 | 0x6e3f38 | — |
| block_96 | BlockNode | B96 | 0x6e3ffc | — |
| block_97 | BlockNode | B97 | 0x6e4008 | — |
| block_98 | BlockNode | B98 | 0x6e4010 | — |
| block_99 | BlockNode | B99 | 0x6e4018 | — |
| block_100 | BlockNode | B100 | 0x6e4028 | — |
| block_101 | BlockNode | B101 | 0x6e4050 | — |
| block_102 | BlockNode | B102 | 0x6e4058 | — |
| block_103 | BlockNode | B103 | 0x6e41f0 | — |
| block_104 | BlockNode | B104 | 0x6e4060 | — |
| block_105 | BlockNode | B105 | 0x6e4200 | — |
| block_106 | BlockNode | B106 | 0x6e4210 | — |
| block_107 | BlockNode | B107 | 0x6e4218 | — |
| block_108 | BlockNode | B108 | 0x6e4220 | — |
| block_109 | BlockNode | B109 | 0x6e4230 | — |
| block_110 | BlockNode | B110 | 0x6e427c | — |
| block_111 | BlockNode | B111 | 0x6e427c | — |
| block_112 | BlockNode | B112 | 0x6e3f40 | — |
| block_113 | BlockNode | B113 | 0x6e3f48 | — |
| block_114 | BlockNode | B114 | 0x6e3f6c | — |
| block_115 | BlockNode | B115 | 0x6e3f78 | — |
| block_116 | BlockNode | B116 | 0x6e445c | — |
| block_117 | BlockNode | B117 | 0x6e3f8c | — |
| block_118 | BlockNode | B118 | 0x6e3f94 | — |
| block_119 | BlockNode | B119 | 0x6e3fa0 | — |
| block_120 | BlockNode | B120 | 0x6e3fa8 | — |
| block_121 | BlockNode | B121 | 0x6e452c | — |
| block_122 | BlockNode | B122 | 0x6e4568 | — |
| block_123 | BlockNode | B123 | 0x6e4290 | — |
| block_124 | BlockNode | B124 | 0x6e40d0 | — |
| block_125 | BlockNode | B125 | 0x6e3db0 | — |
| block_126 | BlockNode | B126 | 0x6e3db8 | — |
| block_127 | BlockNode | B127 | 0x6e3dcc | — |
| block_128 | BlockNode | B128 | 0x6e41e0 | — |
| block_129 | BlockNode | B129 | 0x6e4460 | — |
| block_130 | BlockNode | B130 | 0x6e3cf4 | — |
| block_131 | BlockNode | B131 | 0x6e3d14 | — |
| block_132 | BlockNode | B132 | 0x6e3e18 | — |
| block_133 | BlockNode | B133 | 0x6e4470 | — |
| block_134 | BlockNode | B134 | 0x6e3e24 | — |
| block_135 | BlockNode | B135 | 0x6e3e2c | — |
| block_136 | BlockNode | B136 | 0x6e3e34 | — |
| block_137 | BlockNode | B137 | 0x6e3e44 | — |
| block_138 | BlockNode | B138 | 0x6e4478 | — |
| block_139 | BlockNode | B139 | 0x6e447c | — |
| block_140 | BlockNode | B140 | 0x6e449c | — |
| block_141 | BlockNode | B141 | 0x6e44b4 | — |
| block_142 | BlockNode | B142 | 0x6e44bc | — |
| block_143 | BlockNode | B143 | 0x6e3c84 | — |
| block_144 | BlockNode | B144 | 0x6e3c94 | — |
| block_145 | BlockNode | B145 | 0x6e3ca4 | — |
| block_146 | BlockNode | B146 | 0x6e44c4 | — |
| stmt_0 | StmtNode | assignment | 0x6e3c50 | 0 |
| expr_1 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e3c50 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e3c54 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e01, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e3c54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000e01, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e3c5c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6e3c60 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e09, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e3c60 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e3c60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000e09, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6e3c64 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e3c64 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e3c68 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6e3c68 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e3cc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e3c6c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e3c6c | 13 |
| expr_27 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e3c6c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6e3c70 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e3c70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6e3c74 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e3c74 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6e3c78 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e3c78 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e3c7c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6e3c80 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e3ccc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6e3c84 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e3c84 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e3c88 | 25 |
| expr_51 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e3c8c | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x60, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e3c90 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6e3c90 | 28 |
| expr_57 | ExprNode | None (ram, 0x6e44c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6e3c98 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e3c98 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6e3c9c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e3c9c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e3ca0 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000297, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6e3ca0 | 34 |
| expr_69 | ExprNode | None (ram, 0x6e44c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e3ca0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000296, 1) (unique, 0x10000e8b, 1), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e3ca0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000297, 1) (unique, 0x10000296, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e3ca0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000e8b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6e3ca4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e3ca4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e3ca4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038e, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6e3cb4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e3cb4 | 42 |
| expr_85 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6e3cb8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e3cb8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6e3cbc | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_92 | StmtNode | assignment | 0x6e3cbc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6e3cc0 | 47 |
| expr_95 | ExprNode | None (ram, 0x6e44c4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e3cc4 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (const, 0x516, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6e3cc8 | 49 |
| expr_99 | ExprNode | None (ram, 0x6e447c, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6e3ccc | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e3ccc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e3cd4 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6e3cd4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6e3d38, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6e3ce0 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e3ce0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e3ce8 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e3cf0 | 57 |
| expr_115 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6e3cf0 | 58 |
| expr_117 | ExprNode | None (ram, 0x6e3d38, 1), (unique, 0x2000, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6e3cf4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e3cf4 | 60 |
| expr_121 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e3cf4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003be, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6e3d04 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e3d04 | 63 |
| expr_127 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6e3d08 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e3d08 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6e3d0c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x6e3d0c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e3d10 | 68 |
| expr_137 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e3d10 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6e3d10 | 70 |
| expr_141 | ExprNode | None (ram, 0x6e3e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6e3d18 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e3d18 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_146 | StmtNode | call | 0x6e3d30 | 73 |
| expr_147 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_148 | StmtNode | assignment | 0x6e3d30 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6e3d38 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e3d38 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e3d3c | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000299, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6e3d3c | 78 |
| expr_157 | ExprNode | None (ram, 0x6e3dd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e3d3c | 79 |
| expr_159 | ExprNode | (unique, 0x10000298, 1) (unique, 0x10000e11, 1), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e3d3c | 80 |
| expr_161 | ExprNode | (unique, 0x10000299, 1) (unique, 0x10000298, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e3d3c | 81 |
| expr_163 | ExprNode | (unique, 0x10000e11, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e3d44 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c5, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x6e3d44 | 83 |
| expr_167 | ExprNode | None (ram, 0x6e3f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e3d44 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x10000e1a, 1), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e3d44 | 85 |
| expr_171 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x100001c4, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e3d44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000e1a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6e3d48 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e3d48 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6e3d4c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e3d4c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e3d54 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6e3d54 | 92 |
| expr_185 | ExprNode | None (ram, 0x6e3e74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6e3d58 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e3d58 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x174, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e3d5c | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x6e3d5c | 96 |
| expr_193 | ExprNode | None (ram, 0x6e3f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6e3d60 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e3d60 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6e3d64 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e3d64 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e3d68 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e3d68 | 102 |
| expr_205 | ExprNode | (unique, 0x10000406, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6e3d6c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e3d6c | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e3d70 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000029b, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x6e3d70 | 106 |
| expr_213 | ExprNode | None (ram, 0x6e3d98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e3d70 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029a, 1) (unique, 0x10000e34, 1), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e3d70 | 108 |
| expr_217 | ExprNode | (unique, 0x1000029b, 1) (unique, 0x1000029a, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e3d70 | 109 |
| expr_219 | ExprNode | (unique, 0x10000e34, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6e3d74 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e3d74 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e3d78 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6e3d7c | 113 |
| expr_227 | ExprNode | None (ram, 0x6e3f1c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6e3d80 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e3d80 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x984, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e3d84 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x6e3d84 | 117 |
| expr_235 | ExprNode | None (ram, 0x6e3f1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | call | 0x6e3d8c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e3d8c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19e, 4) | — | — |
| stmt_240 | StmtNode | load | 0x6e3d90 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e3d90 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e3d94 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x6e3d94 | 123 |
| expr_247 | ExprNode | None (ram, 0x6e3f1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6e3d98 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e3d98 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e3d98 | 126 |
| expr_253 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e3d98 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000426, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6e3d9c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000043e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e3d9c | 129 |
| expr_259 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6e3da0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e3da0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6e3da4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e3da4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ac, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e3da8 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x6e3dac | 135 |
| expr_271 | ExprNode | None (ram, 0x6e3f1c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6e3db0 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e3db0 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e3db4 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000029d, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6e3db4 | 139 |
| expr_279 | ExprNode | None (ram, 0x6e3dcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e3db4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000029c, 1) (unique, 0x10000e79, 1), (const, 0x5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e3db4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x1000029c, 1), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e3db4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000e79, 1) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6e3db8 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e3db8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6e3dbc | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e3dbc | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x540, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6e3dc0 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e3dc0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6e3dc4 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e3dc4 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1e, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e3dc8 | 151 |
| expr_303 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000029f, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x6e3dc8 | 152 |
| expr_305 | ExprNode | None (ram, 0x6e41e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e3dc8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000029e, 1) (unique, 0x10000e7a, 1), (const, 0x2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e3dc8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000029f, 1) (unique, 0x1000029e, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e3dc8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000e7a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e3dcc | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 4) (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6e3dd0 | 157 |
| expr_315 | ExprNode | None (ram, 0x6e4460, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6e3dd4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e3dd4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e3dd4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000466, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6e3de4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000047e, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e3de4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6e3de8 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e3de8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6e3dec | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x6e3dec | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x751, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e3df0 | 167 |
| expr_335 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e3df0 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x6e3df0 | 169 |
| expr_339 | ExprNode | None (ram, 0x6e3e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6e3df4 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e3df4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e3df4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000d6f, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e3df4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000dbe, 8) (unique, 0x10000d6f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6e3e04 | 174 |
| expr_349 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e3e04 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e3c50 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000033e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6e3c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6e3c54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e01, 8) | exact |
| 3 | 0x6e3c54 | (unique, 0x10000e01, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e01, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x6e3c5c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400000, 8) | inferred |
| 5 | 0x6e3c60 | *((unique, 0x10000e09, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e09, 8), (register, 0x4048, 8) | exact |
| 6 | 0x6e3c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 7 | 0x6e3c60 | (unique, 0x10000e09, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e09, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6e3c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6e3c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6e3c68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e3c68 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3cc4, 1) |  | (ram, 0x6e3cc4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6e3c6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e3c6c | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e3c6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6e3c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 16 | 0x6e3c70 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e3c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6e3c74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6e3c78 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 20 | 0x6e3c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 21 | 0x6e3c7c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 22 | 0x6e3c80 | if ((register, 0x108, 1)) goto (ram, 0x6e3ccc, 1) |  | (ram, 0x6e3ccc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6e3c84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x6e3c84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6e3c88 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x6e3c8c | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x60, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x60, 1) | inferred |
| 27 | 0x6e3c90 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6e3c90 | if ((unique, 0x31300, 1)) goto (ram, 0x6e44c4, 1) |  | (ram, 0x6e44c4, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6e3c98 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x6e3c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 31 | 0x6e3c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6e3c9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 33 | 0x6e3ca0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000297, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000297, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6e3ca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e44c4, 1) |  | (ram, 0x6e44c4, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x6e3ca0 | (unique, 0x10000296, 1) = int_right((unique, 0x10000e8b, 1), (const, 0x2, 4)) | (unique, 0x10000296, 1) | (unique, 0x10000e8b, 1), (const, 0x2, 4) | inferred |
| 36 | 0x6e3ca0 | (unique, 0x10000297, 1) = int_and((unique, 0x10000296, 1), (const, 0x1, 1)) | (unique, 0x10000297, 1) | (unique, 0x10000296, 1), (const, 0x1, 1) | inferred |
| 37 | 0x6e3ca0 | (unique, 0x10000e8b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e8b, 1) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x6e3ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6e3ca4 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e3ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038e, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6e3cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 42 | 0x6e3cb4 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e3cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6e3cb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6e3cbc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x6e3cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 47 | 0x6e3cc0 | branch((ram, 0x6e44c4, 1)) |  | (ram, 0x6e44c4, 1) | inferred |
| 48 | 0x6e3cc4 | (register, 0x40a8, 4) = copy((const, 0x516, 4)) | (register, 0x40a8, 4) | (const, 0x516, 4) | inferred |
| 49 | 0x6e3cc8 | branch((ram, 0x6e447c, 1)) |  | (ram, 0x6e447c, 1) | inferred |
| 50 | 0x6e3ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6e3ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x6e3cd4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 53 | 0x6e3cd4 | if ((unique, 0x2400, 1)) goto (ram, 0x6e3d38, 1) |  | (ram, 0x6e3d38, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x6e3ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6e3ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x6e3ce8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 57 | 0x6e3cf0 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x6e3cf0 | if ((unique, 0x2000, 1)) goto (ram, 0x6e3d38, 1) |  | (ram, 0x6e3d38, 1), (unique, 0x2000, 1) | inferred |
| 59 | 0x6e3cf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6e3cf4 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e3cf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003be, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6e3d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 63 | 0x6e3d04 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e3d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6e3d08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6e3d0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 67 | 0x6e3d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 68 | 0x6e3d10 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 69 | 0x6e3d10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6e3d10 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3e18, 1) |  | (ram, 0x6e3e18, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x6e3d18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 72 | 0x6e3d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 73 | 0x6e3d30 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 74 | 0x6e3d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 75 | 0x6e3d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x6e3d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x6e3d3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000299, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000299, 1), (const, 0x0, 1) | inferred |
| 78 | 0x6e3d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3dd4, 1) |  | (ram, 0x6e3dd4, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x6e3d3c | (unique, 0x10000298, 1) = int_right((unique, 0x10000e11, 1), (const, 0x1, 4)) | (unique, 0x10000298, 1) | (unique, 0x10000e11, 1), (const, 0x1, 4) | inferred |
| 80 | 0x6e3d3c | (unique, 0x10000299, 1) = int_and((unique, 0x10000298, 1), (const, 0x1, 1)) | (unique, 0x10000299, 1) | (unique, 0x10000298, 1), (const, 0x1, 1) | inferred |
| 81 | 0x6e3d3c | (unique, 0x10000e11, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e11, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x6e3d44 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c5, 1), (const, 0x0, 1) | inferred |
| 83 | 0x6e3d44 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x6e3d44 | (unique, 0x100001c4, 1) = int_right((unique, 0x10000e1a, 1), (const, 0x3, 4)) | (unique, 0x100001c4, 1) | (unique, 0x10000e1a, 1), (const, 0x3, 4) | inferred |
| 85 | 0x6e3d44 | (unique, 0x100001c5, 1) = int_and((unique, 0x100001c4, 1), (const, 0x1, 1)) | (unique, 0x100001c5, 1) | (unique, 0x100001c4, 1), (const, 0x1, 1) | inferred |
| 86 | 0x6e3d44 | (unique, 0x10000e1a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e1a, 1) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x6e3d48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6e3d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6e3d4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6e3d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 91 | 0x6e3d54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6e3d54 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e3e74, 1) |  | (ram, 0x6e3e74, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x6e3d58 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x6e3d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 95 | 0x6e3d5c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 96 | 0x6e3d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x6e3d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6e3d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x6e3d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6e3d64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 101 | 0x6e3d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 102 | 0x6e3d68 | (unique, 0x10000406, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e3d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x6e3d6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 105 | 0x6e3d70 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000029b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000029b, 1), (const, 0x0, 1) | inferred |
| 106 | 0x6e3d70 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3d98, 1) |  | (ram, 0x6e3d98, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x6e3d70 | (unique, 0x1000029a, 1) = int_right((unique, 0x10000e34, 1), (const, 0x2, 4)) | (unique, 0x1000029a, 1) | (unique, 0x10000e34, 1), (const, 0x2, 4) | inferred |
| 108 | 0x6e3d70 | (unique, 0x1000029b, 1) = int_and((unique, 0x1000029a, 1), (const, 0x1, 1)) | (unique, 0x1000029b, 1) | (unique, 0x1000029a, 1), (const, 0x1, 1) | inferred |
| 109 | 0x6e3d70 | (unique, 0x10000e34, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e34, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x6e3d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6e3d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 112 | 0x6e3d78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 113 | 0x6e3d7c | if ((register, 0x108, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6e3d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x6e3d80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x984, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x984, 8) | inferred |
| 116 | 0x6e3d84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x6e3d84 | if ((unique, 0x31500, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x6e3d8c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 119 | 0x6e3d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 120 | 0x6e3d90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x6e3d90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x6e3d94 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 123 | 0x6e3d94 | if ((unique, 0x31300, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x6e3d98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6e3d98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6e3d98 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e3d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000426, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6e3d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 129 | 0x6e3d9c | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e3da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6e3da0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6e3da4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 133 | 0x6e3da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 134 | 0x6e3da8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 135 | 0x6e3dac | if ((register, 0x108, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x6e3db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x6e3db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 138 | 0x6e3db4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000029d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000029d, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6e3db4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3dcc, 1) |  | (ram, 0x6e3dcc, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x6e3db4 | (unique, 0x1000029c, 1) = int_right((unique, 0x10000e79, 1), (const, 0x5, 4)) | (unique, 0x1000029c, 1) | (unique, 0x10000e79, 1), (const, 0x5, 4) | inferred |
| 141 | 0x6e3db4 | (unique, 0x1000029d, 1) = int_and((unique, 0x1000029c, 1), (const, 0x1, 1)) | (unique, 0x1000029d, 1) | (unique, 0x1000029c, 1), (const, 0x1, 1) | inferred |
| 142 | 0x6e3db4 | (unique, 0x10000e79, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e79, 1) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x6e3db8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6e3db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6e3dbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6e3dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x540, 8) | inferred |
| 147 | 0x6e3dc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 148 | 0x6e3dc0 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e3dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x6e3dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 151 | 0x6e3dc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000029f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000029f, 1), (const, 0x0, 1) | inferred |
| 152 | 0x6e3dc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e41e0, 1) |  | (ram, 0x6e41e0, 1), (unique, 0x30c00, 1) | inferred |
| 153 | 0x6e3dc8 | (unique, 0x1000029e, 1) = int_right((unique, 0x10000e7a, 1), (const, 0x2, 4)) | (unique, 0x1000029e, 1) | (unique, 0x10000e7a, 1), (const, 0x2, 4) | inferred |
| 154 | 0x6e3dc8 | (unique, 0x1000029f, 1) = int_and((unique, 0x1000029e, 1), (const, 0x1, 1)) | (unique, 0x1000029f, 1) | (unique, 0x1000029e, 1), (const, 0x1, 1) | inferred |
| 155 | 0x6e3dc8 | (unique, 0x10000e7a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e7a, 1) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x6e3dcc | (register, 0x40a8, 4) = copy((const, 0xca, 4)) | (register, 0x40a8, 4) | (const, 0xca, 4) | inferred |
| 157 | 0x6e3dd0 | branch((ram, 0x6e4460, 1)) |  | (ram, 0x6e4460, 1) | inferred |
| 158 | 0x6e3dd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6e3dd4 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6e3dd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000466, 8), (const, 0x10, 8) | inferred |
| 161 | 0x6e3de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 162 | 0x6e3de4 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6e3de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6e3de8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6e3dec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 166 | 0x6e3dec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x751, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x751, 4) | inferred |
| 167 | 0x6e3df0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 168 | 0x6e3df0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x6e3df0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3e18, 1) |  | (ram, 0x6e3e18, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x6e3df4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | exact |
| 171 | 0x6e3df4 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6e3df4 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6e3df4 | (unique, 0x10000dbe, 8) = ptrsub((unique, 0x10000d6f, 8), (const, 0x0, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x10000d6f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6e3e04 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6e3e04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6e3e14 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x6e3e14 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 178 | 0x6e3e14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x6e3e14 | (unique, 0x10000e12, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000e12, 8) | (register, 0x4000, 4) | inferred |
| 180 | 0x6e3e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x777, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x777, 4) | inferred |
| 181 | 0x6e3e14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 182 | 0x6e3e14 | (register, 0x4000, 8) = cast((unique, 0x10000e12, 8)) | (register, 0x4000, 8) | (unique, 0x10000e12, 8) | inferred |
| 183 | 0x6e3e18 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 184 | 0x6e3e18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x6e3e1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x6e3e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6e3e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6e3e24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dda, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dda, 8), (const, 0x6f8, 8) | inferred |
| 189 | 0x6e3e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e3e28 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4474, 1) |  | (ram, 0x6e4474, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x6e3e2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6e3e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 193 | 0x6e3e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6e3e30 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4474, 1) |  | (ram, 0x6e4474, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x6e3e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x6e3e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4b, 8) | inferred |
| 197 | 0x6e3e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x6e3e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4b, 8) | inferred |
| 199 | 0x6e3e3c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 200 | 0x6e3e40 | if ((register, 0x108, 1)) goto (ram, 0x6e4474, 1) |  | (ram, 0x6e4474, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6e3e44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 202 | 0x6e3e48 | (ram, 0x326320, 8)((unique, 0x23700, 8), (unique, 0x10000dda, 8)) |  | (ram, 0x326320, 8), (unique, 0x23700, 8), (unique, 0x10000dda, 8) | inferred |
| 203 | 0x6e3e48 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000de7, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000de7, 4), (const, 0xf3, 4) | inferred |
| 204 | 0x6e3e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x6e3e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 206 | 0x6e3e50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 207 | 0x6e3e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 208 | 0x6e3e5c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000e83, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000e83, 8), ... | inferred |
| 209 | 0x6e3e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 210 | 0x6e3e5c | (unique, 0x10000e83, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000e83, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 211 | 0x6e3e60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 212 | 0x6e3e64 | (ram, 0x3210e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3210e0, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x6e3e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 214 | 0x6e3e74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x6e3e74 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6e3e74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x10, 8) | inferred |
| 217 | 0x6e3e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 218 | 0x6e3e84 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6e3e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x6e3e88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 221 | 0x6e3e8c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 222 | 0x6e3e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c0, 4) | inferred |
| 223 | 0x6e3e90 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 224 | 0x6e3e90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x6e3e90 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3f1c, 1) |  | (ram, 0x6e3f1c, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x6e3e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x6e3e94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 228 | 0x6e3e98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x6e3e98 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6e3e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000506, 8), (const, 0x10, 8) | inferred |
| 231 | 0x6e3e9c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 232 | 0x6e3ea0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 233 | 0x6e3ea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6cf, 4) | inferred |
| 234 | 0x6e3ea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 235 | 0x6e3ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000526, 8) | exact |
| 236 | 0x6e3ea4 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6e3ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x6e3ea8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 239 | 0x6e3eac | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 240 | 0x6e3eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d6, 4) | inferred |
| 241 | 0x6e3eb0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4ba, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4ba, 4) | inferred |
| 242 | 0x6e3eb4 | if ((register, 0x108, 1)) goto (ram, 0x6e44c4, 1) |  | (ram, 0x6e44c4, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6e3eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x6e3eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 245 | 0x6e3ebc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 246 | 0x6e3ec0 | if ((register, 0x108, 1)) goto (ram, 0x6e3ef0, 1) |  | (ram, 0x6e3ef0, 1), (register, 0x108, 1) | inferred |
| 247 | 0x6e3ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x6e3ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 249 | 0x6e3ec8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x6e3ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f4, 4) | inferred |
| 251 | 0x6e3ecc | if ((unique, 0x10000305, 1)) goto (ram, 0x6e3ef0, 1) |  | (ram, 0x6e3ef0, 1), (unique, 0x10000305, 1) | inferred |
| 252 | 0x6e3ecc | (unique, 0x10000305, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000305, 1) | (register, 0x4000, 1) | inferred |
| 253 | 0x6e3eec | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xe, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe, 2), (const,... | inferred |
| 254 | 0x6e3eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70c, 4) | inferred |
| 255 | 0x6e3ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 256 | 0x6e3ef0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 257 | 0x6e3ef0 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000053e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 258 | 0x6e3ef0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053e, 8), (const, 0xd, 8) | inferred |
| 259 | 0x6e3ef4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002a1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002a1, 1), (const, 0x0, 1) | inferred |
| 260 | 0x6e3ef4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4190, 1) |  | (ram, 0x6e4190, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x6e3ef4 | (unique, 0x100002a0, 1) = int_right((unique, 0x10000e1b, 1), (const, 0x4, 4)) | (unique, 0x100002a0, 1) | (unique, 0x10000e1b, 1), (const, 0x4, 4) | inferred |
| 262 | 0x6e3ef4 | (unique, 0x100002a1, 1) = int_and((unique, 0x100002a0, 1), (const, 0x1, 1)) | (unique, 0x100002a1, 1) | (unique, 0x100002a0, 1), (const, 0x1, 1) | inferred |
| 263 | 0x6e3ef4 | (unique, 0x10000e1b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e1b, 1) | (unique, 0x4a100, 1) | inferred |
| 264 | 0x6e3efc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 265 | 0x6e3efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x717, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x717, 4) | inferred |
| 266 | 0x6e3f04 | (ram, 0x32b7f0, 8)((unique, 0x10000e1c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000e1c, 8) | inferred |
| 267 | 0x6e3f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71a, 4) | inferred |
| 268 | 0x6e3f04 | (unique, 0x10000e1c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e1c, 8) | (register, 0x4000, 8) | inferred |
| 269 | 0x6e3f14 | *((unique, 0x10000d87, 8)) = (unique, 0x10000e2c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d87, 8), (unique, 0x10000e2c, 8) | exact |
| 270 | 0x6e3f14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x726, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x726, 4) | inferred |
| 271 | 0x6e3f14 | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 272 | 0x6e3f14 | (unique, 0x10000e24, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e24, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6e3f14 | (unique, 0x10000d87, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x10000d87, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6e3f14 | (unique, 0x10000556, 8) = cast((unique, 0x10000e24, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000e24, 8) | inferred |
| 275 | 0x6e3f14 | (unique, 0x10000e2c, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x10000336, 8) | inferred |
| 276 | 0x6e3f1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6e3f1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 278 | 0x6e3f1c | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6e3f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x10, 8) | inferred |
| 280 | 0x6e3f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 281 | 0x6e3f20 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6e3f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x6e3f24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 284 | 0x6e3f28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 285 | 0x6e3f28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 286 | 0x6e3f30 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 287 | 0x6e3f34 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x3ea, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x3ea, 4) | inferred |
| 288 | 0x6e3f34 | if ((unique, 0x2800, 1)) goto (ram, 0x6e3fbc, 1) |  | (ram, 0x6e3fbc, 1), (unique, 0x2800, 1) | inferred |
| 289 | 0x6e3f38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 290 | 0x6e3f3c | if ((register, 0x108, 1)) goto (ram, 0x6e3ffc, 1) |  | (ram, 0x6e3ffc, 1), (register, 0x108, 1) | inferred |
| 291 | 0x6e3f40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e9, 4) | inferred |
| 292 | 0x6e3f44 | if ((register, 0x108, 1)) goto (ram, 0x6e4460, 1) |  | (ram, 0x6e4460, 1), (register, 0x108, 1) | inferred |
| 293 | 0x6e3f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x6e3f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 295 | 0x6e3f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x6e3f4c | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6e3f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000586, 8), (const, 0x10, 8) | inferred |
| 298 | 0x6e3f50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 299 | 0x6e3f54 | *((unique, 0x10000e68, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e68, 8), (unique, 0x24300, 1) | exact |
| 300 | 0x6e3f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 301 | 0x6e3f54 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 302 | 0x6e3f54 | (unique, 0x100005a6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6e3f54 | (unique, 0x10000e68, 8) = cast((unique, 0x100005a6, 8)) | (unique, 0x10000e68, 8) | (unique, 0x100005a6, 8) | inferred |
| 304 | 0x6e3f58 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x6e3f58 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 306 | 0x6e3f58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 307 | 0x6e3f60 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100005c6, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 308 | 0x6e3f60 | (unique, 0x100005d6, 8) = ptradd((unique, 0x100005c6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005c6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 309 | 0x6e3f60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6e3f64 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x10000e70, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x10000e70, 8) | inferred |
| 311 | 0x6e3f64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 312 | 0x6e3f64 | (unique, 0x10000e70, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e70, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x6e3f68 | if ((register, 0x4000, 1)) goto (ram, 0x6e40d0, 1) |  | (ram, 0x6e40d0, 1), (register, 0x4000, 1) | inferred |
| 314 | 0x6e3f6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x6e3f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 316 | 0x6e3f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x6e3f70 | (unique, 0x100005ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100005ee, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 318 | 0x6e3f70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ee, 8), (const, 0x1, 8) | inferred |
| 319 | 0x6e3f74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002a2, 1), (const, 0x0, 1) | inferred |
| 320 | 0x6e3f74 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x6e3f74 | (unique, 0x100002a2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002a2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 322 | 0x6e3f78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x6e3f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 324 | 0x6e3f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x6e3f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x738, 8) | inferred |
| 326 | 0x6e3f80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 327 | 0x6e3f84 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 328 | 0x6e3f88 | if ((register, 0x105, 1)) goto (ram, 0x6e445c, 1) |  | (ram, 0x6e445c, 1), (register, 0x105, 1) | inferred |
| 329 | 0x6e3f8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x6e3f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 331 | 0x6e3f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6e3f90 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x6e3f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x6e3f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 335 | 0x6e3f98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 336 | 0x6e3f9c | if ((register, 0x108, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (register, 0x108, 1) | inferred |
| 337 | 0x6e3fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x6e3fa0 | (unique, 0x10000626, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000626, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 339 | 0x6e3fa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000626, 8), (const, 0x2, 8) | inferred |
| 340 | 0x6e3fa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002a4, 1), (const, 0x0, 1) | inferred |
| 341 | 0x6e3fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x30c00, 1) | inferred |
| 342 | 0x6e3fa4 | (unique, 0x100002a3, 1) = int_right((unique, 0x10000e78, 1), (const, 0x5, 4)) | (unique, 0x100002a3, 1) | (unique, 0x10000e78, 1), (const, 0x5, 4) | inferred |
| 343 | 0x6e3fa4 | (unique, 0x100002a4, 1) = int_and((unique, 0x100002a3, 1), (const, 0x1, 1)) | (unique, 0x100002a4, 1) | (unique, 0x100002a3, 1), (const, 0x1, 1) | inferred |
| 344 | 0x6e3fa4 | (unique, 0x10000e78, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e78, 1) | (unique, 0x4a100, 1) | inferred |
| 345 | 0x6e3fac | (register, 0x4000, 1) = (ram, 0x32e4f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 346 | 0x6e3fac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 347 | 0x6e3fb4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 348 | 0x6e3fb4 | if ((unique, 0x31300, 1)) goto (ram, 0x6e452c, 1) |  | (ram, 0x6e452c, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x6e3fbc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3ea, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ea, 4) | inferred |
| 350 | 0x6e3fc0 | if ((register, 0x108, 1)) goto (ram, 0x6e407c, 1) |  | (ram, 0x6e407c, 1), (register, 0x108, 1) | inferred |
| 351 | 0x6e3fc4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3eb, 4) | inferred |
| 352 | 0x6e3fc8 | if ((register, 0x108, 1)) goto (ram, 0x6e4460, 1) |  | (ram, 0x6e4460, 1), (register, 0x108, 1) | inferred |
| 353 | 0x6e3fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6e3fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 355 | 0x6e3fd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 356 | 0x6e3fd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e4e, 8) | exact |
| 357 | 0x6e3fd4 | (unique, 0x10000e4e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e4e, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x6e3fd8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 359 | 0x6e3fd8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 360 | 0x6e3fd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 361 | 0x6e3fd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e40d8, 1) |  | (ram, 0x6e40d8, 1), (unique, 0x30c00, 1) | inferred |
| 362 | 0x6e3fd8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 363 | 0x6e3fdc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 364 | 0x6e3fdc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 365 | 0x6e3fdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 366 | 0x6e3fe4 | (unique, 0x10000666, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000666, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 367 | 0x6e3fe4 | (unique, 0x10000676, 8) = ptradd((unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 368 | 0x6e3fe4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6e3fe8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x10000e60, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x10000e60, 8) | inferred |
| 370 | 0x6e3fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cc, 4) | inferred |
| 371 | 0x6e3fe8 | (unique, 0x10000e60, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e60, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x6e3ff4 | if ((unique, 0x1000030d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000030d, 1) | inferred |
| 373 | 0x6e3ff4 | (unique, 0x34700, 4) = copy((const, 0x3ea, 4)) | (unique, 0x34700, 4) | (const, 0x3ea, 4) | inferred |
| 374 | 0x6e3ff4 | (register, 0x4040, 4) = copy((const, 0x3e9, 4)) | (register, 0x4040, 4) | (const, 0x3e9, 4) | inferred |
| 375 | 0x6e3ff4 | (unique, 0x1000030d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000030d, 1) | (register, 0x4000, 1) | inferred |
| 376 | 0x6e3ffc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x6e3ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 378 | 0x6e4000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x6e4000 | (unique, 0x1000068e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000068e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 380 | 0x6e4000 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068e, 8), (const, 0x1, 8) | inferred |
| 381 | 0x6e4004 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002a5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002a5, 1), (const, 0x0, 1) | inferred |
| 382 | 0x6e4004 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x6e4004 | (unique, 0x100002a5, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002a5, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 384 | 0x6e4008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x6e4008 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 386 | 0x6e400c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6e400c | if ((unique, 0x31600, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x31600, 1) | inferred |
| 388 | 0x6e4010 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 389 | 0x6e4010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bc, 4) | inferred |
| 390 | 0x6e4014 | if ((register, 0x4000, 1)) goto (ram, 0x6e4028, 1) |  | (ram, 0x6e4028, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x6e4018 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x6e4018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 393 | 0x6e401c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x6e401c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 395 | 0x6e4020 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 396 | 0x6e4020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c7, 4) | inferred |
| 397 | 0x6e4024 | if ((register, 0x4000, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (register, 0x4000, 1) | inferred |
| 398 | 0x6e4028 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x6e4028 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x6e4028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 401 | 0x6e4028 | (unique, 0x10000ded, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000ded, 4) | (ram, 0xcdc558, 4) | inferred |
| 402 | 0x6e402c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x6e402c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 404 | 0x6e4030 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d97, 8) | exact |
| 405 | 0x6e4030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 406 | 0x6e4030 | (unique, 0x100006ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6e4030 | (unique, 0x100006de, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6e4030 | (unique, 0x100006e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6e4030 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ce, 8), (const, 0x68, 8) | inferred |
| 410 | 0x6e4030 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x68, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006e6, 8), (const, 0x68, 8) | inferred |
| 411 | 0x6e4030 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6e4030 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000070e, 8), (const, 0x4, 8) | inferred |
| 413 | 0x6e4030 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x10000d97, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 414 | 0x6e403c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x6e4040 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x6e4040 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 417 | 0x6e4044 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 418 | 0x6e404c | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x6e404c | if ((unique, 0x2800, 1)) goto (ram, 0x6e445c, 1) |  | (ram, 0x6e445c, 1), (unique, 0x2800, 1) | inferred |
| 420 | 0x6e4050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x6e4050 | (unique, 0x10000726, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 422 | 0x6e4050 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000726, 8), (const, 0x8, 8) | inferred |
| 423 | 0x6e4054 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 424 | 0x6e4054 | if ((unique, 0x31500, 1)) goto (ram, 0x6e4290, 1) |  | (ram, 0x6e4290, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x6e4058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x6e4058 | (unique, 0x1000073e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000073e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 427 | 0x6e4058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000073e, 8), (const, 0x9, 8) | inferred |
| 428 | 0x6e405c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 429 | 0x6e405c | if ((unique, 0x31500, 1)) goto (ram, 0x6e41f0, 1) |  | (ram, 0x6e41f0, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x6e406c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 431 | 0x6e406c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 432 | 0x6e406c | (unique, 0x10000756, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 433 | 0x6e406c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000756, 8), (const, 0x9, 8) | inferred |
| 434 | 0x6e4074 | *((unique, 0x10000776, 8)) = (unique, 0x10000ded, 4) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (unique, 0x10000ded, 4) | exact |
| 435 | 0x6e4074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x316, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x316, 4) | inferred |
| 436 | 0x6e4074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 437 | 0x6e4074 | (unique, 0x10000776, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6e4078 | branch((ram, 0x6e4200, 1)) |  | (ram, 0x6e4200, 1) | inferred |
| 439 | 0x6e4078 | (unique, 0x10000df9, 4) = copy((unique, 0x10000ded, 4)) | (unique, 0x10000df9, 4) | (unique, 0x10000ded, 4) | inferred |
| 440 | 0x6e407c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 441 | 0x6e407c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 442 | 0x6e4080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x6e4080 | (unique, 0x10000786, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6e4080 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000786, 8), (const, 0x10, 8) | inferred |
| 445 | 0x6e4084 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 446 | 0x6e4088 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 447 | 0x6e4088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f2, 4) | inferred |
| 448 | 0x6e4088 | (unique, 0x1000079e, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000079e, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 449 | 0x6e4088 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x1000079e, 8), (const, 0x0, 8) | inferred |
| 450 | 0x6e4088 | (unique, 0x10000e3d, 8) = (unique, 0x10000e35, 8) + (const, 0x3, 8) | (unique, 0x10000e3d, 8) | (unique, 0x10000e35, 8), (const, 0x3, 8) | exact |
| 451 | 0x6e4088 | (unique, 0x10000e35, 8) = cast((unique, 0x100007a6, 8)) | (unique, 0x10000e35, 8) | (unique, 0x100007a6, 8) | inferred |
| 452 | 0x6e4088 | (unique, 0xbc00, 8) = cast((unique, 0x10000e3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e3d, 8) | inferred |
| 453 | 0x6e408c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x6e408c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 455 | 0x6e408c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 456 | 0x6e4094 | (unique, 0x100007ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100007ce, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 457 | 0x6e4094 | (unique, 0x100007de, 8) = ptradd((unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100007de, 8) | (unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 458 | 0x6e4094 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x100007de, 8), (const, 0x0, 8) | inferred |
| 459 | 0x6e4098 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x10000e45, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x10000e45, 8) | inferred |
| 460 | 0x6e4098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x506, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x506, 4) | inferred |
| 461 | 0x6e4098 | (unique, 0x10000e45, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e45, 8) | (unique, 0x23700, 8) | inferred |
| 462 | 0x6e409c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 463 | 0x6e409c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e40ac, 1) |  | (ram, 0x6e40ac, 1), (unique, 0x30c00, 1) | inferred |
| 464 | 0x6e40a4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 465 | 0x6e40a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50e, 4) | inferred |
| 466 | 0x6e40a8 | if ((register, 0x4000, 1)) goto (ram, 0x6e4414, 1) |  | (ram, 0x6e4414, 1), (register, 0x4000, 1) | inferred |
| 467 | 0x6e40ac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 468 | 0x6e40ac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 469 | 0x6e40ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 470 | 0x6e40ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 471 | 0x6e40b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x6e40b4 | (unique, 0x10000806, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000806, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 473 | 0x6e40b4 | (unique, 0x10000816, 8) = ptradd((unique, 0x10000806, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000816, 8) | (unique, 0x10000806, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 474 | 0x6e40b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000816, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000816, 8), (const, 0xc, 8) | inferred |
| 475 | 0x6e40b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x6e40b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6e40c8, 1) |  | (ram, 0x6e40c8, 1), (unique, 0x31300, 1) | inferred |
| 477 | 0x6e40c0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 478 | 0x6e40c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x526, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x526, 4) | inferred |
| 479 | 0x6e40c4 | if ((register, 0x4000, 1)) goto (ram, 0x6e41b8, 1) |  | (ram, 0x6e41b8, 1), (register, 0x4000, 1) | inferred |
| 480 | 0x6e40c8 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 481 | 0x6e40c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 482 | 0x6e40cc | branch((ram, 0x6e4418, 1)) |  | (ram, 0x6e4418, 1) | inferred |
| 483 | 0x6e40d0 | (register, 0x40a8, 4) = copy((const, 0x3ea, 4)) | (register, 0x40a8, 4) | (const, 0x3ea, 4) | inferred |
| 484 | 0x6e40d4 | branch((ram, 0x6e4460, 1)) |  | (ram, 0x6e4460, 1) | inferred |
| 485 | 0x6e40d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x6e40d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 487 | 0x6e40dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6e40dc | if ((unique, 0x31600, 1)) goto (ram, 0x6e40f4, 1) |  | (ram, 0x6e40f4, 1), (unique, 0x31600, 1) | inferred |
| 489 | 0x6e40e0 | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x6e40e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e0, 4) | inferred |
| 491 | 0x6e40e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 492 | 0x6e40e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e41b0, 1) |  | (ram, 0x6e41b0, 1), (unique, 0x30c00, 1) | inferred |
| 493 | 0x6e40e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x6e40e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 495 | 0x6e40ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 496 | 0x6e40f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e56, 8) | exact |
| 497 | 0x6e40f0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 498 | 0x6e40f0 | (unique, 0x10000e56, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e56, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x6e40f4 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1d, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 240

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3c38\n0x6e3c68"]
    BB1["Block 1\n0x6e3cc4\n0x6e3cc8"]
    BB2["Block 2\n0x6e3c6c\n0x6e3c80"]
    BB3["Block 3\n0x6e3ccc\n0x6e3cd4"]
    BB4["Block 4\n0x6e3cd8\n0x6e3cf0"]
    BB5["Block 5\n0x6e3d38\n0x6e3d3c"]
    BB6["Block 6\n0x6e3dd4\n0x6e3df0"]
    BB7["Block 7\n0x6e3df4\n0x6e3e14"]
    BB8["Block 8\n0x6e3d40\n0x6e3d44"]
    BB9["Block 9\n0x6e3d48\n0x6e3d54"]
    BB10["Block 10\n0x6e3e74\n0x6e3e90"]
    BB11["Block 11\n0x6e3e94\n0x6e3eb4"]
    BB12["Block 12\n0x6e3eb8\n0x6e3ec0"]
    BB13["Block 13\n0x6e3ec4\n0x6e3ecc"]
    BB14["Block 14\n0x6e3ed0\n0x6e3eec"]
    BB15["Block 15\n0x6e3ef0\n0x6e3ef4"]
    BB16["Block 16\n0x6e4190\n0x6e41ac"]
    BB17["Block 17\n0x6e3ef8\n0x6e44dc"]
    BB18["Block 18\n0x6e3d58\n0x6e3d5c"]
    BB19["Block 19\n0x6e3d60\n0x6e3d70"]
    BB20["Block 20\n0x6e3d74\n0x6e3d7c"]
    BB21["Block 21\n0x6e3d80\n0x6e3d84"]
    BB22["Block 22\n0x6e3d88\n0x6e3d94"]
    BB23["Block 23\n0x6e3d98\n0x6e3dac"]
    BB24["Block 24\n0x6e3f1c\n0x6e3f34"]
    BB25["Block 25\n0x6e3fbc\n0x6e3fc0"]
    BB26["Block 26\n0x6e407c\n0x6e409c"]
    BB27["Block 27\n0x6e40a0\n0x6e40a8"]
    BB28["Block 28\n0x6e40ac\n0x6e40b8"]
    BB29["Block 29\n0x6e40bc\n0x6e40c4"]
    BB30["Block 30\n0x6e40c8\n0x6e40cc"]
    BB31["Block 31\n0x6e41b8\n0x6e41c0"]
    BB32["Block 32\n0x6e41cc\n0x6e41d4"]
    BB33["Block 33\n0x6e4298\n0x6e42a0"]
    BB34["Block 34\n0x6e42ac\n0x6e42b4"]
    BB35["Block 35\n0x6e42c0\n0x6e42c8"]
    BB36["Block 36\n0x6e42dc\n0x6e42e4"]
    BB37["Block 37\n0x6e4370\n0x6e4378"]
    BB38["Block 38\n0x6e4384\n0x6e438c"]
    BB39["Block 39\n0x6e4398\n0x6e43a0"]
    BB40["Block 40\n0x6e43ac\n0x6e43b4"]
    BB41["Block 41\n0x6e43c0\n0x6e43c8"]
    BB42["Block 42\n0x6e43d4\n0x6e43dc"]
    BB43["Block 43\n0x6e43e8\n0x6e43f0"]
    BB44["Block 44\n0x6e4408\n0x6e4410"]
    BB45["Block 45\n0x6e43f4\n0x6e43f4"]
    BB46["Block 46\n0x6e43e0\n0x6e43e4"]
    BB47["Block 47\n0x6e43cc\n0x6e43d0"]
    BB48["Block 48\n0x6e43b8\n0x6e43bc"]
    BB49["Block 49\n0x6e43a4\n0x6e43a8"]
    BB50["Block 50\n0x6e4390\n0x6e4394"]
    BB51["Block 51\n0x6e437c\n0x6e4380"]
    BB52["Block 52\n0x6e42e8\n0x6e42ec"]
    BB53["Block 53\n0x6e42cc\n0x6e42d0"]
    BB54["Block 54\n0x6e42b8\n0x6e42bc"]
    BB55["Block 55\n0x6e42a4\n0x6e42a8"]
    BB56["Block 56\n0x6e41d8\n0x6e41dc"]
    BB57["Block 57\n0x6e41c4\n0x6e41c8"]
    BB58["Block 58\n0x6e43f8\n0x6e4404"]
    BB59["Block 59\n0x6e4414\n0x6e4414"]
    BB60["Block 60\n0x6e4418\n0x6e4420"]
    BB61["Block 61\n0x6e4424\n0x6e4428"]
    BB62["Block 62\n0x6e442c\n0x6e4430"]
    BB63["Block 63\n0x6e4434\n0x6e4440"]
    BB64["Block 64\n0x6e4444\n0x6e4458"]
    BB65["Block 65\n0x6e44e0\n0x6e44e8"]
    BB66["Block 66\n0x6e44ec\n0x6e44f0"]
    BB67["Block 67\n0x6e44f4\n0x6e44f8"]
    BB68["Block 68\n0x6e44fc\n0x6e4518"]
    BB69["Block 69\n0x6e451c\n0x6e4528"]
    BB70["Block 70\n0x6e3fc4\n0x6e3fc8"]
    BB71["Block 71\n0x6e3fcc\n0x6e3fd8"]
    BB72["Block 72\n0x6e40d8\n0x6e40dc"]
    BB73["Block 73\n0x6e40e0\n0x6e40e4"]
    BB74["Block 74\n0x6e41b0\n0x6e41b4"]
    BB75["Block 75\n0x6e40e8\n0x6e40f0"]
    BB76["Block 76\n0x6e40f4\n0x6e40f4"]
    BB77["Block 77\n0x6e40f8\n0x6e4108"]
    BB78["Block 78\n0x6e410c\n0x6e4118"]
    BB79["Block 79\n0x6e411c\n0x6e4120"]
    BB80["Block 80\n0x6e4124\n0x6e4128"]
    BB81["Block 81\n0x6e412c\n0x6e4148"]
    BB82["Block 82\n0x6e414c\n0x6e4158"]
    BB83["Block 83\n0x6e415c\n0x6e4160"]
    BB84["Block 84\n0x6e42d4\n0x6e42d8"]
    BB85["Block 85\n0x6e4164\n0x6e4168"]
    BB86["Block 86\n0x6e416c\n0x6e4170"]
    BB87["Block 87\n0x6e42f0\n0x6e42fc"]
    BB88["Block 88\n0x6e4174\n0x6e418c"]
    BB89["Block 89\n0x6e4300\n0x6e4310"]
    BB90["Block 90\n0x6e4314\n0x6e4360"]
    BB91["Block 91\n0x6e4360\n0x6e4360"]
    BB92["Block 92\n0x6e4360\n0x6e436c"]
    BB93["Block 93\n0x6e3fdc\n0x6e3ff4"]
    BB94["Block 94\n0x6e3ff4\n0x6e3ff4"]
    BB95["Block 95\n0x6e3f38\n0x6e3f3c"]
    BB96["Block 96\n0x6e3ffc\n0x6e4004"]
    BB97["Block 97\n0x6e4008\n0x6e400c"]
    BB98["Block 98\n0x6e4010\n0x6e4014"]
    BB99["Block 99\n0x6e4018\n0x6e4024"]
    BB100["Block 100\n0x6e4028\n0x6e404c"]
    BB101["Block 101\n0x6e4050\n0x6e4054"]
    BB102["Block 102\n0x6e4058\n0x6e405c"]
    BB103["Block 103\n0x6e41f0\n0x6e41fc"]
    BB104["Block 104\n0x6e4060\n0x6e4078"]
    BB105["Block 105\n0x6e4200\n0x6e420c"]
    BB106["Block 106\n0x6e4210\n0x6e4214"]
    BB107["Block 107\n0x6e4218\n0x6e421c"]
    BB108["Block 108\n0x6e4220\n0x6e422c"]
    BB109["Block 109\n0x6e4230\n0x6e427c"]
    BB110["Block 110\n0x6e427c\n0x6e427c"]
    BB111["Block 111\n0x6e427c\n0x6e428c"]
    BB112["Block 112\n0x6e3f40\n0x6e3f44"]
    BB113["Block 113\n0x6e3f48\n0x6e3f68"]
    BB114["Block 114\n0x6e3f6c\n0x6e3f74"]
    BB115["Block 115\n0x6e3f78\n0x6e3f88"]
    BB116["Block 116\n0x6e445c\n0x6e445c"]
    BB117["Block 117\n0x6e3f8c\n0x6e3f90"]
    BB118["Block 118\n0x6e3f94\n0x6e3f9c"]
    BB119["Block 119\n0x6e3fa0\n0x6e3fa4"]
    BB120["Block 120\n0x6e3fa8\n0x6e3fb4"]
    BB121["Block 121\n0x6e452c\n0x6e4568"]
    BB122["Block 122\n0x6e4568\n0x6e4568"]
    BB123["Block 123\n0x6e4290\n0x6e4294"]
    BB124["Block 124\n0x6e40d0\n0x6e40d4"]
    BB125["Block 125\n0x6e3db0\n0x6e3db4"]
    BB126["Block 126\n0x6e3db8\n0x6e3dc8"]
    BB127["Block 127\n0x6e3dcc\n0x6e3dd0"]
    BB128["Block 128\n0x6e41e0\n0x6e41ec"]
    BB129["Block 129\n0x6e4460\n0x6e4470"]
    BB130["Block 130\n0x6e3cf4\n0x6e3d10"]
    BB131["Block 131\n0x6e3d14\n0x6e44dc"]
    BB132["Block 132\n0x6e3e18\n0x6e3e20"]
    BB133["Block 133\n0x6e4470\n0x6e4470"]
    BB134["Block 134\n0x6e3e24\n0x6e3e28"]
    BB135["Block 135\n0x6e3e2c\n0x6e3e30"]
    BB136["Block 136\n0x6e3e34\n0x6e3e40"]
    BB137["Block 137\n0x6e3e44\n0x6e3e6c"]
    BB138["Block 138\n0x6e4478\n0x6e4478"]
    BB139["Block 139\n0x6e447c\n0x6e4498"]
    BB140["Block 140\n0x6e449c\n0x6e44dc"]
    BB141["Block 141\n0x6e44b4\n0x6e44b8"]
    BB142["Block 142\n0x6e44bc\n0x6e44c0"]
    BB143["Block 143\n0x6e3c84\n0x6e3c90"]
    BB144["Block 144\n0x6e3c94\n0x6e3ca0"]
    BB145["Block 145\n0x6e3ca4\n0x6e3cc0"]
    BB146["Block 146\n0x6e44c4\n0x6e44dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB139
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB143
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB130
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB132
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB146
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB125
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB95
    BB25 -->|"branch false"| BB70
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB59
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB60
    BB31 -->|"branch false"| BB57
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB56
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB55
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB54
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB53
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB52
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB51
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB59
    BB45 -->|"fallthrough"| BB58
    BB46 -->|"fallthrough"| BB58
    BB47 -->|"fallthrough"| BB58
    BB48 -->|"fallthrough"| BB58
    BB49 -->|"fallthrough"| BB58
    BB50 -->|"fallthrough"| BB58
    BB51 -->|"fallthrough"| BB58
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"fallthrough"| BB58
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB129
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB129
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB129
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB116
    BB65 -->|"branch false"| BB129
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB129
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB129
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB129
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB129
    BB69 -->|"branch true"| BB121
    BB70 -->|"branch false"| BB129
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB93
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB129
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB123
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB123
    BB78 -->|"branch false"| BB129
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB129
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB123
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB123
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB123
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB129
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB123
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB129
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB129
    BB93 -->|"branch false"| BB129
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB129
    BB95 -->|"branch false"| BB112
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB123
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB123
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"branch false"| BB123
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB116
    BB101 -->|"branch false"| BB123
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB123
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB123
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB109
    BB108 -->|"branch false"| BB123
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB129
    BB112 -->|"branch false"| BB129
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB124
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB123
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB129
    BB117 -->|"branch false"| BB123
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB123
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB123
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB123
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB129
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB129
    BB123 -->|"fallthrough"| BB129
    BB124 -->|"fallthrough"| BB129
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB133
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB138
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB138
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB138
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB141
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB141 -->|"branch false"| BB146
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB146
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3c38 | 0x6e3c68 | 0 | 2 |
| 1 | 0x6e3cc4 | 0x6e3cc8 | 1 | 1 |
| 2 | 0x6e3c6c | 0x6e3c80 | 1 | 2 |
| 3 | 0x6e3ccc | 0x6e3cd4 | 1 | 2 |
| 4 | 0x6e3cd8 | 0x6e3cf0 | 1 | 2 |
| 5 | 0x6e3d38 | 0x6e3d3c | 2 | 2 |
| 6 | 0x6e3dd4 | 0x6e3df0 | 1 | 2 |
| 7 | 0x6e3df4 | 0x6e3e14 | 1 | 0 |
| 8 | 0x6e3d40 | 0x6e3d44 | 1 | 2 |
| 9 | 0x6e3d48 | 0x6e3d54 | 1 | 2 |
| 10 | 0x6e3e74 | 0x6e3e90 | 1 | 2 |
| 11 | 0x6e3e94 | 0x6e3eb4 | 1 | 2 |
| 12 | 0x6e3eb8 | 0x6e3ec0 | 1 | 2 |
| 13 | 0x6e3ec4 | 0x6e3ecc | 1 | 2 |
| 14 | 0x6e3ed0 | 0x6e3eec | 1 | 1 |
| 15 | 0x6e3ef0 | 0x6e3ef4 | 3 | 2 |
| 16 | 0x6e4190 | 0x6e41ac | 1 | 0 |
| 17 | 0x6e3ef8 | 0x6e44dc | 1 | 0 |
| 18 | 0x6e3d58 | 0x6e3d5c | 1 | 2 |
| 19 | 0x6e3d60 | 0x6e3d70 | 1 | 2 |
| 20 | 0x6e3d74 | 0x6e3d7c | 1 | 2 |
| 21 | 0x6e3d80 | 0x6e3d84 | 1 | 2 |
| 22 | 0x6e3d88 | 0x6e3d94 | 1 | 2 |
| 23 | 0x6e3d98 | 0x6e3dac | 2 | 2 |
| 24 | 0x6e3f1c | 0x6e3f34 | 7 | 2 |
| 25 | 0x6e3fbc | 0x6e3fc0 | 1 | 2 |
| 26 | 0x6e407c | 0x6e409c | 1 | 2 |
| 27 | 0x6e40a0 | 0x6e40a8 | 1 | 2 |
| 28 | 0x6e40ac | 0x6e40b8 | 2 | 2 |
| 29 | 0x6e40bc | 0x6e40c4 | 1 | 2 |
| 30 | 0x6e40c8 | 0x6e40cc | 2 | 1 |
| 31 | 0x6e41b8 | 0x6e41c0 | 1 | 2 |
| 32 | 0x6e41cc | 0x6e41d4 | 1 | 2 |
| 33 | 0x6e4298 | 0x6e42a0 | 1 | 2 |
| 34 | 0x6e42ac | 0x6e42b4 | 1 | 2 |
| 35 | 0x6e42c0 | 0x6e42c8 | 1 | 2 |
| 36 | 0x6e42dc | 0x6e42e4 | 1 | 2 |
| 37 | 0x6e4370 | 0x6e4378 | 1 | 2 |
| 38 | 0x6e4384 | 0x6e438c | 1 | 2 |
| 39 | 0x6e4398 | 0x6e43a0 | 1 | 2 |
| 40 | 0x6e43ac | 0x6e43b4 | 1 | 2 |
| 41 | 0x6e43c0 | 0x6e43c8 | 1 | 2 |
| 42 | 0x6e43d4 | 0x6e43dc | 1 | 2 |
| 43 | 0x6e43e8 | 0x6e43f0 | 1 | 2 |
| 44 | 0x6e4408 | 0x6e4410 | 1 | 1 |
| 45 | 0x6e43f4 | 0x6e43f4 | 1 | 1 |
| 46 | 0x6e43e0 | 0x6e43e4 | 1 | 1 |
| 47 | 0x6e43cc | 0x6e43d0 | 1 | 1 |
| 48 | 0x6e43b8 | 0x6e43bc | 1 | 1 |
| 49 | 0x6e43a4 | 0x6e43a8 | 1 | 1 |
| 50 | 0x6e4390 | 0x6e4394 | 1 | 1 |
| 51 | 0x6e437c | 0x6e4380 | 1 | 1 |
| 52 | 0x6e42e8 | 0x6e42ec | 1 | 1 |
| 53 | 0x6e42cc | 0x6e42d0 | 1 | 1 |
| 54 | 0x6e42b8 | 0x6e42bc | 1 | 1 |
| 55 | 0x6e42a4 | 0x6e42a8 | 1 | 1 |
| 56 | 0x6e41d8 | 0x6e41dc | 1 | 1 |
| 57 | 0x6e41c4 | 0x6e41c8 | 1 | 1 |
| 58 | 0x6e43f8 | 0x6e4404 | 13 | 1 |
| 59 | 0x6e4414 | 0x6e4414 | 2 | 1 |
| 60 | 0x6e4418 | 0x6e4420 | 3 | 2 |
| 61 | 0x6e4424 | 0x6e4428 | 1 | 2 |
| 62 | 0x6e442c | 0x6e4430 | 1 | 2 |
| 63 | 0x6e4434 | 0x6e4440 | 1 | 2 |
| 64 | 0x6e4444 | 0x6e4458 | 2 | 2 |
| 65 | 0x6e44e0 | 0x6e44e8 | 1 | 2 |
| 66 | 0x6e44ec | 0x6e44f0 | 1 | 2 |
| 67 | 0x6e44f4 | 0x6e44f8 | 1 | 2 |
| 68 | 0x6e44fc | 0x6e4518 | 1 | 2 |
| 69 | 0x6e451c | 0x6e4528 | 1 | 2 |
| 70 | 0x6e3fc4 | 0x6e3fc8 | 1 | 2 |
| 71 | 0x6e3fcc | 0x6e3fd8 | 1 | 2 |
| 72 | 0x6e40d8 | 0x6e40dc | 1 | 2 |
| 73 | 0x6e40e0 | 0x6e40e4 | 1 | 2 |
| 74 | 0x6e41b0 | 0x6e41b4 | 1 | 1 |
| 75 | 0x6e40e8 | 0x6e40f0 | 1 | 1 |
| 76 | 0x6e40f4 | 0x6e40f4 | 2 | 2 |
| 77 | 0x6e40f8 | 0x6e4108 | 1 | 2 |
| 78 | 0x6e410c | 0x6e4118 | 1 | 2 |
| 79 | 0x6e411c | 0x6e4120 | 1 | 2 |
| 80 | 0x6e4124 | 0x6e4128 | 1 | 2 |
| 81 | 0x6e412c | 0x6e4148 | 1 | 2 |
| 82 | 0x6e414c | 0x6e4158 | 1 | 2 |
| 83 | 0x6e415c | 0x6e4160 | 1 | 2 |
| 84 | 0x6e42d4 | 0x6e42d8 | 1 | 1 |
| 85 | 0x6e4164 | 0x6e4168 | 1 | 2 |
| 86 | 0x6e416c | 0x6e4170 | 1 | 2 |
| 87 | 0x6e42f0 | 0x6e42fc | 1 | 1 |
| 88 | 0x6e4174 | 0x6e418c | 1 | 1 |
| 89 | 0x6e4300 | 0x6e4310 | 2 | 2 |
| 90 | 0x6e4314 | 0x6e4360 | 1 | 2 |
| 91 | 0x6e4360 | 0x6e4360 | 1 | 1 |
| 92 | 0x6e4360 | 0x6e436c | 2 | 1 |
| 93 | 0x6e3fdc | 0x6e3ff4 | 1 | 2 |
| 94 | 0x6e3ff4 | 0x6e3ff4 | 1 | 1 |
| 95 | 0x6e3f38 | 0x6e3f3c | 1 | 2 |
| 96 | 0x6e3ffc | 0x6e4004 | 1 | 2 |
| 97 | 0x6e4008 | 0x6e400c | 1 | 2 |
| 98 | 0x6e4010 | 0x6e4014 | 1 | 2 |
| 99 | 0x6e4018 | 0x6e4024 | 1 | 2 |
| 100 | 0x6e4028 | 0x6e404c | 2 | 2 |
| 101 | 0x6e4050 | 0x6e4054 | 1 | 2 |
| 102 | 0x6e4058 | 0x6e405c | 1 | 2 |
| 103 | 0x6e41f0 | 0x6e41fc | 1 | 1 |
| 104 | 0x6e4060 | 0x6e4078 | 1 | 1 |
| 105 | 0x6e4200 | 0x6e420c | 2 | 2 |
| 106 | 0x6e4210 | 0x6e4214 | 1 | 2 |
| 107 | 0x6e4218 | 0x6e421c | 1 | 2 |
| 108 | 0x6e4220 | 0x6e422c | 1 | 2 |
| 109 | 0x6e4230 | 0x6e427c | 2 | 2 |
| 110 | 0x6e427c | 0x6e427c | 1 | 1 |
| 111 | 0x6e427c | 0x6e428c | 2 | 1 |
| 112 | 0x6e3f40 | 0x6e3f44 | 1 | 2 |
| 113 | 0x6e3f48 | 0x6e3f68 | 1 | 2 |
| 114 | 0x6e3f6c | 0x6e3f74 | 1 | 2 |
| 115 | 0x6e3f78 | 0x6e3f88 | 1 | 2 |
| 116 | 0x6e445c | 0x6e445c | 3 | 1 |
| 117 | 0x6e3f8c | 0x6e3f90 | 1 | 2 |
| 118 | 0x6e3f94 | 0x6e3f9c | 1 | 2 |
| 119 | 0x6e3fa0 | 0x6e3fa4 | 1 | 2 |
| 120 | 0x6e3fa8 | 0x6e3fb4 | 1 | 2 |
| 121 | 0x6e452c | 0x6e4568 | 2 | 2 |
| 122 | 0x6e4568 | 0x6e4568 | 1 | 1 |
| 123 | 0x6e4290 | 0x6e4294 | 18 | 1 |
| 124 | 0x6e40d0 | 0x6e40d4 | 1 | 1 |
| 125 | 0x6e3db0 | 0x6e3db4 | 1 | 2 |
| 126 | 0x6e3db8 | 0x6e3dc8 | 1 | 2 |
| 127 | 0x6e3dcc | 0x6e3dd0 | 2 | 1 |
| 128 | 0x6e41e0 | 0x6e41ec | 1 | 1 |
| 129 | 0x6e4460 | 0x6e4470 | 26 | 1 |
| 130 | 0x6e3cf4 | 0x6e3d10 | 1 | 2 |
| 131 | 0x6e3d14 | 0x6e44dc | 1 | 0 |
| 132 | 0x6e3e18 | 0x6e3e20 | 2 | 1 |
| 133 | 0x6e4470 | 0x6e4470 | 2 | 2 |
| 134 | 0x6e3e24 | 0x6e3e28 | 1 | 2 |
| 135 | 0x6e3e2c | 0x6e3e30 | 1 | 2 |
| 136 | 0x6e3e34 | 0x6e3e40 | 1 | 2 |
| 137 | 0x6e3e44 | 0x6e3e6c | 1 | 1 |
| 138 | 0x6e4478 | 0x6e4478 | 5 | 2 |
| 139 | 0x6e447c | 0x6e4498 | 2 | 2 |
| 140 | 0x6e449c | 0x6e44dc | 1 | 0 |
| 141 | 0x6e44b4 | 0x6e44b8 | 2 | 2 |
| 142 | 0x6e44bc | 0x6e44c0 | 1 | 1 |
| 143 | 0x6e3c84 | 0x6e3c90 | 1 | 2 |
| 144 | 0x6e3c94 | 0x6e3ca0 | 1 | 2 |
| 145 | 0x6e3ca4 | 0x6e3cc0 | 1 | 1 |
| 146 | 0x6e44c4 | 0x6e44dc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 143 | **Edges:** 237

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3c38\n0x6e3c6b"]
    BB1["Block 1\n0x6e3c6c\n0x6e3c83"]
    BB2["Block 2\n0x6e3c84\n0x6e3c93"]
    BB3["Block 3\n0x6e3c94\n0x6e3ca3"]
    BB4["Block 4\n0x6e3ca4\n0x6e3cc3"]
    BB5["Block 5\n0x6e3cc4\n0x6e3ccb"]
    BB6["Block 6\n0x6e3ccc\n0x6e3cd7"]
    BB7["Block 7\n0x6e3cd8\n0x6e3cf3"]
    BB8["Block 8\n0x6e3cf4\n0x6e3d13"]
    BB9["Block 9\n0x6e3d14\n0x6e3d37"]
    BB10["Block 10\n0x6e3d38\n0x6e3d3f"]
    BB11["Block 11\n0x6e3d40\n0x6e3d47"]
    BB12["Block 12\n0x6e3d48\n0x6e3d57"]
    BB13["Block 13\n0x6e3d58\n0x6e3d5f"]
    BB14["Block 14\n0x6e3d60\n0x6e3d73"]
    BB15["Block 15\n0x6e3d74\n0x6e3d7f"]
    BB16["Block 16\n0x6e3d80\n0x6e3d87"]
    BB17["Block 17\n0x6e3d88\n0x6e3d97"]
    BB18["Block 18\n0x6e3d98\n0x6e3daf"]
    BB19["Block 19\n0x6e3db0\n0x6e3db7"]
    BB20["Block 20\n0x6e3db8\n0x6e3dcb"]
    BB21["Block 21\n0x6e3dcc\n0x6e3dd3"]
    BB22["Block 22\n0x6e3dd4\n0x6e3df3"]
    BB23["Block 23\n0x6e3df4\n0x6e3e17"]
    BB24["Block 24\n0x6e3e18\n0x6e3e23"]
    BB25["Block 25\n0x6e3e24\n0x6e3e2b"]
    BB26["Block 26\n0x6e3e2c\n0x6e3e33"]
    BB27["Block 27\n0x6e3e34\n0x6e3e43"]
    BB28["Block 28\n0x6e3e44\n0x6e3e6f"]
    BB29["Block 29\n0x6e3e70\n0x6e3e73"]
    BB30["Block 30\n0x6e3e74\n0x6e3e93"]
    BB31["Block 31\n0x6e3e94\n0x6e3eb7"]
    BB32["Block 32\n0x6e3eb8\n0x6e3ec3"]
    BB33["Block 33\n0x6e3ec4\n0x6e3ecf"]
    BB34["Block 34\n0x6e3ed0\n0x6e3eef"]
    BB35["Block 35\n0x6e3ef0\n0x6e3ef7"]
    BB36["Block 36\n0x6e3ef8\n0x6e3f1b"]
    BB37["Block 37\n0x6e3f1c\n0x6e3f37"]
    BB38["Block 38\n0x6e3f38\n0x6e3f3f"]
    BB39["Block 39\n0x6e3f40\n0x6e3f47"]
    BB40["Block 40\n0x6e3f48\n0x6e3f6b"]
    BB41["Block 41\n0x6e3f6c\n0x6e3f77"]
    BB42["Block 42\n0x6e3f78\n0x6e3f8b"]
    BB43["Block 43\n0x6e3f8c\n0x6e3f93"]
    BB44["Block 44\n0x6e3f94\n0x6e3f9f"]
    BB45["Block 45\n0x6e3fa0\n0x6e3fa7"]
    BB46["Block 46\n0x6e3fa8\n0x6e3fb7"]
    BB47["Block 47\n0x6e3fb8\n0x6e3fbb"]
    BB48["Block 48\n0x6e3fbc\n0x6e3fc3"]
    BB49["Block 49\n0x6e3fc4\n0x6e3fcb"]
    BB50["Block 50\n0x6e3fcc\n0x6e3fdb"]
    BB51["Block 51\n0x6e3fdc\n0x6e3ffb"]
    BB52["Block 52\n0x6e3ffc\n0x6e4007"]
    BB53["Block 53\n0x6e4008\n0x6e400f"]
    BB54["Block 54\n0x6e4010\n0x6e4017"]
    BB55["Block 55\n0x6e4018\n0x6e4027"]
    BB56["Block 56\n0x6e4028\n0x6e404f"]
    BB57["Block 57\n0x6e4050\n0x6e4057"]
    BB58["Block 58\n0x6e4058\n0x6e405f"]
    BB59["Block 59\n0x6e4060\n0x6e407b"]
    BB60["Block 60\n0x6e407c\n0x6e409f"]
    BB61["Block 61\n0x6e40a0\n0x6e40ab"]
    BB62["Block 62\n0x6e40ac\n0x6e40bb"]
    BB63["Block 63\n0x6e40bc\n0x6e40c7"]
    BB64["Block 64\n0x6e40c8\n0x6e40cf"]
    BB65["Block 65\n0x6e40d0\n0x6e40d7"]
    BB66["Block 66\n0x6e40d8\n0x6e40df"]
    BB67["Block 67\n0x6e40e0\n0x6e40e7"]
    BB68["Block 68\n0x6e40e8\n0x6e40f3"]
    BB69["Block 69\n0x6e40f4\n0x6e40f7"]
    BB70["Block 70\n0x6e40f8\n0x6e410b"]
    BB71["Block 71\n0x6e410c\n0x6e411b"]
    BB72["Block 72\n0x6e411c\n0x6e4123"]
    BB73["Block 73\n0x6e4124\n0x6e412b"]
    BB74["Block 74\n0x6e412c\n0x6e414b"]
    BB75["Block 75\n0x6e414c\n0x6e415b"]
    BB76["Block 76\n0x6e415c\n0x6e4163"]
    BB77["Block 77\n0x6e4164\n0x6e416b"]
    BB78["Block 78\n0x6e416c\n0x6e4173"]
    BB79["Block 79\n0x6e4174\n0x6e418f"]
    BB80["Block 80\n0x6e4190\n0x6e41af"]
    BB81["Block 81\n0x6e41b0\n0x6e41b7"]
    BB82["Block 82\n0x6e41b8\n0x6e41c3"]
    BB83["Block 83\n0x6e41c4\n0x6e41cb"]
    BB84["Block 84\n0x6e41cc\n0x6e41d7"]
    BB85["Block 85\n0x6e41d8\n0x6e41df"]
    BB86["Block 86\n0x6e41e0\n0x6e41ef"]
    BB87["Block 87\n0x6e41f0\n0x6e41ff"]
    BB88["Block 88\n0x6e4200\n0x6e420f"]
    BB89["Block 89\n0x6e4210\n0x6e4217"]
    BB90["Block 90\n0x6e4218\n0x6e421f"]
    BB91["Block 91\n0x6e4220\n0x6e422f"]
    BB92["Block 92\n0x6e4230\n0x6e428f"]
    BB93["Block 93\n0x6e4290\n0x6e4297"]
    BB94["Block 94\n0x6e4298\n0x6e42a3"]
    BB95["Block 95\n0x6e42a4\n0x6e42ab"]
    BB96["Block 96\n0x6e42ac\n0x6e42b7"]
    BB97["Block 97\n0x6e42b8\n0x6e42bf"]
    BB98["Block 98\n0x6e42c0\n0x6e42cb"]
    BB99["Block 99\n0x6e42cc\n0x6e42d3"]
    BB100["Block 100\n0x6e42d4\n0x6e42db"]
    BB101["Block 101\n0x6e42dc\n0x6e42e7"]
    BB102["Block 102\n0x6e42e8\n0x6e42ef"]
    BB103["Block 103\n0x6e42f0\n0x6e42ff"]
    BB104["Block 104\n0x6e4300\n0x6e4313"]
    BB105["Block 105\n0x6e4314\n0x6e436f"]
    BB106["Block 106\n0x6e4370\n0x6e437b"]
    BB107["Block 107\n0x6e437c\n0x6e4383"]
    BB108["Block 108\n0x6e4384\n0x6e438f"]
    BB109["Block 109\n0x6e4390\n0x6e4397"]
    BB110["Block 110\n0x6e4398\n0x6e43a3"]
    BB111["Block 111\n0x6e43a4\n0x6e43ab"]
    BB112["Block 112\n0x6e43ac\n0x6e43b7"]
    BB113["Block 113\n0x6e43b8\n0x6e43bf"]
    BB114["Block 114\n0x6e43c0\n0x6e43cb"]
    BB115["Block 115\n0x6e43cc\n0x6e43d3"]
    BB116["Block 116\n0x6e43d4\n0x6e43df"]
    BB117["Block 117\n0x6e43e0\n0x6e43e7"]
    BB118["Block 118\n0x6e43e8\n0x6e43f3"]
    BB119["Block 119\n0x6e43f4\n0x6e43f7"]
    BB120["Block 120\n0x6e43f8\n0x6e4407"]
    BB121["Block 121\n0x6e4408\n0x6e4413"]
    BB122["Block 122\n0x6e4414\n0x6e4417"]
    BB123["Block 123\n0x6e4418\n0x6e4423"]
    BB124["Block 124\n0x6e4424\n0x6e442b"]
    BB125["Block 125\n0x6e442c\n0x6e4433"]
    BB126["Block 126\n0x6e4434\n0x6e4443"]
    BB127["Block 127\n0x6e4444\n0x6e445b"]
    BB128["Block 128\n0x6e445c\n0x6e445f"]
    BB129["Block 129\n0x6e4460\n0x6e4473"]
    BB130["Block 130\n0x6e4474\n0x6e447b"]
    BB131["Block 131\n0x6e447c\n0x6e449b"]
    BB132["Block 132\n0x6e449c\n0x6e44b3"]
    BB133["Block 133\n0x6e44b4\n0x6e44bb"]
    BB134["Block 134\n0x6e44bc\n0x6e44c3"]
    BB135["Block 135\n0x6e44c4\n0x6e44c7"]
    BB136["Block 136\n0x6e44c8\n0x6e44df"]
    BB137["Block 137\n0x6e44e0\n0x6e44eb"]
    BB138["Block 138\n0x6e44ec\n0x6e44f3"]
    BB139["Block 139\n0x6e44f4\n0x6e44fb"]
    BB140["Block 140\n0x6e44fc\n0x6e451b"]
    BB141["Block 141\n0x6e451c\n0x6e452b"]
    BB142["Block 142\n0x6e452c\n0x6e456f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB135
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB135
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB135
    BB5 -->|"UNCONDITIONAL JUMP"| BB131
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB136
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB86
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB129
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB130
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB130
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB130
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB130
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB133
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB131
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB135
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB80
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB136
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB129
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB65
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB93
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB128
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB93
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB93
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB93
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB142
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB93
    BB48 -->|"CONDITIONAL JUMP"| BB60
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB129
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB66
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB129
    BB52 -->|"CONDITIONAL JUMP"| BB93
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB93
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB93
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB128
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB93
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB87
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB88
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB122
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB82
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB123
    BB65 -->|"UNCONDITIONAL JUMP"| BB129
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB81
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB93
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB93
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB129
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB129
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB93
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB93
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB93
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB100
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB93
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB103
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB104
    BB81 -->|"UNCONDITIONAL JUMP"| BB129
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB120
    BB84 -->|"CONDITIONAL JUMP"| BB94
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB120
    BB86 -->|"UNCONDITIONAL JUMP"| BB129
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB129
    BB93 -->|"UNCONDITIONAL JUMP"| BB129
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB120
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB120
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB120
    BB100 -->|"UNCONDITIONAL JUMP"| BB129
    BB101 -->|"CONDITIONAL JUMP"| BB106
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB120
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB129
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB129
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB120
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB120
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB120
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB120
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB120
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"CONDITIONAL JUMP"| BB121
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB123
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB129
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB129
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB137
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB25
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB133
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB133
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"UNCONDITIONAL JUMP"| BB136
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB137 -->|"CONDITIONAL JUMP"| BB129
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB129
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB129
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB129
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB129
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB129
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e3c38 | 0x6e3c6b | 13 |
| 1 | 0x6e3c6c | 0x6e3c83 | 6 |
| 2 | 0x6e3c84 | 0x6e3c93 | 4 |
| 3 | 0x6e3c94 | 0x6e3ca3 | 4 |
| 4 | 0x6e3ca4 | 0x6e3cc3 | 8 |
| 5 | 0x6e3cc4 | 0x6e3ccb | 2 |
| 6 | 0x6e3ccc | 0x6e3cd7 | 3 |
| 7 | 0x6e3cd8 | 0x6e3cf3 | 7 |
| 8 | 0x6e3cf4 | 0x6e3d13 | 8 |
| 9 | 0x6e3d14 | 0x6e3d37 | 9 |
| 10 | 0x6e3d38 | 0x6e3d3f | 2 |
| 11 | 0x6e3d40 | 0x6e3d47 | 2 |
| 12 | 0x6e3d48 | 0x6e3d57 | 4 |
| 13 | 0x6e3d58 | 0x6e3d5f | 2 |
| 14 | 0x6e3d60 | 0x6e3d73 | 5 |
| 15 | 0x6e3d74 | 0x6e3d7f | 3 |
| 16 | 0x6e3d80 | 0x6e3d87 | 2 |
| 17 | 0x6e3d88 | 0x6e3d97 | 4 |
| 18 | 0x6e3d98 | 0x6e3daf | 6 |
| 19 | 0x6e3db0 | 0x6e3db7 | 2 |
| 20 | 0x6e3db8 | 0x6e3dcb | 5 |
| 21 | 0x6e3dcc | 0x6e3dd3 | 2 |
| 22 | 0x6e3dd4 | 0x6e3df3 | 8 |
| 23 | 0x6e3df4 | 0x6e3e17 | 9 |
| 24 | 0x6e3e18 | 0x6e3e23 | 3 |
| 25 | 0x6e3e24 | 0x6e3e2b | 2 |
| 26 | 0x6e3e2c | 0x6e3e33 | 2 |
| 27 | 0x6e3e34 | 0x6e3e43 | 4 |
| 28 | 0x6e3e44 | 0x6e3e6f | 11 |
| 29 | 0x6e3e70 | 0x6e3e73 | 1 |
| 30 | 0x6e3e74 | 0x6e3e93 | 8 |
| 31 | 0x6e3e94 | 0x6e3eb7 | 9 |
| 32 | 0x6e3eb8 | 0x6e3ec3 | 3 |
| 33 | 0x6e3ec4 | 0x6e3ecf | 3 |
| 34 | 0x6e3ed0 | 0x6e3eef | 8 |
| 35 | 0x6e3ef0 | 0x6e3ef7 | 2 |
| 36 | 0x6e3ef8 | 0x6e3f1b | 9 |
| 37 | 0x6e3f1c | 0x6e3f37 | 7 |
| 38 | 0x6e3f38 | 0x6e3f3f | 2 |
| 39 | 0x6e3f40 | 0x6e3f47 | 2 |
| 40 | 0x6e3f48 | 0x6e3f6b | 9 |
| 41 | 0x6e3f6c | 0x6e3f77 | 3 |
| 42 | 0x6e3f78 | 0x6e3f8b | 5 |
| 43 | 0x6e3f8c | 0x6e3f93 | 2 |
| 44 | 0x6e3f94 | 0x6e3f9f | 3 |
| 45 | 0x6e3fa0 | 0x6e3fa7 | 2 |
| 46 | 0x6e3fa8 | 0x6e3fb7 | 4 |
| 47 | 0x6e3fb8 | 0x6e3fbb | 1 |
| 48 | 0x6e3fbc | 0x6e3fc3 | 2 |
| 49 | 0x6e3fc4 | 0x6e3fcb | 2 |
| 50 | 0x6e3fcc | 0x6e3fdb | 4 |
| 51 | 0x6e3fdc | 0x6e3ffb | 8 |
| 52 | 0x6e3ffc | 0x6e4007 | 3 |
| 53 | 0x6e4008 | 0x6e400f | 2 |
| 54 | 0x6e4010 | 0x6e4017 | 2 |
| 55 | 0x6e4018 | 0x6e4027 | 4 |
| 56 | 0x6e4028 | 0x6e404f | 10 |
| 57 | 0x6e4050 | 0x6e4057 | 2 |
| 58 | 0x6e4058 | 0x6e405f | 2 |
| 59 | 0x6e4060 | 0x6e407b | 7 |
| 60 | 0x6e407c | 0x6e409f | 9 |
| 61 | 0x6e40a0 | 0x6e40ab | 3 |
| 62 | 0x6e40ac | 0x6e40bb | 4 |
| 63 | 0x6e40bc | 0x6e40c7 | 3 |
| 64 | 0x6e40c8 | 0x6e40cf | 2 |
| 65 | 0x6e40d0 | 0x6e40d7 | 2 |
| 66 | 0x6e40d8 | 0x6e40df | 2 |
| 67 | 0x6e40e0 | 0x6e40e7 | 2 |
| 68 | 0x6e40e8 | 0x6e40f3 | 3 |
| 69 | 0x6e40f4 | 0x6e40f7 | 1 |
| 70 | 0x6e40f8 | 0x6e410b | 5 |
| 71 | 0x6e410c | 0x6e411b | 4 |
| 72 | 0x6e411c | 0x6e4123 | 2 |
| 73 | 0x6e4124 | 0x6e412b | 2 |
| 74 | 0x6e412c | 0x6e414b | 8 |
| 75 | 0x6e414c | 0x6e415b | 4 |
| 76 | 0x6e415c | 0x6e4163 | 2 |
| 77 | 0x6e4164 | 0x6e416b | 2 |
| 78 | 0x6e416c | 0x6e4173 | 2 |
| 79 | 0x6e4174 | 0x6e418f | 7 |
| 80 | 0x6e4190 | 0x6e41af | 8 |
| 81 | 0x6e41b0 | 0x6e41b7 | 2 |
| 82 | 0x6e41b8 | 0x6e41c3 | 3 |
| 83 | 0x6e41c4 | 0x6e41cb | 2 |
| 84 | 0x6e41cc | 0x6e41d7 | 3 |
| 85 | 0x6e41d8 | 0x6e41df | 2 |
| 86 | 0x6e41e0 | 0x6e41ef | 4 |
| 87 | 0x6e41f0 | 0x6e41ff | 4 |
| 88 | 0x6e4200 | 0x6e420f | 4 |
| 89 | 0x6e4210 | 0x6e4217 | 2 |
| 90 | 0x6e4218 | 0x6e421f | 2 |
| 91 | 0x6e4220 | 0x6e422f | 4 |
| 92 | 0x6e4230 | 0x6e428f | 24 |
| 93 | 0x6e4290 | 0x6e4297 | 2 |
| 94 | 0x6e4298 | 0x6e42a3 | 3 |
| 95 | 0x6e42a4 | 0x6e42ab | 2 |
| 96 | 0x6e42ac | 0x6e42b7 | 3 |
| 97 | 0x6e42b8 | 0x6e42bf | 2 |
| 98 | 0x6e42c0 | 0x6e42cb | 3 |
| 99 | 0x6e42cc | 0x6e42d3 | 2 |
| 100 | 0x6e42d4 | 0x6e42db | 2 |
| 101 | 0x6e42dc | 0x6e42e7 | 3 |
| 102 | 0x6e42e8 | 0x6e42ef | 2 |
| 103 | 0x6e42f0 | 0x6e42ff | 4 |
| 104 | 0x6e4300 | 0x6e4313 | 5 |
| 105 | 0x6e4314 | 0x6e436f | 23 |
| 106 | 0x6e4370 | 0x6e437b | 3 |
| 107 | 0x6e437c | 0x6e4383 | 2 |
| 108 | 0x6e4384 | 0x6e438f | 3 |
| 109 | 0x6e4390 | 0x6e4397 | 2 |
| 110 | 0x6e4398 | 0x6e43a3 | 3 |
| 111 | 0x6e43a4 | 0x6e43ab | 2 |
| 112 | 0x6e43ac | 0x6e43b7 | 3 |
| 113 | 0x6e43b8 | 0x6e43bf | 2 |
| 114 | 0x6e43c0 | 0x6e43cb | 3 |
| 115 | 0x6e43cc | 0x6e43d3 | 2 |
| 116 | 0x6e43d4 | 0x6e43df | 3 |
| 117 | 0x6e43e0 | 0x6e43e7 | 2 |
| 118 | 0x6e43e8 | 0x6e43f3 | 3 |
| 119 | 0x6e43f4 | 0x6e43f7 | 1 |
| 120 | 0x6e43f8 | 0x6e4407 | 4 |
| 121 | 0x6e4408 | 0x6e4413 | 3 |
| 122 | 0x6e4414 | 0x6e4417 | 1 |
| 123 | 0x6e4418 | 0x6e4423 | 3 |
| 124 | 0x6e4424 | 0x6e442b | 2 |
| 125 | 0x6e442c | 0x6e4433 | 2 |
| 126 | 0x6e4434 | 0x6e4443 | 4 |
| 127 | 0x6e4444 | 0x6e445b | 6 |
| 128 | 0x6e445c | 0x6e445f | 1 |
| 129 | 0x6e4460 | 0x6e4473 | 5 |
| 130 | 0x6e4474 | 0x6e447b | 2 |
| 131 | 0x6e447c | 0x6e449b | 8 |
| 132 | 0x6e449c | 0x6e44b3 | 6 |
| 133 | 0x6e44b4 | 0x6e44bb | 2 |
| 134 | 0x6e44bc | 0x6e44c3 | 2 |
| 135 | 0x6e44c4 | 0x6e44c7 | 1 |
| 136 | 0x6e44c8 | 0x6e44df | 6 |
| 137 | 0x6e44e0 | 0x6e44eb | 3 |
| 138 | 0x6e44ec | 0x6e44f3 | 2 |
| 139 | 0x6e44f4 | 0x6e44fb | 2 |
| 140 | 0x6e44fc | 0x6e451b | 8 |
| 141 | 0x6e451c | 0x6e452b | 4 |
| 142 | 0x6e452c | 0x6e456f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 8 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 46 |
| 41 | 47 |
| 40 | 48 |
| 39 | 49 |
| 38 | 50 |
| 37 | 51 |
| 36 | 52 |
| 35 | 53 |
| 34 | 54 |
| 33 | 55 |
| 32 | 56 |
| 31 | 57 |
| 31 | 58 |
| 26 | 59 |
| 26 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 25 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 72 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 71 | 93 |
| 93 | 94 |
| 24 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 102 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 95 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 24 | 116 |
| 115 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 24 | 121 |
| 121 | 122 |
| 24 | 123 |
| 113 | 124 |
| 23 | 125 |
| 125 | 126 |
| 125 | 127 |
| 126 | 128 |
| 4 | 130 |
| 130 | 131 |
| 3 | 132 |
| 133 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 133 | 138 |
| 139 | 140 |
| 141 | 142 |
| 2 | 143 |
| 143 | 144 |
| 144 | 145 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000e09, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326320, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3210e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000d87, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000e68, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CEventAreaCodes_callee["CEventAreaCodes"]
    ControlSubTask -->|"call"| CEventAreaCodes_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    _CEventAreaCodes_callee["~CEventAreaCodes"]
    ControlSubTask -->|"call"| _CEventAreaCodes_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    ControlSubTask -->|"call"| CanPedOpenLocks_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    IsDriver_callee["IsDriver"]
    ControlSubTask -->|"call"| IsDriver_callee
    IsPassenger_callee["IsPassenger"]
    ControlSubTask -->|"call"| IsPassenger_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    ControlSubTask -->|"call"| IsVehicleHealthy_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    ControlSubTask -->|"call"| CanPedOpenLocks_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    IsPassenger_callee["IsPassenger"]
    ControlSubTask -->|"call"| IsPassenger_callee
    IsDriver_callee["IsDriver"]
    ControlSubTask -->|"call"| IsDriver_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ControlSubTask -->|"call"| ComputeTargetDoorToExit_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ControlSubTask -->|"call"| ComputeTargetDoorToExit_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    IsDriver_callee["IsDriver"]
    ControlSubTask -->|"call"| IsDriver_callee
    IsPassenger_callee["IsPassenger"]
    ControlSubTask -->|"call"| IsPassenger_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    DoGangAttackSpeech_callee["DoGangAttackSpeech"]
    ControlSubTask -->|"call"| DoGangAttackSpeech_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    ControlSubTask -->|"call"| CanPedOpenLocks_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ControlSubTask -->|"call"| ComputeTargetDoorToExit_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3c78` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6e3c98` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3cbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3d0c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3d18` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e3d30` | No | Yes | CTaskSimpleStandStill |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e3d58` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6e3d8c` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3da4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3dec` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6e3e14` | Yes | No |  |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x326320` | `0x6e3e48` | No | Yes | CEventAreaCodes |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6e3e5c` | No | Yes | Add |
| `~CEventAreaCodes` | `CEventAreaCodes` | `0x3210e0` | `0x6e3e64` | No | Yes | ~CEventAreaCodes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3e8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3eac` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e3ec8` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x6e3eec` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3efc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e3f04` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3f28` | Yes | No |  |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e3f64` | No | Yes | IsTypeMelee |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x6e3fac` | No | Yes | CanPedOpenLocks |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e3fe8` | No | Yes | IsTypeMelee |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6e4010` | No | Yes | IsDriver |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x6e4020` | No | Yes | IsPassenger |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e4098` | No | Yes | IsTypeMelee |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e40a4` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e40c0` | No | Yes | IsPlayer |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x6e40e0` | No | Yes | IsVehicleHealthy |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x6e4150` | No | Yes | CanPedOpenLocks |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` | `0x6e41ac` | No | No |  |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x6e4218` | No | Yes | IsPassenger |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6e4228` | No | Yes | IsDriver |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6e423c` | No | Yes | ComputeTargetDoorToExit |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x6e424c` | No | Yes | IsRoomForPedToLeaveCar |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6e4320` | No | Yes | ComputeTargetDoorToExit |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x6e4330` | No | Yes | IsRoomForPedToLeaveCar |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x6e43fc` | No | Yes | SetCurrentWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6e4410` | No | Yes | SetCurrentWeapon |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6e442c` | No | Yes | IsDriver |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x6e443c` | No | Yes | IsPassenger |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e4494` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` | `0x6e44a8` | No | No |  |
| `DoGangAttackSpeech` | `CTaskComplexGangLeader` | `0x327120` | `0x6e44c0` | No | Yes | DoGangAttackSpeech |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x6e4520` | No | Yes | CanPedOpenLocks |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6e4538` | No | Yes | ComputeTargetDoorToExit |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x6e4548` | No | Yes | IsRoomForPedToLeaveCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efa0` | — | — | INDIRECTION | No | Yes |
| `0x8eb918` | — | — | DATA | No | Yes |
| `0x6e48ec` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933cf0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
