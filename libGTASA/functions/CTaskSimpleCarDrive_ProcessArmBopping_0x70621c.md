# Function: `ProcessArmBopping`

> **Qualified Name:** `CTaskSimpleCarDrive::ProcessArmBopping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70621c` |
| **Signature** | `void ProcessArmBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 236 |
| **Body Range** | `0x70621c` .. `0x7065cb` |

## Function Metadata

**Comment:**

TaskCar.cpp:7050
DWARF DIE: eeeacf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessArmBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70621c
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void ProcessArmBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ClearWindowOpenFlag @ 0x31dc80 | CVehicle
 * CALLEE: SetWindowOpenFlag @ 0x3299e0 | CVehicle
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: CarHasDoorToClose @ 0x331380 | CCarEnterExit
 * CALLEE: StartBopping @ 0x705d74 | CTaskSimpleCarDrive
 * CALLEE: CanPedLeanOut @ 0x3296e0 | CVehicle
 * TYPE: byte | byte
 * TYPE: _func_int * * | _func_int
 * TYPE: AnimationId | AnimationId
 * TYPE: uint32 * | uint32
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7050
   DWARF DIE: eeeacf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessArmBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8
   active, float distSqr) */

void __thiscall
CTaskSimpleCarDrive::ProcessArmBopping
          (CTaskSimpleCarDrive *this,CPed *pPed,bool8 active,float distSqr)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iDoorIndex;
  uint32 uVar4;
  CVehicle *pCVar5;
  CAnimBlendAssociation *pCVar6;
  uint8 nDoor;
  byte bVar7;
  _func_int **pp_Var8;
  AnimationId animId;
  uint32 *puVar9;
  RwReal angle;
  float fVar10;
  
                    /* Unresolved local var: RwV3d xAxis@[???]
                       Unresolved local var: AnimationId tapAnimId@[???]
                       Unresolved local var: CAnimBlendAssociation * pArmAnim@[???] */
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    return;
  }
  pCVar5 = pPed->m_pMyVehicle;
  if (CWeather::Rain <= 0.0) {
    if (pCVar5->pDriver == pPed) {
      nDoor = '\n';
    }
    else if (pCVar5->pPassengers[0] == pPed) {
      nDoor = '\b';
    }
    else if (pCVar5->pPassengers[1] == pPed) {
      nDoor = '\v';
    }
    else {
      if (pCVar5->pPassengers[2] != pPed) goto LAB_007062e8;
      nDoor = '\t';
    }
    CVehicle::SetWindowOpenFlag(pCVar5,nDoor);
  }
  else {
    CVehicle::ClearWindowOpenFlag(pCVar5,'\n');
    CVehicle::ClearWindowOpenFlag(pPed->m_pMyVehicle,'\b');
    CVehicle::ClearWindowOpenFlag(pPed->m_pMyVehicle,'\v');
    CVehicle::ClearWindowOpenFlag(pPed->m_pMyVehicle,'\t');
    active = '\0';
  }
LAB_007062e8:
  if ((pPed->m_pMyVehicle->pPassengers[0] == pPed) || (pPed->m_pMyVehicle->pPassengers[2] == pPed))
  {
    animId = ANIM_DRIVE_RELAXED_TAP_R;
  }
  else {
    animId = ANIM_DRIVE_RELAXED_TAP_L;
  }
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,animId);
  if (active == '\0') {
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
LAB_007063a0:
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar6->m_fBlendDelta = -4.0;
    }
    bVar7 = this->field_0x70;
  }
  else {
    bVar7 = this->field_0x70;
    if ((bVar7 >> 1 & 1) == 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      if ((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 1000.0) < 0x3e4) {
        return;
      }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool8 canDoArmBop@[???] */
      if (this->m_pTargetVehicle->m_vehicleType == 0) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: CVector armPos@[???] */
        iDoorIndex = CCarEnterExit::ComputeTargetDoorToExit(this->m_pTargetVehicle,pPed);
        uVar4 = CDamageManager::GetDoorStatus
                          ((CDamageManager *)(this->m_pTargetVehicle + 1),iDoorIndex);
        if ((uVar4 != 0) ||
           (bVar2 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,iDoorIndex), bVar2)) {
          bVar2 = false;
        }
        else {
          bVar2 = CVehicle::CanPedLeanOut(this->m_pTargetVehicle,pPed);
        }
        pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pp_Var8 = CModelInfo::ms_modelInfoPtrs
                  [(pCVar5->super_CPhysical).super_CEntity.m_nModelIndex][2]._vptr_CBaseModelInfo;
        if ((*(float *)(pp_Var8 + 0xf) == 0.0) &&
           (*(float *)(pp_Var8 + 0x10) == 0.0 && *(float *)((long)pp_Var8 + 0x7c) == 0.0)) {
          return;
        }
                    /* Begin: lexical_block_1_1_2
                       Unresolved local var: CVector seatPos@[???]
                       Unresolved local var: float zDiff@[???] */
        if (((byte)(pCVar5->m_nVehicleFlags).field_0x1 >> 3 & 1) != 0) {
          return;
        }
                    /* Begin: inline bool UseTruckDriveAnims(int groupIndex)
                       Begin: inline bool UseTruckDriveAnims(CVehicleAnimGroup * this) */
        fVar10 = *(float *)(pp_Var8 + 0x10) - *(float *)(pp_Var8 + 7);
        if (((byte)CVehicleAnimGroupData::m_vehicleAnimGroups[pCVar5->pHandling->AnimGroup].
                   m_specialFlags >> 3 & 1) == 0) {
          if (bVar2 == false) {
            return;
          }
          if (fVar10 < 0.39) {
            return;
          }
          if (0.46 < fVar10) {
            return;
          }
        }
        else {
          if (bVar2 == false) {
            return;
          }
          if (fVar10 < 0.4) {
            return;
          }
          if (0.44 < fVar10) {
            return;
          }
        }
      }
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,animId,
                 4.0);
      puVar9 = (uint32 *)&this->m_bopStartTime;
                    /* Begin: inline bool8 IsBopping(CTaskSimpleCarDrive * this) */
      if (*puVar9 == -1) {
        StartBopping(this,pPed);
      }
      else {
        puVar9 = &CTimer::m_snTimeInMilliseconds;
      }
      this->m_armBopStartTime = *puVar9;
      bVar7 = this->field_0x70 | 2;
      goto LAB_00706488;
    }
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
      if (distSqr < 64.0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float angleWrist@[???]
                       Unresolved local var: AnimBlendFrameData * pFrameData@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???] */
        lVar1 = 0x28;
        if (animId != ANIM_DRIVE_RELAXED_TAP_L) {
          lVar1 = 0x30;
        }
        angle = -0.0;
        if (0.75 <= this->m_currBop) {
          angle = (this->m_currBop + -0.75) * -45.0;
        }
        RtQuatRotate(*(RtQuat **)(*(long *)((long)pPed->m_aPedFrames + lVar1) + 0x10),
                     &ProcessArmBopping::zAxis,angle,rwCOMBINEPRECONCAT);
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400000000000;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds - this->m_armBopStartTime < 0x1389) {
        return;
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      if ((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 1000.0) < 0x3e4) {
        return;
      }
      goto LAB_007063a0;
    }
  }
  bVar7 = bVar7 & 0xfd;
LAB_00706488:
  this->field_0x70 = bVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x706244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x706244` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x706248` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x706254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x706254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x706260` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21720, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 7 | `0x706260` | **CBRANCH** | `` | `(ram, 0x706298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x706268` | **CALL** | `` | `(ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xa, 1)` | Direct function call |
