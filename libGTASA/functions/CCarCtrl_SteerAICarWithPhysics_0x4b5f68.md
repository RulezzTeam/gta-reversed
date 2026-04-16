# Function: `SteerAICarWithPhysics`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5f68` |
| **Signature** | `void SteerAICarWithPhysics(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 540 |
| **Body Range** | `0x4b5f68` .. `0x4b67d7` |

## Function Metadata

**Comment:**

carctrl.cpp:6734
DWARF DIE: 4fa1fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b5f68
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysics(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchBetweenPhysicsAndGhost @ 0x4b5b44 | CCarCtrl
 * CALLEE: AreNodesLoadedForArea @ 0x31b830 | CPathFind
 * CALLEE: JoinCarWithRoadAccordingToMission @ 0x4b016c | CCarCtrl
 * CALLEE: SteerAICarWithPhysics_OnlyMission @ 0x4b67d8 | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: bool[4] | bool[4
 * TYPE: float[2] | float[2
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6734
   DWARF DIE: 4fa1fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysics(CVehicle *pVehicle)

{
  UInt32 UVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  CNodeAddress CVar4;
  CNodeAddress CVar5;
  ushort uVar6;
  short sVar7;
  uint32 uVar8;
  bool bVar9;
  byte bVar10;
  long lVar11;
  CMatrix *pCVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  bool local_48 [4];
  float local_44;
  float local_28 [2];
  
  local_28[0] = 0.0;
  local_28[1] = 0.0;
                    /* Unresolved local var: float SteerAngle@[???]
                       Unresolved local var: float GasPedal@[???]
                       Unresolved local var: float BrakePedal@[???]
                       Unresolved local var: bool HandBrake@[???] */
  local_44 = 0.0;
  local_48[0] = false;
  lVar11 = (long)(pVehicle->AutoPilot).RecordingNumber;
  if ((-1 < lVar11) && (CVehicleRecording::bUseCarAI[lVar11] == false)) {
    return;
  }
  SwitchBetweenPhysicsAndGhost(pVehicle);
  (pVehicle->AutoPilot).pObstructingEntity = (CEntity *)0x0;
  bVar10 = (pVehicle->AutoPilot).Mission;
  fVar14 = 0.2;
  fVar17 = 0.2;
  if (bVar10 < 0x38) {
    if ((1L << ((long)(char)bVar10 & 0x3fU) & 0xf00021f80f8000U) == 0) {
      if (((long)(char)bVar10 == 0x27) && ((pVehicle->AutoPilot).pTargetEntity == (CEntity *)0x0)) {
        bVar10 = 0x2a;
        (pVehicle->AutoPilot).Mission = '*';
      }
    }
    else if ((pVehicle->AutoPilot).pTargetEntity == (CEntity *)0x0) {
      bVar10 = 0;
      (pVehicle->AutoPilot).Mission = '\0';
    }
  }
  puVar2 = &(pVehicle->AutoPilot).field_0x4b;
  uVar6 = *(ushort *)puVar2;
  if ((uVar6 >> 8 & 1) != 0) {
    local_48[0] = false;
    local_28[0] = 0.0;
    local_28[1] = 0.0;
    local_44 = 0.2;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
    pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar17 = (pCVar3->m_translate).super_RwV3d.x;
    fVar27 = (pCVar3->m_translate).super_RwV3d.y;
    bVar9 = CPathFind::AreNodesLoadedForArea
                      (&ThePaths,fVar17 + -270.0,fVar17 + 270.0,fVar27 + -270.0,fVar27 + 270.0);
    if (bVar9) {
      *(ushort *)puVar2 = *(ushort *)puVar2 & 0xfeff;
      JoinCarWithRoadAccordingToMission(pVehicle);
    }
    goto LAB_004b6124;
  }
  if ((((uVar6 >> 9 & 1) != 0) && (bVar10 != 0)) && (bVar10 != 0xb)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CNodeAddress Temp1@[???]
                       Unresolved local var: CNodeAddress Temp2@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pVehicle->AutoPilot).TempAction = '\x16';
    (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 2000;
    *(ushort *)puVar2 = uVar6 & 0xfdff;
    CVar4 = (pVehicle->AutoPilot).OldNode;
    CVar5 = (pVehicle->AutoPilot).NewNode;
    (pVehicle->AutoPilot).NewNode = CVar4;
    (pVehicle->AutoPilot).OldNode = CVar5;
    (pVehicle->AutoPilot).VeryOldNode = CVar4;
  }
  uVar8 = CTimer::m_snTimeInMilliseconds;
  bVar10 = (pVehicle->AutoPilot).TempAction;
  fVar27 = -1.0;
  local_28[1] = fVar27;
  switch(bVar10) {
  case 1:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      local_28[1] = 0.0;
      local_28[0] = 0.0;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      (pVehicle->AutoPilot).LastTimeNotStuck = uVar8;
      (pVehicle->AutoPilot).LastTimeMoving = uVar8;
      goto LAB_004b6130;
    }
    goto LAB_004b6124;
  default:
    goto switchD_004b607c_caseD_2;
  case 3:
    SteerAICarWithPhysics_OnlyMission(pVehicle,local_28 + 1,local_28,&local_44,local_48);
    uVar13 = 0;
    local_28[1] = -local_28[1];
    pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar18 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar21 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    uVar23 = pCVar12->yy;
    uVar25 = pCVar12->zy;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar17 = 0.5;
    local_28[0] = 0.0;
    if ((float)uVar18 * (float)uVar23 +
        pCVar12->xy * (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
        (float)uVar21 * (float)uVar25 <= 0.04) {
      local_28[0] = -0.5;
      fVar17 = 0.0;
    }
    if (CTimer::m_snTimeInMilliseconds <= (pVehicle->AutoPilot).TempActionFinish) goto LAB_004b6130;
    goto LAB_004b657c;
  case 4:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_28[1] = 1.0;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      local_28[0] = 0.0;
      fVar17 = 0.0;
      (pVehicle->AutoPilot).TempAction = '\0';
      uVar13 = 0x20;
      local_28[1] = 1.0;
      goto LAB_004b6130;
    }
    goto LAB_004b66ec;
  case 5:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
LAB_004b63e0:
      local_28[0] = 0.0;
      fVar17 = 0.0;
      (pVehicle->AutoPilot).TempAction = '\0';
      uVar13 = 0x20;
      goto LAB_004b6130;
    }
    goto LAB_004b66ec;
  case 6:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      local_28[1] = 0.0;
      goto LAB_004b63e0;
    }
    local_28[1] = 0.0;
LAB_004b66ec:
    local_28[0] = 0.0;
    fVar17 = 0.0;
    uVar13 = 0x20;
    goto LAB_004b6130;
  case 7:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_28[1] = 1.0;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      fVar17 = 0.0;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      local_28[1] = 1.0;
      local_28[0] = 1.0;
      goto LAB_004b6130;
    }
    goto LAB_004b67c8;
  case 8:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_28[0] = 1.0;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
LAB_004b67b4:
      fVar17 = 0.0;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      local_28[0] = 1.0;
      goto LAB_004b6130;
    }
    goto LAB_004b6700;
  case 9:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_28[0] = 0.5;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      local_28[1] = 0.0;
      fVar17 = 0.0;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      local_28[0] = 0.5;
      goto LAB_004b6130;
    }
    local_28[1] = 0.0;
    goto LAB_004b6700;
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
    if ((bVar10 == 0x15) || (bVar10 == 0xb)) {
      local_28[1] = 0.25;
      fVar14 = 0.25;
    }
    else {
      local_28[1] = -0.25;
      fVar14 = -0.25;
    }
    fVar17 = 0.001;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar13 = (pVehicle->AutoPilot).TempActionFinish;
    if (uVar13 - 0x4e2 < CTimer::m_snTimeInMilliseconds) {
      local_28[1] = -fVar14;
    }
    if (uVar13 < CTimer::m_snTimeInMilliseconds) {
      if ((bVar10 & 0xfe) == 0x14) {
        UVar1 = CTimer::m_snTimeInMilliseconds + 4000;
        local_28[0] = 0.0;
        uVar13 = 0;
        (pVehicle->AutoPilot).TempAction = '\x01';
        (pVehicle->AutoPilot).TempActionFinish = UVar1;
        goto LAB_004b6130;
      }
LAB_004b673c:
      local_28[0] = 0.0;
      fVar14 = local_28[1];
LAB_004b6740:
      local_28[1] = fVar14;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      goto LAB_004b6130;
    }
    break;
  case 0xd:
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar17 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar27 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar17 = SQRT(fVar17 * fVar17 + fVar14 * fVar14 + fVar27 * fVar27);
    fVar14 = 0.2;
    if (fVar17 <= 0.7) {
      fVar14 = 0.9 - fVar17;
    }
    local_28[1] = (float)NEON_fminnm(fVar14,0x3f333333);
    goto LAB_004b6560;
  case 0xe:
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar17 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar27 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar17 = SQRT(fVar17 * fVar17 + fVar14 * fVar14 + fVar27 * fVar27);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar14 = 0.2;
    if (fVar17 <= 0.7) {
      fVar14 = 0.9 - fVar17;
    }
    local_28[1] = (float)NEON_fminnm(fVar14,0x3f333333);
    local_28[1] = -local_28[1];
LAB_004b6560:
    local_28[0] = -0.75;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      fVar17 = 0.0;
LAB_004b657c:
      uVar8 = CTimer::m_snTimeInMilliseconds;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      (pVehicle->AutoPilot).LastTimeNotStuck = uVar8;
      goto LAB_004b6130;
    }
LAB_004b6700:
    fVar17 = 0.0;
    goto LAB_004b612c;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      (pVehicle->AutoPilot).TempAction = '\0';
    }
    goto switchD_004b607c_caseD_2;
  case 0x13:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar13 = (pVehicle->AutoPilot).TempActionFinish;
    fVar17 = 1.0;
                    /* Begin: inline float GetTimeStep(void) */
    if (CTimer::m_snTimeInMilliseconds <= uVar13) {
      fVar17 = 0.0;
    }
    local_28[1] = pVehicle->m_fSteerAngle;
    if (local_28[1] <= 0.0) {
      local_28[1] = local_28[1] + CTimer::ms_fTimeStep * -0.05;
      if (local_28[1] < -0.5) {
        local_28[1] = -0.5;
      }
    }
    else {
      local_28[1] = local_28[1] + CTimer::ms_fTimeStep * 0.05;
      if (0.5 < local_28[1]) {
        local_28[1] = 0.5;
      }
    }
    if (uVar13 < CTimer::m_snTimeInMilliseconds) goto LAB_004b673c;
    break;
  case 0x16:
    pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar15 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar16 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    local_28[1] = 0.0;
    uVar19 = pCVar12->yy;
    uVar22 = pCVar12->zy;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_28[0] = 0.0;
    fVar17 = 0.5;
    if ((float)uVar15 * (float)uVar19 +
        pCVar12->xy * (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
        (float)uVar16 * (float)uVar22 <= 0.1) {
      local_28[0] = -0.5;
      fVar17 = 0.0;
    }
    fVar14 = 0.0;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) goto LAB_004b6740;
    goto LAB_004b612c;
  case 0x17:
    local_48[0] = false;
    fVar14 = pVehicle->m_fSteerAngle;
    local_44 = 0.0;
    local_28[1] = fVar14;
    local_28[0] = 1.0;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    pCVar12 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar27 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar17 = sinf(fVar27);
      fVar17 = -fVar17;
                    /* Begin: inline float Cos(float f) */
      fVar27 = cosf(fVar27);
      fVar20 = 0.0;
    }
    else {
      fVar17 = pCVar12->xy;
      fVar27 = pCVar12->yy;
      fVar20 = pCVar12->zy;
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar28 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar24 = CTimer::ms_fTimeStep * 0.012;
    fVar26 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
         (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x + fVar24 * fVar17;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar28 + fVar24 * fVar27;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar26 + fVar24 * fVar20;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) goto LAB_004b67b4;
LAB_004b67c8:
    fVar17 = 0.0;
    uVar13 = 0;
    local_28[0] = 1.0;
    goto LAB_004b6130;
  case 0x18:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar14 = 1.0;
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      local_28[1] = 0.0;
      local_28[0] = 0.0;
      uVar13 = 0;
      (pVehicle->AutoPilot).TempAction = '\0';
      (pVehicle->AutoPilot).LastTimeNotStuck = uVar8;
      (pVehicle->AutoPilot).LastTimeMoving = uVar8;
      fVar17 = 1.0;
      goto LAB_004b6130;
    }
LAB_004b6124:
    local_28[1] = 0.0;
    fVar17 = fVar14;
  }
  local_28[0] = 0.0;
LAB_004b612c:
  uVar13 = 0;
LAB_004b6130:
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
  sVar7 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  pVehicle->m_fSteerAngle = local_28[1];
  pVehicle->m_fGasPedal = local_28[0];
  pVehicle->m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)pVehicle->m_nVehicleFlags & 0xffffffffffffffdf | (ulong)(uVar13 & 0xff));
  pVehicle->m_fBrakePedal = fVar17;
  if (sVar7 == 0x21b) {
    *(float *)((long)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_pFirstSoundPtr + 4) =
         local_28[0];
    *(float *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.m_bPlayingFirst = local_28[1];
  }
  return;
switchD_004b607c_caseD_2:
  SteerAICarWithPhysics_OnlyMission(pVehicle,local_28 + 1,local_28,&local_44,local_48);
  uVar13 = (uint)local_48[0] << 5;
  fVar17 = local_44;
  goto LAB_004b6130;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5f84` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 1 | `0x4b5f84` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4b5f84` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b5f88` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4b5f8c` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4b5f90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4b5f90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b5f90` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b5f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b5f94` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 10 | `0x4b5f94` | **CBRANCH** | `` | `(ram, 0x4b5fa8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4b5fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4b5fa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4b5fa0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b5fa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x4b5fa4` | **CBRANCH** | `` | `(ram, 0x4b6164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4b5fac` | **CALL** | `` | `(ram, 0x4b5b44, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x4b5fac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4b5fac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4b5fac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4b5fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4b5fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4b5fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x4b5fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4b5fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4b5fb0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b5fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b5fb4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4b5fb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d93, 1)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4b5fb4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b5fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f9, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b5fb4` | **CAST** | `(unique, 0x10000d93, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 32 | `0x4b5fbc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 33 | `0x4b5fbc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 34 | `0x4b5fc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x38, 1)` | Unsigned integer less-than (<) |
| 35 | `0x4b5fc8` | **CBRANCH** | `` | `(ram, 0x4b5ffc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4b5fdc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 37 | `0x4b5fdc` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 38 | `0x4b5fe4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xf00021f80f8000, 8)` | Bitwise AND |
| 39 | `0x4b5fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x4b5fe8` | **CBRANCH** | `` | `(ram, 0x4b61c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4b5fec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x4b5fec` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b5fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b5ff0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x4b5ff0` | **CBRANCH** | `` | `(ram, 0x4b5ffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4b5ff4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x4b5ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x4b5ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4b5ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4b5ff8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b5ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000219, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b5ffc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4b5ffc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4b5ffc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (register, 0x4040, 1), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4b5ffc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b5ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b6000` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d94, 8)` | Load value from memory address |
| 58 | `0x4b6000` | **CAST** | `(unique, 0x10000d94, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x4b6004` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000168, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 60 | `0x4b6004` | **CBRANCH** | `` | `(ram, 0x4b60b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4b6004` | **INT_RIGHT** | `(unique, 0x10000166, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x4b6004` | **INT_AND** | `(unique, 0x10000168, 2)` | `(unique, 0x10000166, 2), (const, 0x1, 2)` | Bitwise AND |
| 63 | `0x4b6008` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 64 | `0x4b6008` | **CBRANCH** | `` | `(ram, 0x4b6054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4b6008` | **INT_RIGHT** | `(unique, 0x1000004b, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x4b6008` | **INT_AND** | `(unique, 0x1000004d, 2)` | `(unique, 0x1000004b, 2), (const, 0x1, 2)` | Bitwise AND |
| 67 | `0x4b600c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x4b600c` | **CBRANCH** | `` | `(ram, 0x4b6054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4b6010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0xb, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4b6014` | **CBRANCH** | `` | `(ram, 0x4b6054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4b6024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1)` | Store value to memory address |
| 72 | `0x4b6024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4b6024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4b6024` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b6024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000239, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b6030` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 77 | `0x4b6034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 78 | `0x4b6038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 79 | `0x4b6038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4b6038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4b6038` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b6038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 84 | `0x4b603c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4b603c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4b603c` | **CAST** | `(unique, 0x10000db4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x4b6040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 88 | `0x4b6040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b6040` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b6044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x4b6044` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b6044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b6048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x4b6048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4b6048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b6048` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b6048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x4b604c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4b604c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b604c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b604c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b6050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x4b6050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4b6050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4b6050` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b6050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b6054` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x4b6054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4b6054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4b6054` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b6054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b6054` | **COPY** | `(unique, 0x10000d1f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 114 | `0x4b6070` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x4b6078` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 116 | `0x4b607c` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 117 | `0x4b607c` | **COPY** | `(unique, 0x10000d8f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 118 | `0x4b6088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 119 | `0x4b6094` | **CBRANCH** | `` | `(ram, 0x4b60a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4b6098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 121 | `0x4b609c` | **CBRANCH** | `` | `(ram, 0x4b61e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4b60a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 123 | `0x4b60a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 124 | `0x4b60ac` | **BRANCH** | `` | `(ram, 0x4b61e8, 1)` | Unconditional jump to target address |
| 125 | `0x4b60b8` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x4b60bc` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 127 | `0x4b60bc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x4b60bc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x4b60c0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 130 | `0x4b60c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x4b60c4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b60c4` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b60c4` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b60c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4b60c8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b60c8` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b60c8` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b60c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ac5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b60d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x4b60d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4b60e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4b60e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d27, 8), (unique, 0x10000d2f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4b60e0` | **COPY** | `(unique, 0x10000d27, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 144 | `0x4b60e0` | **COPY** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000d9c, 8)` | Direct copy/assignment of a value |
| 145 | `0x4b60e0` | **CAST** | `(unique, 0x10000d9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x4b60e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8)` | Load value from memory address |
| 147 | `0x4b60e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x4b60e4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b60e4` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b60e4` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b60e4` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b60e4` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b60e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000815, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b60f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc3870000, 4)` | Floating-point addition |
| 155 | `0x4b60f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43870000, 4)` | Floating-point addition |
| 156 | `0x4b60fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0xc3870000, 4)` | Floating-point addition |
| 157 | `0x4b6100` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x43870000, 4)` | Floating-point addition |
| 158 | `0x4b6104` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b830, 8), (unique, 0x100001c9, 8), (register, 0x5000, 4), (...` | Direct function call |
| 159 | `0x4b6104` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4b6104` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4b6104` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4b6104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4b6104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4b6104` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b6108` | **CBRANCH** | `` | `(ram, 0x4b6124, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4b610c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000da4, 8)` | Load value from memory address |
| 167 | `0x4b610c` | **CAST** | `(unique, 0x10000da4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x4b6118` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 169 | `0x4b611c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dac, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 170 | `0x4b611c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4b611c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4b611c` | **CAST** | `(unique, 0x10000dac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x4b6120` | **CALL** | `` | `(ram, 0x4b016c, 8), (register, 0x4000, 8)` | Direct function call |
| 174 | `0x4b6120` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b6120` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b6120` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4b6120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4b6120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4b6124` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x40a0, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4b6124` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x4b6124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4b6124` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4b6124` | **COPY** | `(unique, 0x10000d3b, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 184 | `0x4b6128` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000d3b, 4), (unique, 0x53700, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4b6128` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4b6128` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x4b6128` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4b6128` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4b612c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x5000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4b612c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x0, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4b612c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000173, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4b612c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x4b612c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4b612c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4b6130` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x4b6130` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000d37, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4b6130` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x40a8, 4), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4b6130` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4040, 4), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4b6130` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4b6130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4b6130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4b6130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b6134` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 204 | `0x4b6134` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b6134` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4b6134` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000825, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4b6138` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 208 | `0x4b6138` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x4b613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 210 | `0x4b613c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4b613c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4b613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4b6140` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000de4, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 214 | `0x4b6140` | **CAST** | `(unique, 0x10000de4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 215 | `0x4b6144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 216 | `0x4b6148` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Bitwise OR |
| 217 | `0x4b614c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 218 | `0x4b614c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4b614c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4b614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b6150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dec, 8)` | Store value to memory address |
| 222 | `0x4b6150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4b6150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4b6150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4b6150` | **CAST** | `(unique, 0x10000dec, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 226 | `0x4b6154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 227 | `0x4b6154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4b6154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4b6154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b6158` | **CBRANCH** | `` | `(ram, 0x4b6164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4b615c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 232 | `0x4b615c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4b615c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4b615c` | **PTRADD** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4b615c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b615c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000329, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b615c` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000835, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b615c` | **INT_ADD** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000df4, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x4b615c` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000aed, 8)` | Type cast without changing bit representation |
| 240 | `0x4b615c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfc, 8)` | Type cast without changing bit representation |
| 241 | `0x4b6160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 242 | `0x4b6160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4b6160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4b6160` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4b6160` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b6160` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000341, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b6160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000845, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b6160` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 249 | `0x4b6164` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4b6164` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4b6178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x4b6178` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 253 | `0x4b6178` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 254 | `0x4b6178` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 255 | `0x4b6178` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 256 | `0x4b6178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x4b6184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x4b6184` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b6184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b6190` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 261 | `0x4b6190` | **CBRANCH** | `` | `(ram, 0x4b6198, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4b6194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x4b6194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4b6194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4b6194` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4b6194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000361, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4b6198` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4b6198` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4b6198` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4b6198` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000371, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x4b619c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4b61a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4b61a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4b61ac` | **CALL** | `` | `(ram, 0x4b67d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 275 | `0x4b61ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4b61ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4b61ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b61ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4b61ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4b61b4` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x4b61b4` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x4b61bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Left bit shift |
| 283 | `0x4b61bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffb8, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x4b61c0` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 285 | `0x4b61c0` | **COPY** | `(unique, 0x10000d37, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 286 | `0x4b61c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x27, 8)` | Integer equality comparison (==) |
| 287 | `0x4b61c8` | **CBRANCH** | `` | `(ram, 0x4b5ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x4b61cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x4b61cc` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4b61cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b61d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x4b61d0` | **CBRANCH** | `` | `(ram, 0x4b5ffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4b61d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2a, 1)` | Direct copy/assignment of a value |
| 294 | `0x4b61d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 295 | `0x4b61d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4b61d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4b61d8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4b61d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a9, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4b61dc` | **BRANCH** | `` | `(ram, 0x4b5ffc, 1)` | Unconditional jump to target address |
| 300 | `0x4b61e0` | **COPY** | `(unique, 0x79000, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 301 | `0x4b61e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 302 | `0x4b61e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4b61e8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4b61ec` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 305 | `0x4b6200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x4b6200` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4b6200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4b6208` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4e2, 4)` | Integer subtraction |
| 309 | `0x4b6210` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 310 | `0x4b6210` | **CBRANCH** | `` | `(ram, 0x4b6220, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4b6214` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 312 | `0x4b6220` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4b6224` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 314 | `0x4b6224` | **CBRANCH** | `` | `(ram, 0x4b6128, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 315 | `0x4b6228` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 316 | `0x4b622c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 317 | `0x4b6230` | **CBRANCH** | `` | `(ram, 0x4b673c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x4b6238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 319 | `0x4b623c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x4b6240` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x4b6244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 322 | `0x4b6244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4b6244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4b6244` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b6244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b6248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 327 | `0x4b6248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4b6248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4b6248` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4b6248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4b624c` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 332 | `0x4b6270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x4b6270` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4b6270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4b6278` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 336 | `0x4b6278` | **CBRANCH** | `` | `(ram, 0x4b6124, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4b627c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x4b6280` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x4b6284` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x4b6288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 341 | `0x4b6288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4b6288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4b6288` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4b6288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4b628c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4)` | Store value to memory address |
| 346 | `0x4b628c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4b628c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4b628c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4b628c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4b6290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4)` | Store value to memory address |
| 351 | `0x4b6290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4b6290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4b6290` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4b6290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000419, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4b6294` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 356 | `0x4b6298` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4b6298` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4b629c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4b62a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4b62a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4b62ac` | **CALL** | `` | `(ram, 0x4b67d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 362 | `0x4b62ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4b62ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4b62ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4b62ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4b62ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4b62b0` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x4b62b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x4b62bc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Floating-point negation (unary minus) |
| 370 | `0x4b62c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x4b62c4` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4b62c4` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4b62c4` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x100008bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4b62c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b05, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000c7f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000c87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x10000c8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c9f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000ca7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b62c8` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000caf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b62c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c97, 8)` | Load value from memory address |
| 384 | `0x4b62c8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8)` | Load value from memory address |
| 385 | `0x4b62cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8)` | Load value from memory address |
| 386 | `0x4b62cc` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b62cc` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4b62cc` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4b62cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4b62d4` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4b62d4` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4b62d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cbf, 8)` | Load value from memory address |
| 393 | `0x4b62d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc7, 8)` | Load value from memory address |
| 394 | `0x4b62d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x4b62d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4b62e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4)` | Floating-point multiplication |
| 397 | `0x4b62e0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000ddc, 4), (unique, 0x10000de0, 4)` | Floating-point multiplication |
| 398 | `0x4b62e0` | **CAST** | `(unique, 0x10000dd4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 399 | `0x4b62e0` | **CAST** | `(unique, 0x10000dd8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 400 | `0x4b62e0` | **CAST** | `(unique, 0x10000ddc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 401 | `0x4b62e0` | **CAST** | `(unique, 0x10000de0, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 402 | `0x4b62e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 403 | `0x4b62e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x4b62f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5024, 4)` | Floating-point addition |
| 405 | `0x4b6308` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 406 | `0x4b630c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| 407 | `0x4b630c` | **CBRANCH** | `` | `(ram, 0x4b6310, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x4b630c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 409 | `0x4b630c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 410 | `0x4b6310` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x4b6314` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4b6314` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4b6320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x4b6320` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b6320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4b6330` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 417 | `0x4b6330` | **CBRANCH** | `` | `(ram, 0x4b657c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4b634c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 419 | `0x4b635c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x4b635c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4b635c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4b6364` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 423 | `0x4b6364` | **CBRANCH** | `` | `(ram, 0x4b66ec, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4b6364` | **COPY** | `(unique, 0x10000d43, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 425 | `0x4b6368` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x4b636c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 427 | `0x4b6370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 428 | `0x4b6370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4b6370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4b6370` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b6370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b6374` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 433 | `0x4b6378` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 434 | `0x4b637c` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 435 | `0x4b63a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x4b63a4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4b63a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b63ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 439 | `0x4b63ac` | **CBRANCH** | `` | `(ram, 0x4b63e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4b63d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x4b63d0` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4b63d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b63d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 444 | `0x4b63d8` | **CBRANCH** | `` | `(ram, 0x4b66e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 445 | `0x4b63dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x4b63dc` | **COPY** | `(unique, 0x10000d4b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 447 | `0x4b63e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d4b, 4), (unique, 0x10000d8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4b63e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 449 | `0x4b63e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 450 | `0x4b63e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 451 | `0x4b63e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4b63e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4b63e8` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4b63e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4b63ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 456 | `0x4b63f0` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 457 | `0x4b6404` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 458 | `0x4b640c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x4b640c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4b640c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4b6418` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 462 | `0x4b6418` | **CBRANCH** | `` | `(ram, 0x4b67c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 463 | `0x4b641c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x4b6420` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 465 | `0x4b6424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 466 | `0x4b6424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4b6424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4b6424` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4b6424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000509, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4b6428` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 471 | `0x4b642c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 472 | `0x4b6430` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 473 | `0x4b6448` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 474 | `0x4b6454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x4b6454` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4b6454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000519, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4b645c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 478 | `0x4b645c` | **CBRANCH** | `` | `(ram, 0x4b6700, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 479 | `0x4b6478` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 480 | `0x4b6480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x4b6480` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4b6480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000529, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4b648c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 484 | `0x4b648c` | **CBRANCH** | `` | `(ram, 0x4b66fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 485 | `0x4b6490` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 486 | `0x4b6494` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 487 | `0x4b6498` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x4b649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 489 | `0x4b649c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4b649c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4b649c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4b649c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000539, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4b64a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 494 | `0x4b64a4` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 495 | `0x4b64b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000945, 8)` | Load value from memory address |
| 496 | `0x4b64b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 497 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4b64b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000549, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000561, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4b64b8` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4b64b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4b64bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x4b64bc` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4b64bc` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x10000571, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4b64bc` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4b64bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4b64c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 511 | `0x4b64d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x4b64d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x4b64dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 514 | `0x4b64dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x4b64e0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 516 | `0x4b64e8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 517 | `0x4b64f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 518 | `0x4b64f8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 519 | `0x4b64f8` | **CBRANCH** | `` | `(ram, 0x4b64fc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 520 | `0x4b64f8` | **COPY** | `(unique, 0x10000d7f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 521 | `0x4b64f8` | **COPY** | `(unique, 0x10000d83, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 522 | `0x4b64fc` | **CALLOTHER** | `(unique, 0x10000dd0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 523 | `0x4b64fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d7f, 4), (unique, 0x10000d83, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4b64fc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| 525 | `0x4b6500` | **BRANCH** | `` | `(ram, 0x4b6560, 1)` | Unconditional jump to target address |
| 526 | `0x4b6514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000975, 8)` | Load value from memory address |
| 527 | `0x4b6514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 528 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4b6514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000581, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x10000599, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4b6514` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4b6514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4b6518` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x4b6518` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4b6518` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x100005a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4b6518` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4b6518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4b6524` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 542 | `0x4b6530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 543 | `0x4b6530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 544 | `0x4b6538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 545 | `0x4b6538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x4b653c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 547 | `0x4b6540` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 548 | `0x4b6548` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 549 | `0x4b6554` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 550 | `0x4b6554` | **CBRANCH** | `` | `(ram, 0x4b6558, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 551 | `0x4b6554` | **COPY** | `(unique, 0x10000d87, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 552 | `0x4b6554` | **COPY** | `(unique, 0x10000d8b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 553 | `0x4b6558` | **CALLOTHER** | `(unique, 0x10000dcc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 554 | `0x4b6558` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d87, 4), (unique, 0x10000d8b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4b6558` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| 556 | `0x4b655c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 557 | `0x4b6560` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4b6568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x4b6568` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4b6568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4b6574` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 562 | `0x4b6574` | **CBRANCH** | `` | `(ram, 0x4b6700, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 563 | `0x4b6574` | **COPY** | `(unique, 0x10000d6b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 564 | `0x4b6574` | **COPY** | `(unique, 0x10000d7b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 565 | `0x4b6578` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x4b657c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4b657c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4b657c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000d7b, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4b657c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x4b657c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4b657c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4b657c` | **COPY** | `(unique, 0x10000d23, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 573 | `0x4b6580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x4b6580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4b6580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4b6580` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4b6580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4b6584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d23, 4)` | Store value to memory address |
| 579 | `0x4b6584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4b6584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4b6584` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b6584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4b6588` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 584 | `0x4b659c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x4b659c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4b659c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4b65a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 588 | `0x4b65b4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 589 | `0x4b65b4` | **CBRANCH** | `` | `(ram, 0x4b65b8, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 590 | `0x4b65b4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 591 | `0x4b65b8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4b65bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x4b65bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4b65d8` | **CBRANCH** | `` | `(ram, 0x4b6708, 1), (unique, 0x10000172, 1)` | Conditional branch based on boolean condition |
| 595 | `0x4b65d8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000172, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 596 | `0x4b65e4` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x5020, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| 597 | `0x4b65e4` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 598 | `0x4b65f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (unique, 0x100001a3, 4)` | Floating-point less-than |
| 599 | `0x4b65f0` | **CBRANCH** | `` | `(ram, 0x4b6728, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x4b65f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 601 | `0x4b65f8` | **BRANCH** | `` | `(ram, 0x4b672c, 1)` | Unconditional jump to target address |
| 602 | `0x4b6604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x4b6604` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4b6604` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4b6604` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4b6604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b65, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000cd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cdf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000cef, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000cf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4b6608` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000cff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4b6608` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 616 | `0x4b6608` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d07, 8)` | Load value from memory address |
| 617 | `0x4b660c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 618 | `0x4b660c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4b660c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4b660c` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x4b660c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x4b6610` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 623 | `0x4b6610` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 624 | `0x4b6614` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4b6614` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b6614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d0f, 8)` | Load value from memory address |
| 627 | `0x4b6614` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d17, 8)` | Load value from memory address |
| 628 | `0x4b6618` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x4b6618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4b6620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000dbc, 4), (unique, 0x10000dc0, 4)` | Floating-point multiplication |
| 631 | `0x4b6620` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000dc4, 4), (unique, 0x10000dc8, 4)` | Floating-point multiplication |
| 632 | `0x4b6620` | **CAST** | `(unique, 0x10000dbc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 633 | `0x4b6620` | **CAST** | `(unique, 0x10000dc0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 634 | `0x4b6620` | **CAST** | `(unique, 0x10000dc4, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 635 | `0x4b6620` | **CAST** | `(unique, 0x10000dc8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 636 | `0x4b6624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 637 | `0x4b6624` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x4b6634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 639 | `0x4b6640` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 640 | `0x4b6648` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 641 | `0x4b664c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 642 | `0x4b664c` | **CBRANCH** | `` | `(ram, 0x4b6650, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 643 | `0x4b664c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 644 | `0x4b6650` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x4b6654` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4b6654` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4b6660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x4b6660` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4b6660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4b6670` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 651 | `0x4b6670` | **CBRANCH** | `` | `(ram, 0x4b612c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 652 | `0x4b6670` | **COPY** | `(unique, 0x10000d57, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 653 | `0x4b6678` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 654 | `0x4b667c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x4b667c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4b6684` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 657 | `0x4b6688` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 658 | `0x4b6688` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 659 | `0x4b6688` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 660 | `0x4b668c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x4b668c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4b668c` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4b668c` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4b668c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4b6690` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 666 | `0x4b6690` | **CBRANCH** | `` | `(ram, 0x4b674c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x4b6694` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 668 | `0x4b6694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 669 | `0x4b6694` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b6694` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4b6698` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 672 | `0x4b6698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4b669c` | **BRANCH** | `` | `(ram, 0x4b6768, 1)` | Unconditional jump to target address |
| 674 | `0x4b66b0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 675 | `0x4b66bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x4b66bc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4b66bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000689, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4b66c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 679 | `0x4b66c4` | **CBRANCH** | `` | `(ram, 0x4b6124, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 680 | `0x4b66c8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x4b66cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 682 | `0x4b66d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 683 | `0x4b66d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 684 | `0x4b66d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4b66d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4b66d4` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4b66d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000699, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4b66d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4)` | Store value to memory address |
| 689 | `0x4b66d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4b66d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4b66d8` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x4b66d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x4b66dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4)` | Store value to memory address |
| 694 | `0x4b66dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4b66dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4b66dc` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4b66dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4b66e0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 699 | `0x4b66e4` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 700 | `0x4b66e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 701 | `0x4b66e8` | **COPY** | `(unique, 0x10000d3f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 702 | `0x4b66ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d3f, 4), (unique, 0x10000d43, 4), (unique, 0x10000d8f...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4b66ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 704 | `0x4b66f0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 705 | `0x4b66f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 706 | `0x4b66f8` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 707 | `0x4b66fc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 708 | `0x4b66fc` | **COPY** | `(unique, 0x10000d6f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 709 | `0x4b6700` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 710 | `0x4b6700` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d6b, 4), (unique, 0x10000d6f, 4), (unique, 0x10000d8f...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x4b6700` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000d7b, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4b6704` | **BRANCH** | `` | `(ram, 0x4b612c, 1)` | Unconditional jump to target address |
| 713 | `0x4b6710` | **FLOAT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x5020, 4), (unique, 0x100001b3, 4)` | Floating-point addition |
| 714 | `0x4b6710` | **FLOAT_MULT** | `(unique, 0x100001b3, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 715 | `0x4b6718` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000019f, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 716 | `0x4b671c` | **CBRANCH** | `` | `(ram, 0x4b6728, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 717 | `0x4b6720` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 718 | `0x4b6724` | **BRANCH** | `` | `(ram, 0x4b672c, 1)` | Unconditional jump to target address |
| 719 | `0x4b672c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100001a3, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4b6738` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 721 | `0x4b6738` | **CBRANCH** | `` | `(ram, 0x4b6128, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 722 | `0x4b673c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x53700, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x4b673c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x4b673c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 725 | `0x4b673c` | **COPY** | `(unique, 0x10000d53, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 726 | `0x4b6740` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x4b6740` | **MULTIEQUAL** | `(unique, 0x10000d5b, 4)` | `(unique, 0x10000d53, 4), (unique, 0x10000d57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x4b6740` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x4b6740` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 730 | `0x4b6740` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000d5b, 4)` | Direct copy/assignment of a value |
| 731 | `0x4b6744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 732 | `0x4b6744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4b6744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4b6744` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4b6744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4b6748` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 737 | `0x4b674c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x4b674c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4b674c` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4b674c` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4b674c` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000b95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4b674c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4b6754` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 744 | `0x4b6754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4b6754` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4b6754` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4b6754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4b6754` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4b6758` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 750 | `0x4b6760` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 751 | `0x4b6760` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4b6760` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4b6760` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4b6760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4b6760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4b6764` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 757 | `0x4b6768` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4b6768` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4b6768` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4b6768` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4b6768` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4b6778` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8)` | Load value from memory address |
| 763 | `0x4b6778` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 764 | `0x4b6778` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4b6778` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x4b6778` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x4b6778` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4b6778` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x4b6778` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x10000701, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x4b6778` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4b6778` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ba5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x4b6784` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c449ba6, 4)` | Floating-point multiplication |
| 773 | `0x4b6788` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 774 | `0x4b6788` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4b6788` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x10000711, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x4b6788` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x4b6788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4b6790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 779 | `0x4b6790` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 780 | `0x4b6794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 781 | `0x4b6794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 782 | `0x4b6798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 783 | `0x4b6798` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x4b679c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8), (register, 0x5080, 4)` | Store value to memory address |
| 785 | `0x4b679c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 786 | `0x4b679c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4b679c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4b679c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4b679c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x4b679c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000721, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000739, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x4b679c` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x4b679c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4b67a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 799 | `0x4b67a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4b67a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4b67a0` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x4b67a0` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000749, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x4b67a0` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x4b67a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x4b67a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 806 | `0x4b67a8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4b67a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4b67b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 809 | `0x4b67b0` | **CBRANCH** | `` | `(ram, 0x4b67c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4b67b0` | **COPY** | `(unique, 0x10000d5f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 811 | `0x4b67b4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 812 | `0x4b67b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d5f, 4), (unique, 0x10000d8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4b67b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4b67b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4b67b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 816 | `0x4b67bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 817 | `0x4b67bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4b67bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4b67bc` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4b67bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000769, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4b67c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 822 | `0x4b67c4` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |
| 823 | `0x4b67c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 824 | `0x4b67c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d5f, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4b67c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4b67c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4b67cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 828 | `0x4b67d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 829 | `0x4b67d4` | **BRANCH** | `` | `(ram, 0x4b6130, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 33 | 4855 | 4822 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4855 | 4861 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 336 | 4856 | 4520 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4856 | 4857 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4857 | 4857 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4861 | 5641 | 780 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4860 | 4860 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 526 | 4858 | 4332 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4858 | 4859 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 4859 | 4859 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 37 | 4833 | 4796 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4833 | 4839 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 330 | 4834 | 4504 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4834 | 4835 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4835 | 4835 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 3086 | 4839 | 1753 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4838 | 4838 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 517 | 4836 | 4319 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4836 | 4837 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 4837 | 4837 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4978 | 5597 | 619 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4978 | 4984 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4979 | 5600 | 621 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4979 | 4980 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4980 | 4980 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4925 | 4984 | 59 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4927 | 4983 | 56 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4975 | 4981 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4981 | 4982 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 4982 | 4982 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 59 | 5623 | 5564 |
| uVar21 | (register, 0x5024, 4) | ? | — | 5613 | 5678 | 65 |
| fVar20 | (register, 0x5020, 4) | ? | — | 602 | 4791 | 4189 |
| fVar20 | (register, 0x5020, 4) | ? | — | 550 | 4791 | 4241 |
| fVar20 | (register, 0x5020, 4) | ? | — | 4791 | 4792 | 1 |
| uVar19 | (register, 0x5020, 4) | ? | — | 5633 | 5671 | 38 |
| uVar18 | (register, 0x5020, 4) | ? | — | 5612 | 5676 | 64 |
| fVar17 | (unique, 0x53700, 4) | ? | — | 873 | 4402 | 3529 |
| fVar17 | (unique, 0x10000d37, 4) | ? | — | 4391 | 5641 | 1250 |
| fVar17 | (unique, 0x10000d3b, 4) | ? | — | 4401 | 5642 | 1241 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4402 | 4404 | 2 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4401 | 4409 | 8 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 283 | 4391 | 4108 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4409 | 18 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4408 | 17 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4407 | 16 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4406 | 15 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4404 | 13 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4398 | 7 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4397 | 6 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4396 | 5 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4395 | 4 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4394 | 3 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4391 | 4393 | 2 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4389 | 4391 | 2 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4398 | 4399 | 1 |
| fVar17 | (register, 0x40a0, 4) | ? | — | 4409 | 4410 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 4404 | 4773 | 369 |
| fVar17 | (register, 0x5000, 4) | ? | — | 3486 | 4773 | 1287 |
| fVar17 | (register, 0x5000, 4) | ? | — | 4773 | 4774 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 658 | 659 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1231 | 1258 | 27 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1373 | 1399 | 26 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4391 | 4595 | 204 |
| fVar17 | (register, 0x5020, 4) | ? | — | 3701 | 4595 | 894 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4595 | 4596 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 3719 | 4715 | 996 |
| fVar17 | (register, 0x5020, 4) | ? | — | 376 | 401 | 25 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1190 | 1203 | 13 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1331 | 1344 | 13 |
| fVar17 | (register, 0x5040, 4) | ? | — | 4401 | 4715 | 314 |
| fVar17 | (register, 0x5040, 4) | ? | — | 4715 | 4716 | 1 |
| fVar17 | (register, 0x5120, 4) | ? | — | 598 | 4787 | 4189 |
| fVar17 | (register, 0x5120, 4) | ? | — | 538 | 4787 | 4249 |
| fVar17 | (register, 0x5120, 4) | ? | — | 659 | 4787 | 4128 |
| uVar16 | (register, 0x5004, 4) | ? | — | 5629 | 5672 | 43 |
| uVar15 | (register, 0x5000, 4) | ? | — | 5628 | 5670 | 42 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 519 | 5651 | 5132 |
| fVar14 | (unique, 0x53700, 4) | ? | — | 68 | 4390 | 4322 |
| fVar14 | (unique, 0x10000d53, 4) | ? | — | 4474 | 5648 | 1174 |
| fVar14 | (unique, 0x10000d57, 4) | ? | — | 4474 | 5649 | 1175 |
| fVar14 | (unique, 0x10000d5b, 4) | ? | — | 4474 | 5650 | 1176 |
| fVar14 | (unique, 0x10000d7f, 4) | ? | — | 4657 | 5659 | 1002 |
| fVar14 | (unique, 0x10000d83, 4) | ? | — | 4657 | 5660 | 1003 |
| fVar14 | (unique, 0x10000d87, 4) | ? | — | 4697 | 5661 | 964 |
| fVar14 | (unique, 0x10000d8b, 4) | ? | — | 4697 | 5662 | 965 |
| fVar14 | (register, 0x40a0, 4) | ? | — | 4390 | 5642 | 1252 |
| fVar14 | (register, 0x40a0, 4) | ? | — | 4390 | 4412 | 22 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1271 | 4697 | 3426 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1184 | 1215 | 31 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1412 | 4657 | 3245 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1325 | 1356 | 31 |
| fVar14 | (register, 0x5000, 4) | ? | — | 904 | 4434 | 3530 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3446 | 4434 | 988 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4434 | 4435 | 1 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 573 | 601 | 28 |
| fVar27 | (register, 0x40a8, 4) | ? | — | 4466 | 5663 | 1197 |
| fVar27 | (register, 0x5000, 4) | ? | — | 600 | 4783 | 4183 |
| fVar27 | (register, 0x5000, 4) | ? | — | 544 | 4783 | 4239 |
| fVar27 | (register, 0x5000, 4) | ? | — | 668 | 4783 | 4115 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1196 | 1223 | 27 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1337 | 1364 | 27 |
| fVar27 | (register, 0x5080, 4) | ? | — | 382 | 411 | 29 |
| fVar27 | (register, 0x5100, 4) | ? | — | 649 | 668 | 19 |
| fVar26 | (register, 0x5060, 4) | ? | — | 591 | 603 | 12 |
| uVar25 | (register, 0x5044, 4) | ? | — | 5618 | 5679 | 61 |
| fVar24 | (register, 0x5040, 4) | ? | — | 585 | 602 | 17 |
| uVar23 | (register, 0x5040, 4) | ? | — | 5617 | 5677 | 60 |
| uVar22 | (register, 0x5024, 4) | ? | — | 5634 | 5673 | 39 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 170 | 175 | 5 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 167 | 177 | 10 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2396 | 5271 | 2875 |
| pCVar3 | (unique, 0x10000d27, 8) | ? | — | 2396 | 5639 | 3243 |
| pCVar3 | (unique, 0x10000d2f, 8) | ? | — | 2396 | 5640 | 3244 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 5428 | 5669 | 241 |
| UVar1 | (unique, 0x22f00, 4) | ? | — | 943 | 955 | 12 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 979 | 1108 | 129 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 885 | 923 | 38 |
| uVar13 | (unique, 0x4fd00, 4) | ? | — | 254 | 4517 | 4263 |
| uVar13 | (register, 0x4048, 4) | ? | — | 262 | 4517 | 4255 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4516 | 4517 | 1 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4530 | 13 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4529 | 12 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4528 | 11 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4527 | 10 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4526 | 9 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4525 | 8 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4524 | 7 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4523 | 6 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4522 | 5 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4521 | 4 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4520 | 3 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4518 | 1 |
| uVar13 | (register, 0x4048, 4) | ? | — | 4517 | 4519 | 2 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 338 | 5269 | 4931 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 534 | 5388 | 4854 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 684 | 5631 | 4947 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1738 | 5615 | 3877 |
| lVar11 | (register, 0x4040, 8) | ? | — | 40 | 52 | 12 |
| bVar10 | (unique, 0x4ab00, 1) | ? | — | 64 | 5664 | 5600 |
| bVar10 | (unique, 0x4ab00, 1) | ? | — | 179 | 5082 | 4903 |
| bVar10 | (register, 0x4040, 1) | ? | — | 128 | 5233 | 5105 |
| bVar10 | (register, 0x4040, 1) | ? | — | 5233 | 5235 | 2 |
| bVar10 | (register, 0x4040, 1) | ? | — | 5233 | 5234 | 1 |
| bVar9 | (register, 0x4000, 1) | ? | — | 417 | 422 | 5 |
| uVar8 | (unique, 0x10000d1f, 4) | ? | — | 507 | 5637 | 5130 |
| uVar8 | (unique, 0x10000d23, 4) | ? | — | 1308 | 5638 | 4330 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 260 | 272 | 12 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 116 | 4822 | 4706 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x5020, 4) | 0x4b6768 | FLOAT_MULT@0x4b6798 |
| fVar17 | (register, 0x40a0, 4) | 0x4b673c | MULTIEQUAL@0x4b6740 |
| fVar17 | (register, 0x40a0, 4) | 0x4b6128 | MULTIEQUAL@0x4b612c |
| fVar17 | (register, 0x40a0, 4) | 0x4b6130 | STORE@0x4b6154 |
| fVar17 | (register, 0x40a0, 4) | 0x4b612c | MULTIEQUAL@0x4b6130 |
| fVar17 | (register, 0x40a0, 4) | 0x4b6740 | MULTIEQUAL@0x4b6130 |
| fVar17 | (register, 0x40a0, 4) | 0x4b657c | MULTIEQUAL@0x4b6130 |
| fVar17 | (register, 0x5000, 4) | 0x4b6654 | MULTIEQUAL@0x4b6740, MULTIEQUAL@0x4b612c |
| fVar17 | (register, 0x5020, 4) | 0x4b6314 | MULTIEQUAL@0x4b657c, MULTIEQUAL@0x4b6130 |
| fVar17 | (register, 0x5040, 4) | 0x4b65b8 | MULTIEQUAL@0x4b673c, MULTIEQUAL@0x4b6128 |
| fVar17 | (register, 0x5120, 4) | 0x4b6768 | FLOAT_MULT@0x4b6790 |
| fVar14 | (unique, 0x10000d5b, 4) | 0x4b6740 | COPY@0x4b6740 |
| fVar14 | (register, 0x40a0, 4) | 0x4b6124 | COPY@0x4b6124 |
| fVar14 | (register, 0x5000, 4) | 0x4b6558 | CALLOTHER@0x4b6558 |
| fVar14 | (register, 0x5000, 4) | 0x4b64fc | CALLOTHER@0x4b64fc |
| fVar14 | (register, 0x5000, 4) | 0x4b61e8 | FLOAT_NEG@0x4b6214 |
| fVar27 | (register, 0x5000, 4) | 0x4b6768 | FLOAT_MULT@0x4b6794 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b60e0 | PTRSUB@0x4b60e4, PTRSUB@0x4b60e4 |
| uVar13 | (register, 0x4048, 4) | 0x4b6130 | INT_AND@0x4b6138 |
| bVar10 | (register, 0x4040, 1) | 0x4b5ffc | INT_NOTEQUAL@0x4b600c, INT_NOTEQUAL@0x4b6010 |

### SSA Def-Use Graph

Nodes: 149 | Edges: 429

## Decompiler AST

Nodes: 1749 | Edges: 1748

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b5f68 | — |
| block_1 | BlockNode | B1 | 0x4b5f98 | — |
| block_2 | BlockNode | B2 | 0x4b6164 | — |
| block_3 | BlockNode | B3 | 0x4b5fa8 | — |
| block_4 | BlockNode | B4 | 0x4b5fcc | — |
| block_5 | BlockNode | B5 | 0x4b61c4 | — |
| block_6 | BlockNode | B6 | 0x4b61cc | — |
| block_7 | BlockNode | B7 | 0x4b61d4 | — |
| block_8 | BlockNode | B8 | 0x4b5fec | — |
| block_9 | BlockNode | B9 | 0x4b5ff4 | — |
| block_10 | BlockNode | B10 | 0x4b5ffc | — |
| block_11 | BlockNode | B11 | 0x4b60b0 | — |
| block_12 | BlockNode | B12 | 0x4b60e0 | — |
| block_13 | BlockNode | B13 | 0x4b60e0 | — |
| block_14 | BlockNode | B14 | 0x4b610c | — |
| block_15 | BlockNode | B15 | 0x4b6008 | — |
| block_16 | BlockNode | B16 | 0x4b600c | — |
| block_17 | BlockNode | B17 | 0x4b6010 | — |
| block_18 | BlockNode | B18 | 0x4b6018 | — |
| block_19 | BlockNode | B19 | 0x4b6054 | — |
| block_20 | BlockNode | B20 | 0x4b66a0 | — |
| block_21 | BlockNode | B21 | 0x4b66c8 | — |
| block_22 | BlockNode | B22 | 0x4b6678 | — |
| block_23 | BlockNode | B23 | 0x4b674c | — |
| block_24 | BlockNode | B24 | 0x4b6694 | — |
| block_25 | BlockNode | B25 | 0x4b6768 | — |
| block_26 | BlockNode | B26 | 0x4b65fc | — |
| block_27 | BlockNode | B27 | 0x4b664c | — |
| block_28 | BlockNode | B28 | 0x4b6654 | — |
| block_29 | BlockNode | B29 | 0x4b658c | — |
| block_30 | BlockNode | B30 | 0x4b65b4 | — |
| block_31 | BlockNode | B31 | 0x4b65b8 | — |
| block_32 | BlockNode | B32 | 0x4b6708 | — |
| block_33 | BlockNode | B33 | 0x4b6720 | — |
| block_34 | BlockNode | B34 | 0x4b65dc | — |
| block_35 | BlockNode | B35 | 0x4b65f4 | — |
| block_36 | BlockNode | B36 | 0x4b672c | — |
| block_37 | BlockNode | B37 | 0x4b617c | — |
| block_38 | BlockNode | B38 | 0x4b6194 | — |
| block_39 | BlockNode | B39 | 0x4b6504 | — |
| block_40 | BlockNode | B40 | 0x4b6554 | — |
| block_41 | BlockNode | B41 | 0x4b6558 | — |
| block_42 | BlockNode | B42 | 0x4b64a8 | — |
| block_43 | BlockNode | B43 | 0x4b64f8 | — |
| block_44 | BlockNode | B44 | 0x4b64fc | — |
| block_45 | BlockNode | B45 | 0x4b6560 | — |
| block_46 | BlockNode | B46 | 0x4b6578 | — |
| block_47 | BlockNode | B47 | 0x4b6080 | — |
| block_48 | BlockNode | B48 | 0x4b6098 | — |
| block_49 | BlockNode | B49 | 0x4b60a0 | — |
| block_50 | BlockNode | B50 | 0x4b61e0 | — |
| block_51 | BlockNode | B51 | 0x4b61e8 | — |
| block_52 | BlockNode | B52 | 0x4b6214 | — |
| block_53 | BlockNode | B53 | 0x4b6220 | — |
| block_54 | BlockNode | B54 | 0x4b6228 | — |
| block_55 | BlockNode | B55 | 0x4b673c | — |
| block_56 | BlockNode | B56 | 0x4b6740 | — |
| block_57 | BlockNode | B57 | 0x4b6234 | — |
| block_58 | BlockNode | B58 | 0x4b6464 | — |
| block_59 | BlockNode | B59 | 0x4b66fc | — |
| block_60 | BlockNode | B60 | 0x4b6490 | — |
| block_61 | BlockNode | B61 | 0x4b6434 | — |
| block_62 | BlockNode | B62 | 0x4b67b4 | — |
| block_63 | BlockNode | B63 | 0x4b6700 | — |
| block_64 | BlockNode | B64 | 0x4b63f4 | — |
| block_65 | BlockNode | B65 | 0x4b67c8 | — |
| block_66 | BlockNode | B66 | 0x4b641c | — |
| block_67 | BlockNode | B67 | 0x4b63b4 | — |
| block_68 | BlockNode | B68 | 0x4b63dc | — |
| block_69 | BlockNode | B69 | 0x4b66e8 | — |
| block_70 | BlockNode | B70 | 0x4b6380 | — |
| block_71 | BlockNode | B71 | 0x4b63e0 | — |
| block_72 | BlockNode | B72 | 0x4b6338 | — |
| block_73 | BlockNode | B73 | 0x4b66ec | — |
| block_74 | BlockNode | B74 | 0x4b6368 | — |
| block_75 | BlockNode | B75 | 0x4b6298 | — |
| block_76 | BlockNode | B76 | 0x4b630c | — |
| block_77 | BlockNode | B77 | 0x4b6314 | — |
| block_78 | BlockNode | B78 | 0x4b657c | — |
| block_79 | BlockNode | B79 | 0x4b6198 | — |
| block_80 | BlockNode | B80 | 0x4b6250 | — |
| block_81 | BlockNode | B81 | 0x4b6124 | — |
| block_82 | BlockNode | B82 | 0x4b6128 | — |
| block_83 | BlockNode | B83 | 0x4b612c | — |
| block_84 | BlockNode | B84 | 0x4b627c | — |
| block_85 | BlockNode | B85 | 0x4b6130 | — |
| block_86 | BlockNode | B86 | 0x4b615c | — |
| block_87 | BlockNode | B87 | 0x4b6164 | — |
| stmt_0 | StmtNode | assignment | 0x4b5f84 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x4b5f84 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b5f84 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b5f88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b5f8c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4b5f90 | 5 |
| expr_11 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b5f90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b5f90 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b5f90 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0xa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b5f94 | 9 |
| expr_19 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4b5f94 | 10 |
| expr_21 | ExprNode | None (ram, 0x4b5fa8, 1), (unique, 0x30800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b5fa0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x4b5fa0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b5fa0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b5fa4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4b5fa4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4b6164, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4b5fac | 16 |
| expr_33 | ExprNode | None (ram, 0x4b5b44, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b5fac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b5fac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b5fac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b5fac | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b5fac | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4b5fb0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b5fb0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b5fb0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b5fb0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b5fb0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x98, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b5fb4 | 27 |
| expr_55 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b5fb4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d93, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b5fb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b5fb4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f9, 8), (const, 0x2a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b5fb4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000d93, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b5fbc | 32 |
| expr_65 | ExprNode | (unique, 0x53700, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b5fbc | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b5fc8 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0x38, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4b5fc8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4b5ffc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b5fdc | 36 |
| expr_73 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b5fdc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b5fe4 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xf00021f80f8000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b5fe8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4b5fe8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4b61c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4b5fec | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b5fec | 42 |
| expr_85 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b5fec | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b5ff0 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4b5ff0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4b5ffc, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b5ff4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x4b5ff8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b5ff8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b5ff8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b5ff8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b5ff8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000219, 8), (const, 0x2a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b5ffc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x4b5ffc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_108 | StmtNode | assignment | 0x4b5ffc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (register, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x4b5ffc | 55 |
| expr_111 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b5ffc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x4b, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b6000 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000d94, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b6000 | 58 |
| expr_117 | ExprNode | (unique, 0x10000d94, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b6004 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000168, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x4b6004 | 60 |
| expr_121 | ExprNode | None (ram, 0x4b60b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b6004 | 61 |
| expr_123 | ExprNode | (unique, 0x10000166, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b6004 | 62 |
| expr_125 | ExprNode | (unique, 0x10000168, 2) (unique, 0x10000166, 2), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b6008 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x4b6008 | 64 |
| expr_129 | ExprNode | None (ram, 0x4b6054, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b6008 | 65 |
| expr_131 | ExprNode | (unique, 0x1000004b, 2) (unique, 0x4a500, 2), (const, 0x9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b6008 | 66 |
| expr_133 | ExprNode | (unique, 0x1000004d, 2) (unique, 0x1000004b, 2), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b600c | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x4b600c | 68 |
| expr_137 | ExprNode | None (ram, 0x4b6054, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b6010 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0xb, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4b6014 | 70 |
| expr_141 | ExprNode | None (ram, 0x4b6054, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | store | 0x4b6024 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b6024 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b6024 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b6024 | 74 |
| expr_149 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b6024 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000239, 8), (const, 0x2b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b6030 | 76 |
| expr_153 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b6034 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x4b6038 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b6038 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b6038 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b6038 | 81 |
| expr_163 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b6038 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x2c, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4b603c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x74a00, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b603c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b603c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b603c | 86 |
| expr_173 | ExprNode | (unique, 0x10000db4, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4b6040 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007bd, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b6040 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b6040 | 89 |
| expr_179 | ExprNode | (unique, 0x100007bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4b6044 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b6044 | 91 |
| expr_183 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b6044 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x4b6048 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b6048 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b6048 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b6048 | 96 |
| expr_193 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b6048 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4b604c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b604c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b604c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b604c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b604c | 102 |
| expr_205 | ExprNode | (unique, 0x100007d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x4b6050 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b6050 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b6050 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b6050 | 106 |
| expr_213 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b6050 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4b6054 | 108 |
| expr_217 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b6054 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4b6054 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x4b6054 | 111 |
| expr_223 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b6054 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x2b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b6054 | 113 |
| expr_227 | ExprNode | (unique, 0x10000d1f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b6070 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 4) (const, 0xbf800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b6078 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (const, 0xbf400000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4b607c | 116 |
| expr_233 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b607c | 117 |
| expr_235 | ExprNode | (unique, 0x10000d8f, 4) (register, 0x40a8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b6088 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x15, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x4b6094 | 119 |
| expr_239 | ExprNode | None (ram, 0x4b60a0, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b6098 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0xb, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x4b609c | 121 |
| expr_243 | ExprNode | None (ram, 0x4b61e0, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b60a0 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 4) (const, 0x3e800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b60a4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x3e800000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4b60ac | 124 |
| expr_249 | ExprNode | None (ram, 0x4b61e8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b60b8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b60bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4b60bc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b60bc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b60c0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_260 | StmtNode | load | 0x4b60c4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b60c4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b60c4 | 132 |
| expr_265 | ExprNode | (unique, 0x100007ed, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b60c4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000ab5, 8) (unique, 0x100007ed, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b60c4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ab5, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b60c8 | 135 |
| expr_271 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b60c8 | 136 |
| expr_273 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b60c8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000ac5, 8) (unique, 0x100007fd, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b60c8 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ac5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b60d4 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b60d8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4b60e0 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b60e0 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d27, 8), (unique, 0x10000d2f, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b60e0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000d27, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b60e0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000d2f, 8) (unique, 0x10000d9c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b60e0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000d9c, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4b60e4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4b60e4 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b60e4 | 148 |
| expr_297 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b60e4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b60e4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b60e4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000815, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b60e4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x1000080d, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b60e4 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000815, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b60f4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc3870000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b60f8 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43870000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b60fc | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0xc3870000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b6100 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x43870000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x4b6104 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x31b830, 8), (unique, 0x100001c9, 8), (register,... | — | — |
| stmt_318 | StmtNode | assignment | 0x4b6104 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1a1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b6104 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b6104 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1a1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b6104 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b6104 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b6104 | 164 |
| expr_329 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x4b6108 | 165 |
| expr_331 | ExprNode | None (ram, 0x4b6124, 1), (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | load | 0x4b610c | 166 |
| expr_333 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000da4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b610c | 167 |
| expr_335 | ExprNode | (unique, 0x10000da4, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b6118 | 168 |
| expr_337 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_338 | StmtNode | store | 0x4b611c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dac, 8), (unique, 0x24900, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b611c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b611c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b611c | 172 |
| expr_345 | ExprNode | (unique, 0x10000dac, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | call | 0x4b6120 | 173 |
| expr_347 | ExprNode | None (ram, 0x4b016c, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b6120 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x1b2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b6120 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b6120 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1b2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b6120 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b6120 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b6124 | 179 |
| expr_359 | ExprNode | (register, 0x40a0, 4) (unique, 0x53700, 4), (unique, 0x53700, 4), (register, ... | — | — |
| stmt_360 | StmtNode | assignment | 0x4b6124 | 180 |
| expr_361 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b6124 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x4b6124 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_366 | StmtNode | assignment | 0x4b6124 | 183 |
| expr_367 | ExprNode | (unique, 0x10000d3b, 4) (register, 0x40a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b6128 | 184 |
| expr_369 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000d3b, 4), (unique, 0x53700, 4), (registe... | — | — |
| stmt_370 | StmtNode | assignment | 0x4b6128 | 185 |
| expr_371 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x4b6128 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b6128 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b6128 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b612c | 189 |
| expr_379 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x4b612c | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x0, 4), (register, 0x4... | — | — |
| stmt_382 | StmtNode | assignment | 0x4b612c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x10000173, 4), (regist... | — | — |
| stmt_384 | StmtNode | assignment | 0x4b612c | 192 |
| expr_385 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b612c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b612c | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_390 | StmtNode | load | 0x4b6130 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b6130 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000d37, 4), (register, 0x40a0, 4), (regist... | — | — |
| stmt_394 | StmtNode | assignment | 0x4b6130 | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 4) (stack, 0xffffffffffffffdc, 4), (register, 0x40a8, 4), ... | — | — |
| stmt_396 | StmtNode | assignment | 0x4b6130 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x4040, 4), ... | — | — |
| stmt_398 | StmtNode | assignment | 0x4b6130 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (unique, 0x4fd00, 4), (register, 0x4048, 4), (register,... | — | — |
| stmt_400 | StmtNode | assignment | 0x4b6130 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_402 | StmtNode | assignment | 0x4b6130 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x4b6130 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4b6134 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b6134 | 204 |
| expr_409 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b6134 | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b5f84 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 1 | 0x4b5f84 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4b5f84 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4b5f88 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4b5f8c | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x4b5f90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4b5f90 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 7 | 0x4b5f90 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x4b5f90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0xa0, 8) | inferred |
| 9 | 0x4b5f94 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x4b5f94 | if ((unique, 0x30800, 1)) goto (ram, 0x4b5fa8, 1) |  | (ram, 0x4b5fa8, 1), (unique, 0x30800, 1) | inferred |
| 11 | 0x4b5fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4b5fa0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4b5fa0 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 14 | 0x4b5fa4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4b5fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x4b6164, 1) |  | (ram, 0x4b6164, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x4b5fac | (ram, 0x4b5b44, 8)((register, 0x4000, 8)) |  | (ram, 0x4b5b44, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4b5fac | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x3b, 4) | inferred |
| 18 | 0x4b5fac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x4b5fac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x4b5fac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x4b5fac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x4b5fb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x4b5fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x4b5fb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 25 | 0x4b5fb0 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4b5fb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x98, 8) | inferred |
| 27 | 0x4b5fb4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4b5fb4 | (register, 0x4048, 8) = int_sext((unique, 0x10000d93, 1)) | (register, 0x4048, 8) | (unique, 0x10000d93, 1) | inferred |
| 29 | 0x4b5fb4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 30 | 0x4b5fb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f9, 8), (const, 0x2a, 8) | inferred |
| 31 | 0x4b5fb4 | (unique, 0x10000d93, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000d93, 1) | (unique, 0x4ab00, 1) | inferred |
| 32 | 0x4b5fbc | (unique, 0x53700, 4) = copy((const, 0x3e4ccccd, 4)) | (unique, 0x53700, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 33 | 0x4b5fbc | (register, 0x40a0, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x40a0, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 34 | 0x4b5fc8 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x38, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x38, 1) | inferred |
| 35 | 0x4b5fc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b5ffc, 1) |  | (ram, 0x4b5ffc, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x4b5fdc | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 37 | 0x4b5fdc | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 38 | 0x4b5fe4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xf00021f80f8000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xf00021f80f8000, 8) | inferred |
| 39 | 0x4b5fe8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b5fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x4b61c4, 1) |  | (ram, 0x4b61c4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4b5fec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x4b5fec | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4b5fec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x90, 8) | inferred |
| 44 | 0x4b5ff0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b5ff0 | if ((unique, 0x31400, 1)) goto (ram, 0x4b5ffc, 1) |  | (ram, 0x4b5ffc, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x4b5ff4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x4b5ff8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x4b5ff8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 49 | 0x4b5ff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 50 | 0x4b5ff8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 51 | 0x4b5ff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000219, 8), (const, 0x2a, 8) | inferred |
| 52 | 0x4b5ffc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 53 | 0x4b5ffc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 54 | 0x4b5ffc | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (register, 0x4040, 1), (unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (register, 0x4040, 1), ... | inferred |
| 55 | 0x4b5ffc | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4b5ffc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x4b, 8) | inferred |
| 57 | 0x4b6000 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000d94, 8) | exact |
| 58 | 0x4b6000 | (unique, 0x10000d94, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d94, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x4b6004 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000168, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000168, 2), (const, 0x0, 2) | inferred |
| 60 | 0x4b6004 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b60b0, 1) |  | (ram, 0x4b60b0, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x4b6004 | (unique, 0x10000166, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000166, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 62 | 0x4b6004 | (unique, 0x10000168, 2) = int_and((unique, 0x10000166, 2), (const, 0x1, 2)) | (unique, 0x10000168, 2) | (unique, 0x10000166, 2), (const, 0x1, 2) | inferred |
| 63 | 0x4b6008 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 2), (const, 0x0, 2) | inferred |
| 64 | 0x4b6008 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b6054, 1) |  | (ram, 0x4b6054, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x4b6008 | (unique, 0x1000004b, 2) = int_right((unique, 0x4a500, 2), (const, 0x9, 4)) | (unique, 0x1000004b, 2) | (unique, 0x4a500, 2), (const, 0x9, 4) | inferred |
| 66 | 0x4b6008 | (unique, 0x1000004d, 2) = int_and((unique, 0x1000004b, 2), (const, 0x1, 2)) | (unique, 0x1000004d, 2) | (unique, 0x1000004b, 2), (const, 0x1, 2) | inferred |
| 67 | 0x4b600c | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 68 | 0x4b600c | if ((unique, 0x31500, 1)) goto (ram, 0x4b6054, 1) |  | (ram, 0x4b6054, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x4b6010 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0xb, 1) | inferred |
| 70 | 0x4b6014 | if ((register, 0x108, 1)) goto (ram, 0x4b6054, 1) |  | (ram, 0x4b6054, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4b6024 | *((unique, 0xbc00, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | exact |
| 72 | 0x4b6024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 73 | 0x4b6024 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 74 | 0x4b6024 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 75 | 0x4b6024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000239, 8), (const, 0x2b, 8) | inferred |
| 76 | 0x4b6030 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 77 | 0x4b6034 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 78 | 0x4b6038 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 79 | 0x4b6038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 80 | 0x4b6038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 81 | 0x4b6038 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 82 | 0x4b6038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x2c, 8) | inferred |
| 83 | 0x4b603c | *((unique, 0x10000db4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x74a00, 2) | exact |
| 84 | 0x4b603c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 85 | 0x4b603c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 86 | 0x4b603c | (unique, 0x10000db4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000db4, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4b6040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 88 | 0x4b6040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 89 | 0x4b6040 | (unique, 0x100007bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4b6044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x4b6044 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 92 | 0x4b6044 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4b6048 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x4b6048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 95 | 0x4b6048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 96 | 0x4b6048 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 97 | 0x4b6048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4b604c | *((unique, 0x100007d5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d5, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x4b604c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 100 | 0x4b604c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaf, 4) | inferred |
| 101 | 0x4b604c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 102 | 0x4b604c | (unique, 0x100007d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b6050 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x4b6050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 105 | 0x4b6050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 106 | 0x4b6050 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 107 | 0x4b6050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4b6054 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x4b6054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 110 | 0x4b6054 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 111 | 0x4b6054 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 112 | 0x4b6054 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x2b, 8) | inferred |
| 113 | 0x4b6054 | (unique, 0x10000d1f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000d1f, 4) | (ram, 0xcdc558, 4) | inferred |
| 114 | 0x4b6070 | (register, 0x40a8, 4) = copy((const, 0xbf800000, 4)) | (register, 0x40a8, 4) | (const, 0xbf800000, 4) | inferred |
| 115 | 0x4b6078 | (register, 0x4040, 4) = copy((const, 0xbf400000, 4)) | (register, 0x4040, 4) | (const, 0xbf400000, 4) | inferred |
| 116 | 0x4b607c | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 117 | 0x4b607c | (unique, 0x10000d8f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000d8f, 4) | (register, 0x40a8, 4) | inferred |
| 118 | 0x4b6088 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x15, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x15, 1) | inferred |
| 119 | 0x4b6094 | if ((register, 0x108, 1)) goto (ram, 0x4b60a0, 1) |  | (ram, 0x4b60a0, 1), (register, 0x108, 1) | inferred |
| 120 | 0x4b6098 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xb, 1) | inferred |
| 121 | 0x4b609c | if ((register, 0x108, 1)) goto (ram, 0x4b61e0, 1) |  | (ram, 0x4b61e0, 1), (register, 0x108, 1) | inferred |
| 122 | 0x4b60a0 | (register, 0x40a8, 4) = copy((const, 0x3e800000, 4)) | (register, 0x40a8, 4) | (const, 0x3e800000, 4) | inferred |
| 123 | 0x4b60a4 | (register, 0x5000, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5000, 4) | (const, 0x3e800000, 4) | inferred |
| 124 | 0x4b60ac | branch((ram, 0x4b61e8, 1)) |  | (ram, 0x4b61e8, 1) | inferred |
| 125 | 0x4b60b8 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x4b60bc | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 127 | 0x4b60bc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x4b60bc | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x4b60c0 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 130 | 0x4b60c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x4b60c4 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4b60c4 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4b60c4 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4b60c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ab5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab5, 8), (const, 0x18, 8) | inferred |
| 135 | 0x4b60c8 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4b60c8 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b60c8 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x0, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x100007fd, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4b60c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ac5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ac5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4b60d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4b60d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x4b60e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x4b60e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000d27, 8), (unique, 0x10000d2f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d27, 8), (unique, 0x10000d2f, 8) | inferred |
| 143 | 0x4b60e0 | (unique, 0x10000d27, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d27, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x4b60e0 | (unique, 0x10000d2f, 8) = copy((unique, 0x10000d9c, 8)) | (unique, 0x10000d2f, 8) | (unique, 0x10000d9c, 8) | inferred |
| 145 | 0x4b60e0 | (unique, 0x10000d9c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x4b60e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | exact |
| 147 | 0x4b60e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x4b60e4 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b60e4 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b60e4 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4b60e4 | (unique, 0x10000815, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4b60e4 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4b60e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000815, 8), (const, 0x4, 8) | inferred |
| 154 | 0x4b60f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc3870000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc3870000, 4) | inferred |
| 155 | 0x4b60f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43870000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43870000, 4) | inferred |
| 156 | 0x4b60fc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0xc3870000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0xc3870000, 4) | inferred |
| 157 | 0x4b6100 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x43870000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x43870000, 4) | inferred |
| 158 | 0x4b6104 | (register, 0x4000, 1) = (ram, 0x31b830, 8)((unique, 0x100001c9, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x31b830, 8), (unique, 0x100001c9, 8), (register, 0x5000, 4),... | inferred |
| 159 | 0x4b6104 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1a1, 4) | inferred |
| 160 | 0x4b6104 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4) | inferred |
| 161 | 0x4b6104 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1a1, 4) | inferred |
| 162 | 0x4b6104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 163 | 0x4b6104 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 164 | 0x4b6104 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 165 | 0x4b6108 | if ((register, 0x4000, 1)) goto (ram, 0x4b6124, 1) |  | (ram, 0x4b6124, 1), (register, 0x4000, 1) | inferred |
| 166 | 0x4b610c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000da4, 8) | exact |
| 167 | 0x4b610c | (unique, 0x10000da4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000da4, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x4b6118 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 169 | 0x4b611c | *((unique, 0x10000dac, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dac, 8), (unique, 0x24900, 2) | exact |
| 170 | 0x4b611c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b0, 4) | inferred |
| 171 | 0x4b611c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b0, 4) | inferred |
| 172 | 0x4b611c | (unique, 0x10000dac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dac, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x4b6120 | (ram, 0x4b016c, 8)((register, 0x4000, 8)) |  | (ram, 0x4b016c, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x4b6120 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x1b2, 4) | inferred |
| 175 | 0x4b6120 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b2, 4) | inferred |
| 176 | 0x4b6120 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1b2, 4) | inferred |
| 177 | 0x4b6120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 178 | 0x4b6120 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b2, 4) | inferred |
| 179 | 0x4b6124 | (register, 0x40a0, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x40a0, 4), (unique, 0x53700, 4)) | (register, 0x40a0, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x40a0, 4), ... | inferred |
| 180 | 0x4b6124 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x4b6124 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 182 | 0x4b6124 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 183 | 0x4b6124 | (unique, 0x10000d3b, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000d3b, 4) | (register, 0x40a0, 4) | inferred |
| 184 | 0x4b6128 | (register, 0x40a0, 4) = phi((unique, 0x10000d3b, 4), (unique, 0x53700, 4), (register, 0x5040, 4)) | (register, 0x40a0, 4) | (unique, 0x10000d3b, 4), (unique, 0x53700, 4), (register, 0x5040, 4) | inferred |
| 185 | 0x4b6128 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x4b6128 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x4b6128 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 188 | 0x4b6128 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x4b612c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x5000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x5000, 4), (register, 0x40a0, 4) | inferred |
| 190 | 0x4b612c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x0, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 191 | 0x4b612c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x10000173, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x10000173, 4), (register, 0x4040, 4) | inferred |
| 192 | 0x4b612c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 193 | 0x4b612c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 194 | 0x4b612c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 195 | 0x4b6130 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x4b6130 | (register, 0x40a0, 4) = phi((unique, 0x10000d37, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x53700, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x5020, 4)) | (register, 0x40a0, 4) | (unique, 0x10000d37, 4), (register, 0x40a0, 4), (register, 0x40a0, ... | inferred |
| 197 | 0x4b6130 | (register, 0x40a8, 4) = phi((stack, 0xffffffffffffffdc, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x5000, 4)) | (register, 0x40a8, 4) | (stack, 0xffffffffffffffdc, 4), (register, 0x40a8, 4), (register, 0... | inferred |
| 198 | 0x4b6130 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffffd8, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x10000177, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x4040, 4), (register, 0... | inferred |
| 199 | 0x4b6130 | (register, 0x4048, 4) = phi((unique, 0x4fd00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (register, 0x4048, 4), (register, 0x4048, 4),... | inferred |
| 200 | 0x4b6130 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 201 | 0x4b6130 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 202 | 0x4b6130 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 203 | 0x4b6134 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 204 | 0x4b6134 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4b6134 | (unique, 0x10000825, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4b6134 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000825, 8), (const, 0x32, 8) | inferred |
| 207 | 0x4b6138 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 208 | 0x4b6138 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 209 | 0x4b613c | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 210 | 0x4b613c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 211 | 0x4b613c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 212 | 0x4b613c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 213 | 0x4b6140 | (register, 0x4050, 8) = int_and((unique, 0x10000de4, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4050, 8) | (unique, 0x10000de4, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 214 | 0x4b6140 | (unique, 0x10000de4, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000de4, 8) | (register, 0x4050, 8) | inferred |
| 215 | 0x4b6144 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 216 | 0x4b6148 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 217 | 0x4b614c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 218 | 0x4b614c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 219 | 0x4b614c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x117, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x117, 4) | inferred |
| 220 | 0x4b614c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 221 | 0x4b6150 | *((unique, 0xc200, 8)) = (unique, 0x10000dec, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dec, 8) | exact |
| 222 | 0x4b6150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 223 | 0x4b6150 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 224 | 0x4b6150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 225 | 0x4b6150 | (unique, 0x10000dec, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000dec, 8) | (register, 0x4048, 8) | inferred |
| 226 | 0x4b6154 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 227 | 0x4b6154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 228 | 0x4b6154 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11b, 4) | inferred |
| 229 | 0x4b6154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 230 | 0x4b6158 | if ((register, 0x108, 1)) goto (ram, 0x4b6164, 1) |  | (ram, 0x4b6164, 1), (register, 0x108, 1) | inferred |
| 231 | 0x4b615c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 232 | 0x4b615c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 233 | 0x4b615c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 234 | 0x4b615c | (unique, 0x10000321, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 235 | 0x4b615c | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x198, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x198, 8) | inferred |
| 236 | 0x4b615c | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x228, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000329, 8), (const, 0x228, 8) | inferred |
| 237 | 0x4b615c | (unique, 0x10000aed, 8) = ptrsub((unique, 0x10000835, 8), (const, 0xb8, 8)) | (unique, 0x10000aed, 8) | (unique, 0x10000835, 8), (const, 0xb8, 8) | inferred |
| 238 | 0x4b615c | (unique, 0x10000dfc, 8) = (unique, 0x10000df4, 8) + (const, 0x4, 8) | (unique, 0x10000dfc, 8) | (unique, 0x10000df4, 8), (const, 0x4, 8) | exact |
| 239 | 0x4b615c | (unique, 0x10000df4, 8) = cast((unique, 0x10000aed, 8)) | (unique, 0x10000df4, 8) | (unique, 0x10000aed, 8) | inferred |
| 240 | 0x4b615c | (unique, 0xc000, 8) = cast((unique, 0x10000dfc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dfc, 8) | inferred |
| 241 | 0x4b6160 | *((unique, 0x10000e04, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e04, 8), (register, 0x40a8, 4) | exact |
| 242 | 0x4b6160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 243 | 0x4b6160 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x121, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x121, 4) | inferred |
| 244 | 0x4b6160 | (unique, 0x10000339, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 245 | 0x4b6160 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x198, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x198, 8) | inferred |
| 246 | 0x4b6160 | (unique, 0x10000845, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x228, 8)) | (unique, 0x10000845, 8) | (unique, 0x10000341, 8), (const, 0x228, 8) | inferred |
| 247 | 0x4b6160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000845, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000845, 8), (const, 0xb0, 8) | inferred |
| 248 | 0x4b6160 | (unique, 0x10000e04, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e04, 8) | (unique, 0xc000, 8) | inferred |
| 249 | 0x4b6164 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 250 | 0x4b6164 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 251 | 0x4b6178 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x4b6178 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 253 | 0x4b6178 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 254 | 0x4b6178 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 255 | 0x4b6178 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 256 | 0x4b6178 | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x4b6184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x4b6184 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 259 | 0x4b6184 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x2c, 8) | inferred |
| 260 | 0x4b6190 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 261 | 0x4b6190 | if ((unique, 0x2000, 1)) goto (ram, 0x4b6198, 1) |  | (ram, 0x4b6198, 1), (unique, 0x2000, 1) | inferred |
| 262 | 0x4b6194 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 263 | 0x4b6194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x493, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x493, 4) | inferred |
| 264 | 0x4b6194 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x493, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x493, 4) | inferred |
| 265 | 0x4b6194 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 266 | 0x4b6194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000361, 8), (const, 0x2b, 8) | inferred |
| 267 | 0x4b6198 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 268 | 0x4b6198 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 269 | 0x4b6198 | (unique, 0x10000371, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000371, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 270 | 0x4b6198 | (register, 0x4008, 8) = ptradd((unique, 0x10000371, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000371, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 271 | 0x4b619c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 272 | 0x4b61a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 273 | 0x4b61a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 274 | 0x4b61ac | (ram, 0x4b67d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b67d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 275 | 0x4b61ac | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xef, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xef, 4) | inferred |
| 276 | 0x4b61ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | inferred |
| 277 | 0x4b61ac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xef, 4) | inferred |
| 278 | 0x4b61ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 279 | 0x4b61ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 280 | 0x4b61b4 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4b61b4 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 282 | 0x4b61bc | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 283 | 0x4b61bc | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffffb8, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffb8, 1) | inferred |
| 284 | 0x4b61c0 | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 285 | 0x4b61c0 | (unique, 0x10000d37, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000d37, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 286 | 0x4b61c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x27, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x27, 8) | inferred |
| 287 | 0x4b61c8 | if ((register, 0x108, 1)) goto (ram, 0x4b5ffc, 1) |  | (ram, 0x4b5ffc, 1), (register, 0x108, 1) | inferred |
| 288 | 0x4b61cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x4b61cc | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 290 | 0x4b61cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x90, 8) | inferred |
| 291 | 0x4b61d0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4b61d0 | if ((unique, 0x31400, 1)) goto (ram, 0x4b5ffc, 1) |  | (ram, 0x4b5ffc, 1), (unique, 0x31400, 1) | inferred |
| 293 | 0x4b61d4 | (register, 0x4040, 1) = copy((const, 0x2a, 1)) | (register, 0x4040, 1) | (const, 0x2a, 1) | inferred |
| 294 | 0x4b61d8 | *((unique, 0xbc00, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | exact |
| 295 | 0x4b61d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 296 | 0x4b61d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cc, 4) | inferred |
| 297 | 0x4b61d8 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 298 | 0x4b61d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a9, 8), (const, 0x2a, 8) | inferred |
| 299 | 0x4b61dc | branch((ram, 0x4b5ffc, 1)) |  | (ram, 0x4b5ffc, 1) | inferred |
| 300 | 0x4b61e0 | (unique, 0x79000, 4) = copy((const, 0xbe800000, 4)) | (unique, 0x79000, 4) | (const, 0xbe800000, 4) | inferred |
| 301 | 0x4b61e4 | (register, 0x5000, 4) = copy((const, 0xbe800000, 4)) | (register, 0x5000, 4) | (const, 0xbe800000, 4) | inferred |
| 302 | 0x4b61e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x4b61e8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x79000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x79000, 4) | inferred |
| 304 | 0x4b61ec | (unique, 0x53700, 4) = copy((const, 0x3a83126f, 4)) | (unique, 0x53700, 4) | (const, 0x3a83126f, 4) | inferred |
| 305 | 0x4b6200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x4b6200 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 307 | 0x4b6200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x2c, 8) | inferred |
| 308 | 0x4b6208 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4e2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4e2, 4) | exact |
| 309 | 0x4b6210 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (ram, 0xcdc558, 4) | inferred |
| 310 | 0x4b6210 | if ((unique, 0x2000, 1)) goto (ram, 0x4b6220, 1) |  | (ram, 0x4b6220, 1), (unique, 0x2000, 1) | inferred |
| 311 | 0x4b6214 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x4b6220 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x4b6224 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 314 | 0x4b6224 | if ((unique, 0x2000, 1)) goto (ram, 0x4b6128, 1) |  | (ram, 0x4b6128, 1), (unique, 0x2000, 1) | inferred |
| 315 | 0x4b6228 | (unique, 0x24300, 1) = int_and((unique, 0x4ab00, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4ab00, 1), (const, 0xfe, 1) | inferred |
| 316 | 0x4b622c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 317 | 0x4b6230 | if ((register, 0x108, 1)) goto (ram, 0x4b673c, 1) |  | (ram, 0x4b673c, 1), (register, 0x108, 1) | inferred |
| 318 | 0x4b6238 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | exact |
| 319 | 0x4b623c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 320 | 0x4b6240 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x4b6244 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 322 | 0x4b6244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b9, 4) | inferred |
| 323 | 0x4b6244 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b9, 4) | inferred |
| 324 | 0x4b6244 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 325 | 0x4b6244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c9, 8), (const, 0x2b, 8) | inferred |
| 326 | 0x4b6248 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 327 | 0x4b6248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bb, 4) | inferred |
| 328 | 0x4b6248 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3bb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3bb, 4) | inferred |
| 329 | 0x4b6248 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 330 | 0x4b6248 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d9, 8), (const, 0x2c, 8) | inferred |
| 331 | 0x4b624c | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 332 | 0x4b6270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x4b6270 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 334 | 0x4b6270 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x2c, 8) | inferred |
| 335 | 0x4b6278 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 336 | 0x4b6278 | if ((unique, 0x2000, 1)) goto (ram, 0x4b6124, 1) |  | (ram, 0x4b6124, 1), (unique, 0x2000, 1) | inferred |
| 337 | 0x4b627c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 338 | 0x4b6280 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 339 | 0x4b6284 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x4b6288 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 341 | 0x4b6288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77f, 4) | inferred |
| 342 | 0x4b6288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77f, 4) | inferred |
| 343 | 0x4b6288 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 344 | 0x4b6288 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f9, 8), (const, 0x2b, 8) | inferred |
| 345 | 0x4b628c | *((unique, 0xc000, 8)) = (unique, 0x10000d1f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4) | exact |
| 346 | 0x4b628c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x781, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x781, 4) | inferred |
| 347 | 0x4b628c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x781, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x781, 4) | inferred |
| 348 | 0x4b628c | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 349 | 0x4b628c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x1c, 8) | inferred |
| 350 | 0x4b6290 | *((unique, 0xc000, 8)) = (unique, 0x10000d1f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d1f, 4) | exact |
| 351 | 0x4b6290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x783, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x783, 4) | inferred |
| 352 | 0x4b6290 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x783, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x783, 4) | inferred |
| 353 | 0x4b6290 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 354 | 0x4b6290 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000419, 8), (const, 0x20, 8) | inferred |
| 355 | 0x4b6294 | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 356 | 0x4b6298 | (unique, 0x10000429, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000429, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 357 | 0x4b6298 | (register, 0x4008, 8) = ptradd((unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 358 | 0x4b629c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 359 | 0x4b62a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 360 | 0x4b62a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 361 | 0x4b62ac | (ram, 0x4b67d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b67d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 362 | 0x4b62ac | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6b5, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6b5, 4) | inferred |
| 363 | 0x4b62ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x6b5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x6b5, 4) | inferred |
| 364 | 0x4b62ac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6b5, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6b5, 4) | inferred |
| 365 | 0x4b62ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b5, 4) | inferred |
| 366 | 0x4b62ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b5, 4) | inferred |
| 367 | 0x4b62b0 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 368 | 0x4b62b8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x4b62bc | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffdc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 370 | 0x4b62c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x4b62c4 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4b62c4 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4b62c4 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x0, 8)) | (unique, 0x10000b05, 8) | (unique, 0x100008bd, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4b62c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b05, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b05, 8), (const, 0x18, 8) | inferred |
| 375 | 0x4b62c8 | (unique, 0x10000c7f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4b62c8 | (unique, 0x10000c87, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x68, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000c7f, 8), (const, 0x68, 8) | inferred |
| 377 | 0x4b62c8 | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x0, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x10000c87, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4b62c8 | (unique, 0x10000c97, 8) = ptrsub((unique, 0x10000c8f, 8), (const, 0x4, 8)) | (unique, 0x10000c97, 8) | (unique, 0x10000c8f, 8), (const, 0x4, 8) | inferred |
| 379 | 0x4b62c8 | (unique, 0x10000c9f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c9f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4b62c8 | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x10000c9f, 8), (const, 0x68, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000c9f, 8), (const, 0x68, 8) | inferred |
| 381 | 0x4b62c8 | (unique, 0x10000caf, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x0, 8)) | (unique, 0x10000caf, 8) | (unique, 0x10000ca7, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4b62c8 | (unique, 0x10000cb7, 8) = ptrsub((unique, 0x10000caf, 8), (const, 0x8, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x10000caf, 8), (const, 0x8, 8) | inferred |
| 383 | 0x4b62c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c97, 8) | exact |
| 384 | 0x4b62c8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000cb7, 8) | exact |
| 385 | 0x4b62cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008dd, 8) | exact |
| 386 | 0x4b62cc | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4b62cc | (unique, 0x10000481, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4b62cc | (unique, 0x100008dd, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4b62cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8), (const, 0x68, 8) | inferred |
| 390 | 0x4b62d4 | (unique, 0x10000cbf, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000cbf, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 391 | 0x4b62d4 | (unique, 0x10000cc7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000cc7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 392 | 0x4b62d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cbf, 8) | exact |
| 393 | 0x4b62d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000cc7, 8) | exact |
| 394 | 0x4b62d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x4b62d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 396 | 0x4b62e0 | (register, 0x5020, 4) = float_mult((unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4)) | (register, 0x5020, 4) | (unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4) | inferred |
| 397 | 0x4b62e0 | (register, 0x5024, 4) = float_mult((unique, 0x10000ddc, 4), (unique, 0x10000de0, 4)) | (register, 0x5024, 4) | (unique, 0x10000ddc, 4), (unique, 0x10000de0, 4) | inferred |
| 398 | 0x4b62e0 | (unique, 0x10000dd4, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000dd4, 4) | (register, 0x5020, 4) | inferred |
| 399 | 0x4b62e0 | (unique, 0x10000dd8, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000dd8, 4) | (register, 0x5040, 4) | inferred |
| 400 | 0x4b62e0 | (unique, 0x10000ddc, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000ddc, 4) | (register, 0x5024, 4) | inferred |
| 401 | 0x4b62e0 | (unique, 0x10000de0, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000de0, 4) | (register, 0x5044, 4) | inferred |
| 402 | 0x4b62e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 403 | 0x4b62e4 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x4b62f4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5024, 4) | inferred |
| 405 | 0x4b6308 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 406 | 0x4b630c | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3d23d70a, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x3d23d70a, 4) | inferred |
| 407 | 0x4b630c | if ((unique, 0x4100, 1)) goto (ram, 0x4b6310, 1) |  | (ram, 0x4b6310, 1), (unique, 0x4100, 1) | inferred |
| 408 | 0x4b630c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 409 | 0x4b630c | (register, 0x5040, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5040, 4) | (const, 0xbf000000, 4) | inferred |
| 410 | 0x4b6310 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 411 | 0x4b6314 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x4b6314 | (unique, 0x10000177, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000177, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x4b6320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x4b6320 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 415 | 0x4b6320 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000499, 8), (const, 0x2c, 8) | inferred |
| 416 | 0x4b6330 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 417 | 0x4b6330 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b657c, 1) |  | (ram, 0x4b657c, 1), (unique, 0x1d00, 1) | inferred |
| 418 | 0x4b634c | (register, 0x40a8, 4) = copy((const, 0x3f800000, 4)) | (register, 0x40a8, 4) | (const, 0x3f800000, 4) | inferred |
| 419 | 0x4b635c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x4b635c | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 421 | 0x4b635c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (const, 0x2c, 8) | inferred |
| 422 | 0x4b6364 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 423 | 0x4b6364 | if ((unique, 0x2000, 1)) goto (ram, 0x4b66ec, 1) |  | (ram, 0x4b66ec, 1), (unique, 0x2000, 1) | inferred |
| 424 | 0x4b6364 | (unique, 0x10000d43, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000d43, 4) | (register, 0x40a8, 4) | inferred |
| 425 | 0x4b6368 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x4b636c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 427 | 0x4b6370 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 428 | 0x4b6370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69d, 4) | inferred |
| 429 | 0x4b6370 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69d, 4) | inferred |
| 430 | 0x4b6370 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 431 | 0x4b6370 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b9, 8), (const, 0x2b, 8) | inferred |
| 432 | 0x4b6374 | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 433 | 0x4b6378 | (register, 0x40a8, 4) = copy((const, 0x3f800000, 4)) | (register, 0x40a8, 4) | (const, 0x3f800000, 4) | inferred |
| 434 | 0x4b637c | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 435 | 0x4b63a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x4b63a4 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 437 | 0x4b63a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x2c, 8) | inferred |
| 438 | 0x4b63ac | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 439 | 0x4b63ac | if ((unique, 0x1d00, 1)) goto (ram, 0x4b63e0, 1) |  | (ram, 0x4b63e0, 1), (unique, 0x1d00, 1) | inferred |
| 440 | 0x4b63d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x4b63d0 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 442 | 0x4b63d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d9, 8), (const, 0x2c, 8) | inferred |
| 443 | 0x4b63d8 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 444 | 0x4b63d8 | if ((unique, 0x2000, 1)) goto (ram, 0x4b66e8, 1) |  | (ram, 0x4b66e8, 1), (unique, 0x2000, 1) | inferred |
| 445 | 0x4b63dc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x4b63dc | (unique, 0x10000d4b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000d4b, 4) | (register, 0x40a8, 4) | inferred |
| 447 | 0x4b63e0 | (register, 0x40a8, 4) = phi((unique, 0x10000d4b, 4), (unique, 0x10000d8f, 4)) | (register, 0x40a8, 4) | (unique, 0x10000d4b, 4), (unique, 0x10000d8f, 4) | inferred |
| 448 | 0x4b63e0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 449 | 0x4b63e4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 450 | 0x4b63e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 451 | 0x4b63e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x640, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x640, 4) | inferred |
| 452 | 0x4b63e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x640, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x640, 4) | inferred |
| 453 | 0x4b63e8 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 454 | 0x4b63e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e9, 8), (const, 0x2b, 8) | inferred |
| 455 | 0x4b63ec | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 456 | 0x4b63f0 | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 457 | 0x4b6404 | (register, 0x40a8, 4) = copy((const, 0x3f800000, 4)) | (register, 0x40a8, 4) | (const, 0x3f800000, 4) | inferred |
| 458 | 0x4b640c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x4b640c | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 460 | 0x4b640c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x2c, 8) | inferred |
| 461 | 0x4b6418 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 462 | 0x4b6418 | if ((unique, 0x2000, 1)) goto (ram, 0x4b67c8, 1) |  | (ram, 0x4b67c8, 1), (unique, 0x2000, 1) | inferred |
| 463 | 0x4b641c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 464 | 0x4b6420 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 465 | 0x4b6424 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 466 | 0x4b6424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60f, 4) | inferred |
| 467 | 0x4b6424 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60f, 4) | inferred |
| 468 | 0x4b6424 | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 469 | 0x4b6424 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000509, 8), (const, 0x2b, 8) | inferred |
| 470 | 0x4b6428 | (register, 0x40a8, 4) = copy((const, 0x3f800000, 4)) | (register, 0x40a8, 4) | (const, 0x3f800000, 4) | inferred |
| 471 | 0x4b642c | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 472 | 0x4b6430 | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 473 | 0x4b6448 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 474 | 0x4b6454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x4b6454 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 476 | 0x4b6454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000519, 8), (const, 0x2c, 8) | inferred |
| 477 | 0x4b645c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 478 | 0x4b645c | if ((unique, 0x2000, 1)) goto (ram, 0x4b6700, 1) |  | (ram, 0x4b6700, 1), (unique, 0x2000, 1) | inferred |
| 479 | 0x4b6478 | (register, 0x4040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x4040, 4) | (const, 0x3f000000, 4) | inferred |
| 480 | 0x4b6480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x4b6480 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 482 | 0x4b6480 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000529, 8), (const, 0x2c, 8) | inferred |
| 483 | 0x4b648c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 484 | 0x4b648c | if ((unique, 0x2000, 1)) goto (ram, 0x4b66fc, 1) |  | (ram, 0x4b66fc, 1), (unique, 0x2000, 1) | inferred |
| 485 | 0x4b6490 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 486 | 0x4b6494 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 487 | 0x4b6498 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 488 | 0x4b649c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 489 | 0x4b649c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b5, 4) | inferred |
| 490 | 0x4b649c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b5, 4) | inferred |
| 491 | 0x4b649c | (unique, 0x10000539, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000539, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 492 | 0x4b649c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000539, 8), (const, 0x2b, 8) | inferred |
| 493 | 0x4b64a0 | (register, 0x4040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x4040, 4) | (const, 0x3f000000, 4) | inferred |
| 494 | 0x4b64a4 | branch((ram, 0x4b6130, 1)) |  | (ram, 0x4b6130, 1) | inferred |
| 495 | 0x4b64b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000945, 8) | exact |
| 496 | 0x4b64b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 497 | 0x4b64b8 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4b64b8 | (unique, 0x10000559, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4b64b8 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5f68\n0x4b5f94"]
    BB1["Block 1\n0x4b5f98\n0x4b5fa4"]
    BB2["Block 2\n0x4b6164\n0x4b6178"]
    BB3["Block 3\n0x4b5fa8\n0x4b5fc8"]
    BB4["Block 4\n0x4b5fcc\n0x4b5fe8"]
    BB5["Block 5\n0x4b61c4\n0x4b61c8"]
    BB6["Block 6\n0x4b61cc\n0x4b61d0"]
    BB7["Block 7\n0x4b61d4\n0x4b61dc"]
    BB8["Block 8\n0x4b5fec\n0x4b5ff0"]
    BB9["Block 9\n0x4b5ff4\n0x4b5ff8"]
    BB10["Block 10\n0x4b5ffc\n0x4b6004"]
    BB11["Block 11\n0x4b60b0\n0x4b60e0"]
    BB12["Block 12\n0x4b60e0\n0x4b60e0"]
    BB13["Block 13\n0x4b60e0\n0x4b6108"]
    BB14["Block 14\n0x4b610c\n0x4b6120"]
    BB15["Block 15\n0x4b6008\n0x4b6008"]
    BB16["Block 16\n0x4b600c\n0x4b600c"]
    BB17["Block 17\n0x4b6010\n0x4b6014"]
    BB18["Block 18\n0x4b6018\n0x4b6050"]
    BB19["Block 19\n0x4b6054\n0x4b607c"]
    BB20["Block 20\n0x4b66a0\n0x4b66c4"]
    BB21["Block 21\n0x4b66c8\n0x4b66e4"]
    BB22["Block 22\n0x4b6678\n0x4b6690"]
    BB23["Block 23\n0x4b674c\n0x4b6764"]
    BB24["Block 24\n0x4b6694\n0x4b669c"]
    BB25["Block 25\n0x4b6768\n0x4b67b0"]
    BB26["Block 26\n0x4b65fc\n0x4b664c"]
    BB27["Block 27\n0x4b664c\n0x4b6650"]
    BB28["Block 28\n0x4b6654\n0x4b6670"]
    BB29["Block 29\n0x4b658c\n0x4b65b4"]
    BB30["Block 30\n0x4b65b4\n0x4b65b4"]
    BB31["Block 31\n0x4b65b8\n0x4b65d8"]
    BB32["Block 32\n0x4b6708\n0x4b671c"]
    BB33["Block 33\n0x4b6720\n0x4b6724"]
    BB34["Block 34\n0x4b65dc\n0x4b65f0"]
    BB35["Block 35\n0x4b65f4\n0x4b65f8"]
    BB36["Block 36\n0x4b672c\n0x4b6738"]
    BB37["Block 37\n0x4b617c\n0x4b6190"]
    BB38["Block 38\n0x4b6194\n0x4b6194"]
    BB39["Block 39\n0x4b6504\n0x4b6554"]
    BB40["Block 40\n0x4b6554\n0x4b6554"]
    BB41["Block 41\n0x4b6558\n0x4b655c"]
    BB42["Block 42\n0x4b64a8\n0x4b64f8"]
    BB43["Block 43\n0x4b64f8\n0x4b64f8"]
    BB44["Block 44\n0x4b64fc\n0x4b6500"]
    BB45["Block 45\n0x4b6560\n0x4b6574"]
    BB46["Block 46\n0x4b6578\n0x4b6578"]
    BB47["Block 47\n0x4b6080\n0x4b6094"]
    BB48["Block 48\n0x4b6098\n0x4b609c"]
    BB49["Block 49\n0x4b60a0\n0x4b60ac"]
    BB50["Block 50\n0x4b61e0\n0x4b61e4"]
    BB51["Block 51\n0x4b61e8\n0x4b6210"]
    BB52["Block 52\n0x4b6214\n0x4b621c"]
    BB53["Block 53\n0x4b6220\n0x4b6224"]
    BB54["Block 54\n0x4b6228\n0x4b6230"]
    BB55["Block 55\n0x4b673c\n0x4b673c"]
    BB56["Block 56\n0x4b6740\n0x4b6748"]
    BB57["Block 57\n0x4b6234\n0x4b624c"]
    BB58["Block 58\n0x4b6464\n0x4b648c"]
    BB59["Block 59\n0x4b66fc\n0x4b66fc"]
    BB60["Block 60\n0x4b6490\n0x4b64a4"]
    BB61["Block 61\n0x4b6434\n0x4b645c"]
    BB62["Block 62\n0x4b67b4\n0x4b67c4"]
    BB63["Block 63\n0x4b6700\n0x4b6704"]
    BB64["Block 64\n0x4b63f4\n0x4b6418"]
    BB65["Block 65\n0x4b67c8\n0x4b67d4"]
    BB66["Block 66\n0x4b641c\n0x4b6430"]
    BB67["Block 67\n0x4b63b4\n0x4b63d8"]
    BB68["Block 68\n0x4b63dc\n0x4b63dc"]
    BB69["Block 69\n0x4b66e8\n0x4b66e8"]
    BB70["Block 70\n0x4b6380\n0x4b63ac"]
    BB71["Block 71\n0x4b63e0\n0x4b63f0"]
    BB72["Block 72\n0x4b6338\n0x4b6364"]
    BB73["Block 73\n0x4b66ec\n0x4b66f8"]
    BB74["Block 74\n0x4b6368\n0x4b637c"]
    BB75["Block 75\n0x4b6298\n0x4b630c"]
    BB76["Block 76\n0x4b630c\n0x4b6310"]
    BB77["Block 77\n0x4b6314\n0x4b6330"]
    BB78["Block 78\n0x4b657c\n0x4b6588"]
    BB79["Block 79\n0x4b6198\n0x4b61c0"]
    BB80["Block 80\n0x4b6250\n0x4b6278"]
    BB81["Block 81\n0x4b6124\n0x4b6124"]
    BB82["Block 82\n0x4b6128\n0x4b6128"]
    BB83["Block 83\n0x4b612c\n0x4b612c"]
    BB84["Block 84\n0x4b627c\n0x4b6294"]
    BB85["Block 85\n0x4b6130\n0x4b6158"]
    BB86["Block 86\n0x4b615c\n0x4b6160"]
    BB87["Block 87\n0x4b6164\n0x4b6178"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB87
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB81
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB81
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB80
    BB19 -->|"switch case"| BB79
    BB19 -->|"switch case"| BB75
    BB19 -->|"switch case"| BB72
    BB19 -->|"switch case"| BB70
    BB19 -->|"switch case"| BB67
    BB19 -->|"switch case"| BB64
    BB19 -->|"switch case"| BB61
    BB19 -->|"switch case"| BB58
    BB19 -->|"switch case"| BB47
    BB19 -->|"switch case"| BB42
    BB19 -->|"switch case"| BB39
    BB19 -->|"switch case"| BB37
    BB19 -->|"switch case"| BB29
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB20
    BB20 -->|"branch false"| BB81
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB85
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB65
    BB25 -->|"branch true"| BB62
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB83
    BB28 -->|"branch true"| BB56
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB82
    BB36 -->|"branch true"| BB55
    BB37 -->|"branch false"| BB79
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB79
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB63
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB78
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB82
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB85
    BB57 -->|"fallthrough"| BB85
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"fallthrough"| BB85
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB85
    BB63 -->|"fallthrough"| BB83
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB85
    BB66 -->|"fallthrough"| BB85
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB71
    BB69 -->|"fallthrough"| BB73
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB85
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB85
    BB74 -->|"fallthrough"| BB85
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB85
    BB78 -->|"fallthrough"| BB85
    BB79 -->|"fallthrough"| BB85
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5f68 | 0x4b5f94 | 0 | 2 |
| 1 | 0x4b5f98 | 0x4b5fa4 | 1 | 2 |
| 2 | 0x4b6164 | 0x4b6178 | 1 | 0 |
| 3 | 0x4b5fa8 | 0x4b5fc8 | 2 | 2 |
| 4 | 0x4b5fcc | 0x4b5fe8 | 1 | 2 |
| 5 | 0x4b61c4 | 0x4b61c8 | 1 | 2 |
| 6 | 0x4b61cc | 0x4b61d0 | 1 | 2 |
| 7 | 0x4b61d4 | 0x4b61dc | 1 | 1 |
| 8 | 0x4b5fec | 0x4b5ff0 | 1 | 2 |
| 9 | 0x4b5ff4 | 0x4b5ff8 | 1 | 1 |
| 10 | 0x4b5ffc | 0x4b6004 | 6 | 2 |
| 11 | 0x4b60b0 | 0x4b60e0 | 1 | 2 |
| 12 | 0x4b60e0 | 0x4b60e0 | 1 | 1 |
| 13 | 0x4b60e0 | 0x4b6108 | 2 | 2 |
| 14 | 0x4b610c | 0x4b6120 | 1 | 1 |
| 15 | 0x4b6008 | 0x4b6008 | 1 | 2 |
| 16 | 0x4b600c | 0x4b600c | 1 | 2 |
| 17 | 0x4b6010 | 0x4b6014 | 1 | 2 |
| 18 | 0x4b6018 | 0x4b6050 | 1 | 1 |
| 19 | 0x4b6054 | 0x4b607c | 4 | 17 |
| 20 | 0x4b66a0 | 0x4b66c4 | 1 | 2 |
| 21 | 0x4b66c8 | 0x4b66e4 | 1 | 1 |
| 22 | 0x4b6678 | 0x4b6690 | 1 | 2 |
| 23 | 0x4b674c | 0x4b6764 | 1 | 1 |
| 24 | 0x4b6694 | 0x4b669c | 1 | 1 |
| 25 | 0x4b6768 | 0x4b67b0 | 2 | 2 |
| 26 | 0x4b65fc | 0x4b664c | 1 | 2 |
| 27 | 0x4b664c | 0x4b6650 | 1 | 1 |
| 28 | 0x4b6654 | 0x4b6670 | 2 | 2 |
| 29 | 0x4b658c | 0x4b65b4 | 1 | 2 |
| 30 | 0x4b65b4 | 0x4b65b4 | 1 | 1 |
| 31 | 0x4b65b8 | 0x4b65d8 | 2 | 2 |
| 32 | 0x4b6708 | 0x4b671c | 1 | 2 |
| 33 | 0x4b6720 | 0x4b6724 | 1 | 1 |
| 34 | 0x4b65dc | 0x4b65f0 | 1 | 2 |
| 35 | 0x4b65f4 | 0x4b65f8 | 1 | 1 |
| 36 | 0x4b672c | 0x4b6738 | 4 | 2 |
| 37 | 0x4b617c | 0x4b6190 | 1 | 2 |
| 38 | 0x4b6194 | 0x4b6194 | 1 | 1 |
| 39 | 0x4b6504 | 0x4b6554 | 1 | 2 |
| 40 | 0x4b6554 | 0x4b6554 | 1 | 1 |
| 41 | 0x4b6558 | 0x4b655c | 2 | 1 |
| 42 | 0x4b64a8 | 0x4b64f8 | 1 | 2 |
| 43 | 0x4b64f8 | 0x4b64f8 | 1 | 1 |
| 44 | 0x4b64fc | 0x4b6500 | 2 | 1 |
| 45 | 0x4b6560 | 0x4b6574 | 2 | 2 |
| 46 | 0x4b6578 | 0x4b6578 | 1 | 1 |
| 47 | 0x4b6080 | 0x4b6094 | 1 | 2 |
| 48 | 0x4b6098 | 0x4b609c | 1 | 2 |
| 49 | 0x4b60a0 | 0x4b60ac | 2 | 1 |
| 50 | 0x4b61e0 | 0x4b61e4 | 1 | 1 |
| 51 | 0x4b61e8 | 0x4b6210 | 2 | 2 |
| 52 | 0x4b6214 | 0x4b621c | 1 | 1 |
| 53 | 0x4b6220 | 0x4b6224 | 2 | 2 |
| 54 | 0x4b6228 | 0x4b6230 | 1 | 2 |
| 55 | 0x4b673c | 0x4b673c | 2 | 1 |
| 56 | 0x4b6740 | 0x4b6748 | 2 | 1 |
| 57 | 0x4b6234 | 0x4b624c | 1 | 1 |
| 58 | 0x4b6464 | 0x4b648c | 1 | 2 |
| 59 | 0x4b66fc | 0x4b66fc | 1 | 1 |
| 60 | 0x4b6490 | 0x4b64a4 | 1 | 1 |
| 61 | 0x4b6434 | 0x4b645c | 1 | 2 |
| 62 | 0x4b67b4 | 0x4b67c4 | 2 | 1 |
| 63 | 0x4b6700 | 0x4b6704 | 3 | 1 |
| 64 | 0x4b63f4 | 0x4b6418 | 1 | 2 |
| 65 | 0x4b67c8 | 0x4b67d4 | 2 | 1 |
| 66 | 0x4b641c | 0x4b6430 | 1 | 1 |
| 67 | 0x4b63b4 | 0x4b63d8 | 1 | 2 |
| 68 | 0x4b63dc | 0x4b63dc | 1 | 1 |
| 69 | 0x4b66e8 | 0x4b66e8 | 1 | 1 |
| 70 | 0x4b6380 | 0x4b63ac | 1 | 2 |
| 71 | 0x4b63e0 | 0x4b63f0 | 2 | 1 |
| 72 | 0x4b6338 | 0x4b6364 | 1 | 2 |
| 73 | 0x4b66ec | 0x4b66f8 | 3 | 1 |
| 74 | 0x4b6368 | 0x4b637c | 1 | 1 |
| 75 | 0x4b6298 | 0x4b630c | 1 | 2 |
| 76 | 0x4b630c | 0x4b6310 | 1 | 1 |
| 77 | 0x4b6314 | 0x4b6330 | 2 | 2 |
| 78 | 0x4b657c | 0x4b6588 | 2 | 1 |
| 79 | 0x4b6198 | 0x4b61c0 | 3 | 1 |
| 80 | 0x4b6250 | 0x4b6278 | 1 | 2 |
| 81 | 0x4b6124 | 0x4b6124 | 4 | 1 |
| 82 | 0x4b6128 | 0x4b6128 | 3 | 1 |
| 83 | 0x4b612c | 0x4b612c | 3 | 1 |
| 84 | 0x4b627c | 0x4b6294 | 1 | 1 |
| 85 | 0x4b6130 | 0x4b6158 | 15 | 2 |
| 86 | 0x4b615c | 0x4b6160 | 1 | 1 |
| 87 | 0x4b6164 | 0x4b6178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5f68\n0x4b5f97"]
    BB1["Block 1\n0x4b5f98\n0x4b5fa7"]
    BB2["Block 2\n0x4b5fa8\n0x4b5fcb"]
    BB3["Block 3\n0x4b5fcc\n0x4b5feb"]
    BB4["Block 4\n0x4b5fec\n0x4b5ff3"]
    BB5["Block 5\n0x4b5ff4\n0x4b5ffb"]
    BB6["Block 6\n0x4b5ffc\n0x4b6007"]
    BB7["Block 7\n0x4b6008\n0x4b600b"]
    BB8["Block 8\n0x4b600c\n0x4b600f"]
    BB9["Block 9\n0x4b6010\n0x4b6017"]
    BB10["Block 10\n0x4b6018\n0x4b6053"]
    BB11["Block 11\n0x4b6054\n0x4b6063"]
    BB12["Block 12\n0x4b6064\n0x4b607b"]
    BB13["Block 13\n0x4b607c\n0x4b607f"]
    BB14["Block 14\n0x4b6080\n0x4b6097"]
    BB15["Block 15\n0x4b6098\n0x4b609f"]
    BB16["Block 16\n0x4b60a0\n0x4b60af"]
    BB17["Block 17\n0x4b60b0\n0x4b610b"]
    BB18["Block 18\n0x4b610c\n0x4b6123"]
    BB19["Block 19\n0x4b6124\n0x4b6127"]
    BB20["Block 20\n0x4b6128\n0x4b612b"]
    BB21["Block 21\n0x4b612c\n0x4b612f"]
    BB22["Block 22\n0x4b6130\n0x4b615b"]
    BB23["Block 23\n0x4b615c\n0x4b6163"]
    BB24["Block 24\n0x4b6164\n0x4b617b"]
    BB25["Block 25\n0x4b617c\n0x4b6193"]
    BB26["Block 26\n0x4b6194\n0x4b6197"]
    BB27["Block 27\n0x4b6198\n0x4b61c3"]
    BB28["Block 28\n0x4b61c4\n0x4b61cb"]
    BB29["Block 29\n0x4b61cc\n0x4b61d3"]
    BB30["Block 30\n0x4b61d4\n0x4b61df"]
    BB31["Block 31\n0x4b61e0\n0x4b61e7"]
    BB32["Block 32\n0x4b61e8\n0x4b6213"]
    BB33["Block 33\n0x4b6214\n0x4b621f"]
    BB34["Block 34\n0x4b6220\n0x4b6227"]
    BB35["Block 35\n0x4b6228\n0x4b6233"]
    BB36["Block 36\n0x4b6234\n0x4b624f"]
    BB37["Block 37\n0x4b6250\n0x4b627b"]
    BB38["Block 38\n0x4b627c\n0x4b6297"]
    BB39["Block 39\n0x4b6298\n0x4b6333"]
    BB40["Block 40\n0x4b6334\n0x4b6337"]
    BB41["Block 41\n0x4b6338\n0x4b6367"]
    BB42["Block 42\n0x4b6368\n0x4b637f"]
    BB43["Block 43\n0x4b6380\n0x4b63af"]
    BB44["Block 44\n0x4b63b0\n0x4b63b3"]
    BB45["Block 45\n0x4b63b4\n0x4b63db"]
    BB46["Block 46\n0x4b63dc\n0x4b63df"]
    BB47["Block 47\n0x4b63e0\n0x4b63f3"]
    BB48["Block 48\n0x4b63f4\n0x4b641b"]
    BB49["Block 49\n0x4b641c\n0x4b6433"]
    BB50["Block 50\n0x4b6434\n0x4b645f"]
    BB51["Block 51\n0x4b6460\n0x4b6463"]
    BB52["Block 52\n0x4b6464\n0x4b648f"]
    BB53["Block 53\n0x4b6490\n0x4b64a7"]
    BB54["Block 54\n0x4b64a8\n0x4b6503"]
    BB55["Block 55\n0x4b6504\n0x4b655f"]
    BB56["Block 56\n0x4b6560\n0x4b6577"]
    BB57["Block 57\n0x4b6578\n0x4b657b"]
    BB58["Block 58\n0x4b657c\n0x4b658b"]
    BB59["Block 59\n0x4b658c\n0x4b65db"]
    BB60["Block 60\n0x4b65dc\n0x4b65f3"]
    BB61["Block 61\n0x4b65f4\n0x4b65fb"]
    BB62["Block 62\n0x4b65fc\n0x4b6673"]
    BB63["Block 63\n0x4b6674\n0x4b6677"]
    BB64["Block 64\n0x4b6678\n0x4b6693"]
    BB65["Block 65\n0x4b6694\n0x4b669f"]
    BB66["Block 66\n0x4b66a0\n0x4b66c7"]
    BB67["Block 67\n0x4b66c8\n0x4b66e7"]
    BB68["Block 68\n0x4b66e8\n0x4b66eb"]
    BB69["Block 69\n0x4b66ec\n0x4b66fb"]
    BB70["Block 70\n0x4b66fc\n0x4b66ff"]
    BB71["Block 71\n0x4b6700\n0x4b6707"]
    BB72["Block 72\n0x4b6708\n0x4b671f"]
    BB73["Block 73\n0x4b6720\n0x4b6727"]
    BB74["Block 74\n0x4b6728\n0x4b672b"]
    BB75["Block 75\n0x4b672c\n0x4b673b"]
    BB76["Block 76\n0x4b673c\n0x4b673f"]
    BB77["Block 77\n0x4b6740\n0x4b674b"]
    BB78["Block 78\n0x4b674c\n0x4b6767"]
    BB79["Block 79\n0x4b6768\n0x4b67b3"]
    BB80["Block 80\n0x4b67b4\n0x4b67c7"]
    BB81["Block 81\n0x4b67c8\n0x4b67d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB37
    BB13 -->|"COMPUTED JUMP"| BB27
    BB13 -->|"COMPUTED JUMP"| BB39
    BB13 -->|"COMPUTED JUMP"| BB41
    BB13 -->|"COMPUTED JUMP"| BB43
    BB13 -->|"COMPUTED JUMP"| BB45
    BB13 -->|"COMPUTED JUMP"| BB48
    BB13 -->|"COMPUTED JUMP"| BB50
    BB13 -->|"COMPUTED JUMP"| BB52
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB54
    BB13 -->|"COMPUTED JUMP"| BB55
    BB13 -->|"COMPUTED JUMP"| BB25
    BB13 -->|"COMPUTED JUMP"| BB59
    BB13 -->|"COMPUTED JUMP"| BB62
    BB13 -->|"COMPUTED JUMP"| BB64
    BB13 -->|"COMPUTED JUMP"| BB66
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB22
    BB28 -->|"CONDITIONAL JUMP"| BB6
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB6
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB20
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB76
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB22
    BB37 -->|"CONDITIONAL JUMP"| BB19
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB22
    BB39 -->|"CONDITIONAL JUMP"| BB58
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB22
    BB41 -->|"CONDITIONAL JUMP"| BB69
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB22
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB69
    BB45 -->|"CONDITIONAL JUMP"| BB68
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB22
    BB48 -->|"CONDITIONAL JUMP"| BB81
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB22
    BB50 -->|"CONDITIONAL JUMP"| BB71
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB80
    BB52 -->|"CONDITIONAL JUMP"| BB70
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB22
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB71
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB22
    BB59 -->|"CONDITIONAL JUMP"| BB72
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB74
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB75
    BB62 -->|"CONDITIONAL JUMP"| BB21
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB77
    BB64 -->|"CONDITIONAL JUMP"| BB78
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB79
    BB66 -->|"CONDITIONAL JUMP"| BB19
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB22
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB22
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB21
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB20
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB22
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB22
    BB81 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b5f68 | 0x4b5f97 | 12 |
| 1 | 0x4b5f98 | 0x4b5fa7 | 4 |
| 2 | 0x4b5fa8 | 0x4b5fcb | 9 |
| 3 | 0x4b5fcc | 0x4b5feb | 8 |
| 4 | 0x4b5fec | 0x4b5ff3 | 2 |
| 5 | 0x4b5ff4 | 0x4b5ffb | 2 |
| 6 | 0x4b5ffc | 0x4b6007 | 3 |
| 7 | 0x4b6008 | 0x4b600b | 1 |
| 8 | 0x4b600c | 0x4b600f | 1 |
| 9 | 0x4b6010 | 0x4b6017 | 2 |
| 10 | 0x4b6018 | 0x4b6053 | 15 |
| 11 | 0x4b6054 | 0x4b6063 | 4 |
| 12 | 0x4b6064 | 0x4b607b | 6 |
| 13 | 0x4b607c | 0x4b607f | 1 |
| 14 | 0x4b6080 | 0x4b6097 | 6 |
| 15 | 0x4b6098 | 0x4b609f | 2 |
| 16 | 0x4b60a0 | 0x4b60af | 4 |
| 17 | 0x4b60b0 | 0x4b610b | 23 |
| 18 | 0x4b610c | 0x4b6123 | 6 |
| 19 | 0x4b6124 | 0x4b6127 | 1 |
| 20 | 0x4b6128 | 0x4b612b | 1 |
| 21 | 0x4b612c | 0x4b612f | 1 |
| 22 | 0x4b6130 | 0x4b615b | 11 |
| 23 | 0x4b615c | 0x4b6163 | 2 |
| 24 | 0x4b6164 | 0x4b617b | 6 |
| 25 | 0x4b617c | 0x4b6193 | 6 |
| 26 | 0x4b6194 | 0x4b6197 | 1 |
| 27 | 0x4b6198 | 0x4b61c3 | 11 |
| 28 | 0x4b61c4 | 0x4b61cb | 2 |
| 29 | 0x4b61cc | 0x4b61d3 | 2 |
| 30 | 0x4b61d4 | 0x4b61df | 3 |
| 31 | 0x4b61e0 | 0x4b61e7 | 2 |
| 32 | 0x4b61e8 | 0x4b6213 | 11 |
| 33 | 0x4b6214 | 0x4b621f | 3 |
| 34 | 0x4b6220 | 0x4b6227 | 2 |
| 35 | 0x4b6228 | 0x4b6233 | 3 |
| 36 | 0x4b6234 | 0x4b624f | 7 |
| 37 | 0x4b6250 | 0x4b627b | 11 |
| 38 | 0x4b627c | 0x4b6297 | 7 |
| 39 | 0x4b6298 | 0x4b6333 | 39 |
| 40 | 0x4b6334 | 0x4b6337 | 1 |
| 41 | 0x4b6338 | 0x4b6367 | 12 |
| 42 | 0x4b6368 | 0x4b637f | 6 |
| 43 | 0x4b6380 | 0x4b63af | 12 |
| 44 | 0x4b63b0 | 0x4b63b3 | 1 |
| 45 | 0x4b63b4 | 0x4b63db | 10 |
| 46 | 0x4b63dc | 0x4b63df | 1 |
| 47 | 0x4b63e0 | 0x4b63f3 | 5 |
| 48 | 0x4b63f4 | 0x4b641b | 10 |
| 49 | 0x4b641c | 0x4b6433 | 6 |
| 50 | 0x4b6434 | 0x4b645f | 11 |
| 51 | 0x4b6460 | 0x4b6463 | 1 |
| 52 | 0x4b6464 | 0x4b648f | 11 |
| 53 | 0x4b6490 | 0x4b64a7 | 6 |
| 54 | 0x4b64a8 | 0x4b6503 | 23 |
| 55 | 0x4b6504 | 0x4b655f | 23 |
| 56 | 0x4b6560 | 0x4b6577 | 6 |
| 57 | 0x4b6578 | 0x4b657b | 1 |
| 58 | 0x4b657c | 0x4b658b | 4 |
| 59 | 0x4b658c | 0x4b65db | 20 |
| 60 | 0x4b65dc | 0x4b65f3 | 6 |
| 61 | 0x4b65f4 | 0x4b65fb | 2 |
| 62 | 0x4b65fc | 0x4b6673 | 30 |
| 63 | 0x4b6674 | 0x4b6677 | 1 |
| 64 | 0x4b6678 | 0x4b6693 | 7 |
| 65 | 0x4b6694 | 0x4b669f | 3 |
| 66 | 0x4b66a0 | 0x4b66c7 | 10 |
| 67 | 0x4b66c8 | 0x4b66e7 | 8 |
| 68 | 0x4b66e8 | 0x4b66eb | 1 |
| 69 | 0x4b66ec | 0x4b66fb | 4 |
| 70 | 0x4b66fc | 0x4b66ff | 1 |
| 71 | 0x4b6700 | 0x4b6707 | 2 |
| 72 | 0x4b6708 | 0x4b671f | 6 |
| 73 | 0x4b6720 | 0x4b6727 | 2 |
| 74 | 0x4b6728 | 0x4b672b | 1 |
| 75 | 0x4b672c | 0x4b673b | 4 |
| 76 | 0x4b673c | 0x4b673f | 1 |
| 77 | 0x4b6740 | 0x4b674b | 3 |
| 78 | 0x4b674c | 0x4b6767 | 7 |
| 79 | 0x4b6768 | 0x4b67b3 | 19 |
| 80 | 0x4b67b4 | 0x4b67c7 | 5 |
| 81 | 0x4b67c8 | 0x4b67d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 19 | 26 |
| 26 | 27 |
| 26 | 28 |
| 19 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 31 | 36 |
| 19 | 37 |
| 37 | 38 |
| 19 | 39 |
| 39 | 40 |
| 39 | 41 |
| 19 | 42 |
| 42 | 43 |
| 42 | 44 |
| 19 | 45 |
| 45 | 46 |
| 19 | 47 |
| 47 | 48 |
| 47 | 49 |
| 48 | 50 |
| 47 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 19 | 55 |
| 19 | 56 |
| 54 | 57 |
| 19 | 58 |
| 58 | 59 |
| 58 | 60 |
| 19 | 61 |
| 19 | 62 |
| 19 | 63 |
| 19 | 64 |
| 19 | 65 |
| 64 | 66 |
| 19 | 67 |
| 67 | 68 |
| 67 | 69 |
| 19 | 70 |
| 19 | 71 |
| 19 | 72 |
| 19 | 73 |
| 72 | 74 |
| 19 | 75 |
| 75 | 76 |
| 75 | 77 |
| 19 | 78 |
| 19 | 79 |
| 19 | 80 |
| 80 | 84 |
| 85 | 86 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 19 | — | 17 | 0..16 | 80, 79, 75, 72, 70, 67, 64, 61, 58, 47, 42, 39, 37, 29, 26, 22, 20 | out_edges=17 |
| jump_table_candidate | 19 | 0x4b607c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5b44, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000db4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b830, 8) |
| global_write | addr: (unique, 0x10000dac, 8) |
| call_arg | callee: (ram, 0x4b016c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e04, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4b67d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4b67d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysics["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller --> SteerAICarWithPhysics
    SwitchBetweenPhysicsAndGhost_callee["SwitchBetweenPhysicsAndGhost"]
    SteerAICarWithPhysics -->|"call"| SwitchBetweenPhysicsAndGhost_callee
    AreNodesLoadedForArea_callee["AreNodesLoadedForArea"]
    SteerAICarWithPhysics -->|"call"| AreNodesLoadedForArea_callee
    JoinCarWithRoadAccordingToMission_callee["JoinCarWithRoadAccordingToMission"]
    SteerAICarWithPhysics -->|"call"| JoinCarWithRoadAccordingToMission_callee
    SteerAICarWithPhysics_OnlyMission_callee["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics -->|"call"| SteerAICarWithPhysics_OnlyMission_callee
    SteerAICarWithPhysics_OnlyMission_callee["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics -->|"call"| SteerAICarWithPhysics_OnlyMission_callee
    None_callee[""]
    SteerAICarWithPhysics -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysics -->|"call"| None_callee
    sinf_callee["sinf"]
    SteerAICarWithPhysics -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SteerAICarWithPhysics -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x331120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchBetweenPhysicsAndGhost` | `CCarCtrl` | `0x4b5b44` | `0x4b5fac` | No | No |  |
| `AreNodesLoadedForArea` | `CPathFind` | `0x31b830` | `0x4b6104` | No | Yes | AreNodesLoadedForArea |
| `JoinCarWithRoadAccordingToMission` | `CCarCtrl` | `0x4b016c` | `0x4b6120` | No | No |  |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` | `0x4b61ac` | No | No |  |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` | `0x4b62ac` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b64fc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b6558` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4b6754` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4b6760` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949940` | — | — | DATA | No | Yes |
| `0x33112c` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871428` | — | — | INDIRECTION | No | Yes |
| `0x8b2dd0` | — | — | DATA | No | Yes |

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