| 9 | `0x706268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x706268` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x70626c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x70626c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x706274` | **CALL** | `` | `(ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x8, 1)` | Direct function call |
| 14 | `0x706274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x706274` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x706278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x706278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x706280` | **CALL** | `` | `(ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xb, 1)` | Direct function call |
| 19 | `0x706280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x706280` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x706284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x706284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70628c` | **CALL** | `` | `(ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x9, 1)` | Direct function call |
| 24 | `0x70628c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x70628c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x706290` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x706294` | **BRANCH** | `` | `(ram, 0x7062e8, 1)` | Unconditional jump to target address |
| 28 | `0x706298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x706298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70629c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 31 | `0x7062a0` | **CBRANCH** | `` | `(ram, 0x7062d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7062a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7062a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7062a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 35 | `0x7062ac` | **CBRANCH** | `` | `(ram, 0x7062d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7062b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7062b0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7062b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7062b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x7062b8` | **CBRANCH** | `` | `(ram, 0x7062e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7062bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7062bc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7062bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7062c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 45 | `0x7062c4` | **CBRANCH** | `` | `(ram, 0x7062e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7062c8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 47 | `0x7062cc` | **BRANCH** | `` | `(ram, 0x7062e4, 1)` | Unconditional jump to target address |
| 48 | `0x7062d0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 49 | `0x7062d4` | **BRANCH** | `` | `(ram, 0x7062e4, 1)` | Unconditional jump to target address |
| 50 | `0x7062d8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 51 | `0x7062dc` | **BRANCH** | `` | `(ram, 0x7062e4, 1)` | Unconditional jump to target address |
| 52 | `0x7062e0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 53 | `0x7062e4` | **CALL** | `` | `(ram, 0x3299e0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 54 | `0x7062e4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7062e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7062e4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7062e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7062e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7062e8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7062e8` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7062e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7062ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7062ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7062f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 65 | `0x7062f4` | **CBRANCH** | `` | `(ram, 0x70630c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7062f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7062f8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7062f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7062fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 70 | `0x706300` | **CBRANCH** | `` | `(ram, 0x70630c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x706304` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| 72 | `0x706308` | **BRANCH** | `` | `(ram, 0x706310, 1)` | Unconditional jump to target address |
| 73 | `0x70630c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 74 | `0x706310` | **LOAD** | `(unique, 0x1000037b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x706310` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x706310` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x706310` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x706310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x706310` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 80 | `0x706318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 81 | `0x706318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x706318` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x706324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x706324` | **CBRANCH** | `` | `(ram, 0x70639c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x706328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x706328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70632c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x70632c` | **CBRANCH** | `` | `(ram, 0x7063b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x70632c` | **INT_RIGHT** | `(unique, 0x100000ff, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x70632c` | **INT_AND** | `(unique, 0x10000100, 1)` | `(unique, 0x100000ff, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x706330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 92 | `0x706330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x706330` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x706344` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 95 | `0x706348` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 96 | `0x70634c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 97 | `0x706350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 98 | `0x706354` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x70635c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x3e4, 4)` | Signed integer less-than (<) |
| 100 | `0x70635c` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x706360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x706360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x706364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x706364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x706368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x706368` | **CBRANCH** | `` | `(ram, 0x7064a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x70636c` | **LOAD** | `(unique, 0x100003dc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x70636c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x70636c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x70636c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70636c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70636c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x70636c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 114 | `0x70637c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 115 | `0x70637c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x70637c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x706384` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 118 | `0x706384` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x706384` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 120 | `0x706388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 121 | `0x70638c` | **CBRANCH** | `` | `(ram, 0x706570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x706394` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xcdc558, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x706398` | **BRANCH** | `` | `(ram, 0x70657c, 1)` | Unconditional jump to target address |
| 124 | `0x70639c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x70639c` | **CBRANCH** | `` | `(ram, 0x7063a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7063a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7063a0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7063a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 129 | `0x7063a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7063a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7063a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7063a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x7063a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7063a8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7063a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7063ac` | **BRANCH** | `` | `(ram, 0x706480, 1)` | Unconditional jump to target address |
| 137 | `0x7063b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x7063b0` | **CBRANCH** | `` | `(ram, 0x706480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7063bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than |
| 140 | `0x7063c0` | **CBRANCH** | `` | `(ram, 0x70642c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7063c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xa2, 4)` | Integer inequality comparison (!=) |
| 142 | `0x7063cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 143 | `0x7063d8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x28, 8)` | Direct copy/assignment of a value |
| 144 | `0x7063d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7063d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000363, 8), (unique, 0x1000036b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7063d8` | **COPY** | `(unique, 0x10000363, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 147 | `0x7063d8` | **COPY** | `(unique, 0x1000036b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 148 | `0x7063dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x7063dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7063e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7063e4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7063e4` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (unique, 0x3b500, 8)` | Integer addition |
| 153 | `0x7063e4` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 154 | `0x7063e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 155 | `0x7063f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x7063f4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 157 | `0x7063fc` | **INT_ADD** | `(unique, 0x10000393, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 158 | `0x7063fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x7063fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 160 | `0x706400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 161 | `0x706404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2340000, 4)` | Floating-point multiplication |
| 162 | `0x70640c` | **CBRANCH** | `` | `(ram, 0x706410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x70640c` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 164 | `0x70640c` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 165 | `0x706410` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x706418` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000126, 8), (...` | Direct function call |
| 167 | `0x706418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x706418` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x706418` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0x85fb58, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x70641c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x706420` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 172 | `0x706420` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x706424` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 174 | `0x706428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 175 | `0x706428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x706428` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x706428` | **CAST** | `(unique, 0x100003a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x70642c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x70642c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x706434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x706434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x70643c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 183 | `0x706444` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x1389, 4)` | Unsigned integer less-than (<) |
| 184 | `0x706448` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x70644c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 186 | `0x70644c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x70644c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x706460` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 189 | `0x706464` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 190 | `0x706468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 191 | `0x70646c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 192 | `0x706470` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 193 | `0x706478` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x3e4, 4)` | Signed integer less-than (<) |
| 194 | `0x706478` | **CBRANCH** | `` | `(ram, 0x7063a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 195 | `0x706480` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x706480` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x706480` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x706484` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 199 | `0x706488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 200 | `0x706488` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x706488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x706488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x706488` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x706488` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x706488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x70648c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x70648c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 208 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 210 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 211 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 212 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 213 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 215 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 216 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 218 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 219 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 221 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 222 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 223 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 224 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 225 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 228 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 230 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 231 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 232 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 233 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 234 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 236 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 237 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 239 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 240 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 242 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 243 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x70649c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 245 | `0x70649c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 246 | `0x70649c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x7064a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 248 | `0x7064a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7064a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7064a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x7064a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7064b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7064b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100003ab, 8), (register, 0x4000, 4)` | Direct function call |
| 254 | `0x7064b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7064b8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7064b8` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x7064bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x7064bc` | **CBRANCH** | `` | `(ram, 0x7064d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7064c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x7064c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7064c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 262 | `0x7064c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7064c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7064cc` | **CBRANCH** | `` | `(ram, 0x706590, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7064d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7064d0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7064d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x7064d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x7064d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7064d4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7064d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7064d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7064dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x7064dc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x7064dc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7064dc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7064dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000306, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7064e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x7064e4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7064e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012e, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7064e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 282 | `0x7064e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7064e8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7064ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 285 | `0x7064ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7064ec` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 287 | `0x7064f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 288 | `0x7064f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7064f0` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 290 | `0x7064f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 291 | `0x7064f8` | **CBRANCH** | `` | `(ram, 0x706518, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7064fc` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x7c, 8)` | Integer addition |
| 293 | `0x7064fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x7064fc` | **CAST** | `(unique, 0x100003c3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 295 | `0x7064fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 296 | `0x706500` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 297 | `0x706508` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 298 | `0x706510` | **BOOL_AND** | `(unique, 0x10000103, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 299 | `0x706514` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 300 | `0x706518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 301 | `0x706518` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x706518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x70651c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000105, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x70651c` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x70651c` | **INT_RIGHT** | `(unique, 0x10000104, 1)` | `(unique, 0x100003d3, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x70651c` | **INT_AND** | `(unique, 0x10000105, 1)` | `(unique, 0x10000104, 1), (const, 0x1, 1)` | Bitwise AND |
| 307 | `0x70651c` | **CAST** | `(unique, 0x100003d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 308 | `0x706520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x706520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x706528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 311 | `0x706528` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x706528` | **CAST** | `(unique, 0x100003d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x706530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x706530` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x706530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x706538` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 317 | `0x706540` | **LOAD** | `(unique, 0x1000035f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x706540` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x706540` | **PTRADD** | `(unique, 0x100002be, 8)` | `(unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x706540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x706540` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000035f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x706544` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000107, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 323 | `0x706544` | **CBRANCH** | `` | `(ram, 0x7065a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x706544` | **INT_RIGHT** | `(unique, 0x10000106, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 325 | `0x706544` | **INT_AND** | `(unique, 0x10000107, 1)` | `(unique, 0x10000106, 1), (const, 0x1, 1)` | Bitwise AND |
| 326 | `0x706548` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 327 | `0x706548` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x706554` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ec7ae14, 4)` | Floating-point less-than |
| 329 | `0x706558` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 330 | `0x706568` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eeb851f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 331 | `0x706568` | **CBRANCH** | `` | `(ram, 0x70636c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x706578` | **CALL** | `` | `(ram, 0x705d74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 333 | `0x706578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x706578` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x70657c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 336 | `0x70657c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x70657c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x70657c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x706580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x706580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x706584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 342 | `0x706584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x706584` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x706584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x706588` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 346 | `0x70658c` | **BRANCH** | `` | `(ram, 0x706488, 1)` | Unconditional jump to target address |
| 347 | `0x706590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x706590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x706598` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 350 | `0x706598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x706598` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7065a0` | **BRANCH** | `` | `(ram, 0x7064d4, 1)` | Unconditional jump to target address |
| 353 | `0x7065a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 354 | `0x7065a4` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 355 | `0x7065b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| 356 | `0x7065b4` | **CBRANCH** | `` | `(ram, 0x70648c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 357 | `0x7065c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ee147ae, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 358 | `0x7065c4` | **CBRANCH** | `` | `(ram, 0x70636c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (unique, 0x24900, 1) | ? | — | 2430 | 2432 | 2 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 2430 | 2461 | 31 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 128 | 2510 | 2382 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 730 | 2461 | 1731 |
| bVar7 | (unique, 0x59b00, 1) | ? | — | 2432 | 2436 | 4 |
| bVar7 | (register, 0x4040, 1) | ? | — | 233 | 2432 | 2199 |
| pp_Var8 | (register, 0x4050, 8) | ? | — | 308 | 2956 | 2648 |
| animId | (register, 0x40a8, 4) | ? | — | 121 | 2414 | 2293 |
| animId | (register, 0x40a8, 4) | ? | — | 2414 | 2417 | 3 |
| animId | (register, 0x40a8, 4) | ? | — | 2414 | 2416 | 2 |
| puVar9 | (register, 0x40a8, 8) | ? | — | 221 | 1733 | 1512 |
| puVar9 | (register, 0x40a8, 8) | ? | — | 218 | 1733 | 1515 |
| puVar9 | (register, 0x40a8, 8) | ? | — | 203 | 2961 | 2758 |
| angle | (unique, 0x10000373, 4) | ? | — | 1775 | 2945 | 1170 |
| angle | (unique, 0x10000377, 4) | ? | — | 1775 | 2946 | 1171 |
| angle | (register, 0x5000, 4) | ? | — | 642 | 1775 | 1133 |
| fVar10 | (register, 0x5000, 4) | ? | — | 400 | 2499 | 2099 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 2843 | 2808 |
| distSqr | (register, 0x5000, 4) | ? | — | 2443 | 2443 | 0 |
| active | (register, 0x4010, 1) | ? | — | 2805 | 2805 | 0 |
| active | (register, 0x40b0, 1) | ? | — | 125 | 2805 | 2680 |
| active | (register, 0x40b0, 1) | ? | — | 2805 | 2806 | 1 |
| this | (register, 0x4000, 8) | ? | — | 263 | 2860 | 2597 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1060 | 2842 | 1782 |
| lVar1 | (unique, 0x10000363, 8) | ? | — | 1060 | 2943 | 1883 |
| lVar1 | (unique, 0x1000036b, 8) | ? | — | 1060 | 2944 | 1884 |
| bVar2 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 286 | 291 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 511 | 2808 | 2297 |
| bVar2 | (register, 0x4040, 1) | ? | — | 415 | 2808 | 2393 |
| bVar2 | (register, 0x4040, 1) | ? | — | 2808 | 2809 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 679 | 694 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 136 | 151 | 15 |
| iDoorIndex | (register, 0x4000, 4) | ? | — | 266 | 286 | 20 |
| uVar4 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 45 | 2822 | 2777 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 295 | 2855 | 2560 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 121 | 2836 | 2715 |
| nDoor | (register, 0x4008, 1) | ? | — | 791 | 2411 | 1620 |
| nDoor | (register, 0x4008, 1) | ? | — | 2407 | 2411 | 4 |
| nDoor | (register, 0x4008, 1) | ? | — | 2408 | 2411 | 3 |
| nDoor | (register, 0x4008, 1) | ? | — | 2409 | 2411 | 2 |
| nDoor | (register, 0x4008, 1) | ? | — | 2410 | 2411 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| distSqr | float | 1 |
| active | typedef bool8 uchar | 3 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (unique, 0x4a100, 1) | 0x706480 | INT_AND@0x706484 |
| bVar7 | (register, 0x4040, 1) | 0x706488 | STORE@0x706488 |
| animId | (register, 0x40a8, 4) | 0x706310 | CALL@0x706318, INT_NOTEQUAL@0x7063c8, CALL@0x70637c |
| puVar9 | (register, 0x40a8, 8) | 0x70657c | LOAD@0x70657c |
| angle | (register, 0x5000, 4) | 0x706410 | CALL@0x706418 |
| active | (register, 0x40b0, 1) | 0x7062e8 | INT_EQUAL@0x706324 |
| lVar1 | (unique, 0x3b500, 8) | 0x7063d8 | INT_ADD@0x7063e4 |
| bVar2 | (register, 0x4040, 1) | 0x7064d4 | INT_EQUAL@0x7065a4, INT_EQUAL@0x706548 |
| nDoor | (register, 0x4008, 1) | 0x7062e4 | CALL@0x7062e4 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 135

## Decompiler AST

Nodes: 783 | Edges: 782

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70621c | — |
| block_1 | BlockNode | B1 | 0x70648c | — |
| block_2 | BlockNode | B2 | 0x70624c | — |
| block_3 | BlockNode | B3 | 0x706298 | — |
| block_4 | BlockNode | B4 | 0x7062d0 | — |
| block_5 | BlockNode | B5 | 0x7062a4 | — |
| block_6 | BlockNode | B6 | 0x7062d8 | — |
| block_7 | BlockNode | B7 | 0x7062b0 | — |
| block_8 | BlockNode | B8 | 0x7062e0 | — |
| block_9 | BlockNode | B9 | 0x7062bc | — |
| block_10 | BlockNode | B10 | 0x7062c8 | — |
| block_11 | BlockNode | B11 | 0x7062e4 | — |
| block_12 | BlockNode | B12 | 0x706264 | — |
| block_13 | BlockNode | B13 | 0x7062e8 | — |
| block_14 | BlockNode | B14 | 0x7062f8 | — |
| block_15 | BlockNode | B15 | 0x70630c | — |
| block_16 | BlockNode | B16 | 0x706304 | — |
| block_17 | BlockNode | B17 | 0x706310 | — |
| block_18 | BlockNode | B18 | 0x70639c | — |
| block_19 | BlockNode | B19 | 0x706328 | — |
| block_20 | BlockNode | B20 | 0x7063b0 | — |
| block_21 | BlockNode | B21 | 0x7063b4 | — |
| block_22 | BlockNode | B22 | 0x7063c4 | — |
| block_23 | BlockNode | B23 | 0x7063d8 | — |
| block_24 | BlockNode | B24 | 0x7063d8 | — |
| block_25 | BlockNode | B25 | 0x70640c | — |
| block_26 | BlockNode | B26 | 0x706410 | — |
| block_27 | BlockNode | B27 | 0x70642c | — |
| block_28 | BlockNode | B28 | 0x70648c | — |
| block_29 | BlockNode | B29 | 0x70644c | — |
| block_30 | BlockNode | B30 | 0x70648c | — |
| block_31 | BlockNode | B31 | 0x7063a0 | — |
| block_32 | BlockNode | B32 | 0x7063a8 | — |
| block_33 | BlockNode | B33 | 0x706480 | — |
| block_34 | BlockNode | B34 | 0x706330 | — |
| block_35 | BlockNode | B35 | 0x70648c | — |
| block_36 | BlockNode | B36 | 0x706360 | — |
| block_37 | BlockNode | B37 | 0x7064a0 | — |
| block_38 | BlockNode | B38 | 0x7064c0 | — |
| block_39 | BlockNode | B39 | 0x7064d0 | — |
| block_40 | BlockNode | B40 | 0x706590 | — |
| block_41 | BlockNode | B41 | 0x7064d4 | — |
| block_42 | BlockNode | B42 | 0x7064fc | — |
| block_43 | BlockNode | B43 | 0x70648c | — |
| block_44 | BlockNode | B44 | 0x706518 | — |
| block_45 | BlockNode | B45 | 0x70648c | — |
| block_46 | BlockNode | B46 | 0x706520 | — |
| block_47 | BlockNode | B47 | 0x7065a4 | — |
| block_48 | BlockNode | B48 | 0x70648c | — |
| block_49 | BlockNode | B49 | 0x7065a8 | — |
| block_50 | BlockNode | B50 | 0x70648c | — |
| block_51 | BlockNode | B51 | 0x7065b8 | — |
| block_52 | BlockNode | B52 | 0x70648c | — |
| block_53 | BlockNode | B53 | 0x706548 | — |
| block_54 | BlockNode | B54 | 0x70648c | — |
| block_55 | BlockNode | B55 | 0x70654c | — |
| block_56 | BlockNode | B56 | 0x70648c | — |
| block_57 | BlockNode | B57 | 0x70655c | — |
| block_58 | BlockNode | B58 | 0x70648c | — |
| block_59 | BlockNode | B59 | 0x70636c | — |
| block_60 | BlockNode | B60 | 0x706570 | — |
| block_61 | BlockNode | B61 | 0x706390 | — |
| block_62 | BlockNode | B62 | 0x70657c | — |
| block_63 | BlockNode | B63 | 0x706488 | — |
| stmt_0 | StmtNode | call | 0x706244 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x706244 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x706244 | 2 |
| expr_5 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x706248 | 3 |
| expr_7 | ExprNode | None (ram, 0x70648c, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x706254 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x706254 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x706260 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe21720, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x706260 | 7 |
| expr_15 | ExprNode | None (ram, 0x706298, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x706268 | 8 |
| expr_17 | ExprNode | None (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xa, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x706268 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x706268 | 10 |
| expr_21 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | load | 0x70626c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70626c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | call | 0x706274 | 13 |
| expr_27 | ExprNode | None (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x706274 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x706274 | 15 |
| expr_31 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | load | 0x706278 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x706278 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | call | 0x706280 | 18 |
| expr_37 | ExprNode | None (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xb, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x706280 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x706280 | 20 |
| expr_41 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | load | 0x706284 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x706284 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | call | 0x70628c | 23 |
| expr_47 | ExprNode | None (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x9, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x70628c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x70628c | 25 |
| expr_51 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x706290 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x706294 | 27 |
| expr_55 | ExprNode | None (ram, 0x7062e8, 1) | — | — |
| stmt_56 | StmtNode | load | 0x706298 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x706298 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70629c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7062a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7062d0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7062a4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7062a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7062a8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7062ac | 35 |
| expr_71 | ExprNode | None (ram, 0x7062d8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7062b0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7062b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7062b0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7062b4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7062b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7062e0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7062bc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7062bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7062bc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7062c0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7062c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x7062e8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7062c8 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 1) (const, 0x9, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7062cc | 47 |
| expr_95 | ExprNode | None (ram, 0x7062e4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7062d0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 1) (const, 0xa, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x7062d4 | 49 |
| expr_99 | ExprNode | None (ram, 0x7062e4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7062d8 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 1) (const, 0x8, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7062dc | 51 |
| expr_103 | ExprNode | None (ram, 0x7062e4, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7062e0 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 1) (const, 0xb, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7062e4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3299e0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7062e4 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x7062e4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x317, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7062e4 | 56 |
| expr_113 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x317, 4) | — | — |
| stmt_114 | StmtNode | load | 0x7062e8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7062e8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7062e8 | 59 |
| expr_119 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7062e8 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x4010, 1), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x7062e8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7062ec | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7062ec | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7062f0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7062f4 | 65 |
| expr_131 | ExprNode | None (ram, 0x70630c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7062f8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7062f8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7062f8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7062fc | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x706300 | 70 |
| expr_141 | ExprNode | None (ram, 0x70630c, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x706304 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 4) (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x706308 | 72 |
| expr_145 | ExprNode | None (ram, 0x706310, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x70630c | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 4) (const, 0xa3, 4) | — | — |
| stmt_148 | StmtNode | load | 0x706310 | 74 |
| expr_149 | ExprNode | (unique, 0x1000037b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x706310 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x706310 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x706310 | 77 |
| expr_155 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x706310 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x706310 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_160 | StmtNode | call | 0x706318 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x706318 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x706318 | 82 |
| expr_165 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x706324 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x706324 | 84 |
| expr_169 | ExprNode | None (ram, 0x70639c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x706328 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x706328 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70632c | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x70632c | 88 |
| expr_177 | ExprNode | None (ram, 0x7063b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x70632c | 89 |
| expr_179 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70632c | 90 |
| expr_181 | ExprNode | (unique, 0x10000100, 1) (unique, 0x100000ff, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x706330 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x706330 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x706330 | 93 |
| expr_187 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x88, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x706344 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x706348 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x70634c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x706350 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x706354 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x70635c | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x3e4, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x70635c | 100 |
| expr_201 | ExprNode | None (ram, 0x70648c, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x706360 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x706360 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | load | 0x706364 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x706364 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x706368 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x706368 | 106 |
| expr_213 | ExprNode | None (ram, 0x7064a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | load | 0x70636c | 107 |
| expr_215 | ExprNode | (unique, 0x100003dc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70636c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x70636c | 109 |
| expr_219 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x70636c | 110 |
| expr_221 | ExprNode | (unique, 0x100001de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70636c | 111 |
| expr_223 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70636c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f6, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70636c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_228 | StmtNode | call | 0x70637c | 114 |
| expr_229 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x70637c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70637c | 116 |
| expr_233 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xc8, 4) | — | — |
| stmt_234 | StmtNode | load | 0x706384 | 117 |
| expr_235 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x706384 | 118 |
| expr_237 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x706384 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x706388 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x70638c | 121 |
| expr_243 | ExprNode | None (ram, 0x706570, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x706394 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xcdc558, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x706398 | 123 |
| expr_247 | ExprNode | None (ram, 0x70657c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x70639c | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x70639c | 125 |
| expr_251 | ExprNode | None (ram, 0x7063a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7063a0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7063a0 | 127 |
| expr_255 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7063a4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7063a4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7063a4 | 130 |
| expr_261 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2d8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7063a4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7063a8 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7063a8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7063a8 | 134 |
| expr_269 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7063a8 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x7063ac | 136 |
| expr_273 | ExprNode | None (ram, 0x706480, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7063b0 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7063b0 | 138 |
| expr_277 | ExprNode | None (ram, 0x706480, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7063bc | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7063c0 | 140 |
| expr_281 | ExprNode | None (ram, 0x70642c, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7063c8 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xa2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7063cc | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7063d8 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7063d8 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7063d8 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000363, 8), (unique, 0x1000036b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7063d8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000363, 8) (unique, 0x3b500, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7063d8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7063dc | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7063dc | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7063e4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7063e4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7063e4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (unique, 0x3b500, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7063e4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7063e4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7063f0 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (const, 0x3f400000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7063f4 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (const, 0x80000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7063fc | 157 |
| expr_315 | ExprNode | (unique, 0x10000393, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7063fc | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7063fc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x706400 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf400000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x706404 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2340000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x70640c | 162 |
| expr_325 | ExprNode | None (ram, 0x706410, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x70640c | 163 |
| expr_327 | ExprNode | (unique, 0x10000373, 4) (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x70640c | 164 |
| expr_329 | ExprNode | (unique, 0x10000377, 4) (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x706410 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (unique, 0x10000373, 4), (unique, 0x10000377, 4) | — | — |
| stmt_332 | StmtNode | call | 0x706418 | 166 |
| expr_333 | ExprNode | None (ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000126, 8), (reg... | — | — |
| stmt_334 | StmtNode | assignment | 0x706418 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x282, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x706418 | 168 |
| expr_337 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x282, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x706418 | 169 |
| expr_339 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0x85fb58, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x70641c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_342 | StmtNode | load | 0x706420 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x706420 | 172 |
| expr_345 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x706424 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400000000000, 8) | — | — |
| stmt_348 | StmtNode | store | 0x706428 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x706428 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x706428 | 176 |
| expr_353 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x28e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x706428 | 177 |
| expr_355 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x70642c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x70642c | 179 |
| expr_359 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_360 | StmtNode | load | 0x706434 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x706434 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x70643c | 182 |
| expr_365 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x706444 | 183 |
| expr_367 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x1389, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x706448 | 184 |
| expr_369 | ExprNode | None (ram, 0x70648c, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | call | 0x70644c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x70644c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x70644c | 187 |
| expr_375 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2a7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x706460 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x706464 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x706468 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x70646c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x706470 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x706478 | 193 |
| expr_387 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x3e4, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x706478 | 194 |
| expr_389 | ExprNode | None (ram, 0x7063a0, 1), (unique, 0x2200, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x706480 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x706480 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x706480 | 197 |
| expr_395 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x706484 | 198 |
| expr_397 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_398 | StmtNode | store | 0x706488 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x706488 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x24900, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x706488 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x706488 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x706488 | 203 |
| expr_407 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xe9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x706488 | 204 |
| expr_409 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x706488 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x70648c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x70648c | 207 |
| expr_415 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_416 | StmtNode | return | 0x70649c | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x70649c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x70649c | 210 |
| expr_421 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x70649c | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x70649c | 212 |
| expr_425 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_426 | StmtNode | return | 0x70649c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x70649c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x70649c | 215 |
| expr_431 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_432 | StmtNode | return | 0x70649c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x70649c | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x706244 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x706244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 2 | 0x706244 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x23, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x23, 4) | inferred |
| 3 | 0x706248 | if ((register, 0x4000, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x706254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x706254 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 6 | 0x706260 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xe21720, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xe21720, 4), (const, 0x0, 4) | inferred |
| 7 | 0x706260 | if ((unique, 0x2b00, 1)) goto (ram, 0x706298, 1) |  | (ram, 0x706298, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x706268 | (ram, 0x31dc80, 8)((register, 0x4000, 8), (const, 0xa, 1)) |  | (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xa, 1) | inferred |
| 9 | 0x706268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 10 | 0x706268 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x46, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x46, 4) | inferred |
| 11 | 0x70626c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x70626c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 13 | 0x706274 | (ram, 0x31dc80, 8)((register, 0x4000, 8), (const, 0x8, 1)) |  | (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x8, 1) | inferred |
| 14 | 0x706274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 15 | 0x706274 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x4b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x706278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x706278 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 18 | 0x706280 | (ram, 0x31dc80, 8)((register, 0x4000, 8), (const, 0xb, 1)) |  | (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0xb, 1) | inferred |
| 19 | 0x706280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 20 | 0x706280 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x50, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x50, 4) | inferred |
| 21 | 0x706284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x706284 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x70628c | (ram, 0x31dc80, 8)((register, 0x4000, 8), (const, 0x9, 1)) |  | (ram, 0x31dc80, 8), (register, 0x4000, 8), (const, 0x9, 1) | inferred |
| 24 | 0x70628c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 25 | 0x70628c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x55, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x55, 4) | inferred |
| 26 | 0x706290 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x706294 | branch((ram, 0x7062e8, 1)) |  | (ram, 0x7062e8, 1) | inferred |
| 28 | 0x706298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x706298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 30 | 0x70629c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x7062a0 | if ((register, 0x108, 1)) goto (ram, 0x7062d0, 1) |  | (ram, 0x7062d0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7062a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7062a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 34 | 0x7062a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x7062ac | if ((register, 0x108, 1)) goto (ram, 0x7062d8, 1) |  | (ram, 0x7062d8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7062b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7062b0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 38 | 0x7062b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000176, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7062b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x7062b8 | if ((register, 0x108, 1)) goto (ram, 0x7062e0, 1) |  | (ram, 0x7062e0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7062bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7062bc | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 43 | 0x7062bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7062c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x7062c4 | if ((register, 0x108, 1)) goto (ram, 0x7062e8, 1) |  | (ram, 0x7062e8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7062c8 | (register, 0x4008, 1) = copy((const, 0x9, 1)) | (register, 0x4008, 1) | (const, 0x9, 1) | inferred |
| 47 | 0x7062cc | branch((ram, 0x7062e4, 1)) |  | (ram, 0x7062e4, 1) | inferred |
| 48 | 0x7062d0 | (register, 0x4008, 1) = copy((const, 0xa, 1)) | (register, 0x4008, 1) | (const, 0xa, 1) | inferred |
| 49 | 0x7062d4 | branch((ram, 0x7062e4, 1)) |  | (ram, 0x7062e4, 1) | inferred |
| 50 | 0x7062d8 | (register, 0x4008, 1) = copy((const, 0x8, 1)) | (register, 0x4008, 1) | (const, 0x8, 1) | inferred |
| 51 | 0x7062dc | branch((ram, 0x7062e4, 1)) |  | (ram, 0x7062e4, 1) | inferred |
| 52 | 0x7062e0 | (register, 0x4008, 1) = copy((const, 0xb, 1)) | (register, 0x4008, 1) | (const, 0xb, 1) | inferred |
| 53 | 0x7062e4 | (ram, 0x3299e0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x3299e0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 54 | 0x7062e4 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)... | inferred |
| 55 | 0x7062e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x317, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x317, 4) | inferred |
| 56 | 0x7062e4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x317, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x317, 4) | inferred |
| 57 | 0x7062e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7062e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x7062e8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 60 | 0x7062e8 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 61 | 0x7062e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 62 | 0x7062ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7062ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 64 | 0x7062f0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x7062f4 | if ((register, 0x108, 1)) goto (ram, 0x70630c, 1) |  | (ram, 0x70630c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7062f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7062f8 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 68 | 0x7062f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7062fc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x706300 | if ((register, 0x108, 1)) goto (ram, 0x70630c, 1) |  | (ram, 0x70630c, 1), (register, 0x108, 1) | inferred |
| 71 | 0x706304 | (register, 0x40a8, 4) = copy((const, 0xa2, 4)) | (register, 0x40a8, 4) | (const, 0xa2, 4) | inferred |
| 72 | 0x706308 | branch((ram, 0x706310, 1)) |  | (ram, 0x706310, 1) | inferred |
| 73 | 0x70630c | (register, 0x40a8, 4) = copy((const, 0xa3, 4)) | (register, 0x40a8, 4) | (const, 0xa3, 4) | inferred |
| 74 | 0x706310 | (unique, 0x1000037b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x706310 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 76 | 0x706310 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x706310 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x706310 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8), (const, 0x20, 8) | inferred |
| 79 | 0x706310 | (register, 0x4000, 8) = cast((unique, 0x1000037b, 8)) | (register, 0x4000, 8) | (unique, 0x1000037b, 8) | inferred |
| 80 | 0x706318 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 81 | 0x706318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 82 | 0x706318 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x79, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x79, 4) | inferred |
| 83 | 0x706324 | (unique, 0x31500, 1) = int_equal((register, 0x40b0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b0, 1), (const, 0x0, 1) | inferred |
| 84 | 0x706324 | if ((unique, 0x31500, 1)) goto (ram, 0x70639c, 1) |  | (ram, 0x70639c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x706328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x706328 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 87 | 0x70632c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x70632c | if ((unique, 0x30c00, 1)) goto (ram, 0x7063b0, 1) |  | (ram, 0x7063b0, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x70632c | (unique, 0x100000ff, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000ff, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 90 | 0x70632c | (unique, 0x10000100, 1) = int_and((unique, 0x100000ff, 1), (const, 0x1, 1)) | (unique, 0x10000100, 1) | (unique, 0x100000ff, 1), (const, 0x1, 1) | inferred |
| 91 | 0x706330 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 92 | 0x706330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 93 | 0x706330 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x88, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x88, 4) | inferred |
| 94 | 0x706344 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 95 | 0x706348 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 96 | 0x70634c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 97 | 0x706350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 98 | 0x706354 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x70635c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x3e4, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x3e4, 4) | inferred |
| 100 | 0x70635c | if ((unique, 0x2400, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x706360 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x706360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x706364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x706364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 105 | 0x706368 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x706368 | if ((unique, 0x31500, 1)) goto (ram, 0x7064a0, 1) |  | (ram, 0x7064a0, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x70636c | (unique, 0x100003dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003dc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x70636c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x70636c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 110 | 0x70636c | (unique, 0x100001de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x70636c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 112 | 0x70636c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8), (const, 0x20, 8) | inferred |
| 113 | 0x70636c | (register, 0x4000, 8) = cast((unique, 0x100003dc, 8)) | (register, 0x4000, 8) | (unique, 0x100003dc, 8) | inferred |
| 114 | 0x70637c | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 115 | 0x70637c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 116 | 0x70637c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xc8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xc8, 4) | inferred |
| 117 | 0x706384 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 118 | 0x706384 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 119 | 0x706384 | (register, 0x40a8, 8) = cast((unique, 0x100003e4, 8)) | (register, 0x40a8, 8) | (unique, 0x100003e4, 8) | inferred |
| 120 | 0x706388 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | inferred |
| 121 | 0x70638c | if ((register, 0x108, 1)) goto (ram, 0x706570, 1) |  | (ram, 0x706570, 1), (register, 0x108, 1) | inferred |
| 122 | 0x706394 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc558, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xcdc558, 8) | inferred |
| 123 | 0x706398 | branch((ram, 0x70657c, 1)) |  | (ram, 0x70657c, 1) | inferred |
| 124 | 0x70639c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x70639c | if ((unique, 0x31600, 1)) goto (ram, 0x7063a8, 1) |  | (ram, 0x7063a8, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x7063a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x7063a0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 128 | 0x7063a4 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 129 | 0x7063a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d8, 4) | inferred |
| 130 | 0x7063a4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2d8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2d8, 4) | inferred |
| 131 | 0x7063a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 132 | 0x7063a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x7063a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x7063a8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 135 | 0x7063a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 136 | 0x7063ac | branch((ram, 0x706480, 1)) |  | (ram, 0x706480, 1) | inferred |
| 137 | 0x7063b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7063b0 | if ((unique, 0x31600, 1)) goto (ram, 0x706480, 1) |  | (ram, 0x706480, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x7063bc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 140 | 0x7063c0 | if ((register, 0x100, 1)) goto (ram, 0x70642c, 1) |  | (ram, 0x70642c, 1), (register, 0x100, 1) | inferred |
| 141 | 0x7063c8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0xa2, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xa2, 4) | inferred |
| 142 | 0x7063cc | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 143 | 0x7063d8 | (unique, 0x3b500, 8) = copy((const, 0x28, 8)) | (unique, 0x3b500, 8) | (const, 0x28, 8) | inferred |
| 144 | 0x7063d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x7063d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000363, 8), (unique, 0x1000036b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000363, 8), (unique, 0x1000036b, 8) | inferred |
| 146 | 0x7063d8 | (unique, 0x10000363, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000363, 8) | (unique, 0x3b500, 8) | inferred |
| 147 | 0x7063d8 | (unique, 0x1000036b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000036b, 8) | (register, 0x4048, 8) | inferred |
| 148 | 0x7063dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x7063dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 150 | 0x7063e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7063e4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 152 | 0x7063e4 | (unique, 0x1000038b, 8) = (unique, 0x10000383, 8) + (unique, 0x3b500, 8) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (unique, 0x3b500, 8) | exact |
| 153 | 0x7063e4 | (unique, 0x10000383, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000021e, 8) | inferred |
| 154 | 0x7063e4 | (unique, 0xc200, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038b, 8) | inferred |
| 155 | 0x7063f0 | (register, 0x100, 1) = float_lessequal((const, 0x3f400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7063f4 | (register, 0x5060, 4) = copy((const, 0x80000000, 4)) | (register, 0x5060, 4) | (const, 0x80000000, 4) | inferred |
| 157 | 0x7063fc | (unique, 0x10000393, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000393, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 158 | 0x7063fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x7063fc | (unique, 0xc200, 8) = cast((unique, 0x10000393, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8) | inferred |
| 160 | 0x706400 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf400000, 4) | inferred |
| 161 | 0x706404 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc2340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2340000, 4) | inferred |
| 162 | 0x70640c | if ((register, 0x100, 1)) goto (ram, 0x706410, 1) |  | (ram, 0x706410, 1), (register, 0x100, 1) | inferred |
| 163 | 0x70640c | (unique, 0x10000373, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000373, 4) | (register, 0x5060, 4) | inferred |
| 164 | 0x70640c | (unique, 0x10000377, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000377, 4) | (register, 0x5000, 4) | inferred |
| 165 | 0x706410 | (register, 0x5000, 4) = phi((unique, 0x10000373, 4), (unique, 0x10000377, 4)) | (register, 0x5000, 4) | (unique, 0x10000373, 4), (unique, 0x10000377, 4) | inferred |
| 166 | 0x706418 | (ram, 0x31d160, 8)((register, 0x4000, 8), (unique, 0x10000126, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000126, 8),... | inferred |
| 167 | 0x706418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x282, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x282, 4) | inferred |
| 168 | 0x706418 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x282, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x282, 4) | inferred |
| 169 | 0x706418 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb58, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0x85fb58, 8) | inferred |
| 170 | 0x70641c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 171 | 0x706420 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 172 | 0x706420 | (unique, 0x1000039b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x706424 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400000000000, 8) | inferred |
| 174 | 0x706428 | *((unique, 0x100003a3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x4048, 8) | exact |
| 175 | 0x706428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28e, 4) | inferred |
| 176 | 0x706428 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x28e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x28e, 4) | inferred |
| 177 | 0x706428 | (unique, 0x100003a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a3, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x70642c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 179 | 0x70642c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 180 | 0x706434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x706434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 182 | 0x70643c | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 183 | 0x706444 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x1389, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x1389, 4) | inferred |
| 184 | 0x706448 | if ((register, 0x105, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (register, 0x105, 1) | inferred |
| 185 | 0x70644c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 186 | 0x70644c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 187 | 0x70644c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2a7, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2a7, 4) | inferred |
| 188 | 0x706460 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 189 | 0x706464 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 190 | 0x706468 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 191 | 0x70646c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 192 | 0x706470 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x706478 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x3e4, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x3e4, 4) | inferred |
| 194 | 0x706478 | if ((unique, 0x2200, 1)) goto (ram, 0x7063a0, 1) |  | (ram, 0x7063a0, 1), (unique, 0x2200, 1) | inferred |
| 195 | 0x706480 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 196 | 0x706480 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x706480 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 198 | 0x706484 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 199 | 0x706488 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 200 | 0x706488 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x24900, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x24900, 1) | inferred |
| 201 | 0x706488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 202 | 0x706488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 203 | 0x706488 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe9, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe9, 4) | inferred |
| 204 | 0x706488 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 205 | 0x706488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 206 | 0x70648c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x70648c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 208 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 210 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 211 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 212 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 213 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 215 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 216 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 218 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 219 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 221 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 222 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 223 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 224 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 225 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 228 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 230 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 231 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 232 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 233 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 234 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 236 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 237 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 239 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 240 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 242 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 243 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x70649c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 245 | 0x70649c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 246 | 0x70649c | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x7064a4 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 248 | 0x7064a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 249 | 0x7064a4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x10a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x10a, 4) | inferred |
| 250 | 0x7064a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x7064a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 252 | 0x7064b4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 253 | 0x7064b8 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x100003ab, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x100003ab, 8), (register, 0x4000, 4) | inferred |
| 254 | 0x7064b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 255 | 0x7064b8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x117, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x117, 4) | inferred |
| 256 | 0x7064b8 | (unique, 0x100003ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ab, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x7064bc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 258 | 0x7064bc | if ((unique, 0x31300, 1)) goto (ram, 0x7064d0, 1) |  | (ram, 0x7064d0, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x7064c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x7064c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 261 | 0x7064c8 | (register, 0x4000, 1) = (ram, 0x331380, 8)((register, 0x4000, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x331380, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 262 | 0x7064c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 263 | 0x7064c8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x11e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x11e, 4) | inferred |
| 264 | 0x7064cc | if ((register, 0x4000, 1)) goto (ram, 0x706590, 1) |  | (ram, 0x706590, 1), (register, 0x4000, 1) | inferred |
| 265 | 0x7064d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 266 | 0x7064d0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 267 | 0x7064d0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 268 | 0x7064d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x7064d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 270 | 0x7064d4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 271 | 0x7064d4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4000, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4000, 1) | inferred |
| 272 | 0x7064d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 273 | 0x7064dc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x7064dc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 275 | 0x7064dc | (unique, 0x10000266, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7064dc | (unique, 0x10000306, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7064dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000306, 8), (const, 0x32, 8) | inferred |
| 278 | 0x7064e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x7064e4 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 280 | 0x7064e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012e, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 281 | 0x7064e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 282 | 0x7064e8 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 283 | 0x7064e8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7064ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 285 | 0x7064ec | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 286 | 0x7064ec | (unique, 0x100003b3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b3, 8) | (unique, 0xc000, 8) | inferred |
| 287 | 0x7064f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 288 | 0x7064f0 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 289 | 0x7064f0 | (unique, 0x100003bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003bb, 8) | (unique, 0xc000, 8) | inferred |
| 290 | 0x7064f4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 291 | 0x7064f8 | if ((register, 0x101, 1)) goto (ram, 0x706518, 1) |  | (ram, 0x706518, 1), (register, 0x101, 1) | inferred |
| 292 | 0x7064fc | (unique, 0x100003cb, 8) = (unique, 0x100003c3, 8) + (const, 0x7c, 8) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x7c, 8) | exact |
| 293 | 0x7064fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x7064fc | (unique, 0x100003c3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003c3, 8) | (register, 0x4050, 8) | inferred |
| 295 | 0x7064fc | (unique, 0xc000, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8) | inferred |
| 296 | 0x706500 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 297 | 0x706508 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x706510 | (unique, 0x10000103, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x10000103, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 299 | 0x706514 | if ((unique, 0x10000103, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (unique, 0x10000103, 1) | inferred |
| 300 | 0x706518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 301 | 0x706518 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4048, 8), (const, 0x568, 8)) | (unique, 0x1000027e, 8) | (register, 0x4048, 8), (const, 0x568, 8) | inferred |
| 302 | 0x706518 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027e, 8), (const, 0x1, 8) | inferred |
| 303 | 0x70651c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000105, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000105, 1), (const, 0x0, 1) | inferred |
| 304 | 0x70651c | if ((unique, 0x30c00, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (unique, 0x30c00, 1) | inferred |
| 305 | 0x70651c | (unique, 0x10000104, 1) = int_right((unique, 0x100003d3, 1), (const, 0x3, 4)) | (unique, 0x10000104, 1) | (unique, 0x100003d3, 1), (const, 0x3, 4) | inferred |
| 306 | 0x70651c | (unique, 0x10000105, 1) = int_and((unique, 0x10000104, 1), (const, 0x1, 1)) | (unique, 0x10000105, 1) | (unique, 0x10000104, 1), (const, 0x1, 1) | inferred |
| 307 | 0x70651c | (unique, 0x100003d3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003d3, 1) | (unique, 0x4a100, 1) | inferred |
| 308 | 0x706520 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x706520 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4a8, 8) | inferred |
| 310 | 0x706528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 311 | 0x706528 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 312 | 0x706528 | (unique, 0x100003d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003d4, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x706530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x706530 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 315 | 0x706530 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 316 | 0x706538 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x706540 | (unique, 0x1000035f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000035f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x706540 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 319 | 0x706540 | (unique, 0x100002be, 8) = ptradd((unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x94, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000136, 8), (register, 0x4048, 8), (const, 0x94, 8) | inferred |
| 320 | 0x706540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 321 | 0x706540 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000035f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000035f, 4), (const, 0x0, 4) | inferred |
| 322 | 0x706544 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000107, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000107, 1), (const, 0x0, 1) | inferred |
| 323 | 0x706544 | if ((unique, 0x30c00, 1)) goto (ram, 0x7065a4, 1) |  | (ram, 0x7065a4, 1), (unique, 0x30c00, 1) | inferred |
| 324 | 0x706544 | (unique, 0x10000106, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000106, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 325 | 0x706544 | (unique, 0x10000107, 1) = int_and((unique, 0x10000106, 1), (const, 0x1, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000106, 1), (const, 0x1, 1) | inferred |
| 326 | 0x706548 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 327 | 0x706548 | if ((unique, 0x31500, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x706554 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ec7ae14, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ec7ae14, 4) | inferred |
| 329 | 0x706558 | if ((register, 0x100, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (register, 0x100, 1) | inferred |
| 330 | 0x706568 | (unique, 0x2b00, 1) = float_less((const, 0x3eeb851f, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3eeb851f, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x706568 | if ((unique, 0x2b00, 1)) goto (ram, 0x70636c, 1) |  | (ram, 0x70636c, 1), (unique, 0x2b00, 1) | inferred |
| 332 | 0x706578 | (ram, 0x705d74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x705d74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 333 | 0x706578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 334 | 0x706578 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x107, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x107, 4) | inferred |
| 335 | 0x70657c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 336 | 0x70657c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 337 | 0x70657c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 338 | 0x70657c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 339 | 0x706580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x706580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 341 | 0x706584 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 342 | 0x706584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 343 | 0x706584 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe3, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe3, 4) | inferred |
| 344 | 0x706584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 345 | 0x706588 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 346 | 0x70658c | branch((ram, 0x706488, 1)) |  | (ram, 0x706488, 1) | inferred |
| 347 | 0x706590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x706590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 349 | 0x706598 | (register, 0x4000, 1) = (ram, 0x3296e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 350 | 0x706598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 351 | 0x706598 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ff, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ff, 4) | inferred |
| 352 | 0x7065a0 | branch((ram, 0x7064d4, 1)) |  | (ram, 0x7064d4, 1) | inferred |
| 353 | 0x7065a4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 354 | 0x7065a4 | if ((unique, 0x31500, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (unique, 0x31500, 1) | inferred |
| 355 | 0x7065b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 356 | 0x7065b4 | if ((register, 0x100, 1)) goto (ram, 0x70648c, 1) |  | (ram, 0x70648c, 1), (register, 0x100, 1) | inferred |
| 357 | 0x7065c4 | (unique, 0x2b00, 1) = float_less((const, 0x3ee147ae, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3ee147ae, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x7065c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x70636c, 1) |  | (ram, 0x70636c, 1), (unique, 0x2b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x70621c\n0x706248"]
    BB1["Block 1\n0x70648c\n0x70649c"]
    BB2["Block 2\n0x70624c\n0x706260"]
    BB3["Block 3\n0x706298\n0x7062a0"]
    BB4["Block 4\n0x7062d0\n0x7062d4"]
    BB5["Block 5\n0x7062a4\n0x7062ac"]
    BB6["Block 6\n0x7062d8\n0x7062dc"]
    BB7["Block 7\n0x7062b0\n0x7062b8"]
    BB8["Block 8\n0x7062e0\n0x7062e0"]
    BB9["Block 9\n0x7062bc\n0x7062c4"]
    BB10["Block 10\n0x7062c8\n0x7062cc"]
    BB11["Block 11\n0x7062e4\n0x7062e4"]
    BB12["Block 12\n0x706264\n0x706294"]
    BB13["Block 13\n0x7062e8\n0x7062f4"]
    BB14["Block 14\n0x7062f8\n0x706300"]
    BB15["Block 15\n0x70630c\n0x70630c"]
    BB16["Block 16\n0x706304\n0x706308"]
    BB17["Block 17\n0x706310\n0x706324"]
    BB18["Block 18\n0x70639c\n0x70639c"]
    BB19["Block 19\n0x706328\n0x70632c"]
    BB20["Block 20\n0x7063b0\n0x7063b0"]
    BB21["Block 21\n0x7063b4\n0x7063c0"]
    BB22["Block 22\n0x7063c4\n0x7063d8"]
    BB23["Block 23\n0x7063d8\n0x7063d8"]
    BB24["Block 24\n0x7063d8\n0x70640c"]
    BB25["Block 25\n0x70640c\n0x70640c"]
    BB26["Block 26\n0x706410\n0x706428"]
    BB27["Block 27\n0x70642c\n0x706448"]
    BB28["Block 28\n0x70648c\n0x70649c"]
    BB29["Block 29\n0x70644c\n0x706478"]
    BB30["Block 30\n0x70648c\n0x70649c"]
    BB31["Block 31\n0x7063a0\n0x7063a4"]
    BB32["Block 32\n0x7063a8\n0x7063ac"]
    BB33["Block 33\n0x706480\n0x706484"]
    BB34["Block 34\n0x706330\n0x70635c"]
    BB35["Block 35\n0x70648c\n0x70649c"]
    BB36["Block 36\n0x706360\n0x706368"]
    BB37["Block 37\n0x7064a0\n0x7064bc"]
    BB38["Block 38\n0x7064c0\n0x7064cc"]
    BB39["Block 39\n0x7064d0\n0x7064d0"]
    BB40["Block 40\n0x706590\n0x7065a0"]
    BB41["Block 41\n0x7064d4\n0x7064f8"]
    BB42["Block 42\n0x7064fc\n0x706514"]
    BB43["Block 43\n0x70648c\n0x70649c"]
    BB44["Block 44\n0x706518\n0x70651c"]
    BB45["Block 45\n0x70648c\n0x70649c"]
    BB46["Block 46\n0x706520\n0x706544"]
    BB47["Block 47\n0x7065a4\n0x7065a4"]
    BB48["Block 48\n0x70648c\n0x70649c"]
    BB49["Block 49\n0x7065a8\n0x7065b4"]
    BB50["Block 50\n0x70648c\n0x70649c"]
    BB51["Block 51\n0x7065b8\n0x7065c4"]
    BB52["Block 52\n0x70648c\n0x70649c"]
    BB53["Block 53\n0x706548\n0x706548"]
    BB54["Block 54\n0x70648c\n0x70649c"]
    BB55["Block 55\n0x70654c\n0x706558"]
    BB56["Block 56\n0x70648c\n0x70649c"]
    BB57["Block 57\n0x70655c\n0x706568"]
    BB58["Block 58\n0x70648c\n0x70649c"]
    BB59["Block 59\n0x70636c\n0x70638c"]
    BB60["Block 60\n0x706570\n0x706578"]
    BB61["Block 61\n0x706390\n0x706398"]
    BB62["Block 62\n0x70657c\n0x70658c"]
    BB63["Block 63\n0x706488\n0x70649c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB31
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB34
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB58
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB58
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB63
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB58
    BB36 -->|"branch false"| BB59
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB58
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB58
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB53
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB58
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB58
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70621c | 0x706248 | 0 | 2 |
| 1 | 0x70648c | 0x70649c | 1 | 0 |
| 2 | 0x70624c | 0x706260 | 1 | 2 |
| 3 | 0x706298 | 0x7062a0 | 1 | 2 |
| 4 | 0x7062d0 | 0x7062d4 | 1 | 1 |
| 5 | 0x7062a4 | 0x7062ac | 1 | 2 |
| 6 | 0x7062d8 | 0x7062dc | 1 | 1 |
| 7 | 0x7062b0 | 0x7062b8 | 1 | 2 |
| 8 | 0x7062e0 | 0x7062e0 | 1 | 1 |
| 9 | 0x7062bc | 0x7062c4 | 1 | 2 |
| 10 | 0x7062c8 | 0x7062cc | 1 | 1 |
| 11 | 0x7062e4 | 0x7062e4 | 4 | 1 |
| 12 | 0x706264 | 0x706294 | 1 | 1 |
| 13 | 0x7062e8 | 0x7062f4 | 3 | 2 |
| 14 | 0x7062f8 | 0x706300 | 1 | 2 |
| 15 | 0x70630c | 0x70630c | 2 | 1 |
| 16 | 0x706304 | 0x706308 | 1 | 1 |
| 17 | 0x706310 | 0x706324 | 2 | 2 |
| 18 | 0x70639c | 0x70639c | 1 | 2 |
| 19 | 0x706328 | 0x70632c | 1 | 2 |
| 20 | 0x7063b0 | 0x7063b0 | 1 | 2 |
| 21 | 0x7063b4 | 0x7063c0 | 1 | 2 |
| 22 | 0x7063c4 | 0x7063d8 | 1 | 2 |
| 23 | 0x7063d8 | 0x7063d8 | 1 | 1 |
| 24 | 0x7063d8 | 0x70640c | 2 | 2 |
| 25 | 0x70640c | 0x70640c | 1 | 1 |
| 26 | 0x706410 | 0x706428 | 2 | 1 |
| 27 | 0x70642c | 0x706448 | 2 | 2 |
| 28 | 0x70648c | 0x70649c | 1 | 0 |
| 29 | 0x70644c | 0x706478 | 1 | 2 |
| 30 | 0x70648c | 0x70649c | 1 | 0 |
| 31 | 0x7063a0 | 0x7063a4 | 2 | 1 |
| 32 | 0x7063a8 | 0x7063ac | 2 | 1 |
| 33 | 0x706480 | 0x706484 | 2 | 1 |
| 34 | 0x706330 | 0x70635c | 1 | 2 |
| 35 | 0x70648c | 0x70649c | 1 | 0 |
| 36 | 0x706360 | 0x706368 | 1 | 2 |
| 37 | 0x7064a0 | 0x7064bc | 1 | 2 |
| 38 | 0x7064c0 | 0x7064cc | 1 | 2 |
| 39 | 0x7064d0 | 0x7064d0 | 2 | 1 |
| 40 | 0x706590 | 0x7065a0 | 1 | 1 |
| 41 | 0x7064d4 | 0x7064f8 | 2 | 2 |
| 42 | 0x7064fc | 0x706514 | 1 | 2 |
| 43 | 0x70648c | 0x70649c | 1 | 0 |
| 44 | 0x706518 | 0x70651c | 2 | 2 |
| 45 | 0x70648c | 0x70649c | 1 | 0 |
| 46 | 0x706520 | 0x706544 | 1 | 2 |
| 47 | 0x7065a4 | 0x7065a4 | 1 | 2 |
| 48 | 0x70648c | 0x70649c | 1 | 0 |
| 49 | 0x7065a8 | 0x7065b4 | 1 | 2 |
| 50 | 0x70648c | 0x70649c | 1 | 0 |
| 51 | 0x7065b8 | 0x7065c4 | 1 | 2 |
| 52 | 0x70648c | 0x70649c | 1 | 0 |
| 53 | 0x706548 | 0x706548 | 1 | 2 |
| 54 | 0x70648c | 0x70649c | 1 | 0 |
| 55 | 0x70654c | 0x706558 | 1 | 2 |
| 56 | 0x70648c | 0x70649c | 1 | 0 |
| 57 | 0x70655c | 0x706568 | 1 | 2 |
| 58 | 0x70648c | 0x70649c | 1 | 0 |
| 59 | 0x70636c | 0x70638c | 3 | 2 |
| 60 | 0x706570 | 0x706578 | 1 | 1 |
| 61 | 0x706390 | 0x706398 | 1 | 1 |
| 62 | 0x70657c | 0x70658c | 2 | 1 |
| 63 | 0x706488 | 0x70649c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x70621c\n0x70624b"]
    BB1["Block 1\n0x70624c\n0x706263"]
    BB2["Block 2\n0x706264\n0x706297"]
    BB3["Block 3\n0x706298\n0x7062a3"]
    BB4["Block 4\n0x7062a4\n0x7062af"]
    BB5["Block 5\n0x7062b0\n0x7062bb"]
    BB6["Block 6\n0x7062bc\n0x7062c7"]
    BB7["Block 7\n0x7062c8\n0x7062cf"]
    BB8["Block 8\n0x7062d0\n0x7062d7"]
    BB9["Block 9\n0x7062d8\n0x7062df"]
    BB10["Block 10\n0x7062e0\n0x7062e3"]
    BB11["Block 11\n0x7062e4\n0x7062e7"]
    BB12["Block 12\n0x7062e8\n0x7062f7"]
    BB13["Block 13\n0x7062f8\n0x706303"]
    BB14["Block 14\n0x706304\n0x70630b"]
    BB15["Block 15\n0x70630c\n0x70630f"]
    BB16["Block 16\n0x706310\n0x706327"]
    BB17["Block 17\n0x706328\n0x70632f"]
    BB18["Block 18\n0x706330\n0x70635f"]
    BB19["Block 19\n0x706360\n0x70636b"]
    BB20["Block 20\n0x70636c\n0x70638f"]
    BB21["Block 21\n0x706390\n0x70639b"]
    BB22["Block 22\n0x70639c\n0x70639f"]
    BB23["Block 23\n0x7063a0\n0x7063a7"]
    BB24["Block 24\n0x7063a8\n0x7063af"]
    BB25["Block 25\n0x7063b0\n0x7063b3"]
    BB26["Block 26\n0x7063b4\n0x7063c3"]
    BB27["Block 27\n0x7063c4\n0x70642b"]
    BB28["Block 28\n0x70642c\n0x70644b"]
    BB29["Block 29\n0x70644c\n0x70647b"]
    BB30["Block 30\n0x70647c\n0x70647f"]
    BB31["Block 31\n0x706480\n0x706487"]
    BB32["Block 32\n0x706488\n0x70648b"]
    BB33["Block 33\n0x70648c\n0x70649f"]
    BB34["Block 34\n0x7064a0\n0x7064bf"]
    BB35["Block 35\n0x7064c0\n0x7064cf"]
    BB36["Block 36\n0x7064d0\n0x7064d3"]
    BB37["Block 37\n0x7064d4\n0x7064fb"]
    BB38["Block 38\n0x7064fc\n0x706517"]
    BB39["Block 39\n0x706518\n0x70651f"]
    BB40["Block 40\n0x706520\n0x706547"]
    BB41["Block 41\n0x706548\n0x70654b"]
    BB42["Block 42\n0x70654c\n0x70655b"]
    BB43["Block 43\n0x70655c\n0x70656b"]
    BB44["Block 44\n0x70656c\n0x70656f"]
    BB45["Block 45\n0x706570\n0x70657b"]
    BB46["Block 46\n0x70657c\n0x70658f"]
    BB47["Block 47\n0x706590\n0x7065a3"]
    BB48["Block 48\n0x7065a4\n0x7065a7"]
    BB49["Block 49\n0x7065a8\n0x7065b7"]
    BB50["Block 50\n0x7065b8\n0x7065c7"]
    BB51["Block 51\n0x7065c8\n0x7065cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB33
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB45
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB46
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB23
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB33
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB33
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB33
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB33
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB20
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB33
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB32
    BB47 -->|"UNCONDITIONAL JUMP"| BB37
    BB48 -->|"CONDITIONAL JUMP"| BB33
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB33
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB20
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70621c | 0x70624b | 12 |
| 1 | 0x70624c | 0x706263 | 6 |
| 2 | 0x706264 | 0x706297 | 13 |
| 3 | 0x706298 | 0x7062a3 | 3 |
| 4 | 0x7062a4 | 0x7062af | 3 |
| 5 | 0x7062b0 | 0x7062bb | 3 |
| 6 | 0x7062bc | 0x7062c7 | 3 |
| 7 | 0x7062c8 | 0x7062cf | 2 |
| 8 | 0x7062d0 | 0x7062d7 | 2 |
| 9 | 0x7062d8 | 0x7062df | 2 |
| 10 | 0x7062e0 | 0x7062e3 | 1 |
| 11 | 0x7062e4 | 0x7062e7 | 1 |
| 12 | 0x7062e8 | 0x7062f7 | 4 |
| 13 | 0x7062f8 | 0x706303 | 3 |
| 14 | 0x706304 | 0x70630b | 2 |
| 15 | 0x70630c | 0x70630f | 1 |
| 16 | 0x706310 | 0x706327 | 6 |
| 17 | 0x706328 | 0x70632f | 2 |
| 18 | 0x706330 | 0x70635f | 12 |
| 19 | 0x706360 | 0x70636b | 3 |
| 20 | 0x70636c | 0x70638f | 9 |
| 21 | 0x706390 | 0x70639b | 3 |
| 22 | 0x70639c | 0x70639f | 1 |
| 23 | 0x7063a0 | 0x7063a7 | 2 |
| 24 | 0x7063a8 | 0x7063af | 2 |
| 25 | 0x7063b0 | 0x7063b3 | 1 |
| 26 | 0x7063b4 | 0x7063c3 | 4 |
| 27 | 0x7063c4 | 0x70642b | 26 |
| 28 | 0x70642c | 0x70644b | 8 |
| 29 | 0x70644c | 0x70647b | 12 |
| 30 | 0x70647c | 0x70647f | 1 |
| 31 | 0x706480 | 0x706487 | 2 |
| 32 | 0x706488 | 0x70648b | 1 |
| 33 | 0x70648c | 0x70649f | 5 |
| 34 | 0x7064a0 | 0x7064bf | 8 |
| 35 | 0x7064c0 | 0x7064cf | 4 |
| 36 | 0x7064d0 | 0x7064d3 | 1 |
| 37 | 0x7064d4 | 0x7064fb | 10 |
| 38 | 0x7064fc | 0x706517 | 7 |
| 39 | 0x706518 | 0x70651f | 2 |
| 40 | 0x706520 | 0x706547 | 10 |
| 41 | 0x706548 | 0x70654b | 1 |
| 42 | 0x70654c | 0x70655b | 4 |
| 43 | 0x70655c | 0x70656b | 4 |
| 44 | 0x70656c | 0x70656f | 1 |
| 45 | 0x706570 | 0x70657b | 3 |
| 46 | 0x70657c | 0x70658f | 5 |
| 47 | 0x706590 | 0x7065a3 | 5 |
| 48 | 0x7065a4 | 0x7065a7 | 1 |
| 49 | 0x7065a8 | 0x7065b7 | 4 |
| 50 | 0x7065b8 | 0x7065c7 | 4 |
| 51 | 0x7065c8 | 0x7065cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |
| 2 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 24 | 25 |
| 24 | 26 |
| 27 | 29 |
| 19 | 34 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 44 |
| 44 | 46 |
| 46 | 47 |
| 47 | 49 |
| 49 | 51 |
| 46 | 53 |
| 53 | 55 |
| 55 | 57 |
| 36 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | distSqr | float |
| parameter | active | typedef bool8 uchar |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31dc80, 8) |
| call_arg | callee: (ram, 0x31dc80, 8) |
| call_arg | callee: (ram, 0x31dc80, 8) |
| call_arg | callee: (ram, 0x31dc80, 8) |
| call_arg | callee: (ram, 0x3299e0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x327890, 8) |
| call_arg | callee: (ram, 0x331380, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessArmBopping["ProcessArmBopping"]
    ProcessBopping_caller["ProcessBopping"]
    ProcessBopping_caller --> ProcessArmBopping
    IsPlayer_callee["IsPlayer"]
    ProcessArmBopping -->|"call"| IsPlayer_callee
    ClearWindowOpenFlag_callee["ClearWindowOpenFlag"]
    ProcessArmBopping -->|"call"| ClearWindowOpenFlag_callee
    ClearWindowOpenFlag_callee["ClearWindowOpenFlag"]
    ProcessArmBopping -->|"call"| ClearWindowOpenFlag_callee
    ClearWindowOpenFlag_callee["ClearWindowOpenFlag"]
    ProcessArmBopping -->|"call"| ClearWindowOpenFlag_callee
    ClearWindowOpenFlag_callee["ClearWindowOpenFlag"]
    ProcessArmBopping -->|"call"| ClearWindowOpenFlag_callee
    SetWindowOpenFlag_callee["SetWindowOpenFlag"]
    ProcessArmBopping -->|"call"| SetWindowOpenFlag_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessArmBopping -->|"call"| RpAnimBlendClumpGetAssociation_callee
    rand_callee["rand"]
    ProcessArmBopping -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessArmBopping -->|"call"| BlendAnimation_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ProcessArmBopping -->|"call"| RtQuatRotate_callee
    rand_callee["rand"]
    ProcessArmBopping -->|"call"| rand_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ProcessArmBopping -->|"call"| ComputeTargetDoorToExit_callee
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessArmBopping -->|"call"| GetDoorStatus_callee
    CarHasDoorToClose_callee["CarHasDoorToClose"]
    ProcessArmBopping -->|"call"| CarHasDoorToClose_callee
    StartBopping_callee["StartBopping"]
    ProcessArmBopping -->|"call"| StartBopping_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    ProcessArmBopping -->|"call"| CanPedLeanOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x706244` | No | Yes | IsPlayer |
| `ClearWindowOpenFlag` | `CVehicle` | `0x31dc80` | `0x706268` | No | Yes | ClearWindowOpenFlag |
| `ClearWindowOpenFlag` | `CVehicle` | `0x31dc80` | `0x706274` | No | Yes | ClearWindowOpenFlag |
| `ClearWindowOpenFlag` | `CVehicle` | `0x31dc80` | `0x706280` | No | Yes | ClearWindowOpenFlag |
| `ClearWindowOpenFlag` | `CVehicle` | `0x31dc80` | `0x70628c` | No | Yes | ClearWindowOpenFlag |
| `SetWindowOpenFlag` | `CVehicle` | `0x3299e0` | `0x7062e4` | No | Yes | SetWindowOpenFlag |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x706318` | No | Yes | RpAnimBlendClumpGetAssociation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x706330` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70637c` | No | Yes | BlendAnimation |
| `RtQuatRotate` | `—` | `0x31d160` | `0x706418` | No | Yes | RtQuatRotate |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x70644c` | No | Yes | rand |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x7064a4` | No | Yes | ComputeTargetDoorToExit |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x7064b8` | No | Yes | GetDoorStatus |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x7064c8` | No | Yes | CarHasDoorToClose |
| `StartBopping` | `CTaskSimpleCarDrive` | `0x705d74` | `0x706578` | No | No |  |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x706598` | No | Yes | CanPedLeanOut |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809d0` | — | — | INDIRECTION | No | Yes |
| `0x8f2168` | — | — | DATA | No | Yes |
| `0x705a74` | CTaskSimpleCarDrive::ProcessBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
