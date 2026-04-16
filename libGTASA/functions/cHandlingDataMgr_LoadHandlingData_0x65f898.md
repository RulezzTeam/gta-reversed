_Part 1 of 2_ | [Next part](cHandlingDataMgr_LoadHandlingData_0x65f898_2.md)

---

# Function: `LoadHandlingData`

> **Qualified Name:** `cHandlingDataMgr::LoadHandlingData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f898` |
| **Signature** | `void LoadHandlingData(cHandlingDataMgr * this)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 856 |
| **Body Range** | `0x65f898` .. `0x6605f7` |

## Function Metadata

**Comment:**

Init_overlay.cpp:2312
DWARF DIE: c37352
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadHandlingData(cHandlingDataMgr * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65f898
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void LoadHandlingData(cHandlingDataMgr * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ConvertDataToGameUnits @ 0x322140 | cHandlingDataMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: FindExactWord @ 0x31cb50 | cHandlingDataMgr
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: ConvertBikeDataToGameUnits @ 0x32d200 | cHandlingDataMgr
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetBoatPointer @ 0x32bf20 | cHandlingDataMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: tVehicleType | tVehicleType
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: char[4] | char[4
 */

/* Init_overlay.cpp:2312
   DWARF DIE: c37352
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadHandlingData(cHandlingDataMgr * this) */

void __thiscall cHandlingDataMgr::LoadHandlingData(cHandlingDataMgr *this)

{
  long lVar1;
  int iVar2;
  float fVar3;
  tVehicleType tVar4;
  uint32 uVar5;
  u_native fid;
  char *pcVar6;
  float extraout_w8;
  uint uVar7;
  tBikeHandlingData *pBikeHand;
  tHandlingData *pHand;
  tBoatHandlingData *ptVar8;
  char cVar9;
  uint uVar10;
  double dVar11;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int *local_80;
  char local_74 [4];
  char local_70 [4];
  char local_6c [4];
  char local_68 [4];
  char local_64 [4];
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: int veh@[???]
                       Unresolved local var: tBoatHandlingData * pBoatHand@[???]
                       Unresolved local var: tFlyingHandlingData * pFlyingHand@[???]
                       Unresolved local var: tBikeHandlingData * pBikeHand@[???]
                       Unresolved local var: tHandlingData * pHand@[???]
                       Unresolved local var: char * pLine@[???] */
  CFileMgr::SetDir("DATA");
  fid = CFileMgr::OpenFile("HANDLING.CFG","rb");
  CFileMgr::SetDir("");
  pHand = (tHandlingData *)0x0;
  pBikeHand = (tBikeHandlingData *)0x0;
  ptVar8 = (tBoatHandlingData *)0x0;
  local_80 = (int *)0x0;
  local_c0 = extraout_w8;
  local_bc = extraout_w8;
  local_b8 = extraout_w8;
  local_b4 = extraout_w8;
  local_b0 = extraout_w8;
  local_ac = extraout_w8;
  local_a8 = extraout_w8;
  local_a4 = extraout_w8;
  local_a0 = extraout_w8;
  local_9c = extraout_w8;
  local_98 = extraout_w8;
  local_94 = extraout_w8;
  local_90 = extraout_w8;
  local_8c = extraout_w8;
  local_88 = extraout_w8;
  local_84 = extraout_w8;
switchD_0065fa44_caseD_3b:
  pcVar6 = CFileLoader::LoadLine(fid);
  if ((pcVar6 == (char *)0x0) || (iVar2 = strcmp(pcVar6,";the end"), iVar2 == 0)) {
    CFileMgr::CloseFile(fid);
    return;
  }
  switch(*pcVar6) {
  case '!':
                    /* Begin: lexical_block_4
                       Unresolved local var: char[3] seps@[DW_OP_fbreg: -84]
                       Unresolved local var: uint8 count@[???]
                       Unresolved local var: char * token@[???] */
    local_64[2] = 0;
    local_64[0] = ' ';
    local_64[1] = '\t';
    pcVar6 = strtok(pcVar6,local_64);
    cVar9 = '\0';
    do {
      switch(cVar9) {
      case '\x01':
        fVar3 = (float)FindExactWord(this,pcVar6,VehicleNames[0],0xe,0xd2);
        pBikeHand = (tBikeHandlingData *)
                    ((long)(&this->m_aHandlingData[0xa3].Transmission + 1) +
                    ((long)(int)fVar3 * 0x10 + 3) * 4);
        pBikeHand->nVehicleID = (tVehicleType)fVar3;
        break;
      case '\x02':
        dVar11 = atof(pcVar6);
        pBikeHand->fLeanFwdCOMMult = (float)dVar11;
        break;
      case '\x03':
        dVar11 = atof(pcVar6);
        pBikeHand->fLeanFwdForceMult = (float)dVar11;
        break;
      case '\x04':
        dVar11 = atof(pcVar6);
        pBikeHand->fLeanBakCOMMult = (float)dVar11;
        break;
      case '\x05':
        dVar11 = atof(pcVar6);
        pBikeHand->fLeanBakForceMult = (float)dVar11;
        break;
      case '\x06':
        dVar11 = atof(pcVar6);
        pBikeHand->fMaxBankAngle = (float)dVar11;
        break;
      case '\a':
        dVar11 = atof(pcVar6);
        pBikeHand->fFullAnimAngle = (float)dVar11;
        break;
      case '\b':
        dVar11 = atof(pcVar6);
        pBikeHand->fDesLeanReturnFrac = (float)dVar11;
        break;
      case '\t':
        dVar11 = atof(pcVar6);
        pBikeHand->fSpeedSteerFrac = (float)dVar11;
        break;
      case '\n':
        dVar11 = atof(pcVar6);
        pBikeHand->fSlippySpeedSteerMult = (float)dVar11;
        break;
      case '\v':
        dVar11 = atof(pcVar6);
        pBikeHand->fNoRiderCOMz = (float)dVar11;
        break;
      case '\f':
        dVar11 = atof(pcVar6);
        pBikeHand->fWheelieBalancePoint = (float)dVar11;
        break;
      case '\r':
        dVar11 = atof(pcVar6);
        pBikeHand->fStoppieBalancePoint = (float)dVar11;
        break;
      case '\x0e':
        dVar11 = atof(pcVar6);
        pBikeHand->fWheelieSteerMult = (float)dVar11;
        break;
      case '\x0f':
        dVar11 = atof(pcVar6);
        pBikeHand->fRearBalanceMult = (float)dVar11;
        break;
      case '\x10':
        dVar11 = atof(pcVar6);
        pBikeHand->fFrontBalanceMult = (float)dVar11;
      }
      pcVar6 = strtok((char *)0x0,local_64);
      cVar9 = cVar9 + '\x01';
    } while (pcVar6 != (char *)0x0);
    ConvertBikeDataToGameUnits(this,pBikeHand);
    goto switchD_0065fa44_caseD_3b;
  case '$':
                    /* Begin: lexical_block_3
                       Unresolved local var: char[3] seps@[DW_OP_fbreg: -88]
                       Unresolved local var: uint8 count@[???]
                       Unresolved local var: char * token@[???] */
    local_68[2] = 0;
    local_68[0] = ' ';
    local_68[1] = '\t';
    pcVar6 = strtok(pcVar6,local_68);
    cVar9 = '\0';
    do {
      switch(cVar9) {
      case '\x01':
        iVar2 = FindExactWord(this,pcVar6,VehicleNames[0],0xe,0xd2);
        local_80 = (int *)((long)this->m_aHandlingData[0x8c].Transmission.m_GearRatio +
                          (long)iVar2 * 0x58 + 100);
        *local_80 = iVar2;
        break;
      case '\x02':
        dVar11 = atof(pcVar6);
        local_80[1] = (int)(float)dVar11;
        break;
      case '\x03':
        dVar11 = atof(pcVar6);
        local_80[2] = (int)(float)dVar11;
        break;
      case '\x04':
        dVar11 = atof(pcVar6);
        local_80[3] = (int)(float)dVar11;
        break;
      case '\x05':
        dVar11 = atof(pcVar6);
        local_80[4] = (int)(float)dVar11;
        break;
      case '\x06':
        dVar11 = atof(pcVar6);
        local_80[5] = (int)(float)dVar11;
        break;
      case '\a':
        dVar11 = atof(pcVar6);
        local_80[6] = (int)(float)dVar11;
        break;
      case '\b':
        dVar11 = atof(pcVar6);
        local_80[7] = (int)(float)dVar11;
        break;
      case '\t':
        dVar11 = atof(pcVar6);
        local_80[8] = (int)(float)dVar11;
        break;
      case '\n':
        dVar11 = atof(pcVar6);
        local_80[9] = (int)(float)dVar11;
        break;
      case '\v':
        dVar11 = atof(pcVar6);
        local_80[10] = (int)(float)dVar11;
        break;
      case '\f':
        dVar11 = atof(pcVar6);
        local_80[0xb] = (int)(float)dVar11;
        break;
      case '\r':
        dVar11 = atof(pcVar6);
        local_80[0xc] = (int)(float)dVar11;
        break;
      case '\x0e':
        dVar11 = atof(pcVar6);
        local_80[0xd] = (int)(float)dVar11;
        break;
      case '\x0f':
        dVar11 = atof(pcVar6);
        local_80[0xe] = (int)(float)dVar11;
        break;
      case '\x10':
        dVar11 = atof(pcVar6);
        local_80[0xf] = (int)(float)dVar11;
        break;
      case '\x11':
        dVar11 = atof(pcVar6);
        local_80[0x10] = (int)(float)dVar11;
        break;
      case '\x12':
        dVar11 = atof(pcVar6);
        local_80[0x11] = (int)(float)dVar11;
        break;
      case '\x13':
        dVar11 = atof(pcVar6);
        local_80[0x12] = (int)(float)dVar11;
        break;
      case '\x14':
        dVar11 = atof(pcVar6);
        local_80[0x13] = (int)(float)dVar11;
        break;
      case '\x15':
        dVar11 = atof(pcVar6);
        local_80[0x14] = (int)(float)dVar11;
        break;
      case '\x16':
        dVar11 = atof(pcVar6);
        local_80[0x15] = (int)(float)dVar11;
      }
      pcVar6 = strtok((char *)0x0,local_68);
      cVar9 = cVar9 + '\x01';
    } while (pcVar6 != (char *)0x0);
    goto switchD_0065fa44_caseD_3b;
  case '%':
                    /* Begin: lexical_block_2
                       Unresolved local var: char[3] seps@[DW_OP_fbreg: -92]
                       Unresolved local var: uint8 count@[???]
                       Unresolved local var: char * token@[???] */
    local_6c[2] = 0;
    local_6c[0] = ' ';
    local_6c[1] = '\t';
    pcVar6 = strtok(pcVar6,local_6c);
    cVar9 = '\0';
    do {
      switch(cVar9) {
      case '\x01':
        tVar4 = FindExactWord(this,pcVar6,VehicleNames[0],0xe,0xd2);
        ptVar8 = GetBoatPointer(this,(uint8)tVar4);
        ptVar8->nVehicleID = tVar4;
        break;
      case '\x02':
        dVar11 = atof(pcVar6);
        ptVar8->fThrustOffsetY = (float)dVar11;
        break;
      case '\x03':
        dVar11 = atof(pcVar6);
        ptVar8->fThrustOffsetZ = (float)dVar11;
        break;
      case '\x04':
        dVar11 = atof(pcVar6);
        ptVar8->fThrustAppOffsetZ = (float)dVar11;
        break;
      case '\x05':
        dVar11 = atof(pcVar6);
        ptVar8->fAquaplaneForce = (float)dVar11;
        break;
      case '\x06':
        dVar11 = atof(pcVar6);
        ptVar8->fAquaplaneLimit = (float)dVar11;
        break;
      case '\a':
        dVar11 = atof(pcVar6);
        ptVar8->fAquaplaneOffsetY = (float)dVar11;
        break;
      case '\b':
        dVar11 = atof(pcVar6);
        ptVar8->fWaveAudioMult = (float)dVar11;
        break;
      case '\t':
        dVar11 = atof(pcVar6);
        (ptVar8->vecMoveResistance).super_RwV3d.x = (float)dVar11;
        break;
      case '\n':
        dVar11 = atof(pcVar6);
        (ptVar8->vecMoveResistance).super_RwV3d.y = (float)dVar11;
        break;
      case '\v':
        dVar11 = atof(pcVar6);
        (ptVar8->vecMoveResistance).super_RwV3d.z = (float)dVar11;
        break;
      case '\f':
        dVar11 = atof(pcVar6);
        (ptVar8->vecTurnResistance).super_RwV3d.x = (float)dVar11;
        break;
      case '\r':
        dVar11 = atof(pcVar6);
        (ptVar8->vecTurnResistance).super_RwV3d.y = (float)dVar11;
        break;
      case '\x0e':
        dVar11 = atof(pcVar6);
        (ptVar8->vecTurnResistance).super_RwV3d.z = (float)dVar11;
        break;
      case '\x0f':
        dVar11 = atof(pcVar6);
        ptVar8->Look_L_R_CamHeight = (float)dVar11;
      }
      pcVar6 = strtok((char *)0x0,local_6c);
      cVar9 = cVar9 + '\x01';
    } while (pcVar6 != (char *)0x0);
  case ';':
    goto switchD_0065fa44_caseD_3b;
  default:
    if (*pcVar6 == '^') {
      local_70[2] = 0;
      local_70[0] = ' ';
      local_70[1] = '\t';
      pcVar6 = strtok(pcVar6,local_70);
      cVar9 = '\0';
      uVar10 = 0;
      local_c4 = 0;
      do {
        switch(cVar9) {
        case '\x01':
          local_b8 = (float)atoi(pcVar6);
          break;
        case '\x02':
          local_bc = (float)atoi(pcVar6);
          break;
        case '\x03':
          local_c0 = (float)atoi(pcVar6);
          break;
        case '\x04':
          iVar2 = atoi(pcVar6);
          uVar10 = uVar10 | iVar2 != 0;
          break;
        case '\x05':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 2;
          goto LAB_006605b4;
        case '\x06':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 4;
          goto LAB_006605b4;
        case '\a':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 8;
          goto LAB_006605b4;
        case '\b':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x10;
          goto LAB_006605b4;
        case '\t':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x20;
          goto LAB_006605b4;
        case '\n':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x40;
          goto LAB_006605b4;
        case '\v':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x80;
          goto LAB_006605b4;
        case '\f':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x100;
          goto LAB_006605b4;
        case '\r':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x200;
          goto LAB_006605b4;
        case '\x0e':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x400;
          goto LAB_006605b4;
        case '\x0f':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x800;
          goto LAB_006605b4;
        case '\x10':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x1000;
          goto LAB_006605b4;
        case '\x11':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x2000;
          goto LAB_006605b4;
        case '\x12':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x4000;
          goto LAB_006605b4;
        case '\x13':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x8000;
          goto LAB_006605b4;
        case '\x14':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x10000;
          goto LAB_006605b4;
        case '\x15':
          iVar2 = atoi(pcVar6);
          uVar7 = uVar10 | 0x20000;
LAB_006605b4:
          if (iVar2 != 0) {
            uVar10 = uVar7;
          }
          break;
        case '\x16':
          dVar11 = atof(pcVar6);
          local_a4 = (float)dVar11;
          break;
        case '\x17':
          dVar11 = atof(pcVar6);
          local_a8 = (float)dVar11;
          break;
        case '\x18':
          dVar11 = atof(pcVar6);
          local_ac = (float)dVar11;
          break;
        case '\x19':
          dVar11 = atof(pcVar6);
          local_b0 = (float)dVar11;
          break;
        case '\x1a':
          dVar11 = atof(pcVar6);
          local_b4 = (float)dVar11;
          break;
        case '\x1b':
          dVar11 = atof(pcVar6);
          local_94 = (float)dVar11;
          break;
        case '\x1c':
          dVar11 = atof(pcVar6);
          local_84 = (float)dVar11;
          break;
        case '\x1d':
          dVar11 = atof(pcVar6);
          local_98 = (float)dVar11;
          break;
        case '\x1e':
          dVar11 = atof(pcVar6);
          local_88 = (float)dVar11;
          break;
        case '\x1f':
          dVar11 = atof(pcVar6);
          local_9c = (float)dVar11;
          break;
        case ' ':
          dVar11 = atof(pcVar6);
          local_8c = (float)dVar11;
          break;
        case '!':
          dVar11 = atof(pcVar6);
          local_a0 = (float)dVar11;
          break;
        case '\"':
          dVar11 = atof(pcVar6);
          local_90 = (float)dVar11;
          break;
        case '#':
          local_c4 = atoi(pcVar6);
        }
        pcVar6 = strtok((char *)0x0,local_70);
        cVar9 = cVar9 + '\x01';
      } while (pcVar6 != (char *)0x0);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[3] seps@[DW_OP_breg31(sp): +96]
                       Unresolved local var: char * token@[???]
                       Unresolved local var: int firstGroup@[???]
                       Unresolved local var: int secondGroup@[???]
                       Unresolved local var: float[4] processDoorStopTimes@[???]
                       Unresolved local var: float[4] processDoorStartTimes@[???]
                       Unresolved local var: float[5] criticalAnimTimes@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int specialFlags@[???]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: uint8 count@[???]
                       Unresolved local var: int flag@[???]
                       Unresolved local var: CVehicleAnimGroup v@[???]
                       Begin: inline void Set(int groupIndex, CVehicleAnimGroup * a)
                       Begin: inline CVehicleAnimGroup * operator=(CVehicleAnimGroup * this,
                       CVehicleAnimGroup * src)
                       Begin: inline void From(CVehicleAnimGroup * this, CVehicleAnimGroup * src) */
      lVar1 = (long)(int)local_b8;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_firstGroup = SUB41(local_bc,0) + 'X';
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_secondGroup = SUB41(local_c0,0) + 'X';
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_flags = uVar10;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_specialFlags = local_c4;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_criticalBlendTimes[0] = local_a4;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_criticalBlendTimes[1] = local_a8;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_criticalBlendTimes[2] = local_ac;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_criticalBlendTimes[3] = local_b0;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_criticalBlendTimes[4] = local_b4;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStartTimes[0] = local_94;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStartTimes[3] = local_a0;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStopTimes[0] = local_84;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStartTimes[1] = local_98;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStartTimes[2] = local_9c;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStopTimes[1] = local_88;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStopTimes[2] = local_8c;
      CVehicleAnimGroupData::m_vehicleAnimGroups[lVar1].m_processDoorStopTimes[3] = local_90;
      goto switchD_0065fa44_caseD_3b;
    }
  case '\"':
  case '#':
  case '&':
  case '\'':
  case '(':
  case ')':
  case '*':
  case '+':
  case ',':
  case '-':
  case '.':
  case '/':
  case '0':
  case '1':
  case '2':
  case '3':
  case '4':
  case '5':
  case '6':
  case '7':
  case '8':
  case '9':
  case ':':
    local_74[2] = 0;
    local_74[0] = ' ';
    local_74[1] = '\t';
    pcVar6 = strtok(pcVar6,local_74);
    cVar9 = '\0';
    do {
      switch(cVar9) {
      case '\0':
        tVar4 = FindExactWord(this,pcVar6,VehicleNames[0],0xe,0xd2);
        pHand = this->m_aHandlingData + (int)tVar4;
        pHand->nVehicleID = tVar4;
        break;
      case '\x01':
        dVar11 = atof(pcVar6);
        pHand->fMass = (float)dVar11;
        break;
      case '\x02':
        dVar11 = atof(pcVar6);
        pHand->fTurnMass = (float)dVar11;
        break;
      case '\x03':
        dVar11 = atof(pcVar6);
        pHand->fDragCoeff = (float)dVar11;
        break;
      case '\x04':
        dVar11 = atof(pcVar6);
        (pHand->CentreOfMass).super_RwV3d.x = (float)dVar11;
        break;
      case '\x05':
        dVar11 = atof(pcVar6);
        (pHand->CentreOfMass).super_RwV3d.y = (float)dVar11;
        break;
      case '\x06':
        dVar11 = atof(pcVar6);
        (pHand->CentreOfMass).super_RwV3d.z = (float)dVar11;
        break;
      case '\a':
        iVar2 = atoi(pcVar6);
        pHand->nPercentSubmerged = (uint8)iVar2;
        break;
      case '\b':
        dVar11 = atof(pcVar6);
        pHand->fTractionMultiplier = (float)dVar11;
        break;
      case '\t':
        dVar11 = atof(pcVar6);
        pHand->fTractionLoss = (float)dVar11;
        break;
      case '\n':
        dVar11 = atof(pcVar6);
        pHand->fTractionBias = (float)dVar11;
        break;
      case '\v':
        iVar2 = atoi(pcVar6);
        (pHand->Transmission).m_nNumberOfGears = (uint8)iVar2;
        break;
      case '\f':
        dVar11 = atof(pcVar6);
        (pHand->Transmission).m_fMaxVelocity = (float)dVar11;
        break;
      case '\r':
        dVar11 = atof(pcVar6);
        (pHand->Transmission).m_fEngineAcceleration = (float)(dVar11 * 0.4);
        break;
      case '\x0e':
        dVar11 = atof(pcVar6);
        (pHand->Transmission).m_fEngineInertia = (float)dVar11;
        break;
      case '\x0f':
        (pHand->Transmission).m_nDriveType = *pcVar6;
        break;
      case '\x10':
        (pHand->Transmission).m_nEngineType = *pcVar6;
        break;
      case '\x11':
        dVar11 = atof(pcVar6);
        pHand->fBrakeDeceleration = (float)dVar11;
        break;
      case '\x12':
        dVar11 = atof(pcVar6);
        pHand->fBrakeBias = (float)dVar11;
        break;
      case '\x13':
        iVar2 = atoi(pcVar6);
        pHand->bABS = iVar2 != 0;
        break;
      case '\x14':
        dVar11 = atof(pcVar6);
        pHand->fSteeringLock = (float)dVar11;
        break;
      case '\x15':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionForce = (float)dVar11;
        break;
      case '\x16':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionDamping = (float)dVar11;
        break;
      case '\x17':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionHighSpdComDamp = (float)dVar11;
        break;
      case '\x18':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionUpperLimit = (float)dVar11;
        break;
      case '\x19':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionLowerLimit = (float)dVar11;
        break;
      case '\x1a':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionBias = (float)dVar11;
        break;
      case '\x1b':
        dVar11 = atof(pcVar6);
        pHand->fSuspensionAntiDive = (float)dVar11;
        break;
      case '\x1c':
        dVar11 = atof(pcVar6);
        pHand->fSeatOffsetDist = (float)dVar11;
        break;
      case '\x1d':
        dVar11 = atof(pcVar6);
        pHand->fCollisionDamageMultiplier = (float)dVar11;
        break;
      case '\x1e':
        uVar5 = atoi(pcVar6);
        pHand->nMonetaryValue = uVar5;
        break;
      case '\x1f':
        sscanf(pcVar6,"%x",&pHand->mFlags);
        break;
      case ' ':
        sscanf(pcVar6,"%x",&pHand->hFlags);
        (pHand->Transmission).m_nFlags = pHand->hFlags;
        break;
      case '!':
        iVar2 = atoi(pcVar6);
        pHand->HeadLightType = (UInt8)iVar2;
        break;
      case '\"':
        iVar2 = atoi(pcVar6);
        pHand->RearLightType = (UInt8)iVar2;
        break;
      case '#':
        iVar2 = atoi(pcVar6);
        pHand->AnimGroup = (UInt8)iVar2;
      }
      pcVar6 = strtok((char *)0x0,local_74);
      cVar9 = cVar9 + '\x01';
    } while (pcVar6 != (char *)0x0);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: char[3] seps@[DW_OP_breg31(sp): +92]
                       Unresolved local var: char * token@[???]
                       Unresolved local var: uint8 count@[???] */
    ConvertDataToGameUnits(this,pHand);
    goto switchD_0065fa44_caseD_3b;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f8c4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000593, 8)` | Direct function call |
| 1 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65f8c4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65f8c4` | **COPY** | `(unique, 0x10000593, 8)` | `(const, 0x859e18, 8)` | Direct copy/assignment of a value |
| 12 | `0x65f8d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000583, 8), (unique, 0x10000573, 8)` | Direct function call |
| 13 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65f8d8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65f8d8` | **COPY** | `(unique, 0x10000573, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 24 | `0x65f8d8` | **COPY** | `(unique, 0x10000583, 8)` | `(const, 0x859ae2, 8)` | Direct copy/assignment of a value |
| 25 | `0x65f8e8` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000057b, 8)` | Direct function call |
| 26 | `0x65f8e8` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65f8e8` | **COPY** | `(unique, 0x1000057b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 38 | `0x65f92c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x65f930` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x65f934` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x65f94c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x65f958` | **BRANCH** | `` | `(ram, 0x65fa0c, 1)` | Unconditional jump to target address |
| 43 | `0x65f958` | **COPY** | `(unique, 0x10000ed0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 44 | `0x65f958` | **COPY** | `(unique, 0x10000ed4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 45 | `0x65f958` | **COPY** | `(unique, 0x10000ed8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 46 | `0x65f958` | **COPY** | `(unique, 0x10000edc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 47 | `0x65f958` | **COPY** | `(unique, 0x10000ee0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 48 | `0x65f958` | **COPY** | `(unique, 0x10000ee4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 49 | `0x65f958` | **COPY** | `(unique, 0x10000ee8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 50 | `0x65f958` | **COPY** | `(unique, 0x10000eec, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 51 | `0x65f958` | **COPY** | `(unique, 0x10000ef0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 52 | `0x65f958` | **COPY** | `(unique, 0x10000ef4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 53 | `0x65f958` | **COPY** | `(unique, 0x10000ef8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 54 | `0x65f958` | **COPY** | `(unique, 0x10000efc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 55 | `0x65f958` | **COPY** | `(unique, 0x10000f00, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 56 | `0x65f958` | **COPY** | `(unique, 0x10000f04, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 57 | `0x65f958` | **COPY** | `(unique, 0x10000f08, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 58 | `0x65f958` | **COPY** | `(unique, 0x10000f0c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 59 | `0x65f970` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000569, 1), (const, 0x58, 1)` | Integer addition |
| 60 | `0x65f974` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000056b, 1), (const, 0x58, 1)` | Integer addition |
| 61 | `0x65f978` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000f1c, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x65f978` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x65f978` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100005cb, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x65f978` | **CAST** | `(unique, 0x10000f1c, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 65 | `0x65f97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cac, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 66 | `0x65f97c` | **SUBPIECE** | `(unique, 0x10000569, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x65f97c` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x65f980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 69 | `0x65f980` | **SUBPIECE** | `(unique, 0x1000056b, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x65f980` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x65f980` | **PTRADD** | `(unique, 0x10000b5b, 8)` | `(unique, 0x100005d3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x65f980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x65f984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 74 | `0x65f984` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x65f984` | **PTRADD** | `(unique, 0x10000b6b, 8)` | `(unique, 0x100005e3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x65f984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x65f98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff3c, 4)` | Store value to memory address |
| 78 | `0x65f98c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x65f98c` | **PTRADD** | `(unique, 0x10000b7b, 8)` | `(unique, 0x100005f3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x65f98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x65f994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 82 | `0x65f994` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x65f994` | **PTRADD** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000603, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x65f994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65f99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 86 | `0x65f99c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x65f99c` | **PTRADD** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000613, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x65f99c` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000b9b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x65f99c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x65f9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 91 | `0x65f9a4` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x65f9a4` | **PTRADD** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000623, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x65f9a4` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x10000bb3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x65f9a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x65f9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 96 | `0x65f9ac` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x65f9ac` | **PTRADD** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000633, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x65f9ac` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0x10000bcb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x65f9ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x65f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4)` | Store value to memory address |
| 101 | `0x65f9b4` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x65f9b4` | **PTRADD** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000643, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x65f9b4` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000be3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x65f9b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000beb, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x65f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4)` | Store value to memory address |
| 106 | `0x65f9bc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x65f9bc` | **PTRADD** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000653, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x65f9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x65f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 110 | `0x65f9c4` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x65f9c4` | **PTRADD** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000683, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x65f9c4` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000c0b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x65f9c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c13, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x65f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 115 | `0x65f9cc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x65f9cc` | **PTRADD** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000693, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x65f9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c23, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x65f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 119 | `0x65f9d4` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x65f9d4` | **PTRADD** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000663, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x65f9d4` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c33, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x65f9d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x65f9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 124 | `0x65f9dc` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65f9dc` | **PTRADD** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000673, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x65f9dc` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c4b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x65f9dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c53, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x65f9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 129 | `0x65f9e4` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x65f9e4` | **PTRADD** | `(unique, 0x10000c63, 8)` | `(unique, 0x100006a3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x65f9e4` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c63, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x65f9e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x65f9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4)` | Store value to memory address |
| 134 | `0x65f9ec` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x65f9ec` | **PTRADD** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100006b3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x65f9ec` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000c7b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x65f9ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c83, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x65f9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4)` | Store value to memory address |
| 139 | `0x65f9f4` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x65f9f4` | **PTRADD** | `(unique, 0x10000c93, 8)` | `(unique, 0x100006c3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x65f9f4` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000c93, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x65f9f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x65f9fc` | **BRANCH** | `` | `(ram, 0x65fa0c, 1)` | Unconditional jump to target address |
| 144 | `0x65fa08` | **CALL** | `` | `(ram, 0x322140, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 145 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65fa08` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65fa0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x65fa0c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x65fa0c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000ed0, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ed4, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000ed8, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000edc, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000ee0, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000ee4, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000ee8, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000eec, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000ef0, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ef4, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000ef8, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000efc, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f00, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f04, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f08, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000f0c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x65fa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x65fa10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65fa10` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65fa18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x65fa18` | **CBRANCH** | `` | `(ram, 0x6605d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x65fa24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000058b, 8)` | Direct function call |
| 199 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x65fa24` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65fa24` | **COPY** | `(unique, 0x1000058b, 8)` | `(const, 0x859aef, 8)` | Direct copy/assignment of a value |
| 210 | `0x65fa28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x65fa28` | **CBRANCH** | `` | `(ram, 0x6605d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x65fa2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 213 | `0x65fa44` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 214 | `0x65fa48` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x65fa50` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x65fa54` | **PIECE** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 217 | `0x65fa54` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 218 | `0x65fa54` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 219 | `0x65fa58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 220 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65fa58` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65fa60` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x65fa64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x65fa64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x65fa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x65fa64` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x65fa84` | **BRANCHIND** | `` | `(register, 0x40d0, 1)` | Indirect (computed) branch; target from register/memory |
| 245 | `0x65faa0` | **CALL** | `(unique, 0x10000fa8, 4)` | `(ram, 0x31cb50, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 246 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65faa0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65faa0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(const, 0x0, 8), (const, 0x98d090, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x65faa0` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x65faa0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000fa8, 4)` | Type cast without changing bit representation |
| 259 | `0x65faa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000fac, 4)` | Sign-extend integer to a larger bit-width |
| 260 | `0x65faa4` | **CAST** | `(unique, 0x10000fac, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 261 | `0x65fab0` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x65fab0` | **PTRADD** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000773, 8), (const, 0xa3, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x65fab0` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000d0c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x65fab0` | **PTRADD** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000d14, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x65fab0` | **INT_MULT** | `(unique, 0x10000e64, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 266 | `0x65fab0` | **INT_ADD** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000e64, 8), (const, 0x3, 8)` | Integer addition |
| 267 | `0x65fab0` | **INT_ADD** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (unique, 0x10000fb0, 8)` | Integer addition |
| 268 | `0x65fab0` | **INT_MULT** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000e6c, 8), (const, 0x4, 8)` | Integer multiplication |
| 269 | `0x65fab0` | **CAST** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000e04, 8)` | Type cast without changing bit representation |
| 270 | `0x65fab0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000fc0, 8)` | Type cast without changing bit representation |
| 271 | `0x65fab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000fc8, 4)` | Store value to memory address |
| 272 | `0x65fab4` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x65fab4` | **CAST** | `(unique, 0x10000fc8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 274 | `0x65fab8` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 275 | `0x65fac0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 276 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65fac0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x65fac4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 287 | `0x65fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x65fac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x65facc` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 290 | `0x65fad4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 291 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x65fad4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x65fad8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 302 | `0x65fadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 303 | `0x65fadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x65fae0` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 305 | `0x65fae8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 306 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65fae8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65faec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 317 | `0x65faf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 318 | `0x65faf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x65faf4` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 320 | `0x65fafc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 321 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65fafc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65fb00` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 332 | `0x65fb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 333 | `0x65fb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x65fb08` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 335 | `0x65fb10` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 336 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x65fb10` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x65fb14` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 347 | `0x65fb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 348 | `0x65fb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x65fb1c` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 350 | `0x65fb24` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 351 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x65fb24` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65fb28` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 362 | `0x65fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 363 | `0x65fb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x65fb30` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 365 | `0x65fb38` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 366 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x65fb38` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x65fb3c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 377 | `0x65fb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x65fb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x65fb44` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 380 | `0x65fb4c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 381 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x65fb4c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x65fb50` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 392 | `0x65fb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 393 | `0x65fb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x65fb58` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 395 | `0x65fb60` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 396 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x65fb60` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x65fb64` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 407 | `0x65fb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 408 | `0x65fb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x65fb6c` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 410 | `0x65fb74` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 411 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65fb74` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65fb78` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 422 | `0x65fb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 423 | `0x65fb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x65fb80` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 425 | `0x65fb88` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 426 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x65fb88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x65fb8c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 437 | `0x65fb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 438 | `0x65fb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x65fb94` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 440 | `0x65fb9c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 441 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x65fb9c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65fba0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 452 | `0x65fba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 453 | `0x65fba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x65fba8` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 455 | `0x65fbb0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 456 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65fbb0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65fbb4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 467 | `0x65fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 468 | `0x65fbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x65fbbc` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 470 | `0x65fbc4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 471 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x65fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x65fbc8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 482 | `0x65fbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 483 | `0x65fbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x65fbd0` | **BRANCH** | `` | `(ram, 0x65fbe4, 1)` | Unconditional jump to target address |
| 485 | `0x65fbd8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 486 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x65fbd8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x65fbdc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 497 | `0x65fbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 498 | `0x65fbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x65fbe4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x65fbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x65fbe4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x65fbec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (register, 0x4008, 8)` | Direct function call |
| 512 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65fbec` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65fbf4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40d0, 1), (const, 0x1, 1)` | Integer addition |
| 523 | `0x65fbf8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x65fbf8` | **CBRANCH** | `` | `(ram, 0x65fa64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x65fc04` | **CALL** | `` | `(ram, 0x32d200, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 526 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x65fc04` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x65fc08` | **BRANCH** | `` | `(ram, 0x65fa0c, 1)` | Unconditional jump to target address |
| 537 | `0x65fc0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5e, 1)` | Integer equality comparison (==) |
| 538 | `0x65fc10` | **CBRANCH** | `` | `(ram, 0x65fc3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x65fc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x65fc20` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 541 | `0x65fc24` | **PIECE** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 542 | `0x65fc24` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 543 | `0x65fc24` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 544 | `0x65fc28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 545 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x65fc28` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x65fc2c` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 556 | `0x65fc30` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 557 | `0x65fc34` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x65fc38` | **BRANCH** | `` | `(ram, 0x660490, 1)` | Unconditional jump to target address |
| 559 | `0x65fc3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x65fc44` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 561 | `0x65fc48` | **PIECE** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 562 | `0x65fc48` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 563 | `0x65fc48` | **COPY** | `(stack, 0xffffffffffffff8d, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 564 | `0x65fc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 565 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x65fc54` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 576 | `0x65fc58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x65fc58` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x65fc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x65fc58` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x65fc6c` | **BRANCHIND** | `` | `(register, 0x40d0, 1)` | Indirect (computed) branch; target from register/memory |
| 590 | `0x65fc88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cb50, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 591 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x65fc88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x65fc88` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(const, 0x0, 8), (const, 0x98d090, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x65fc88` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 603 | `0x65fc90` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000f9c, 4)` | Sign-extend integer to a larger bit-width |
| 604 | `0x65fc90` | **CAST** | `(unique, 0x10000f9c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 605 | `0x65fc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8), (register, 0x4000, 4)` | Store value to memory address |
| 606 | `0x65fc94` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x65fc94` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x65fc94` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000082b, 8), (unique, 0x6db00, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x65fc98` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 610 | `0x65fca0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 611 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x65fca0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x65fca4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 622 | `0x65fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 623 | `0x65fca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x65fcac` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 625 | `0x65fcb4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 626 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65fcb8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 637 | `0x65fcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 638 | `0x65fcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x65fcc0` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 640 | `0x65fcc8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 641 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65fccc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 652 | `0x65fcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 653 | `0x65fcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x65fcd4` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 655 | `0x65fcdc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 656 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x65fcdc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x65fce0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 667 | `0x65fce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 668 | `0x65fce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x65fce4` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x65fce4` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x65fce8` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 672 | `0x65fcf0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 673 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x65fcf0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x65fcf4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 684 | `0x65fcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 685 | `0x65fcf8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x65fcf8` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x65fcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x65fcfc` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 689 | `0x65fd04` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 690 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65fd04` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x65fd08` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 701 | `0x65fd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 702 | `0x65fd0c` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x65fd0c` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x1000087b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x65fd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x65fd10` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 706 | `0x65fd18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 707 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x65fd18` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x65fd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 718 | `0x65fd1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x65fd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x65fd20` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 721 | `0x65fd28` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 722 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x65fd28` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x65fd2c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 733 | `0x65fd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 734 | `0x65fd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x65fd34` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 736 | `0x65fd3c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 737 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x65fd3c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x65fd40` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 748 | `0x65fd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 749 | `0x65fd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x65fd48` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 751 | `0x65fd50` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 752 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x65fd50` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x65fd54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 763 | `0x65fd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 764 | `0x65fd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x65fd5c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 766 | `0x65fd64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 767 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x65fd64` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x65fd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 778 | `0x65fd68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x65fd68` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x65fd68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ab, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x65fd6c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 782 | `0x65fd74` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 783 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x65fd74` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x65fd78` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 794 | `0x65fd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 795 | `0x65fd7c` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x65fd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x65fd80` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 798 | `0x65fd88` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 799 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x65fd88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x65fd94` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fd999999999999a, 8)` | Floating-point multiplication |
| 810 | `0x65fd98` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 811 | `0x65fd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 812 | `0x65fd9c` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x65fd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cb, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x65fda0` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 815 | `0x65fda8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 816 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x65fda8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x65fdac` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 827 | `0x65fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 828 | `0x65fdb0` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x65fdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008db, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x65fdb4` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 831 | `0x65fdb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 832 | `0x65fdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 833 | `0x65fdbc` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x65fdbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008eb, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x65fdc0` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 836 | `0x65fdc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 837 | `0x65fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 838 | `0x65fdc8` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x65fdc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fb, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x65fdcc` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 841 | `0x65fdd4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 842 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x65fdd4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x65fdd8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 853 | `0x65fddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 854 | `0x65fddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x65fde0` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 856 | `0x65fde8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 857 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x65fde8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65fdec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 868 | `0x65fdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 869 | `0x65fdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x65fdf4` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 871 | `0x65fdfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 872 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x65fdfc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x65fe00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 883 | `0x65fe08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 884 | `0x65fe08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x65fe0c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 886 | `0x65fe14` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 887 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x65fe14` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x65fe18` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 898 | `0x65fe1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 899 | `0x65fe1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x65fe20` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 901 | `0x65fe28` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 902 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65fe28` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x65fe2c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 913 | `0x65fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 914 | `0x65fe30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x65fe34` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 916 | `0x65fe3c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 917 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x65fe3c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x65fe40` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 928 | `0x65fe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 929 | `0x65fe44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x65fe48` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 931 | `0x65fe50` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 932 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x65fe50` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x65fe54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 943 | `0x65fe58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 944 | `0x65fe58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x65fe5c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 946 | `0x65fe64` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 947 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x65fe64` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x65fe68` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 958 | `0x65fe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 959 | `0x65fe6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x65fe70` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 961 | `0x65fe78` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 962 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x65fe78` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x65fe7c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 973 | `0x65fe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 974 | `0x65fe80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x65fe84` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 976 | `0x65fe8c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 977 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65fe8c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x65fe90` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 988 | `0x65fe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 989 | `0x65fe94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x65fe98` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 991 | `0x65fea0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 992 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x65fea0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65fea4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1003 | `0x65fea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1004 | `0x65fea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x65feac` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1006 | `0x65feb4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1007 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x65feb4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x65feb8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1018 | `0x65febc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1019 | `0x65febc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x65fec0` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1021 | `0x65fec8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1022 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x65fec8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x65fecc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1033 | `0x65fed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1034 | `0x65fed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x65fed4` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1036 | `0x65fedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 1037 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x65fedc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x65fee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1048 | `0x65fee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x65fee4` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1050 | `0x65feec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x65fef8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4040, 8), (unique, 0x1000059b, 8), (...` | Direct function call |
| 1052 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x65fef8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x65fef8` | **COPY** | `(unique, 0x1000059b, 8)` | `(const, 0x859eb8, 8)` | Direct copy/assignment of a value |
| 1063 | `0x65fefc` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1064 | `0x65ff04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x65ff10` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4040, 8), (unique, 0x100005a3, 8), (...` | Direct function call |
| 1066 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x65ff10` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x65ff10` | **COPY** | `(unique, 0x100005a3, 8)` | `(const, 0x859eb8, 8)` | Direct copy/assignment of a value |
| 1077 | `0x65ff14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1078 | `0x65ff14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x65ff18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1080 | `0x65ff18` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x65ff18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000993, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x65ff1c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1083 | `0x65ff24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 1084 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x65ff24` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x65ff28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1095 | `0x65ff28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1096 | `0x65ff28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x65ff2c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1098 | `0x65ff34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 1099 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x65ff34` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x65ff38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1110 | `0x65ff38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1111 | `0x65ff38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0xdd, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x65ff3c` | **BRANCH** | `` | `(ram, 0x65ff4c, 1)` | Unconditional jump to target address |
| 1113 | `0x65ff44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4040, 8)` | Direct function call |
| 1114 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65ff44` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1125 | `0x65ff48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1126 | `0x65ff48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x65ff4c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x65ff4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x65ff4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x65ff54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1140 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x65ff54` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x65ff5c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40d0, 1), (const, 0x1, 1)` | Integer addition |
| 1151 | `0x65ff60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1152 | `0x65ff60` | **CBRANCH** | `` | `(ram, 0x65fc58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x65ff68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x65ff70` | **COPY** | `(stack, 0xffffffffffffff9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1155 | `0x65ff74` | **PIECE** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff98, 1)` | Concatenate two values into a larger one |
| 1156 | `0x65ff74` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 1157 | `0x65ff74` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1158 | `0x65ff78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1159 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x65ff78` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x65ff80` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1170 | `0x65ff84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x65ff84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x65ff84` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x65ffa4` | **BRANCHIND** | `` | `(register, 0x40d0, 1)` | Indirect (computed) branch; target from register/memory |
| 1184 | `0x65ffc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cb50, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 1185 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x65ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x65ffc0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(const, 0x0, 8), (const, 0x98d090, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x65ffc0` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1197 | `0x65ffc8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1198 | `0x65ffc8` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x58, 8)` | Integer multiplication |
| 1199 | `0x65ffd0` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x65ffd0` | **INT_ADD** | `(unique, 0x10000d8c, 8)` | `(unique, 0x6df00, 8), (const, 0x64, 8)` | Integer addition |
| 1201 | `0x65ffd0` | **PTRADD** | `(unique, 0x10000d94, 8)` | `(unique, 0x100009db, 8), (const, 0x8c, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x65ffd0` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x65ffd0` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000d9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x65ffd0` | **INT_ADD** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f84, 8), (unique, 0x10000d8c, 8)` | Integer addition |
| 1205 | `0x65ffd0` | **CAST** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 1206 | `0x65ffd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f8c, 8)` | Type cast without changing bit representation |
| 1207 | `0x65ffd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1208 | `0x65ffdc` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1209 | `0x65ffe4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1210 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x65ffe4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x65ffec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1221 | `0x65fff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f78, 4)` | Store value to memory address |
| 1222 | `0x65fff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x65fff0` | **CAST** | `(unique, 0x10000f78, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1224 | `0x65fff4` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1225 | `0x65fffc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1226 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x65fffc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x660004` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1237 | `0x660008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f74, 4)` | Store value to memory address |
| 1238 | `0x660008` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x660008` | **CAST** | `(unique, 0x10000f74, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1240 | `0x66000c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1241 | `0x660014` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1242 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x660014` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x66001c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1253 | `0x660020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f70, 4)` | Store value to memory address |
| 1254 | `0x660020` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x660020` | **CAST** | `(unique, 0x10000f70, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1256 | `0x660024` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1257 | `0x66002c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1258 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x66002c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x660034` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1269 | `0x660038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f6c, 4)` | Store value to memory address |
| 1270 | `0x660038` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x660038` | **CAST** | `(unique, 0x10000f6c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1272 | `0x66003c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1273 | `0x660044` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1274 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x660044` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x66004c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1285 | `0x660050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f68, 4)` | Store value to memory address |
| 1286 | `0x660050` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x660050` | **CAST** | `(unique, 0x10000f68, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1288 | `0x660054` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1289 | `0x66005c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1290 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x66005c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x660064` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1301 | `0x660068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f64, 4)` | Store value to memory address |
| 1302 | `0x660068` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x660068` | **CAST** | `(unique, 0x10000f64, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1304 | `0x66006c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1305 | `0x660074` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1306 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x660074` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x66007c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1317 | `0x660080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f60, 4)` | Store value to memory address |
| 1318 | `0x660080` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x660080` | **CAST** | `(unique, 0x10000f60, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1320 | `0x660084` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1321 | `0x66008c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1322 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x66008c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x660094` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1333 | `0x660098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f5c, 4)` | Store value to memory address |
| 1334 | `0x660098` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x660098` | **CAST** | `(unique, 0x10000f5c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1336 | `0x66009c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1337 | `0x6600a4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1338 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6600a4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6600ac` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1349 | `0x6600b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f58, 4)` | Store value to memory address |
| 1350 | `0x6600b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x6600b0` | **CAST** | `(unique, 0x10000f58, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1352 | `0x6600b4` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1353 | `0x6600bc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1354 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6600bc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6600c4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1365 | `0x6600c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f54, 4)` | Store value to memory address |
| 1366 | `0x6600c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x6600c8` | **CAST** | `(unique, 0x10000f54, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1368 | `0x6600cc` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1369 | `0x6600d4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1370 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6600d4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6600dc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1381 | `0x6600e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f50, 4)` | Store value to memory address |
| 1382 | `0x6600e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x6600e0` | **CAST** | `(unique, 0x10000f50, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1384 | `0x6600e4` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1385 | `0x6600ec` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1386 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6600ec` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6600f4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1397 | `0x6600f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f4c, 4)` | Store value to memory address |
| 1398 | `0x6600f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x6600f8` | **CAST** | `(unique, 0x10000f4c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1400 | `0x6600fc` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1401 | `0x660104` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1402 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x660104` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x66010c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1413 | `0x660110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f48, 4)` | Store value to memory address |
| 1414 | `0x660110` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x660110` | **CAST** | `(unique, 0x10000f48, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1416 | `0x660114` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1417 | `0x66011c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1418 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x66011c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x660124` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1429 | `0x660128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f44, 4)` | Store value to memory address |
| 1430 | `0x660128` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1431 | `0x660128` | **CAST** | `(unique, 0x10000f44, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1432 | `0x66012c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1433 | `0x660134` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1434 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x660134` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x66013c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1445 | `0x660140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f40, 4)` | Store value to memory address |
| 1446 | `0x660140` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x660140` | **CAST** | `(unique, 0x10000f40, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1448 | `0x660144` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1449 | `0x66014c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1450 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x66014c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x660154` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1461 | `0x660158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f3c, 4)` | Store value to memory address |
| 1462 | `0x660158` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x660158` | **CAST** | `(unique, 0x10000f3c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1464 | `0x66015c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1465 | `0x660164` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1466 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x660164` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x66016c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1477 | `0x660170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f38, 4)` | Store value to memory address |
| 1478 | `0x660170` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x660170` | **CAST** | `(unique, 0x10000f38, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1480 | `0x660174` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1481 | `0x66017c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1482 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x66017c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x660184` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1493 | `0x660188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f34, 4)` | Store value to memory address |
| 1494 | `0x660188` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1495 | `0x660188` | **CAST** | `(unique, 0x10000f34, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1496 | `0x66018c` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1497 | `0x660194` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1498 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x660194` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x66019c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1509 | `0x6601a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f30, 4)` | Store value to memory address |
| 1510 | `0x6601a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x6601a0` | **CAST** | `(unique, 0x10000f30, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1512 | `0x6601a4` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1513 | `0x6601ac` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1514 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x6601ac` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x6601b4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1525 | `0x6601b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f2c, 4)` | Store value to memory address |
| 1526 | `0x6601b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x6601b8` | **CAST** | `(unique, 0x10000f2c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1528 | `0x6601bc` | **BRANCH** | `` | `(ram, 0x6601d4, 1)` | Unconditional jump to target address |
| 1529 | `0x6601c4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1530 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6601c4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x6601cc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1541 | `0x6601d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f28, 4)` | Store value to memory address |
| 1542 | `0x6601d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x6601d0` | **CAST** | `(unique, 0x10000f28, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1544 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x6601d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x6601d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x6601dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (register, 0x4008, 8)` | Direct function call |
| 1557 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x6601dc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6601e4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40d0, 1), (const, 0x1, 1)` | Integer addition |
| 1568 | `0x6601e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1569 | `0x6601e8` | **CBRANCH** | `` | `(ram, 0x65ff84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x6601f4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x660200` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1572 | `0x660204` | **PIECE** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 1573 | `0x660204` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 1574 | `0x660204` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1575 | `0x660208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1576 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x660208` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x660214` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1587 | `0x66021c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x66021c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x66021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x66021c` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x660234` | **BRANCHIND** | `` | `(register, 0x40e0, 1)` | Indirect (computed) branch; target from register/memory |
| 1601 | `0x660254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cb50, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 1602 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x660254` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x660254` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(const, 0x0, 8), (const, 0x98d090, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x660254` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1614 | `0x660264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf20, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1615 | `0x660264` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1616 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x660264` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x66026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa3, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1627 | `0x66026c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x660278` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1629 | `0x660280` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1630 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x660280` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x660284` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1641 | `0x660288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1642 | `0x660288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x66028c` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1644 | `0x660294` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1645 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x660294` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x660298` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1656 | `0x66029c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1657 | `0x66029c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x6602a0` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1659 | `0x6602a8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1660 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x6602a8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x6602ac` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1671 | `0x6602b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1672 | `0x6602b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x6602b4` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1674 | `0x6602bc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1675 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6602bc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6602c0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1686 | `0x6602c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1687 | `0x6602c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x6602c8` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1689 | `0x6602d0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1690 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x6602d0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x6602d4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1701 | `0x6602d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1702 | `0x6602d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x6602dc` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1704 | `0x6602e4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1705 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6602e4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6602e8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1716 | `0x6602ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1717 | `0x6602ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x6602f0` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1719 | `0x6602f8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1720 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x6602f8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x6602fc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1731 | `0x660300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1732 | `0x660300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x660304` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1734 | `0x66030c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1735 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x66030c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x660310` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1746 | `0x660314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1747 | `0x660314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x660314` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x660314` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x660318` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1751 | `0x660320` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1752 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x660320` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x660324` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1763 | `0x660328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1764 | `0x660328` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(register, 0x40c8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x660328` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000af3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x660328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x66032c` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1768 | `0x660334` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1769 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x660334` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x660338` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1780 | `0x66033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1781 | `0x66033c` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x40c8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x66033c` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x66033c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x660340` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1785 | `0x660348` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1786 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x660348` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x66034c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1797 | `0x660350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1798 | `0x660350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x660350` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x660350` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x660354` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1802 | `0x66035c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1803 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x66035c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x660360` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1814 | `0x660364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1815 | `0x660364` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x660364` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x660364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x660368` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1819 | `0x660370` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1820 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x660370` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x660374` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1831 | `0x660378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1832 | `0x660378` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x660378` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x660378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x66037c` | **BRANCH** | `` | `(ram, 0x660390, 1)` | Unconditional jump to target address |
| 1836 | `0x660384` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4040, 8)` | Direct function call |
| 1837 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x660384` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x660388` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1848 | `0x66038c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1849 | `0x66038c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x660390` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x660390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x660390` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x660398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (register, 0x4008, 8)` | Direct function call |
| 1863 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x660398` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x6603a0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40e0, 1), (const, 0x1, 1)` | Integer addition |
| 1874 | `0x6603a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1875 | `0x6603a4` | **CBRANCH** | `` | `(ram, 0x66021c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x6603b4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1877 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x6603b4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x6603b8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1888 | `0x6603c0` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1889 | `0x6603c0` | **COPY** | `(unique, 0x10000eb4, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1890 | `0x6603c4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1891 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x6603c4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x6603c8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1902 | `0x6603d0` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1903 | `0x6603d0` | **COPY** | `(unique, 0x10000eb0, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1904 | `0x6603d4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1905 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6603d4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6603d8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1916 | `0x6603e0` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1917 | `0x6603e0` | **COPY** | `(unique, 0x10000eac, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1918 | `0x6603e4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1919 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x6603e4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x6603e8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1930 | `0x6603f0` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1931 | `0x6603f0` | **COPY** | `(unique, 0x10000ea8, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1932 | `0x6603f4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1933 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x6603f4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x6603f8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1944 | `0x660400` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1945 | `0x660400` | **COPY** | `(unique, 0x10000ea4, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1946 | `0x660404` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1947 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x660404` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x660408` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1958 | `0x660410` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1959 | `0x660410` | **COPY** | `(unique, 0x10000ea0, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1960 | `0x660414` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1961 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x660414` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x660418` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1972 | `0x660420` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1973 | `0x660420` | **COPY** | `(unique, 0x10000e9c, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1974 | `0x660424` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1975 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x660424` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x660428` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 1986 | `0x660430` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 1987 | `0x660430` | **COPY** | `(unique, 0x10000e98, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1988 | `0x660434` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 1989 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x660434` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x660438` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2000 | `0x660440` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2001 | `0x660440` | **COPY** | `(unique, 0x10000e94, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2002 | `0x660444` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2003 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x660444` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x660448` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2014 | `0x660450` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2015 | `0x660450` | **COPY** | `(unique, 0x10000e90, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2016 | `0x660454` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2017 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x660454` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x660458` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2028 | `0x660460` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2029 | `0x660460` | **COPY** | `(unique, 0x10000e8c, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2030 | `0x660464` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2031 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x660464` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x660468` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2042 | `0x660470` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2043 | `0x660470` | **COPY** | `(unique, 0x10000e88, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2044 | `0x660474` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2045 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x660474` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x660478` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2056 | `0x660480` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2057 | `0x660480` | **COPY** | `(unique, 0x10000e84, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2058 | `0x660484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2059 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x660484` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x66048c` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2070 | `0x66048c` | **COPY** | `(unique, 0x10000e80, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2071 | `0x660490` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x660490` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x660490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x660490` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x6604b0` | **BRANCHIND** | `` | `(register, 0x40e0, 1)` | Indirect (computed) branch; target from register/memory |
| 2102 | `0x6604b0` | **COPY** | `(unique, 0x10000e7c, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2103 | `0x6604b4` | **CALL** | `(unique, 0x10000f18, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2104 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x6604b4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x6604b4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000f18, 4)` | Type cast without changing bit representation |
| 2115 | `0x6604bc` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2116 | `0x6604bc` | **COPY** | `(unique, 0x10000ec4, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2117 | `0x6604c0` | **CALL** | `(unique, 0x10000f14, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2118 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x6604c0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x6604c0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000f14, 4)` | Type cast without changing bit representation |
| 2129 | `0x6604c8` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2130 | `0x6604c8` | **COPY** | `(unique, 0x10000ec0, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2131 | `0x6604cc` | **CALL** | `(unique, 0x10000f10, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2132 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x6604cc` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x6604cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000f10, 4)` | Type cast without changing bit representation |
| 2143 | `0x6604d4` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2144 | `0x6604d4` | **COPY** | `(unique, 0x10000ebc, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2145 | `0x6604d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2146 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x6604d8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x6604dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2157 | `0x6604e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d0, 4), (register, 0x4040, 4)` | Bitwise OR |
| 2158 | `0x6604e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2159 | `0x6604e8` | **BRANCH** | `` | `(ram, 0x6605bc, 1)` | Unconditional jump to target address |
| 2160 | `0x6604e8` | **COPY** | `(unique, 0x10000eb8, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 2161 | `0x6604ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2162 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x6604ec` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x6604f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Bitwise OR |
| 2173 | `0x6604f4` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2174 | `0x6604f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2175 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x6604f8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x6604fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x4, 4)` | Bitwise OR |
| 2186 | `0x660500` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2187 | `0x660504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2188 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x660504` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x660508` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x8, 4)` | Bitwise OR |
| 2199 | `0x66050c` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2200 | `0x660510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2201 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x660510` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x660514` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x10, 4)` | Bitwise OR |
| 2212 | `0x660518` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2213 | `0x66051c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2214 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x66051c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x660520` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x20, 4)` | Bitwise OR |
| 2225 | `0x660524` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2226 | `0x660528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2227 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x660528` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x66052c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x40, 4)` | Bitwise OR |
| 2238 | `0x660530` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2239 | `0x660534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2240 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x660534` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x660538` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x80, 4)` | Bitwise OR |
| 2251 | `0x66053c` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2252 | `0x660540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2253 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x660540` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x660544` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x100, 4)` | Bitwise OR |
| 2264 | `0x660548` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2265 | `0x66054c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2266 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x66054c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x660550` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x200, 4)` | Bitwise OR |
| 2277 | `0x660554` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2278 | `0x660558` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2279 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x660558` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x66055c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x400, 4)` | Bitwise OR |
| 2290 | `0x660560` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2291 | `0x660564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2292 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x660564` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x660568` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x800, 4)` | Bitwise OR |
| 2303 | `0x66056c` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2304 | `0x660570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2305 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x660570` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x660574` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x1000, 4)` | Bitwise OR |
| 2316 | `0x660578` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2317 | `0x66057c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2318 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x66057c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x660580` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x2000, 4)` | Bitwise OR |
| 2329 | `0x660584` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2330 | `0x660588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2331 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x660588` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x66058c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x4000, 4)` | Bitwise OR |
| 2342 | `0x660590` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2343 | `0x660594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2344 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x660594` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x660598` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x8000, 4)` | Bitwise OR |
| 2355 | `0x66059c` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2356 | `0x6605a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2357 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x6605a0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x6605a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x10000, 4)` | Bitwise OR |
| 2368 | `0x6605a8` | **BRANCH** | `` | `(ram, 0x6605b4, 1)` | Unconditional jump to target address |
| 2369 | `0x6605ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 2370 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x6605ac` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x6605b0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x20000, 4)` | Bitwise OR |
| 2381 | `0x6605b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2382 | `0x6605b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x6605b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x6605b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x6605b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2395 | `0x6605b8` | **COPY** | `(unique, 0x10000ec8, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 2396 | `0x6605b8` | **COPY** | `(unique, 0x10000ecc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2397 | `0x6605bc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000e7c, 4), (unique, 0x10000e80, 4), (unique, 0x10000e84...` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x4000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x6605bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x6605bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2426 | `0x6605c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2427 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6605c4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6605c8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40e0, 1), (const, 0x1, 1)` | Integer addition |
| 2438 | `0x6605cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2439 | `0x6605cc` | **CBRANCH** | `` | `(ram, 0x660490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2440 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x6605d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x6605f4` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 2451 | `0x6605f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2452 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x6605f4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| FLOAT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_w8 | (register, 0x4040, 4) | ? | — | 7510 | 14537 | 7027 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 150 | 679 | 529 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 743 | 4371 | 3628 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 223 | 4371 | 4148 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 281 | 4371 | 4090 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 539 | 5202 | 4663 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 586 | 5202 | 4616 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 610 | 5203 | 4593 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 657 | 5203 | 4546 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 422 | 5205 | 4783 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 465 | 5205 | 4740 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 679 | 5204 | 4525 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 726 | 5204 | 4478 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 1421 | 5202 | 3781 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 1603 | 5203 | 3600 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 1009 | 5205 | 4196 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 1904 | 5204 | 3300 |
| fid | (register, 0x4000, 8) | ? | — | 72 | 525 | 453 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1072 | 1074 | 2 |
| tVar4 | (register, 0x4000, 4) | ? | — | 1583 | 4378 | 2795 |
| tVar4 | (register, 0x4000, 4) | ? | — | 1407 | 14568 | 13161 |
| fVar3 | (register, 0x4000, 4) | ? | — | 14570 | 14575 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 886 | 7815 | 6929 |
| iVar2 | (register, 0x4000, 4) | ? | — | 878 | 7815 | 6937 |
| iVar2 | (register, 0x4000, 4) | ? | — | 896 | 7815 | 6919 |
| iVar2 | (register, 0x4000, 4) | ? | — | 901 | 7815 | 6914 |
| iVar2 | (register, 0x4000, 4) | ? | — | 906 | 7815 | 6909 |
| iVar2 | (register, 0x4000, 4) | ? | — | 911 | 7815 | 6904 |
| iVar2 | (register, 0x4000, 4) | ? | — | 916 | 7815 | 6899 |
| iVar2 | (register, 0x4000, 4) | ? | — | 921 | 7815 | 6894 |
| iVar2 | (register, 0x4000, 4) | ? | — | 926 | 7815 | 6889 |
| iVar2 | (register, 0x4000, 4) | ? | — | 931 | 7815 | 6884 |
| iVar2 | (register, 0x4000, 4) | ? | — | 936 | 7815 | 6879 |
| iVar2 | (register, 0x4000, 4) | ? | — | 941 | 7815 | 6874 |
| iVar2 | (register, 0x4000, 4) | ? | — | 946 | 7815 | 6869 |
| iVar2 | (register, 0x4000, 4) | ? | — | 951 | 7815 | 6864 |
| iVar2 | (register, 0x4000, 4) | ? | — | 956 | 7815 | 6859 |
| iVar2 | (register, 0x4000, 4) | ? | — | 961 | 7815 | 6854 |
| iVar2 | (register, 0x4000, 4) | ? | — | 966 | 7815 | 6849 |
| iVar2 | (register, 0x4000, 4) | ? | — | 971 | 7815 | 6844 |
| iVar2 | (register, 0x4000, 4) | ? | — | 976 | 982 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1883 | 1900 | 17 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1009 | 2677 | 1668 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1015 | 2678 | 1663 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1022 | 2679 | 1657 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1188 | 1194 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1286 | 2683 | 1397 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1326 | 2684 | 1358 |
| lVar1 | (unique, 0x6db00, 8) | ? | — | 321 | 14424 | 14103 |
| dVar11 | (register, 0x5000, 8) | ? | — | 748 | 749 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 758 | 759 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 768 | 769 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 778 | 779 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 788 | 789 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 798 | 799 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 808 | 809 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 818 | 819 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 828 | 829 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 838 | 839 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 848 | 849 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 858 | 859 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 868 | 869 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1421 | 1422 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1431 | 1432 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1442 | 1443 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1453 | 1454 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1464 | 1465 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1475 | 1476 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1486 | 1487 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1497 | 1498 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1508 | 1509 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1519 | 1520 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1530 | 1531 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1541 | 1542 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1552 | 1553 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1563 | 1564 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1603 | 1606 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1615 | 1618 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1628 | 1631 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1641 | 1644 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1654 | 1657 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1667 | 1670 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1680 | 1683 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1693 | 1696 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1706 | 1709 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1719 | 1722 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1732 | 1735 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1745 | 1748 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1758 | 1761 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1771 | 1774 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1784 | 1787 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1797 | 1800 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1810 | 1813 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1823 | 1826 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1836 | 1839 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1849 | 1852 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1862 | 1865 | 3 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1078 | 1079 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1089 | 1090 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1100 | 1101 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1111 | 1112 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1122 | 1123 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1133 | 1134 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1144 | 1145 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1155 | 1156 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1166 | 1167 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1177 | 1178 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1207 | 1208 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1218 | 1219 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1243 | 1244 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1254 | 1261 | 7 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1275 | 1276 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1293 | 1294 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1304 | 1305 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1315 | 1316 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1333 | 1334 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1344 | 1345 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1355 | 1356 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1366 | 1367 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1377 | 1378 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1388 | 1389 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1904 | 1905 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1914 | 1915 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1925 | 1926 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1936 | 1937 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1947 | 1948 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1958 | 1959 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1969 | 1970 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1980 | 1981 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 1991 | 1992 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2002 | 2003 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2013 | 2014 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2024 | 2025 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2035 | 2036 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2046 | 2047 | 1 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2057 | 2058 | 1 |
| uVar10 | (unique, 0x10000e7c, 4) | ? | — | 7518 | 14501 | 6983 |
| uVar10 | (unique, 0x10000e80, 4) | ? | — | 7518 | 14502 | 6984 |
| uVar10 | (unique, 0x10000e84, 4) | ? | — | 7518 | 14503 | 6985 |
| uVar10 | (unique, 0x10000e88, 4) | ? | — | 7518 | 14504 | 6986 |
| uVar10 | (unique, 0x10000e8c, 4) | ? | — | 7518 | 14505 | 6987 |
| uVar10 | (unique, 0x10000e90, 4) | ? | — | 7518 | 14506 | 6988 |
| uVar10 | (unique, 0x10000e94, 4) | ? | — | 7518 | 14507 | 6989 |
| uVar10 | (unique, 0x10000e98, 4) | ? | — | 7518 | 14508 | 6990 |
| uVar10 | (unique, 0x10000e9c, 4) | ? | — | 7518 | 14509 | 6991 |
| uVar10 | (unique, 0x10000ea0, 4) | ? | — | 7518 | 14510 | 6992 |
| uVar10 | (unique, 0x10000ea4, 4) | ? | — | 7518 | 14511 | 6993 |
| uVar10 | (unique, 0x10000ea8, 4) | ? | — | 7518 | 14512 | 6994 |
| uVar10 | (unique, 0x10000eac, 4) | ? | — | 7518 | 14513 | 6995 |
| uVar10 | (unique, 0x10000eb0, 4) | ? | — | 7518 | 14514 | 6996 |
| uVar10 | (unique, 0x10000eb4, 4) | ? | — | 7518 | 14515 | 6997 |
| uVar10 | (unique, 0x10000eb8, 4) | ? | — | 7518 | 14516 | 6998 |
| uVar10 | (unique, 0x10000ebc, 4) | ? | — | 7518 | 14517 | 6999 |
| uVar10 | (unique, 0x10000ec0, 4) | ? | — | 7518 | 14518 | 7000 |
| uVar10 | (unique, 0x10000ec4, 4) | ? | — | 7518 | 14519 | 7001 |
| uVar10 | (unique, 0x10000ec8, 4) | ? | — | 7518 | 14520 | 7002 |
| uVar10 | (unique, 0x10000ecc, 4) | ? | — | 7518 | 14521 | 7003 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 879 | 14520 | 13641 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 7521 | 7522 | 1 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 332 | 7521 | 7189 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 14192 | 14194 | 2 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 14188 | 14190 | 2 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 14184 | 14186 | 2 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 14180 | 14182 | 2 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 14176 | 14178 | 2 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 653 | 14186 | 13533 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 14184 | 14187 | 3 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 455 | 14182 | 13727 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 14180 | 14183 | 3 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 722 | 14178 | 13456 |
| cVar9 | (register, 0x40d0, 1) | ? | — | 14176 | 14179 | 3 |
| cVar9 | (register, 0x40e0, 1) | ? | — | 271 | 14194 | 13923 |
| cVar9 | (register, 0x40e0, 1) | ? | — | 14192 | 14195 | 3 |
| cVar9 | (register, 0x40e0, 1) | ? | — | 582 | 14190 | 13608 |
| cVar9 | (register, 0x40e0, 1) | ? | — | 14188 | 14191 | 3 |
| ptVar8 | (register, 0x4000, 8) | ? | — | 1588 | 14362 | 12774 |
| ptVar8 | (register, 0x40c8, 8) | ? | — | 5860 | 5862 | 2 |
| ptVar8 | (register, 0x40c8, 8) | ? | — | 5860 | 14382 | 8522 |
| ptVar8 | (register, 0x40c8, 8) | ? | — | 5861 | 5862 | 1 |
| ptVar8 | (register, 0x40c8, 8) | ? | — | 115 | 5862 | 5747 |
| pHand | (register, 0x40c0, 8) | ? | — | 480 | 5859 | 5379 |
| pHand | (register, 0x40c0, 8) | ? | — | 5857 | 14332 | 8475 |
| pHand | (register, 0x40c0, 8) | ? | — | 5857 | 14443 | 8586 |
| pHand | (register, 0x40c0, 8) | ? | — | 5858 | 5859 | 1 |
| pHand | (register, 0x40c0, 8) | ? | — | 113 | 5859 | 5746 |
| pBikeHand | (unique, 0x24100, 8) | ? | — | 5854 | 14574 | 8720 |
| pBikeHand | (register, 0x40b0, 8) | ? | — | 740 | 5856 | 5116 |
| pBikeHand | (register, 0x40b0, 8) | ? | — | 5854 | 14277 | 8423 |
| pBikeHand | (register, 0x40b0, 8) | ? | — | 5855 | 5856 | 1 |
| pBikeHand | (register, 0x40b0, 8) | ? | — | 114 | 5856 | 5742 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 879 | 7833 | 6954 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 897 | 7833 | 6936 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 902 | 7833 | 6931 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 907 | 7833 | 6926 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 912 | 7833 | 6921 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 917 | 7833 | 6916 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 922 | 7833 | 6911 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 927 | 7833 | 6906 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 932 | 7833 | 6901 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 937 | 7833 | 6896 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 942 | 7833 | 6891 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 947 | 7833 | 6886 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 952 | 7833 | 6881 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 957 | 7833 | 6876 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 962 | 7833 | 6871 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 967 | 7833 | 6866 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 972 | 7833 | 6861 |
| uVar7 | (register, 0x4040, 4) | ? | — | 7833 | 14521 | 6688 |
| local_c0 | (unique, 0x10000ed0, 4) | ? | — | 8304 | 14522 | 6218 |
| local_c0 | (register, 0x4000, 4) | ? | — | 8308 | 14538 | 6230 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8304 | 8314 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8308 | 8314 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7853 | 8314 | 461 |
| local_bc | (unique, 0x10000ed4, 4) | ? | — | 8458 | 14523 | 6065 |
| local_bc | (register, 0x4000, 4) | ? | — | 8462 | 14539 | 6077 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8458 | 8468 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 8462 | 8468 | 6 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 7851 | 8468 | 617 |
| local_c4 | (register, 0x4000, 4) | ? | — | 743 | 8154 | 7411 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 230 | 8160 | 7930 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8154 | 8160 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 337 | 8160 | 7823 |
| this | (register, 0x4000, 8) | ? | — | 480 | 14337 | 13857 |
| local_b0 | (unique, 0x10000ee0, 4) | ? | — | 8920 | 14526 | 5606 |
| local_b0 | (register, 0x5000, 4) | ? | — | 839 | 8924 | 8085 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8920 | 8930 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8924 | 8930 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 357 | 8930 | 8573 |
| local_ac | (unique, 0x10000ee4, 4) | ? | — | 9074 | 14527 | 5453 |
| local_ac | (register, 0x5000, 4) | ? | — | 849 | 9078 | 8229 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9074 | 9084 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9078 | 9084 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 352 | 9084 | 8732 |
| local_b8 | (unique, 0x10000ed8, 4) | ? | — | 8612 | 14524 | 5912 |
| local_b8 | (register, 0x4000, 4) | ? | — | 8616 | 14540 | 5924 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 8612 | 8622 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 8616 | 8622 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 8612 | 14541 | 5929 |
| local_b4 | (unique, 0x10000edc, 4) | ? | — | 8766 | 14525 | 5759 |
| local_b4 | (register, 0x5000, 4) | ? | — | 829 | 8770 | 7941 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 8766 | 8776 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 8770 | 8776 | 6 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 362 | 8776 | 8414 |
| local_a0 | (unique, 0x10000ef0, 4) | ? | — | 9536 | 14530 | 4994 |
| local_a0 | (register, 0x5000, 4) | ? | — | 759 | 9540 | 8781 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 9536 | 9546 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 9540 | 9546 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 372 | 9546 | 9174 |
| local_9c | (unique, 0x10000ef4, 4) | ? | — | 9690 | 14531 | 4841 |
| local_9c | (register, 0x5000, 4) | ? | — | 779 | 9694 | 8915 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9690 | 9700 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 9694 | 9700 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 387 | 9700 | 9313 |
| local_a8 | (unique, 0x10000ee8, 4) | ? | — | 9228 | 14528 | 5300 |
| local_a8 | (register, 0x5000, 4) | ? | — | 859 | 9232 | 8373 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9228 | 9238 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9232 | 9238 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 347 | 9238 | 8891 |
| local_a4 | (unique, 0x10000eec, 4) | ? | — | 9382 | 14529 | 5147 |
| local_a4 | (register, 0x5000, 4) | ? | — | 869 | 9386 | 8517 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9382 | 9392 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9386 | 9392 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 342 | 9392 | 9050 |
| local_90 | (unique, 0x10000f00, 4) | ? | — | 10152 | 14534 | 4382 |
| local_90 | (register, 0x5000, 4) | ? | — | 749 | 10156 | 9407 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10152 | 10162 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10156 | 10162 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 402 | 10162 | 9760 |
| local_8c | (unique, 0x10000f04, 4) | ? | — | 10306 | 14535 | 4229 |
| local_8c | (register, 0x5000, 4) | ? | — | 769 | 10310 | 9541 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10306 | 10316 | 10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10310 | 10316 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 397 | 10316 | 9919 |
| local_98 | (unique, 0x10000ef8, 4) | ? | — | 9844 | 14532 | 4688 |
| local_98 | (register, 0x5000, 4) | ? | — | 799 | 9848 | 9049 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 9844 | 9854 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 9848 | 9854 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 382 | 9854 | 9472 |
| local_94 | (unique, 0x10000efc, 4) | ? | — | 9998 | 14533 | 4535 |
| local_94 | (register, 0x5000, 4) | ? | — | 819 | 10002 | 9183 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 9998 | 10008 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 10002 | 10008 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 367 | 10008 | 9641 |
| local_80 | (unique, 0x24100, 8) | ? | — | 1900 | 14566 | 12666 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 142 | 10768 | 10626 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10768 | 10776 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10770 | 14359 | 3589 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10768 | 10776 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10781 | 10781 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10781 | 10782 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10782 | 10783 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10783 | 10922 | 139 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10902 | 10922 | 20 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10784 | 10922 | 138 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10784 | 10934 | 150 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10785 | 10934 | 149 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10903 | 10928 | 25 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10904 | 10928 | 24 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10919 | 10923 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10918 | 10923 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10917 | 10923 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10916 | 10923 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10915 | 10923 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10914 | 10923 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10913 | 10923 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10912 | 10923 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10911 | 10923 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10910 | 10923 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10909 | 10923 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10908 | 10923 | 15 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10907 | 10923 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10906 | 10923 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10905 | 10923 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10904 | 10923 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10920 | 10923 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10920 | 10928 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10921 | 10922 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10787 | 10932 | 145 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10866 | 14492 | 3626 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10866 | 10933 | 67 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10867 | 10933 | 66 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10900 | 10929 | 29 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10899 | 10929 | 30 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10898 | 10929 | 31 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10897 | 10929 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10896 | 10929 | 33 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10895 | 10929 | 34 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10894 | 10929 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10893 | 10929 | 36 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10892 | 10929 | 37 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10891 | 10929 | 38 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10890 | 10929 | 39 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10889 | 10929 | 40 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10888 | 10929 | 41 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10887 | 10929 | 42 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10886 | 10929 | 43 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10885 | 10929 | 44 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10884 | 10929 | 45 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10883 | 10929 | 46 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10882 | 10929 | 47 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10881 | 10929 | 48 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10880 | 10929 | 49 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10879 | 10929 | 50 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10878 | 10929 | 51 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10877 | 10929 | 52 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10876 | 10929 | 53 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10875 | 10929 | 54 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10874 | 10929 | 55 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10873 | 10929 | 56 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10872 | 10929 | 57 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10871 | 10929 | 58 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10870 | 10929 | 59 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10869 | 10929 | 60 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10868 | 10929 | 61 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10867 | 10929 | 62 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10901 | 10929 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10901 | 10933 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10842 | 10930 | 88 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10843 | 10930 | 87 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10864 | 10924 | 60 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10863 | 10924 | 61 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10862 | 10924 | 62 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10861 | 10924 | 63 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10860 | 10924 | 64 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10859 | 10924 | 65 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10858 | 10924 | 66 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10857 | 10924 | 67 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10856 | 10924 | 68 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10855 | 10924 | 69 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10854 | 10924 | 70 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10853 | 10924 | 71 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10852 | 10924 | 72 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10851 | 10924 | 73 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10850 | 10924 | 74 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10849 | 10924 | 75 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10848 | 10924 | 76 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10847 | 10924 | 77 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10846 | 10924 | 78 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10845 | 10924 | 79 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10844 | 10924 | 80 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10843 | 10924 | 81 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10865 | 10924 | 59 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10865 | 10930 | 65 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10824 | 10931 | 107 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10825 | 10931 | 106 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10839 | 10840 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10840 | 10925 | 85 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10838 | 10925 | 87 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10837 | 10925 | 88 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10836 | 10925 | 89 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10835 | 10925 | 90 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10834 | 10925 | 91 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10833 | 10925 | 92 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10832 | 10925 | 93 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10831 | 10925 | 94 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10830 | 10925 | 95 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10829 | 10925 | 96 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10828 | 10925 | 97 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10827 | 10925 | 98 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10826 | 10925 | 99 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10825 | 10925 | 100 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10841 | 10925 | 84 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10841 | 10931 | 90 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10801 | 10926 | 125 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10800 | 10926 | 126 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10799 | 10926 | 127 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10798 | 10926 | 128 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10797 | 10926 | 129 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10796 | 10926 | 130 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10795 | 10926 | 131 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10794 | 10926 | 132 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10793 | 10926 | 133 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10792 | 10926 | 134 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10791 | 10926 | 135 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10790 | 10926 | 136 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10789 | 10926 | 137 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10788 | 10926 | 138 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10788 | 10932 | 144 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10822 | 10926 | 104 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10821 | 10926 | 105 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10820 | 10926 | 106 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10819 | 10926 | 107 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10818 | 10927 | 109 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10817 | 10927 | 110 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10816 | 10927 | 111 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10815 | 10927 | 112 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10814 | 10927 | 113 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10813 | 10927 | 114 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10812 | 10927 | 115 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10811 | 10927 | 116 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10810 | 10927 | 117 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10809 | 10927 | 118 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10808 | 10927 | 119 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10807 | 10927 | 120 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10806 | 10927 | 121 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10805 | 10927 | 122 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10804 | 10927 | 123 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10803 | 10927 | 124 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10802 | 10927 | 125 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10926 | 10927 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10823 | 10926 | 103 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10823 | 10932 | 109 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10786 | 10934 | 148 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 10786 | 10786 | 0 |
| local_88 | (unique, 0x10000f08, 4) | ? | — | 10460 | 14536 | 4076 |
| local_88 | (register, 0x5000, 4) | ? | — | 789 | 10464 | 9675 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10460 | 10470 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10464 | 10470 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 392 | 10470 | 10078 |
| local_84 | (unique, 0x10000f0c, 4) | ? | — | 10614 | 14537 | 3923 |
| local_84 | (register, 0x5000, 4) | ? | — | 809 | 10618 | 9809 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 10614 | 10624 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 10618 | 10624 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 377 | 10624 | 10247 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11397 | 11397 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11397 | 11398 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11398 | 11399 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11399 | 11538 | 139 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11518 | 11538 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11400 | 11538 | 138 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11400 | 11550 | 150 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11401 | 11550 | 149 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11519 | 11544 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11520 | 11544 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11535 | 11539 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11534 | 11539 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11533 | 11539 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11532 | 11539 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11531 | 11539 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11530 | 11539 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11529 | 11539 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11528 | 11539 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11527 | 11539 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11526 | 11539 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11525 | 11539 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11524 | 11539 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11523 | 11539 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11522 | 11539 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11521 | 11539 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11520 | 11539 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11536 | 11539 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11536 | 11544 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11537 | 11538 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11403 | 11548 | 145 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11482 | 11549 | 67 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11483 | 11549 | 66 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11516 | 11545 | 29 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11515 | 11545 | 30 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11514 | 11545 | 31 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11513 | 11545 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11512 | 11545 | 33 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11511 | 11545 | 34 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11510 | 11545 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11509 | 11545 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11508 | 11545 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11507 | 11545 | 38 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11506 | 11545 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11505 | 11545 | 40 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 11504 | 11545 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar6 | (register, 0x4000, 8) | 0x660490 | CALL@0x660484, CALL@0x660474, CALL@0x660464, CALL@0x660454, CALL@0x660444, CALL@0x66043... |
| pcVar6 | (register, 0x4040, 8) | 0x66021c | CALL@0x660384, CALL@0x660370, CALL@0x66035c, CALL@0x660348, CALL@0x660334, CALL@0x66032... |
| pcVar6 | (register, 0x4040, 8) | 0x65ff84 | CALL@0x6601c4, CALL@0x6601ac, CALL@0x660194, CALL@0x66017c, CALL@0x660164, CALL@0x66014... |
| pcVar6 | (register, 0x4040, 8) | 0x65fc58 | CALL@0x65ff44, CALL@0x65ff34, CALL@0x65ff24, CALL@0x65ff10, CALL@0x65fef8, CALL@0x65fed... |
| pcVar6 | (register, 0x4040, 8) | 0x65fa64 | CALL@0x65fbd8, CALL@0x65fbc4, CALL@0x65fbb0, CALL@0x65fb9c, CALL@0x65fb88, CALL@0x65fb7... |
| iVar2 | (register, 0x4000, 4) | 0x6605b4 | INT_NOTEQUAL@0x6605b4 |
| uVar10 | (register, 0x40d0, 4) | 0x660490 | COPY@0x6604b0, COPY@0x66048c, COPY@0x660480, COPY@0x660470, COPY@0x660460, COPY@0x66045... |
| uVar10 | (register, 0x40d0, 4) | 0x6605bc | MULTIEQUAL@0x660490, STORE@0x65f984 |
| cVar9 | (register, 0x40d0, 1) | 0x65ff84 | BRANCHIND@0x65ffa4, INT_ADD@0x6601e4 |
| cVar9 | (register, 0x40d0, 1) | 0x65fc58 | BRANCHIND@0x65fc6c, INT_ADD@0x65ff5c |
| cVar9 | (register, 0x40d0, 1) | 0x65fa64 | BRANCHIND@0x65fa84, INT_ADD@0x65fbf4 |
| cVar9 | (register, 0x40e0, 1) | 0x660490 | BRANCHIND@0x6604b0, INT_ADD@0x6605c8 |
| cVar9 | (register, 0x40e0, 1) | 0x66021c | BRANCHIND@0x660234, INT_ADD@0x6603a0 |
| ptVar8 | (register, 0x40c8, 8) | 0x660390 | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x66021c |
| ptVar8 | (register, 0x40c8, 8) | 0x66021c | PTRSUB@0x66038c, PTRSUB@0x660378, PTRSUB@0x660364, PTRSUB@0x660350, PTRSUB@0x66033c, PT... |
| ptVar8 | (register, 0x40c8, 8) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| pHand | (register, 0x40c0, 8) | 0x65ff4c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fc58, CALL@0x65fa08 |
| pHand | (register, 0x40c0, 8) | 0x65fc58 | PTRSUB@0x65ff48, PTRSUB@0x65ff38, PTRSUB@0x65ff28, PTRSUB@0x65ff04, PTRSUB@0x65ff14, PT... |
| pHand | (register, 0x40c0, 8) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| pBikeHand | (register, 0x40b0, 8) | 0x65fbe4 | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa64, CALL@0x65fc04 |
| pBikeHand | (register, 0x40b0, 8) | 0x65fa64 | PTRSUB@0x65fbe0, PTRSUB@0x65fbcc, PTRSUB@0x65fbb8, PTRSUB@0x65fba4, PTRSUB@0x65fb90, PT... |
| pBikeHand | (register, 0x40b0, 8) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| uVar7 | (register, 0x4040, 4) | 0x6605b4 | COPY@0x6605b8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, SUBPIECE@0x65f980 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, SUBPIECE@0x65f97c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6605bc | MULTIEQUAL@0x660490, STORE@0x65f98c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9ac |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9a4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, CAST@0x65f978 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9c4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9dc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f99c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f994 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9f4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9ec |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9d4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x65ff84 | PTRADD@0x6601d0, PTRADD@0x6601b8, PTRADD@0x6601a0, PTRADD@0x660188, PTRADD@0x660170, PT... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6601d4 | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65ff84 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65fa0c | INDIRECT@0x65fa10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65fa64 | INDIRECT@0x65fbd8, INDIRECT@0x65fbc4, INDIRECT@0x65fbb0, INDIRECT@0x65fb9c, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65fbe4 | INDIRECT@0x65fbec |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65fc58 | INDIRECT@0x65ff44, INDIRECT@0x65ff34, INDIRECT@0x65ff24, INDIRECT@0x65ff10, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65ff4c | INDIRECT@0x65ff54 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x65ff84 | INDIRECT@0x6601c4, INDIRECT@0x6601ac, INDIRECT@0x660194, INDIRECT@0x66017c, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6601d4 | INDIRECT@0x6601dc |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x66021c | INDIRECT@0x660384, INDIRECT@0x660370, INDIRECT@0x66035c, INDIRECT@0x660348, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x660390 | INDIRECT@0x660398 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x660490 | INDIRECT@0x660484, INDIRECT@0x660474, INDIRECT@0x660464, INDIRECT@0x660454, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6605b4 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6605bc | INDIRECT@0x6605c4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6605d4 | INDIRECT@0x6605f4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9e4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x65fa0c | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x65fa0c, MUL... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x660490 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc, MUL... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6605bc | MULTIEQUAL@0x65fa0c, MULTIEQUAL@0x660490, STORE@0x65f9cc |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65fa0c | INDIRECT@0x65fa10 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65fa64 | INDIRECT@0x65fbd8, INDIRECT@0x65fbc4, INDIRECT@0x65fbb0, INDIRECT@0x65fb9c, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65fbe4 | INDIRECT@0x65fbec |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65fc58 | INDIRECT@0x65ff44, INDIRECT@0x65ff34, INDIRECT@0x65ff24, INDIRECT@0x65ff10, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65ff4c | INDIRECT@0x65ff54 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x65ff84 | INDIRECT@0x6601c4, INDIRECT@0x6601ac, INDIRECT@0x660194, INDIRECT@0x66017c, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x6601d4 | INDIRECT@0x6601dc |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x66021c | INDIRECT@0x660384, INDIRECT@0x660370, INDIRECT@0x66035c, INDIRECT@0x660348, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x660390 | INDIRECT@0x660398 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x660490 | INDIRECT@0x660484, INDIRECT@0x660474, INDIRECT@0x660464, INDIRECT@0x660454, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x6605b4 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x6605bc | INDIRECT@0x6605c4 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x6605d4 | INDIRECT@0x6605f4 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65fa0c | INDIRECT@0x65fa10 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65fa64 | INDIRECT@0x65fbd8, INDIRECT@0x65fbc4, INDIRECT@0x65fbb0, INDIRECT@0x65fb9c, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65fbe4 | INDIRECT@0x65fbec |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65fc58 | INDIRECT@0x65ff44, INDIRECT@0x65ff34, INDIRECT@0x65ff24, INDIRECT@0x65ff10, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65ff4c | INDIRECT@0x65ff54 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x65ff84 | INDIRECT@0x6601c4, INDIRECT@0x6601ac, INDIRECT@0x660194, INDIRECT@0x66017c, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x6601d4 | INDIRECT@0x6601dc |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x66021c | INDIRECT@0x660384, INDIRECT@0x660370, INDIRECT@0x66035c, INDIRECT@0x660348, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x660390 | INDIRECT@0x660398 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x660490 | INDIRECT@0x660484, INDIRECT@0x660474, INDIRECT@0x660464, INDIRECT@0x660454, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x6605b4 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x6605bc | INDIRECT@0x6605c4 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x6605d4 | INDIRECT@0x6605f4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65fa0c | INDIRECT@0x65fa10 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65fa64 | INDIRECT@0x65fbd8, INDIRECT@0x65fbc4, INDIRECT@0x65fbb0, INDIRECT@0x65fb9c, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65fbe4 | INDIRECT@0x65fbec |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65fc58 | INDIRECT@0x65ff44, INDIRECT@0x65ff34, INDIRECT@0x65ff24, INDIRECT@0x65ff10, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65ff4c | INDIRECT@0x65ff54 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x65ff84 | INDIRECT@0x6601c4, INDIRECT@0x6601ac, INDIRECT@0x660194, INDIRECT@0x66017c, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x6601d4 | INDIRECT@0x6601dc |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x66021c | INDIRECT@0x660384, INDIRECT@0x660370, INDIRECT@0x66035c, INDIRECT@0x660348, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x660390 | INDIRECT@0x660398 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x660490 | INDIRECT@0x660484, INDIRECT@0x660474, INDIRECT@0x660464, INDIRECT@0x660454, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x6605b4 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x6605bc | INDIRECT@0x6605c4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x6605d4 | INDIRECT@0x6605f4 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65fa0c | INDIRECT@0x65fa10 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65fa64 | INDIRECT@0x65fbd8, INDIRECT@0x65fbc4, INDIRECT@0x65fbb0, INDIRECT@0x65fb9c, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65fbe4 | INDIRECT@0x65fbec |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65fc58 | INDIRECT@0x65ff44, INDIRECT@0x65ff34, INDIRECT@0x65ff24, INDIRECT@0x65ff10, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65ff4c | INDIRECT@0x65ff54 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x65ff84 | INDIRECT@0x6601c4, INDIRECT@0x6601ac, INDIRECT@0x660194, INDIRECT@0x66017c, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x6601d4 | INDIRECT@0x6601dc |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x66021c | INDIRECT@0x660384, INDIRECT@0x660370, INDIRECT@0x66035c, INDIRECT@0x660348, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x660390 | INDIRECT@0x660398 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x660490 | INDIRECT@0x660484, INDIRECT@0x660474, INDIRECT@0x660464, INDIRECT@0x660454, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x6605b4 | MULTIEQUAL@0x6605bc, MULTIEQUAL@0x6605bc |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x6605bc | INDIRECT@0x6605c4 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x6605d4 | INDIRECT@0x6605f4 |

### SSA Def-Use Graph

Nodes: 1079 | Edges: 3683

## Decompiler AST

Nodes: 5075 | Edges: 5074

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65f898 | — |
| block_1 | BlockNode | B1 | 0x65fa0c | — |
| block_2 | BlockNode | B2 | 0x65fa1c | — |
| block_3 | BlockNode | B3 | 0x6605d4 | — |
| block_4 | BlockNode | B4 | 0x65fa2c | — |
| block_5 | BlockNode | B5 | 0x65fc0c | — |
| block_6 | BlockNode | B6 | 0x65fc14 | — |
| block_7 | BlockNode | B7 | 0x660490 | — |
| block_8 | BlockNode | B8 | 0x660484 | — |
| block_9 | BlockNode | B9 | 0x660474 | — |
| block_10 | BlockNode | B10 | 0x660464 | — |
| block_11 | BlockNode | B11 | 0x660454 | — |
| block_12 | BlockNode | B12 | 0x660444 | — |
| block_13 | BlockNode | B13 | 0x660434 | — |
| block_14 | BlockNode | B14 | 0x660424 | — |
| block_15 | BlockNode | B15 | 0x660414 | — |
| block_16 | BlockNode | B16 | 0x660404 | — |
| block_17 | BlockNode | B17 | 0x6603f4 | — |
| block_18 | BlockNode | B18 | 0x6603e4 | — |
| block_19 | BlockNode | B19 | 0x6603d4 | — |
| block_20 | BlockNode | B20 | 0x6603c4 | — |
| block_21 | BlockNode | B21 | 0x6603b4 | — |
| block_22 | BlockNode | B22 | 0x6605ac | — |
| block_23 | BlockNode | B23 | 0x6605a0 | — |
| block_24 | BlockNode | B24 | 0x660594 | — |
| block_25 | BlockNode | B25 | 0x660588 | — |
| block_26 | BlockNode | B26 | 0x66057c | — |
| block_27 | BlockNode | B27 | 0x660570 | — |
| block_28 | BlockNode | B28 | 0x660564 | — |
| block_29 | BlockNode | B29 | 0x660558 | — |
| block_30 | BlockNode | B30 | 0x66054c | — |
| block_31 | BlockNode | B31 | 0x660540 | — |
| block_32 | BlockNode | B32 | 0x660534 | — |
| block_33 | BlockNode | B33 | 0x660528 | — |
| block_34 | BlockNode | B34 | 0x66051c | — |
| block_35 | BlockNode | B35 | 0x660510 | — |
| block_36 | BlockNode | B36 | 0x660504 | — |
| block_37 | BlockNode | B37 | 0x6604f8 | — |
| block_38 | BlockNode | B38 | 0x6604ec | — |
| block_39 | BlockNode | B39 | 0x6605b4 | — |
| block_40 | BlockNode | B40 | 0x6605b8 | — |
| block_41 | BlockNode | B41 | 0x6604d8 | — |
| block_42 | BlockNode | B42 | 0x6604cc | — |
| block_43 | BlockNode | B43 | 0x6604c0 | — |
| block_44 | BlockNode | B44 | 0x6604b4 | — |
| block_45 | BlockNode | B45 | 0x6605bc | — |
| block_46 | BlockNode | B46 | 0x65f95c | — |
| block_47 | BlockNode | B47 | 0x6601f0 | — |
| block_48 | BlockNode | B48 | 0x66021c | — |
| block_49 | BlockNode | B49 | 0x660380 | — |
| block_50 | BlockNode | B50 | 0x66036c | — |
| block_51 | BlockNode | B51 | 0x660358 | — |
| block_52 | BlockNode | B52 | 0x660344 | — |
| block_53 | BlockNode | B53 | 0x660330 | — |
| block_54 | BlockNode | B54 | 0x66031c | — |
| block_55 | BlockNode | B55 | 0x660308 | — |
| block_56 | BlockNode | B56 | 0x6602f4 | — |
| block_57 | BlockNode | B57 | 0x6602e0 | — |
| block_58 | BlockNode | B58 | 0x6602cc | — |
| block_59 | BlockNode | B59 | 0x6602b8 | — |
| block_60 | BlockNode | B60 | 0x6602a4 | — |
| block_61 | BlockNode | B61 | 0x660290 | — |
| block_62 | BlockNode | B62 | 0x66027c | — |
| block_63 | BlockNode | B63 | 0x660238 | — |
| block_64 | BlockNode | B64 | 0x660390 | — |
| block_65 | BlockNode | B65 | 0x65ff68 | — |
| block_66 | BlockNode | B66 | 0x65ff84 | — |
| block_67 | BlockNode | B67 | 0x6601c0 | — |
| block_68 | BlockNode | B68 | 0x6601a8 | — |
| block_69 | BlockNode | B69 | 0x660190 | — |
| block_70 | BlockNode | B70 | 0x660178 | — |
| block_71 | BlockNode | B71 | 0x660160 | — |
| block_72 | BlockNode | B72 | 0x660148 | — |
| block_73 | BlockNode | B73 | 0x660130 | — |
| block_74 | BlockNode | B74 | 0x660118 | — |
| block_75 | BlockNode | B75 | 0x660100 | — |
| block_76 | BlockNode | B76 | 0x6600e8 | — |
| block_77 | BlockNode | B77 | 0x6600d0 | — |
| block_78 | BlockNode | B78 | 0x6600b8 | — |
| block_79 | BlockNode | B79 | 0x6600a0 | — |
| block_80 | BlockNode | B80 | 0x660088 | — |
| block_81 | BlockNode | B81 | 0x660070 | — |
| block_82 | BlockNode | B82 | 0x660058 | — |
| block_83 | BlockNode | B83 | 0x660040 | — |
| block_84 | BlockNode | B84 | 0x660028 | — |
| block_85 | BlockNode | B85 | 0x660010 | — |
| block_86 | BlockNode | B86 | 0x65fff8 | — |
| block_87 | BlockNode | B87 | 0x65ffe0 | — |
| block_88 | BlockNode | B88 | 0x65ffa8 | — |
| block_89 | BlockNode | B89 | 0x6601d4 | — |
| block_90 | BlockNode | B90 | 0x65fc3c | — |
| block_91 | BlockNode | B91 | 0x65fc58 | — |
| block_92 | BlockNode | B92 | 0x65ff40 | — |
| block_93 | BlockNode | B93 | 0x65ff30 | — |
| block_94 | BlockNode | B94 | 0x65ff20 | — |
| block_95 | BlockNode | B95 | 0x65ff00 | — |
| block_96 | BlockNode | B96 | 0x65fee8 | — |
| block_97 | BlockNode | B97 | 0x65fed8 | — |
| block_98 | BlockNode | B98 | 0x65fec4 | — |
| block_99 | BlockNode | B99 | 0x65feb0 | — |
| block_100 | BlockNode | B100 | 0x65fe9c | — |
| block_101 | BlockNode | B101 | 0x65fe88 | — |
| block_102 | BlockNode | B102 | 0x65fe74 | — |
| block_103 | BlockNode | B103 | 0x65fe60 | — |
| block_104 | BlockNode | B104 | 0x65fe4c | — |
| block_105 | BlockNode | B105 | 0x65fe38 | — |
| block_106 | BlockNode | B106 | 0x65fe24 | — |
| block_107 | BlockNode | B107 | 0x65fe10 | — |
| block_108 | BlockNode | B108 | 0x65fdf8 | — |
| block_109 | BlockNode | B109 | 0x65fde4 | — |
| block_110 | BlockNode | B110 | 0x65fdd0 | — |
| block_111 | BlockNode | B111 | 0x65fdc4 | — |
| block_112 | BlockNode | B112 | 0x65fdb8 | — |
| block_113 | BlockNode | B113 | 0x65fda4 | — |
| block_114 | BlockNode | B114 | 0x65fd84 | — |
| block_115 | BlockNode | B115 | 0x65fd70 | — |
| block_116 | BlockNode | B116 | 0x65fd60 | — |
| block_117 | BlockNode | B117 | 0x65fd4c | — |
| block_118 | BlockNode | B118 | 0x65fd38 | — |
| block_119 | BlockNode | B119 | 0x65fd24 | — |
| block_120 | BlockNode | B120 | 0x65fd14 | — |
| block_121 | BlockNode | B121 | 0x65fd00 | — |
| block_122 | BlockNode | B122 | 0x65fcec | — |
| block_123 | BlockNode | B123 | 0x65fcd8 | — |
| block_124 | BlockNode | B124 | 0x65fcc4 | — |
| block_125 | BlockNode | B125 | 0x65fcb0 | — |
| block_126 | BlockNode | B126 | 0x65fc9c | — |
| block_127 | BlockNode | B127 | 0x65fc70 | — |
| block_128 | BlockNode | B128 | 0x65ff4c | — |
| block_129 | BlockNode | B129 | 0x65fa00 | — |
| block_130 | BlockNode | B130 | 0x65fa48 | — |
| block_131 | BlockNode | B131 | 0x65fa64 | — |
| block_132 | BlockNode | B132 | 0x65fbd4 | — |
| block_133 | BlockNode | B133 | 0x65fbc0 | — |
| block_134 | BlockNode | B134 | 0x65fbac | — |
| block_135 | BlockNode | B135 | 0x65fb98 | — |
| block_136 | BlockNode | B136 | 0x65fb84 | — |
| block_137 | BlockNode | B137 | 0x65fb70 | — |
| block_138 | BlockNode | B138 | 0x65fb5c | — |
| block_139 | BlockNode | B139 | 0x65fb48 | — |
| block_140 | BlockNode | B140 | 0x65fb34 | — |
| block_141 | BlockNode | B141 | 0x65fb20 | — |
| block_142 | BlockNode | B142 | 0x65fb0c | — |
| block_143 | BlockNode | B143 | 0x65faf8 | — |
| block_144 | BlockNode | B144 | 0x65fae4 | — |
| block_145 | BlockNode | B145 | 0x65fad0 | — |
| block_146 | BlockNode | B146 | 0x65fabc | — |
| block_147 | BlockNode | B147 | 0x65fa88 | — |
| block_148 | BlockNode | B148 | 0x65fbe4 | — |
| block_149 | BlockNode | B149 | 0x65fbfc | — |
| stmt_0 | StmtNode | call | 0x65f8c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000593, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65f8c4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x36, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65f8c4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65f8c4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65f8c4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65f8c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65f8c4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65f8c4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65f8c4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65f8c4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65f8c4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65f8c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000593, 8) (const, 0x859e18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x65f8d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000583, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x65f8d8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65f8d8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65f8d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65f8d8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65f8d8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65f8d8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65f8d8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65f8d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65f8d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65f8d8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65f8d8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000573, 8) (const, 0x83e378, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65f8d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000583, 8) (const, 0x859ae2, 8) | — | — |
| stmt_50 | StmtNode | call | 0x65f8e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000057b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65f8e8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65f8e8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65f8e8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65f8e8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65f8e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65f8e8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65f8e8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65f8e8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65f8e8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65f8e8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65f8e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65f8e8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000057b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65f92c | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65f930 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x65f934 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x65f94c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x65f958 | 42 |
| expr_85 | ExprNode | None (ram, 0x65fa0c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x65f958 | 43 |
| expr_87 | ExprNode | (unique, 0x10000ed0, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65f958 | 44 |
| expr_89 | ExprNode | (unique, 0x10000ed4, 4) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65f958 | 45 |
| expr_91 | ExprNode | (unique, 0x10000ed8, 4) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65f958 | 46 |
| expr_93 | ExprNode | (unique, 0x10000edc, 4) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65f958 | 47 |
| expr_95 | ExprNode | (unique, 0x10000ee0, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65f958 | 48 |
| expr_97 | ExprNode | (unique, 0x10000ee4, 4) (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65f958 | 49 |
| expr_99 | ExprNode | (unique, 0x10000ee8, 4) (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65f958 | 50 |
| expr_101 | ExprNode | (unique, 0x10000eec, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65f958 | 51 |
| expr_103 | ExprNode | (unique, 0x10000ef0, 4) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65f958 | 52 |
| expr_105 | ExprNode | (unique, 0x10000ef4, 4) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65f958 | 53 |
| expr_107 | ExprNode | (unique, 0x10000ef8, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65f958 | 54 |
| expr_109 | ExprNode | (unique, 0x10000efc, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65f958 | 55 |
| expr_111 | ExprNode | (unique, 0x10000f00, 4) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65f958 | 56 |
| expr_113 | ExprNode | (unique, 0x10000f04, 4) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65f958 | 57 |
| expr_115 | ExprNode | (unique, 0x10000f08, 4) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65f958 | 58 |
| expr_117 | ExprNode | (unique, 0x10000f0c, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65f970 | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000569, 1), (const, 0x58, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x65f974 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000056b, 1), (const, 0x58, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x65f978 | 61 |
| expr_123 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000f1c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65f978 | 62 |
| expr_125 | ExprNode | (unique, 0x100005cb, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65f978 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x100005cb, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x65f978 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f1c, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_130 | StmtNode | store | 0x65f97c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cac, 8), (unique, 0x74700, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x65f97c | 66 |
| expr_133 | ExprNode | (unique, 0x10000569, 1) (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65f97c | 67 |
| expr_135 | ExprNode | (unique, 0x10000cac, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x65f980 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x65f980 | 69 |
| expr_139 | ExprNode | (unique, 0x1000056b, 1) (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65f980 | 70 |
| expr_141 | ExprNode | (unique, 0x100005d3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x65f980 | 71 |
| expr_143 | ExprNode | (unique, 0x10000b5b, 8) (unique, 0x100005d3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_144 | StmtNode | assignment | 0x65f980 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b5b, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | store | 0x65f984 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65f984 | 74 |
| expr_149 | ExprNode | (unique, 0x100005e3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65f984 | 75 |
| expr_151 | ExprNode | (unique, 0x10000b6b, 8) (unique, 0x100005e3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_152 | StmtNode | assignment | 0x65f984 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b6b, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x65f98c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65f98c | 78 |
| expr_157 | ExprNode | (unique, 0x100005f3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x65f98c | 79 |
| expr_159 | ExprNode | (unique, 0x10000b7b, 8) (unique, 0x100005f3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_160 | StmtNode | assignment | 0x65f98c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b7b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x65f994 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65f994 | 82 |
| expr_165 | ExprNode | (unique, 0x10000603, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65f994 | 83 |
| expr_167 | ExprNode | (unique, 0x10000b8b, 8) (unique, 0x10000603, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_168 | StmtNode | assignment | 0x65f994 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b8b, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | store | 0x65f99c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65f99c | 86 |
| expr_173 | ExprNode | (unique, 0x10000613, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65f99c | 87 |
| expr_175 | ExprNode | (unique, 0x10000b9b, 8) (unique, 0x10000613, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_176 | StmtNode | assignment | 0x65f99c | 88 |
| expr_177 | ExprNode | (unique, 0x10000ba3, 8) (unique, 0x10000b9b, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65f99c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ba3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x65f9a4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65f9a4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000623, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65f9a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000bb3, 8) (unique, 0x10000623, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_186 | StmtNode | assignment | 0x65f9a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000bbb, 8) (unique, 0x10000bb3, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x65f9a4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bbb, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x65f9ac | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65f9ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000633, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65f9ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000bcb, 8) (unique, 0x10000633, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_196 | StmtNode | assignment | 0x65f9ac | 98 |
| expr_197 | ExprNode | (unique, 0x10000bd3, 8) (unique, 0x10000bcb, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65f9ac | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bd3, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x65f9b4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65f9b4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000643, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x65f9b4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000be3, 8) (unique, 0x10000643, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_206 | StmtNode | assignment | 0x65f9b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000beb, 8) (unique, 0x10000be3, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x65f9b4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000beb, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x65f9bc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65f9bc | 106 |
| expr_213 | ExprNode | (unique, 0x10000653, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65f9bc | 107 |
| expr_215 | ExprNode | (unique, 0x10000bfb, 8) (unique, 0x10000653, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_216 | StmtNode | assignment | 0x65f9bc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bfb, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | store | 0x65f9c4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65f9c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000683, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x65f9c4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000c0b, 8) (unique, 0x10000683, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_224 | StmtNode | assignment | 0x65f9c4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c13, 8) (unique, 0x10000c0b, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65f9c4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c13, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x65f9cc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65f9cc | 115 |
| expr_231 | ExprNode | (unique, 0x10000693, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x65f9cc | 116 |
| expr_233 | ExprNode | (unique, 0x10000c23, 8) (unique, 0x10000693, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_234 | StmtNode | assignment | 0x65f9cc | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c23, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | store | 0x65f9d4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65f9d4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000663, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x65f9d4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000c33, 8) (unique, 0x10000663, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_242 | StmtNode | assignment | 0x65f9d4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x10000c33, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x65f9d4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c3b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x65f9dc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65f9dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000673, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65f9dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000c4b, 8) (unique, 0x10000673, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_252 | StmtNode | assignment | 0x65f9dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000c53, 8) (unique, 0x10000c4b, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x65f9dc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c53, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x65f9e4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65f9e4 | 129 |
| expr_259 | ExprNode | (unique, 0x100006a3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x65f9e4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x100006a3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_262 | StmtNode | assignment | 0x65f9e4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x10000c63, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x65f9e4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c6b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x65f9ec | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65f9ec | 134 |
| expr_269 | ExprNode | (unique, 0x100006b3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x65f9ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x100006b3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_272 | StmtNode | assignment | 0x65f9ec | 136 |
| expr_273 | ExprNode | (unique, 0x10000c83, 8) (unique, 0x10000c7b, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65f9ec | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c83, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x65f9f4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65f9f4 | 139 |
| expr_279 | ExprNode | (unique, 0x100006c3, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x65f9f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000c93, 8) (unique, 0x100006c3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_282 | StmtNode | assignment | 0x65f9f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000c9b, 8) (unique, 0x10000c93, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x65f9f4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c9b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x65f9fc | 143 |
| expr_287 | ExprNode | None (ram, 0x65fa0c, 1) | — | — |
| stmt_288 | StmtNode | call | 0x65fa08 | 144 |
| expr_289 | ExprNode | None (ram, 0x322140, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x65fa08 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x1e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65fa08 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x1e0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65fa08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x1e0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65fa08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65fa08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x1e0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65fa08 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x1e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65fa08 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x1e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65fa08 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x1e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x65fa08 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65fa08 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x1e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65fa0c | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_312 | StmtNode | assignment | 0x65fa0c | 156 |
| expr_313 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_314 | StmtNode | assignment | 0x65fa0c | 157 |
| expr_315 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x65fa0c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x10000ed0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x65fa0c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000ed4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x65fa0c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000ed8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x65fa0c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000edc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x65fa0c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000ee0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x65fa0c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000ee4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x65fa0c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000ee8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x65fa0c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000eec, 4), (stack, 0xfffffffffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x65fa0c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000ef0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x65fa0c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000ef4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x65fa0c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x10000ef8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x65fa0c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x10000efc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x65fa0c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000f00, 4), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x65fa0c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000f04, 4), (stack, 0xfffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x65fa0c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000f08, 4), (stack, 0xfffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x65fa0c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000f0c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x65fa0c | 174 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65f8c4 | (ram, 0x319540, 8)((unique, 0x10000593, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000593, 8) | inferred |
| 1 | 0x65f8c4 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x36, 4) | inferred |
| 2 | 0x65f8c4 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x36, 4) | inferred |
| 3 | 0x65f8c4 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x36, 4) | inferred |
| 4 | 0x65f8c4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x36, 4) | inferred |
| 5 | 0x65f8c4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x36, 4) | inferred |
| 6 | 0x65f8c4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x36, 4) | inferred |
| 7 | 0x65f8c4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x36, 4) | inferred |
| 8 | 0x65f8c4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x36, 4) | inferred |
| 9 | 0x65f8c4 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x36, 4) | inferred |
| 10 | 0x65f8c4 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x36, 4) | inferred |
| 11 | 0x65f8c4 | (unique, 0x10000593, 8) = copy((const, 0x859e18, 8)) | (unique, 0x10000593, 8) | (const, 0x859e18, 8) | inferred |
| 12 | 0x65f8d8 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000583, 8), (unique, 0x10000573, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000583, 8), (unique, 0x10000573, 8) | inferred |
| 13 | 0x65f8d8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x48, 4) | inferred |
| 14 | 0x65f8d8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x48, 4) | inferred |
| 15 | 0x65f8d8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x48, 4) | inferred |
| 16 | 0x65f8d8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x48, 4) | inferred |
| 17 | 0x65f8d8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x48, 4) | inferred |
| 18 | 0x65f8d8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x48, 4) | inferred |
| 19 | 0x65f8d8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x48, 4) | inferred |
| 20 | 0x65f8d8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x48, 4) | inferred |
| 21 | 0x65f8d8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x48, 4) | inferred |
| 22 | 0x65f8d8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x48, 4) | inferred |
| 23 | 0x65f8d8 | (unique, 0x10000573, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000573, 8) | (const, 0x83e378, 8) | inferred |
| 24 | 0x65f8d8 | (unique, 0x10000583, 8) = copy((const, 0x859ae2, 8)) | (unique, 0x10000583, 8) | (const, 0x859ae2, 8) | inferred |
| 25 | 0x65f8e8 | (ram, 0x319540, 8)((unique, 0x1000057b, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000057b, 8) | inferred |
| 26 | 0x65f8e8 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x53, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x53, 4) | inferred |
| 27 | 0x65f8e8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x53, 4) | inferred |
| 28 | 0x65f8e8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x53, 4) | inferred |
| 29 | 0x65f8e8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x53, 4) | inferred |
| 30 | 0x65f8e8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x53, 4) | inferred |
| 31 | 0x65f8e8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x53, 4) | inferred |
| 32 | 0x65f8e8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x53, 4) | inferred |
| 33 | 0x65f8e8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x53, 4) | inferred |
| 34 | 0x65f8e8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x53, 4) | inferred |
| 35 | 0x65f8e8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x53, 4) | inferred |
| 36 | 0x65f8e8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x53, 4) | inferred |
| 37 | 0x65f8e8 | (unique, 0x1000057b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000057b, 8) | (const, 0x856ffd, 8) | inferred |
| 38 | 0x65f92c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x65f930 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x65f934 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x65f94c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x65f958 | branch((ram, 0x65fa0c, 1)) |  | (ram, 0x65fa0c, 1) | inferred |
| 43 | 0x65f958 | (unique, 0x10000ed0, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ed0, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x65f958 | (unique, 0x10000ed4, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ed4, 4) | (register, 0x4040, 4) | inferred |
| 45 | 0x65f958 | (unique, 0x10000ed8, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ed8, 4) | (register, 0x4040, 4) | inferred |
| 46 | 0x65f958 | (unique, 0x10000edc, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000edc, 4) | (register, 0x4040, 4) | inferred |
| 47 | 0x65f958 | (unique, 0x10000ee0, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ee0, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x65f958 | (unique, 0x10000ee4, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ee4, 4) | (register, 0x4040, 4) | inferred |
| 49 | 0x65f958 | (unique, 0x10000ee8, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ee8, 4) | (register, 0x4040, 4) | inferred |
| 50 | 0x65f958 | (unique, 0x10000eec, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000eec, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x65f958 | (unique, 0x10000ef0, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ef0, 4) | (register, 0x4040, 4) | inferred |
| 52 | 0x65f958 | (unique, 0x10000ef4, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ef4, 4) | (register, 0x4040, 4) | inferred |
| 53 | 0x65f958 | (unique, 0x10000ef8, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ef8, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x65f958 | (unique, 0x10000efc, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000efc, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x65f958 | (unique, 0x10000f00, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000f00, 4) | (register, 0x4040, 4) | inferred |
| 56 | 0x65f958 | (unique, 0x10000f04, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000f04, 4) | (register, 0x4040, 4) | inferred |
| 57 | 0x65f958 | (unique, 0x10000f08, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000f08, 4) | (register, 0x4040, 4) | inferred |
| 58 | 0x65f958 | (unique, 0x10000f0c, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000f0c, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x65f970 | (unique, 0x74700, 1) = (unique, 0x10000569, 1) + (const, 0x58, 1) | (unique, 0x74700, 1) | (unique, 0x10000569, 1), (const, 0x58, 1) | exact |
| 60 | 0x65f974 | (unique, 0x74700, 1) = (unique, 0x1000056b, 1) + (const, 0x58, 1) | (unique, 0x74700, 1) | (unique, 0x1000056b, 1), (const, 0x58, 1) | exact |
| 61 | 0x65f978 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000f1c, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000f1c, 4) | inferred |
| 62 | 0x65f978 | (unique, 0x100005cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100005cb, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 63 | 0x65f978 | (register, 0x4050, 8) = ptradd((unique, 0x100005cb, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (register, 0x4050, 8) | (unique, 0x100005cb, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 64 | 0x65f978 | (unique, 0x10000f1c, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x10000f1c, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 65 | 0x65f97c | *((unique, 0x10000cac, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cac, 8), (unique, 0x74700, 1) | exact |
| 66 | 0x65f97c | (unique, 0x10000569, 1) = subpiece((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (unique, 0x10000569, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 67 | 0x65f97c | (unique, 0x10000cac, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000cac, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 68 | 0x65f980 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 69 | 0x65f980 | (unique, 0x1000056b, 1) = subpiece((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (unique, 0x1000056b, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 70 | 0x65f980 | (unique, 0x100005d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100005d3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 71 | 0x65f980 | (unique, 0x10000b5b, 8) = ptradd((unique, 0x100005d3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x100005d3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 72 | 0x65f980 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b5b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b5b, 8), (const, 0x1, 8) | inferred |
| 73 | 0x65f984 | *((unique, 0xc000, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | exact |
| 74 | 0x65f984 | (unique, 0x100005e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100005e3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 75 | 0x65f984 | (unique, 0x10000b6b, 8) = ptradd((unique, 0x100005e3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x100005e3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 76 | 0x65f984 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6b, 8), (const, 0x4, 8) | inferred |
| 77 | 0x65f98c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff3c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff3c, 4) | exact |
| 78 | 0x65f98c | (unique, 0x100005f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100005f3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 79 | 0x65f98c | (unique, 0x10000b7b, 8) = ptradd((unique, 0x100005f3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000b7b, 8) | (unique, 0x100005f3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 80 | 0x65f98c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b7b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x65f994 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | exact |
| 82 | 0x65f994 | (unique, 0x10000603, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000603, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 83 | 0x65f994 | (unique, 0x10000b8b, 8) = ptradd((unique, 0x10000603, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x10000603, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 84 | 0x65f994 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b8b, 8), (const, 0xc, 8) | inferred |
| 85 | 0x65f99c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 86 | 0x65f99c | (unique, 0x10000613, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000613, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 87 | 0x65f99c | (unique, 0x10000b9b, 8) = ptradd((unique, 0x10000613, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x10000613, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 88 | 0x65f99c | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0xc, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x10000b9b, 8), (const, 0xc, 8) | inferred |
| 89 | 0x65f99c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ba3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ba3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x65f9a4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4) | exact |
| 91 | 0x65f9a4 | (unique, 0x10000623, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000623, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 92 | 0x65f9a4 | (unique, 0x10000bb3, 8) = ptradd((unique, 0x10000623, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x10000623, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 93 | 0x65f9a4 | (unique, 0x10000bbb, 8) = ptrsub((unique, 0x10000bb3, 8), (const, 0xc, 8)) | (unique, 0x10000bbb, 8) | (unique, 0x10000bb3, 8), (const, 0xc, 8) | inferred |
| 94 | 0x65f9a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000bbb, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bbb, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 95 | 0x65f9ac | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 96 | 0x65f9ac | (unique, 0x10000633, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000633, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 97 | 0x65f9ac | (unique, 0x10000bcb, 8) = ptradd((unique, 0x10000633, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000bcb, 8) | (unique, 0x10000633, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 98 | 0x65f9ac | (unique, 0x10000bd3, 8) = ptrsub((unique, 0x10000bcb, 8), (const, 0xc, 8)) | (unique, 0x10000bd3, 8) | (unique, 0x10000bcb, 8), (const, 0xc, 8) | inferred |
| 99 | 0x65f9ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000bd3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 100 | 0x65f9b4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff4c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4) | exact |
| 101 | 0x65f9b4 | (unique, 0x10000643, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000643, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 102 | 0x65f9b4 | (unique, 0x10000be3, 8) = ptradd((unique, 0x10000643, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000be3, 8) | (unique, 0x10000643, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 103 | 0x65f9b4 | (unique, 0x10000beb, 8) = ptrsub((unique, 0x10000be3, 8), (const, 0xc, 8)) | (unique, 0x10000beb, 8) | (unique, 0x10000be3, 8), (const, 0xc, 8) | inferred |
| 104 | 0x65f9b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000beb, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000beb, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 105 | 0x65f9bc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4) | exact |
| 106 | 0x65f9bc | (unique, 0x10000653, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000653, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 107 | 0x65f9bc | (unique, 0x10000bfb, 8) = ptradd((unique, 0x10000653, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000bfb, 8) | (unique, 0x10000653, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 108 | 0x65f9bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bfb, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bfb, 8), (const, 0x20, 8) | inferred |
| 109 | 0x65f9c4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4) | exact |
| 110 | 0x65f9c4 | (unique, 0x10000683, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000683, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 111 | 0x65f9c4 | (unique, 0x10000c0b, 8) = ptradd((unique, 0x10000683, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c0b, 8) | (unique, 0x10000683, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 112 | 0x65f9c4 | (unique, 0x10000c13, 8) = ptrsub((unique, 0x10000c0b, 8), (const, 0x20, 8)) | (unique, 0x10000c13, 8) | (unique, 0x10000c0b, 8), (const, 0x20, 8) | inferred |
| 113 | 0x65f9c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c13, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c13, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x65f9cc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff7c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4) | exact |
| 115 | 0x65f9cc | (unique, 0x10000693, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000693, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 116 | 0x65f9cc | (unique, 0x10000c23, 8) = ptradd((unique, 0x10000693, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c23, 8) | (unique, 0x10000693, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 117 | 0x65f9cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c23, 8), (const, 0x30, 8) | inferred |
| 118 | 0x65f9d4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 119 | 0x65f9d4 | (unique, 0x10000663, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000663, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 120 | 0x65f9d4 | (unique, 0x10000c33, 8) = ptradd((unique, 0x10000663, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c33, 8) | (unique, 0x10000663, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 121 | 0x65f9d4 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x10000c33, 8), (const, 0x20, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000c33, 8), (const, 0x20, 8) | inferred |
| 122 | 0x65f9d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c3b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c3b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 123 | 0x65f9dc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4) | exact |
| 124 | 0x65f9dc | (unique, 0x10000673, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000673, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 125 | 0x65f9dc | (unique, 0x10000c4b, 8) = ptradd((unique, 0x10000673, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x10000673, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 126 | 0x65f9dc | (unique, 0x10000c53, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x20, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000c4b, 8), (const, 0x20, 8) | inferred |
| 127 | 0x65f9dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000c53, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c53, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 128 | 0x65f9e4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 129 | 0x65f9e4 | (unique, 0x100006a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100006a3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 130 | 0x65f9e4 | (unique, 0x10000c63, 8) = ptradd((unique, 0x100006a3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c63, 8) | (unique, 0x100006a3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 131 | 0x65f9e4 | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x30, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x10000c63, 8), (const, 0x30, 8) | inferred |
| 132 | 0x65f9e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c6b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c6b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x65f9ec | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4) | exact |
| 134 | 0x65f9ec | (unique, 0x100006b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100006b3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 135 | 0x65f9ec | (unique, 0x10000c7b, 8) = ptradd((unique, 0x100006b3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x100006b3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 136 | 0x65f9ec | (unique, 0x10000c83, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x30, 8)) | (unique, 0x10000c83, 8) | (unique, 0x10000c7b, 8), (const, 0x30, 8) | inferred |
| 137 | 0x65f9ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000c83, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c83, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 138 | 0x65f9f4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4) | exact |
| 139 | 0x65f9f4 | (unique, 0x100006c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100006c3, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 140 | 0x65f9f4 | (unique, 0x10000c93, 8) = ptradd((unique, 0x100006c3, 8), (unique, 0x6db00, 8), (const, 0x94, 8)) | (unique, 0x10000c93, 8) | (unique, 0x100006c3, 8), (unique, 0x6db00, 8), (const, 0x94, 8) | inferred |
| 141 | 0x65f9f4 | (unique, 0x10000c9b, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x30, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000c93, 8), (const, 0x30, 8) | inferred |
| 142 | 0x65f9f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c9b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c9b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 143 | 0x65f9fc | branch((ram, 0x65fa0c, 1)) |  | (ram, 0x65fa0c, 1) | inferred |
| 144 | 0x65fa08 | (ram, 0x322140, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x322140, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 145 | 0x65fa08 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x1e0, 4) | inferred |
| 146 | 0x65fa08 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x1e0, 4) | inferred |
| 147 | 0x65fa08 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x1e0, 4) | inferred |
| 148 | 0x65fa08 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1e0, 4) | inferred |
| 149 | 0x65fa08 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x1e0, 4) | inferred |
| 150 | 0x65fa08 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x1e0, 4) | inferred |
| 151 | 0x65fa08 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x1e0, 4) | inferred |
| 152 | 0x65fa08 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x1e0, 4) | inferred |
| 153 | 0x65fa08 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1e0, 4) | inferred |
| 154 | 0x65fa08 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x1e0, 4) | inferred |
| 155 | 0x65fa0c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 156 | 0x65fa0c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 157 | 0x65fa0c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 158 | 0x65fa0c | (stack, 0xffffffffffffff40, 4) = phi((unique, 0x10000ed0, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000ed0, 4), (stack, 0xffffffffffffff40, 4), (stack, 0x... | inferred |
| 159 | 0x65fa0c | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x10000ed4, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000ed4, 4), (stack, 0xffffffffffffff44, 4), (stack, 0x... | inferred |
| 160 | 0x65fa0c | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x10000ed8, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000ed8, 4), (stack, 0xffffffffffffff48, 4), (stack, 0x... | inferred |
| 161 | 0x65fa0c | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x10000edc, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000edc, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0x... | inferred |
| 162 | 0x65fa0c | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x10000ee0, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000ee0, 4), (stack, 0xffffffffffffff50, 4), (stack, 0x... | inferred |
| 163 | 0x65fa0c | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x10000ee4, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000ee4, 4), (stack, 0xffffffffffffff54, 4), (stack, 0x... | inferred |
| 164 | 0x65fa0c | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x10000ee8, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000ee8, 4), (stack, 0xffffffffffffff58, 4), (stack, 0x... | inferred |
| 165 | 0x65fa0c | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000eec, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000eec, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0x... | inferred |
| 166 | 0x65fa0c | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x10000ef0, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000ef0, 4), (stack, 0xffffffffffffff60, 4), (stack, 0x... | inferred |
| 167 | 0x65fa0c | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x10000ef4, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000ef4, 4), (stack, 0xffffffffffffff64, 4), (stack, 0x... | inferred |
| 168 | 0x65fa0c | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x10000ef8, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000ef8, 4), (stack, 0xffffffffffffff68, 4), (stack, 0x... | inferred |
| 169 | 0x65fa0c | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x10000efc, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000efc, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0x... | inferred |
| 170 | 0x65fa0c | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000f00, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000f00, 4), (stack, 0xffffffffffffff70, 4), (stack, 0x... | inferred |
| 171 | 0x65fa0c | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000f04, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000f04, 4), (stack, 0xffffffffffffff74, 4), (stack, 0x... | inferred |
| 172 | 0x65fa0c | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000f08, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000f08, 4), (stack, 0xffffffffffffff78, 4), (stack, 0x... | inferred |
| 173 | 0x65fa0c | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x10000f0c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000f0c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0x... | inferred |
| 174 | 0x65fa0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 175 | 0x65fa0c | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 176 | 0x65fa0c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 177 | 0x65fa0c | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (st... | inferred |
| 178 | 0x65fa0c | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 179 | 0x65fa0c | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 180 | 0x65fa0c | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (st... | inferred |
| 181 | 0x65fa0c | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 182 | 0x65fa0c | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1), (st... | inferred |
| 183 | 0x65fa0c | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 184 | 0x65fa0c | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (st... | inferred |
| 185 | 0x65fa10 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x65fa10 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x96, 4) | inferred |
| 187 | 0x65fa10 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x96, 4) | inferred |
| 188 | 0x65fa10 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x96, 4) | inferred |
| 189 | 0x65fa10 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x96, 4) | inferred |
| 190 | 0x65fa10 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x96, 4) | inferred |
| 191 | 0x65fa10 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x96, 4) | inferred |
| 192 | 0x65fa10 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x96, 4) | inferred |
| 193 | 0x65fa10 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x96, 4) | inferred |
| 194 | 0x65fa10 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x96, 4) | inferred |
| 195 | 0x65fa10 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x96, 4) | inferred |
| 196 | 0x65fa18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x65fa18 | if ((unique, 0x31600, 1)) goto (ram, 0x6605d4, 1) |  | (ram, 0x6605d4, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x65fa24 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000058b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000058b, 8) | inferred |
| 199 | 0x65fa24 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x9d, 4) | inferred |
| 200 | 0x65fa24 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x9d, 4) | inferred |
| 201 | 0x65fa24 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x9d, 4) | inferred |
| 202 | 0x65fa24 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x9d, 4) | inferred |
| 203 | 0x65fa24 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x9d, 4) | inferred |
| 204 | 0x65fa24 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x9d, 4) | inferred |
| 205 | 0x65fa24 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x9d, 4) | inferred |
| 206 | 0x65fa24 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x9d, 4) | inferred |
| 207 | 0x65fa24 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x9d, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x9d, 4) | inferred |
| 208 | 0x65fa24 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x9d, 4) | inferred |
| 209 | 0x65fa24 | (unique, 0x1000058b, 8) = copy((const, 0x859aef, 8)) | (unique, 0x1000058b, 8) | (const, 0x859aef, 8) | inferred |
| 210 | 0x65fa28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 211 | 0x65fa28 | if ((unique, 0x31500, 1)) goto (ram, 0x6605d4, 1) |  | (ram, 0x6605d4, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x65fa2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 213 | 0x65fa44 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 214 | 0x65fa48 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 215 | 0x65fa50 | (stack, 0xffffffffffffff9e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9e, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x65fa54 | (stack, 0xffffffffffffff9c, 2) = piece((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 217 | 0x65fa54 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x20, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x20, 1) | inferred |
| 218 | 0x65fa54 | (stack, 0xffffffffffffff9d, 1) = copy((const, 0x9, 1)) | (stack, 0xffffffffffffff9d, 1) | (const, 0x9, 1) | inferred |
| 219 | 0x65fa58 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 220 | 0x65fa58 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x2a7, 4) | inferred |
| 221 | 0x65fa58 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x2a7, 4) | inferred |
| 222 | 0x65fa58 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x2a7, 4) | inferred |
| 223 | 0x65fa58 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x2a7, 4) | inferred |
| 224 | 0x65fa58 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x2a7, 4) | inferred |
| 225 | 0x65fa58 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x2a7, 4) | inferred |
| 226 | 0x65fa58 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x2a7, 4) | inferred |
| 227 | 0x65fa58 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x2a7, 4) | inferred |
| 228 | 0x65fa58 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x2a7, 4) | inferred |
| 229 | 0x65fa58 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x2a7, 4) | inferred |
| 230 | 0x65fa60 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x65fa64 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x65fa64 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 233 | 0x65fa64 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 234 | 0x65fa64 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 235 | 0x65fa64 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 236 | 0x65fa64 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 237 | 0x65fa64 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 238 | 0x65fa64 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 239 | 0x65fa64 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 240 | 0x65fa64 | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 241 | 0x65fa64 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 242 | 0x65fa64 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 243 | 0x65fa64 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x22f00, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x22f00, 1) | inferred |
| 244 | 0x65fa84 | goto *((register, 0x40d0, 1)) |  | (register, 0x40d0, 1) | inferred |
| 245 | 0x65faa0 | (unique, 0x10000fa8, 4) = (ram, 0x31cb50, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x10000fa0, 8), (const, 0xe, 4), (const, 0xd2, 4)) | (unique, 0x10000fa8, 4) | (ram, 0x31cb50, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 246 | 0x65faa0 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x81c, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x81c, 4) | inferred |
| 247 | 0x65faa0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x81c, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x81c, 4) | inferred |
| 248 | 0x65faa0 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x81c, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x81c, 4) | inferred |
| 249 | 0x65faa0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x81c, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x81c, 4) | inferred |
| 250 | 0x65faa0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x81c, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x81c, 4) | inferred |
| 251 | 0x65faa0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x81c, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x81c, 4) | inferred |
| 252 | 0x65faa0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x81c, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x81c, 4) | inferred |
| 253 | 0x65faa0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x81c, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x81c, 4) | inferred |
| 254 | 0x65faa0 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x81c, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x81c, 4) | inferred |
| 255 | 0x65faa0 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x81c, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x81c, 4) | inferred |
| 256 | 0x65faa0 | (unique, 0x100005ab, 8) = ptrsub((const, 0x0, 8), (const, 0x98d090, 8)) | (unique, 0x100005ab, 8) | (const, 0x0, 8), (const, 0x98d090, 8) | inferred |
| 257 | 0x65faa0 | (unique, 0x10000fa0, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 4)) | (unique, 0x10000fa0, 8) | (unique, 0x100005ab, 8), (const, 0x0, 4) | inferred |
| 258 | 0x65faa0 | (register, 0x4000, 4) = cast((unique, 0x10000fa8, 4)) | (register, 0x4000, 4) | (unique, 0x10000fa8, 4) | inferred |
| 259 | 0x65faa4 | (register, 0x4040, 8) = int_sext((unique, 0x10000fac, 4)) | (register, 0x4040, 8) | (unique, 0x10000fac, 4) | inferred |
| 260 | 0x65faa4 | (unique, 0x10000fac, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000fac, 4) | (register, 0x4000, 4) | inferred |
| 261 | 0x65fab0 | (unique, 0x10000773, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000773, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 262 | 0x65fab0 | (unique, 0x10000d0c, 8) = ptradd((unique, 0x10000773, 8), (const, 0xa3, 8), (const, 0xe0, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x10000773, 8), (const, 0xa3, 8), (const, 0xe0, 8) | inferred |
| 263 | 0x65fab0 | (unique, 0x10000d14, 8) = ptrsub((unique, 0x10000d0c, 8), (const, 0x2c, 8)) | (unique, 0x10000d14, 8) | (unique, 0x10000d0c, 8), (const, 0x2c, 8) | inferred |
| 264 | 0x65fab0 | (unique, 0x10000e04, 8) = ptradd((unique, 0x10000d14, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000e04, 8) | (unique, 0x10000d14, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 265 | 0x65fab0 | (unique, 0x10000e64, 8) = int_mult((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000e64, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 266 | 0x65fab0 | (unique, 0x10000e6c, 8) = (unique, 0x10000e64, 8) + (const, 0x3, 8) | (unique, 0x10000e6c, 8) | (unique, 0x10000e64, 8), (const, 0x3, 8) | exact |
| 267 | 0x65fab0 | (unique, 0x10000fc0, 8) = (unique, 0x10000fb8, 8) + (unique, 0x10000fb0, 8) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (unique, 0x10000fb0, 8) | exact |
| 268 | 0x65fab0 | (unique, 0x10000fb0, 8) = int_mult((unique, 0x10000e6c, 8), (const, 0x4, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000e6c, 8), (const, 0x4, 8) | inferred |
| 269 | 0x65fab0 | (unique, 0x10000fb8, 8) = cast((unique, 0x10000e04, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x10000e04, 8) | inferred |
| 270 | 0x65fab0 | (unique, 0x24100, 8) = cast((unique, 0x10000fc0, 8)) | (unique, 0x24100, 8) | (unique, 0x10000fc0, 8) | inferred |
| 271 | 0x65fab4 | *((unique, 0x10000783, 8)) = (unique, 0x10000fc8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000fc8, 4) | exact |
| 272 | 0x65fab4 | (unique, 0x10000783, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 273 | 0x65fab4 | (unique, 0x10000fc8, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000fc8, 4) | (register, 0x4000, 4) | inferred |
| 274 | 0x65fab8 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 275 | 0x65fac0 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 276 | 0x65fac0 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x809, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x809, 4) | inferred |
| 277 | 0x65fac0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x809, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x809, 4) | inferred |
| 278 | 0x65fac0 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x809, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x809, 4) | inferred |
| 279 | 0x65fac0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x809, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x809, 4) | inferred |
| 280 | 0x65fac0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x809, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x809, 4) | inferred |
| 281 | 0x65fac0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x809, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x809, 4) | inferred |
| 282 | 0x65fac0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x809, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x809, 4) | inferred |
| 283 | 0x65fac0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x809, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x809, 4) | inferred |
| 284 | 0x65fac0 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x809, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x809, 4) | inferred |
| 285 | 0x65fac0 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x809, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x809, 4) | inferred |
| 286 | 0x65fac4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 287 | 0x65fac8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x65fac8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 289 | 0x65facc | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 290 | 0x65fad4 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 291 | 0x65fad4 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7fe, 4) | inferred |
| 292 | 0x65fad4 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7fe, 4) | inferred |
| 293 | 0x65fad4 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7fe, 4) | inferred |
| 294 | 0x65fad4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7fe, 4) | inferred |
| 295 | 0x65fad4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7fe, 4) | inferred |
| 296 | 0x65fad4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7fe, 4) | inferred |
| 297 | 0x65fad4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7fe, 4) | inferred |
| 298 | 0x65fad4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7fe, 4) | inferred |
| 299 | 0x65fad4 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7fe, 4) | inferred |
| 300 | 0x65fad4 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7fe, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7fe, 4) | inferred |
| 301 | 0x65fad8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 302 | 0x65fadc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 303 | 0x65fadc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 304 | 0x65fae0 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 305 | 0x65fae8 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 306 | 0x65fae8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7f3, 4) | inferred |
| 307 | 0x65fae8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7f3, 4) | inferred |
| 308 | 0x65fae8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7f3, 4) | inferred |
| 309 | 0x65fae8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7f3, 4) | inferred |
| 310 | 0x65fae8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7f3, 4) | inferred |
| 311 | 0x65fae8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7f3, 4) | inferred |
| 312 | 0x65fae8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7f3, 4) | inferred |
| 313 | 0x65fae8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7f3, 4) | inferred |
| 314 | 0x65fae8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7f3, 4) | inferred |
| 315 | 0x65fae8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7f3, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7f3, 4) | inferred |
| 316 | 0x65faec | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 317 | 0x65faf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 318 | 0x65faf0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 319 | 0x65faf4 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 320 | 0x65fafc | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 321 | 0x65fafc | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7e8, 4) | inferred |
| 322 | 0x65fafc | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7e8, 4) | inferred |
| 323 | 0x65fafc | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7e8, 4) | inferred |
| 324 | 0x65fafc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7e8, 4) | inferred |
| 325 | 0x65fafc | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7e8, 4) | inferred |
| 326 | 0x65fafc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7e8, 4) | inferred |
| 327 | 0x65fafc | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7e8, 4) | inferred |
| 328 | 0x65fafc | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7e8, 4) | inferred |
| 329 | 0x65fafc | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7e8, 4) | inferred |
| 330 | 0x65fafc | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7e8, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7e8, 4) | inferred |
| 331 | 0x65fb00 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 332 | 0x65fb04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 333 | 0x65fb04 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 334 | 0x65fb08 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 335 | 0x65fb10 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 336 | 0x65fb10 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7dd, 4) | inferred |
| 337 | 0x65fb10 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7dd, 4) | inferred |
| 338 | 0x65fb10 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7dd, 4) | inferred |
| 339 | 0x65fb10 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7dd, 4) | inferred |
| 340 | 0x65fb10 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7dd, 4) | inferred |
| 341 | 0x65fb10 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7dd, 4) | inferred |
| 342 | 0x65fb10 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7dd, 4) | inferred |
| 343 | 0x65fb10 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7dd, 4) | inferred |
| 344 | 0x65fb10 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7dd, 4) | inferred |
| 345 | 0x65fb10 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7dd, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7dd, 4) | inferred |
| 346 | 0x65fb14 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 347 | 0x65fb18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 348 | 0x65fb18 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 349 | 0x65fb1c | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 350 | 0x65fb24 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 351 | 0x65fb24 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7d2, 4) | inferred |
| 352 | 0x65fb24 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7d2, 4) | inferred |
| 353 | 0x65fb24 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7d2, 4) | inferred |
| 354 | 0x65fb24 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7d2, 4) | inferred |
| 355 | 0x65fb24 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7d2, 4) | inferred |
| 356 | 0x65fb24 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7d2, 4) | inferred |
| 357 | 0x65fb24 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7d2, 4) | inferred |
| 358 | 0x65fb24 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7d2, 4) | inferred |
| 359 | 0x65fb24 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7d2, 4) | inferred |
| 360 | 0x65fb24 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7d2, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7d2, 4) | inferred |
| 361 | 0x65fb28 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 362 | 0x65fb2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 363 | 0x65fb2c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 364 | 0x65fb30 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 365 | 0x65fb38 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 366 | 0x65fb38 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7c7, 4) | inferred |
| 367 | 0x65fb38 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7c7, 4) | inferred |
| 368 | 0x65fb38 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7c7, 4) | inferred |
| 369 | 0x65fb38 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7c7, 4) | inferred |
| 370 | 0x65fb38 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7c7, 4) | inferred |
| 371 | 0x65fb38 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7c7, 4) | inferred |
| 372 | 0x65fb38 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7c7, 4) | inferred |
| 373 | 0x65fb38 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7c7, 4) | inferred |
| 374 | 0x65fb38 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7c7, 4) | inferred |
| 375 | 0x65fb38 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7c7, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7c7, 4) | inferred |
| 376 | 0x65fb3c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 377 | 0x65fb40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 378 | 0x65fb40 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 379 | 0x65fb44 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 380 | 0x65fb4c | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 381 | 0x65fb4c | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7bc, 4) | inferred |
| 382 | 0x65fb4c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7bc, 4) | inferred |
| 383 | 0x65fb4c | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7bc, 4) | inferred |
| 384 | 0x65fb4c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7bc, 4) | inferred |
| 385 | 0x65fb4c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7bc, 4) | inferred |
| 386 | 0x65fb4c | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7bc, 4) | inferred |
| 387 | 0x65fb4c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7bc, 4) | inferred |
| 388 | 0x65fb4c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7bc, 4) | inferred |
| 389 | 0x65fb4c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7bc, 4) | inferred |
| 390 | 0x65fb4c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7bc, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7bc, 4) | inferred |
| 391 | 0x65fb50 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 392 | 0x65fb54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 393 | 0x65fb54 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 394 | 0x65fb58 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 395 | 0x65fb60 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 396 | 0x65fb60 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7b1, 4) | inferred |
| 397 | 0x65fb60 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7b1, 4) | inferred |
| 398 | 0x65fb60 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7b1, 4) | inferred |
| 399 | 0x65fb60 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7b1, 4) | inferred |
| 400 | 0x65fb60 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7b1, 4) | inferred |
| 401 | 0x65fb60 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7b1, 4) | inferred |
| 402 | 0x65fb60 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7b1, 4) | inferred |
| 403 | 0x65fb60 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7b1, 4) | inferred |
| 404 | 0x65fb60 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7b1, 4) | inferred |
| 405 | 0x65fb60 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7b1, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7b1, 4) | inferred |
| 406 | 0x65fb64 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 407 | 0x65fb68 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 408 | 0x65fb68 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 409 | 0x65fb6c | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 410 | 0x65fb74 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 411 | 0x65fb74 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x7a6, 4) | inferred |
| 412 | 0x65fb74 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x7a6, 4) | inferred |
| 413 | 0x65fb74 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x7a6, 4) | inferred |
| 414 | 0x65fb74 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x7a6, 4) | inferred |
| 415 | 0x65fb74 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x7a6, 4) | inferred |
| 416 | 0x65fb74 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x7a6, 4) | inferred |
| 417 | 0x65fb74 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x7a6, 4) | inferred |
| 418 | 0x65fb74 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x7a6, 4) | inferred |
| 419 | 0x65fb74 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7a6, 4) | inferred |
| 420 | 0x65fb74 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x7a6, 4) | inferred |
| 421 | 0x65fb78 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 422 | 0x65fb7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 423 | 0x65fb7c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 424 | 0x65fb80 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 425 | 0x65fb88 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 426 | 0x65fb88 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x79b, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x79b, 4) | inferred |
| 427 | 0x65fb88 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x79b, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x79b, 4) | inferred |
| 428 | 0x65fb88 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x79b, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x79b, 4) | inferred |
| 429 | 0x65fb88 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x79b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x79b, 4) | inferred |
| 430 | 0x65fb88 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x79b, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x79b, 4) | inferred |
| 431 | 0x65fb88 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x79b, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x79b, 4) | inferred |
| 432 | 0x65fb88 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x79b, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x79b, 4) | inferred |
| 433 | 0x65fb88 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x79b, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x79b, 4) | inferred |
| 434 | 0x65fb88 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x79b, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x79b, 4) | inferred |
| 435 | 0x65fb88 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x79b, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x79b, 4) | inferred |
| 436 | 0x65fb8c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 437 | 0x65fb90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 438 | 0x65fb90 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 439 | 0x65fb94 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 440 | 0x65fb9c | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 441 | 0x65fb9c | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x790, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x790, 4) | inferred |
| 442 | 0x65fb9c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x790, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x790, 4) | inferred |
| 443 | 0x65fb9c | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x790, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x790, 4) | inferred |
| 444 | 0x65fb9c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x790, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x790, 4) | inferred |
| 445 | 0x65fb9c | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x790, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x790, 4) | inferred |
| 446 | 0x65fb9c | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x790, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x790, 4) | inferred |
| 447 | 0x65fb9c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x790, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x790, 4) | inferred |
| 448 | 0x65fb9c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x790, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x790, 4) | inferred |
| 449 | 0x65fb9c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x790, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x790, 4) | inferred |
| 450 | 0x65fb9c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x790, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x790, 4) | inferred |
| 451 | 0x65fba0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 452 | 0x65fba4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 453 | 0x65fba4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 454 | 0x65fba8 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 455 | 0x65fbb0 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 456 | 0x65fbb0 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x785, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x785, 4) | inferred |
| 457 | 0x65fbb0 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x785, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x785, 4) | inferred |
| 458 | 0x65fbb0 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x785, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x785, 4) | inferred |
| 459 | 0x65fbb0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x785, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x785, 4) | inferred |
| 460 | 0x65fbb0 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x785, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x785, 4) | inferred |
| 461 | 0x65fbb0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x785, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x785, 4) | inferred |
| 462 | 0x65fbb0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x785, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x785, 4) | inferred |
| 463 | 0x65fbb0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x785, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x785, 4) | inferred |
| 464 | 0x65fbb0 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x785, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x785, 4) | inferred |
| 465 | 0x65fbb0 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x785, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x785, 4) | inferred |
| 466 | 0x65fbb4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 467 | 0x65fbb8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 468 | 0x65fbb8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 469 | 0x65fbbc | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 470 | 0x65fbc4 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 471 | 0x65fbc4 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x77a, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x77a, 4) | inferred |
| 472 | 0x65fbc4 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x77a, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x77a, 4) | inferred |
| 473 | 0x65fbc4 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x77a, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x77a, 4) | inferred |
| 474 | 0x65fbc4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x77a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x77a, 4) | inferred |
| 475 | 0x65fbc4 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x77a, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x77a, 4) | inferred |
| 476 | 0x65fbc4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x77a, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x77a, 4) | inferred |
| 477 | 0x65fbc4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x77a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x77a, 4) | inferred |
| 478 | 0x65fbc4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x77a, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x77a, 4) | inferred |
| 479 | 0x65fbc4 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x77a, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x77a, 4) | inferred |
| 480 | 0x65fbc4 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x77a, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x77a, 4) | inferred |
| 481 | 0x65fbc8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 482 | 0x65fbcc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 483 | 0x65fbcc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 484 | 0x65fbd0 | branch((ram, 0x65fbe4, 1)) |  | (ram, 0x65fbe4, 1) | inferred |
| 485 | 0x65fbd8 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4040, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4040, 8) | inferred |
| 486 | 0x65fbd8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x770, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x770, 4) | inferred |
| 487 | 0x65fbd8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x770, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x770, 4) | inferred |
| 488 | 0x65fbd8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x770, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x770, 4) | inferred |
| 489 | 0x65fbd8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x770, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x770, 4) | inferred |
| 490 | 0x65fbd8 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x770, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x770, 4) | inferred |
| 491 | 0x65fbd8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x770, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x770, 4) | inferred |
| 492 | 0x65fbd8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x770, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x770, 4) | inferred |
| 493 | 0x65fbd8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x770, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x770, 4) | inferred |
| 494 | 0x65fbd8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x770, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x770, 4) | inferred |
| 495 | 0x65fbd8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x770, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x770, 4) | inferred |
| 496 | 0x65fbdc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 497 | 0x65fbe0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 498 | 0x65fbe0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | inferred |
| 499 | 0x65fbe4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 150 | **Edges:** 287

```mermaid
flowchart TD
    BB0["Block 0\n0x65f898\n0x65f958"]
    BB1["Block 1\n0x65fa0c\n0x65fa18"]
    BB2["Block 2\n0x65fa1c\n0x65fa28"]
    BB3["Block 3\n0x6605d4\n0x6605f4"]
    BB4["Block 4\n0x65fa2c\n0x65fa44"]
    BB5["Block 5\n0x65fc0c\n0x65fc10"]
    BB6["Block 6\n0x65fc14\n0x65fc38"]
    BB7["Block 7\n0x660490\n0x6604b0"]
    BB8["Block 8\n0x660484\n0x66048c"]
    BB9["Block 9\n0x660474\n0x660480"]
    BB10["Block 10\n0x660464\n0x660470"]
    BB11["Block 11\n0x660454\n0x660460"]
    BB12["Block 12\n0x660444\n0x660450"]
    BB13["Block 13\n0x660434\n0x660440"]
    BB14["Block 14\n0x660424\n0x660430"]
    BB15["Block 15\n0x660414\n0x660420"]
    BB16["Block 16\n0x660404\n0x660410"]
    BB17["Block 17\n0x6603f4\n0x660400"]
    BB18["Block 18\n0x6603e4\n0x6603f0"]
    BB19["Block 19\n0x6603d4\n0x6603e0"]
    BB20["Block 20\n0x6603c4\n0x6603d0"]
    BB21["Block 21\n0x6603b4\n0x6603c0"]
    BB22["Block 22\n0x6605ac\n0x6605b0"]
    BB23["Block 23\n0x6605a0\n0x6605a8"]
    BB24["Block 24\n0x660594\n0x66059c"]
    BB25["Block 25\n0x660588\n0x660590"]
    BB26["Block 26\n0x66057c\n0x660584"]
    BB27["Block 27\n0x660570\n0x660578"]
    BB28["Block 28\n0x660564\n0x66056c"]
    BB29["Block 29\n0x660558\n0x660560"]
    BB30["Block 30\n0x66054c\n0x660554"]
    BB31["Block 31\n0x660540\n0x660548"]
    BB32["Block 32\n0x660534\n0x66053c"]
    BB33["Block 33\n0x660528\n0x660530"]
    BB34["Block 34\n0x66051c\n0x660524"]
    BB35["Block 35\n0x660510\n0x660518"]
    BB36["Block 36\n0x660504\n0x66050c"]
    BB37["Block 37\n0x6604f8\n0x660500"]
    BB38["Block 38\n0x6604ec\n0x6604f4"]
    BB39["Block 39\n0x6605b4\n0x6605b8"]
    BB40["Block 40\n0x6605b8\n0x6605b8"]
    BB41["Block 41\n0x6604d8\n0x6604e8"]
    BB42["Block 42\n0x6604cc\n0x6604d4"]
    BB43["Block 43\n0x6604c0\n0x6604c8"]
    BB44["Block 44\n0x6604b4\n0x6604bc"]
    BB45["Block 45\n0x6605bc\n0x6605cc"]
    BB46["Block 46\n0x65f95c\n0x6605d0"]
    BB47["Block 47\n0x6601f0\n0x660218"]
    BB48["Block 48\n0x66021c\n0x660234"]
    BB49["Block 49\n0x660380\n0x66038c"]
    BB50["Block 50\n0x66036c\n0x66037c"]
    BB51["Block 51\n0x660358\n0x660368"]
    BB52["Block 52\n0x660344\n0x660354"]
    BB53["Block 53\n0x660330\n0x660340"]
    BB54["Block 54\n0x66031c\n0x66032c"]
    BB55["Block 55\n0x660308\n0x660318"]
    BB56["Block 56\n0x6602f4\n0x660304"]
    BB57["Block 57\n0x6602e0\n0x6602f0"]
    BB58["Block 58\n0x6602cc\n0x6602dc"]
    BB59["Block 59\n0x6602b8\n0x6602c8"]
    BB60["Block 60\n0x6602a4\n0x6602b4"]
    BB61["Block 61\n0x660290\n0x6602a0"]
    BB62["Block 62\n0x66027c\n0x66028c"]
    BB63["Block 63\n0x660238\n0x660278"]
    BB64["Block 64\n0x660390\n0x6603a4"]
    BB65["Block 65\n0x65ff68\n0x65ff80"]
    BB66["Block 66\n0x65ff84\n0x65ffa4"]
    BB67["Block 67\n0x6601c0\n0x6601d0"]
    BB68["Block 68\n0x6601a8\n0x6601bc"]
    BB69["Block 69\n0x660190\n0x6601a4"]
    BB70["Block 70\n0x660178\n0x66018c"]
    BB71["Block 71\n0x660160\n0x660174"]
    BB72["Block 72\n0x660148\n0x66015c"]
    BB73["Block 73\n0x660130\n0x660144"]
    BB74["Block 74\n0x660118\n0x66012c"]
    BB75["Block 75\n0x660100\n0x660114"]
    BB76["Block 76\n0x6600e8\n0x6600fc"]
    BB77["Block 77\n0x6600d0\n0x6600e4"]
    BB78["Block 78\n0x6600b8\n0x6600cc"]
    BB79["Block 79\n0x6600a0\n0x6600b4"]
    BB80["Block 80\n0x660088\n0x66009c"]
    BB81["Block 81\n0x660070\n0x660084"]
    BB82["Block 82\n0x660058\n0x66006c"]
    BB83["Block 83\n0x660040\n0x660054"]
    BB84["Block 84\n0x660028\n0x66003c"]
    BB85["Block 85\n0x660010\n0x660024"]
    BB86["Block 86\n0x65fff8\n0x66000c"]
    BB87["Block 87\n0x65ffe0\n0x65fff4"]
    BB88["Block 88\n0x65ffa8\n0x65ffdc"]
    BB89["Block 89\n0x6601d4\n0x6601e8"]
    BB90["Block 90\n0x65fc3c\n0x65fc54"]
    BB91["Block 91\n0x65fc58\n0x65fc6c"]
    BB92["Block 92\n0x65ff40\n0x65ff48"]
    BB93["Block 93\n0x65ff30\n0x65ff3c"]
    BB94["Block 94\n0x65ff20\n0x65ff2c"]
    BB95["Block 95\n0x65ff00\n0x65ff1c"]
    BB96["Block 96\n0x65fee8\n0x65fefc"]
    BB97["Block 97\n0x65fed8\n0x65fee4"]
    BB98["Block 98\n0x65fec4\n0x65fed4"]
    BB99["Block 99\n0x65feb0\n0x65fec0"]
    BB100["Block 100\n0x65fe9c\n0x65feac"]
    BB101["Block 101\n0x65fe88\n0x65fe98"]
    BB102["Block 102\n0x65fe74\n0x65fe84"]
    BB103["Block 103\n0x65fe60\n0x65fe70"]
    BB104["Block 104\n0x65fe4c\n0x65fe5c"]
    BB105["Block 105\n0x65fe38\n0x65fe48"]
    BB106["Block 106\n0x65fe24\n0x65fe34"]
    BB107["Block 107\n0x65fe10\n0x65fe20"]
    BB108["Block 108\n0x65fdf8\n0x65fe0c"]
    BB109["Block 109\n0x65fde4\n0x65fdf4"]
    BB110["Block 110\n0x65fdd0\n0x65fde0"]
    BB111["Block 111\n0x65fdc4\n0x65fdcc"]
    BB112["Block 112\n0x65fdb8\n0x65fdc0"]
    BB113["Block 113\n0x65fda4\n0x65fdb4"]
    BB114["Block 114\n0x65fd84\n0x65fda0"]
    BB115["Block 115\n0x65fd70\n0x65fd80"]
    BB116["Block 116\n0x65fd60\n0x65fd6c"]
    BB117["Block 117\n0x65fd4c\n0x65fd5c"]
    BB118["Block 118\n0x65fd38\n0x65fd48"]
    BB119["Block 119\n0x65fd24\n0x65fd34"]
    BB120["Block 120\n0x65fd14\n0x65fd20"]
    BB121["Block 121\n0x65fd00\n0x65fd10"]
    BB122["Block 122\n0x65fcec\n0x65fcfc"]
    BB123["Block 123\n0x65fcd8\n0x65fce8"]
    BB124["Block 124\n0x65fcc4\n0x65fcd4"]
    BB125["Block 125\n0x65fcb0\n0x65fcc0"]
    BB126["Block 126\n0x65fc9c\n0x65fcac"]
    BB127["Block 127\n0x65fc70\n0x65fc98"]
    BB128["Block 128\n0x65ff4c\n0x65ff60"]
    BB129["Block 129\n0x65fa00\n0x65ff64"]
    BB130["Block 130\n0x65fa48\n0x65fa60"]
    BB131["Block 131\n0x65fa64\n0x65fa84"]
    BB132["Block 132\n0x65fbd4\n0x65fbe0"]
    BB133["Block 133\n0x65fbc0\n0x65fbd0"]
    BB134["Block 134\n0x65fbac\n0x65fbbc"]
    BB135["Block 135\n0x65fb98\n0x65fba8"]
    BB136["Block 136\n0x65fb84\n0x65fb94"]
    BB137["Block 137\n0x65fb70\n0x65fb80"]
    BB138["Block 138\n0x65fb5c\n0x65fb6c"]
    BB139["Block 139\n0x65fb48\n0x65fb58"]
    BB140["Block 140\n0x65fb34\n0x65fb44"]
    BB141["Block 141\n0x65fb20\n0x65fb30"]
    BB142["Block 142\n0x65fb0c\n0x65fb1c"]
    BB143["Block 143\n0x65faf8\n0x65fb08"]
    BB144["Block 144\n0x65fae4\n0x65faf4"]
    BB145["Block 145\n0x65fad0\n0x65fae0"]
    BB146["Block 146\n0x65fabc\n0x65facc"]
    BB147["Block 147\n0x65fa88\n0x65fab8"]
    BB148["Block 148\n0x65fbe4\n0x65fbf8"]
    BB149["Block 149\n0x65fbfc\n0x65fc08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"switch case"| BB130
    BB4 -->|"switch case"| BB90
    BB4 -->|"switch case"| BB65
    BB4 -->|"switch case"| BB47
    BB4 -->|"switch case"| BB1
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB90
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB44
    BB7 -->|"switch case"| BB43
    BB7 -->|"switch case"| BB42
    BB7 -->|"switch case"| BB41
    BB7 -->|"switch case"| BB38
    BB7 -->|"switch case"| BB37
    BB7 -->|"switch case"| BB36
    BB7 -->|"switch case"| BB35
    BB7 -->|"switch case"| BB34
    BB7 -->|"switch case"| BB33
    BB7 -->|"switch case"| BB32
    BB7 -->|"switch case"| BB31
    BB7 -->|"switch case"| BB30
    BB7 -->|"switch case"| BB29
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB27
    BB7 -->|"switch case"| BB26
    BB7 -->|"switch case"| BB25
    BB7 -->|"switch case"| BB24
    BB7 -->|"switch case"| BB23
    BB7 -->|"switch case"| BB22
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB18
    BB7 -->|"switch case"| BB17
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB14
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB45
    BB8 -->|"fallthrough"| BB45
    BB9 -->|"fallthrough"| BB45
    BB10 -->|"fallthrough"| BB45
    BB11 -->|"fallthrough"| BB45
    BB12 -->|"fallthrough"| BB45
    BB13 -->|"fallthrough"| BB45
    BB14 -->|"fallthrough"| BB45
    BB15 -->|"fallthrough"| BB45
    BB16 -->|"fallthrough"| BB45
    BB17 -->|"fallthrough"| BB45
    BB18 -->|"fallthrough"| BB45
    BB19 -->|"fallthrough"| BB45
    BB20 -->|"fallthrough"| BB45
    BB21 -->|"fallthrough"| BB45
    BB22 -->|"fallthrough"| BB39
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"fallthrough"| BB39
    BB25 -->|"fallthrough"| BB39
    BB26 -->|"fallthrough"| BB39
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB7
    BB46 -->|"fallthrough"| BB1
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"switch case"| BB63
    BB48 -->|"switch case"| BB62
    BB48 -->|"switch case"| BB61
    BB48 -->|"switch case"| BB60
    BB48 -->|"switch case"| BB59
    BB48 -->|"switch case"| BB58
    BB48 -->|"switch case"| BB57
    BB48 -->|"switch case"| BB56
    BB48 -->|"switch case"| BB55
    BB48 -->|"switch case"| BB54
    BB48 -->|"switch case"| BB53
    BB48 -->|"switch case"| BB52
    BB48 -->|"switch case"| BB51
    BB48 -->|"switch case"| BB50
    BB48 -->|"switch case"| BB49
    BB48 -->|"switch case"| BB64
    BB49 -->|"fallthrough"| BB64
    BB50 -->|"fallthrough"| BB64
    BB51 -->|"fallthrough"| BB64
    BB52 -->|"fallthrough"| BB64
    BB53 -->|"fallthrough"| BB64
    BB54 -->|"fallthrough"| BB64
    BB55 -->|"fallthrough"| BB64
    BB56 -->|"fallthrough"| BB64
    BB57 -->|"fallthrough"| BB64
    BB58 -->|"fallthrough"| BB64
    BB59 -->|"fallthrough"| BB64
    BB60 -->|"fallthrough"| BB64
    BB61 -->|"fallthrough"| BB64
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB1
    BB64 -->|"branch true"| BB48
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"switch case"| BB88
    BB66 -->|"switch case"| BB87
    BB66 -->|"switch case"| BB86
    BB66 -->|"switch case"| BB85
    BB66 -->|"switch case"| BB84
    BB66 -->|"switch case"| BB83
    BB66 -->|"switch case"| BB82
    BB66 -->|"switch case"| BB81
    BB66 -->|"switch case"| BB80
    BB66 -->|"switch case"| BB79
    BB66 -->|"switch case"| BB78
    BB66 -->|"switch case"| BB77
    BB66 -->|"switch case"| BB76
    BB66 -->|"switch case"| BB75
    BB66 -->|"switch case"| BB74
    BB66 -->|"switch case"| BB73
    BB66 -->|"switch case"| BB72
    BB66 -->|"switch case"| BB71
    BB66 -->|"switch case"| BB70
    BB66 -->|"switch case"| BB69
    BB66 -->|"switch case"| BB68
    BB66 -->|"switch case"| BB67
    BB66 -->|"switch case"| BB89
    BB67 -->|"fallthrough"| BB89
    BB68 -->|"fallthrough"| BB89
    BB69 -->|"fallthrough"| BB89
    BB70 -->|"fallthrough"| BB89
    BB71 -->|"fallthrough"| BB89
    BB72 -->|"fallthrough"| BB89
    BB73 -->|"fallthrough"| BB89
    BB74 -->|"fallthrough"| BB89
    BB75 -->|"fallthrough"| BB89
    BB76 -->|"fallthrough"| BB89
    BB77 -->|"fallthrough"| BB89
    BB78 -->|"fallthrough"| BB89
    BB79 -->|"fallthrough"| BB89
    BB80 -->|"fallthrough"| BB89
    BB81 -->|"fallthrough"| BB89
    BB82 -->|"fallthrough"| BB89
    BB83 -->|"fallthrough"| BB89
    BB84 -->|"fallthrough"| BB89
    BB85 -->|"fallthrough"| BB89
    BB86 -->|"fallthrough"| BB89
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB1
    BB89 -->|"branch true"| BB66
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"switch case"| BB127
    BB91 -->|"switch case"| BB126
    BB91 -->|"switch case"| BB125
    BB91 -->|"switch case"| BB124
    BB91 -->|"switch case"| BB123
    BB91 -->|"switch case"| BB122
    BB91 -->|"switch case"| BB121
    BB91 -->|"switch case"| BB120
    BB91 -->|"switch case"| BB119
    BB91 -->|"switch case"| BB118
    BB91 -->|"switch case"| BB117
    BB91 -->|"switch case"| BB116
    BB91 -->|"switch case"| BB115
    BB91 -->|"switch case"| BB114
    BB91 -->|"switch case"| BB113
    BB91 -->|"switch case"| BB112
    BB91 -->|"switch case"| BB111
    BB91 -->|"switch case"| BB110
    BB91 -->|"switch case"| BB109
    BB91 -->|"switch case"| BB108
    BB91 -->|"switch case"| BB107
    BB91 -->|"switch case"| BB106
    BB91 -->|"switch case"| BB105
    BB91 -->|"switch case"| BB104
    BB91 -->|"switch case"| BB103
    BB91 -->|"switch case"| BB102
    BB91 -->|"switch case"| BB101
    BB91 -->|"switch case"| BB100
    BB91 -->|"switch case"| BB99
    BB91 -->|"switch case"| BB98
    BB91 -->|"switch case"| BB97
    BB91 -->|"switch case"| BB96
    BB91 -->|"switch case"| BB95
    BB91 -->|"switch case"| BB94
    BB91 -->|"switch case"| BB93
    BB91 -->|"switch case"| BB92
    BB91 -->|"switch case"| BB128
    BB92 -->|"fallthrough"| BB128
    BB93 -->|"fallthrough"| BB128
    BB94 -->|"fallthrough"| BB128
    BB95 -->|"fallthrough"| BB128
    BB96 -->|"fallthrough"| BB128
    BB97 -->|"fallthrough"| BB128
    BB98 -->|"fallthrough"| BB128
    BB99 -->|"fallthrough"| BB128
    BB100 -->|"fallthrough"| BB128
    BB101 -->|"fallthrough"| BB128
    BB102 -->|"fallthrough"| BB128
    BB103 -->|"fallthrough"| BB128
    BB104 -->|"fallthrough"| BB128
    BB105 -->|"fallthrough"| BB128
    BB106 -->|"fallthrough"| BB128
    BB107 -->|"fallthrough"| BB128
    BB108 -->|"fallthrough"| BB128
    BB109 -->|"fallthrough"| BB128
    BB110 -->|"fallthrough"| BB128
    BB111 -->|"fallthrough"| BB128
    BB112 -->|"fallthrough"| BB128
    BB113 -->|"fallthrough"| BB128
    BB114 -->|"fallthrough"| BB128
    BB115 -->|"fallthrough"| BB128
    BB116 -->|"fallthrough"| BB128
    BB117 -->|"fallthrough"| BB128
    BB118 -->|"fallthrough"| BB128
    BB119 -->|"fallthrough"| BB128
    BB120 -->|"fallthrough"| BB128
    BB121 -->|"fallthrough"| BB128
    BB122 -->|"fallthrough"| BB128
    BB123 -->|"fallthrough"| BB128
    BB124 -->|"fallthrough"| BB128
    BB125 -->|"fallthrough"| BB128
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB91
    BB129 -->|"fallthrough"| BB1
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"switch case"| BB147
    BB131 -->|"switch case"| BB146
    BB131 -->|"switch case"| BB145
    BB131 -->|"switch case"| BB144
    BB131 -->|"switch case"| BB143
    BB131 -->|"switch case"| BB142
    BB131 -->|"switch case"| BB141
    BB131 -->|"switch case"| BB140
    BB131 -->|"switch case"| BB139
    BB131 -->|"switch case"| BB138
    BB131 -->|"switch case"| BB137
    BB131 -->|"switch case"| BB136
    BB131 -->|"switch case"| BB135
    BB131 -->|"switch case"| BB134
    BB131 -->|"switch case"| BB133
    BB131 -->|"switch case"| BB132
    BB131 -->|"switch case"| BB148
    BB132 -->|"fallthrough"| BB148
    BB133 -->|"fallthrough"| BB148
    BB134 -->|"fallthrough"| BB148
    BB135 -->|"fallthrough"| BB148
    BB136 -->|"fallthrough"| BB148
    BB137 -->|"fallthrough"| BB148
    BB138 -->|"fallthrough"| BB148
    BB139 -->|"fallthrough"| BB148
    BB140 -->|"fallthrough"| BB148
    BB141 -->|"fallthrough"| BB148
    BB142 -->|"fallthrough"| BB148
    BB143 -->|"fallthrough"| BB148
    BB144 -->|"fallthrough"| BB148
    BB145 -->|"fallthrough"| BB148
    BB146 -->|"fallthrough"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch false"| BB149
    BB148 -->|"branch true"| BB131
    BB149 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f898 | 0x65f958 | 0 | 1 |
| 1 | 0x65fa0c | 0x65fa18 | 7 | 2 |
| 2 | 0x65fa1c | 0x65fa28 | 1 | 2 |
| 3 | 0x6605d4 | 0x6605f4 | 2 | 0 |
| 4 | 0x65fa2c | 0x65fa44 | 1 | 6 |
| 5 | 0x65fc0c | 0x65fc10 | 1 | 2 |
| 6 | 0x65fc14 | 0x65fc38 | 1 | 1 |
| 7 | 0x660490 | 0x6604b0 | 2 | 36 |
| 8 | 0x660484 | 0x66048c | 1 | 1 |
| 9 | 0x660474 | 0x660480 | 1 | 1 |
| 10 | 0x660464 | 0x660470 | 1 | 1 |
| 11 | 0x660454 | 0x660460 | 1 | 1 |
| 12 | 0x660444 | 0x660450 | 1 | 1 |
| 13 | 0x660434 | 0x660440 | 1 | 1 |
| 14 | 0x660424 | 0x660430 | 1 | 1 |
| 15 | 0x660414 | 0x660420 | 1 | 1 |
| 16 | 0x660404 | 0x660410 | 1 | 1 |
| 17 | 0x6603f4 | 0x660400 | 1 | 1 |
| 18 | 0x6603e4 | 0x6603f0 | 1 | 1 |
| 19 | 0x6603d4 | 0x6603e0 | 1 | 1 |
| 20 | 0x6603c4 | 0x6603d0 | 1 | 1 |
| 21 | 0x6603b4 | 0x6603c0 | 1 | 1 |
| 22 | 0x6605ac | 0x6605b0 | 1 | 1 |
| 23 | 0x6605a0 | 0x6605a8 | 1 | 1 |
| 24 | 0x660594 | 0x66059c | 1 | 1 |
| 25 | 0x660588 | 0x660590 | 1 | 1 |
| 26 | 0x66057c | 0x660584 | 1 | 1 |
| 27 | 0x660570 | 0x660578 | 1 | 1 |
| 28 | 0x660564 | 0x66056c | 1 | 1 |
| 29 | 0x660558 | 0x660560 | 1 | 1 |
| 30 | 0x66054c | 0x660554 | 1 | 1 |
| 31 | 0x660540 | 0x660548 | 1 | 1 |
| 32 | 0x660534 | 0x66053c | 1 | 1 |
| 33 | 0x660528 | 0x660530 | 1 | 1 |
| 34 | 0x66051c | 0x660524 | 1 | 1 |
| 35 | 0x660510 | 0x660518 | 1 | 1 |
| 36 | 0x660504 | 0x66050c | 1 | 1 |
| 37 | 0x6604f8 | 0x660500 | 1 | 1 |
| 38 | 0x6604ec | 0x6604f4 | 1 | 1 |
| 39 | 0x6605b4 | 0x6605b8 | 17 | 2 |
| 40 | 0x6605b8 | 0x6605b8 | 1 | 1 |
| 41 | 0x6604d8 | 0x6604e8 | 1 | 1 |
| 42 | 0x6604cc | 0x6604d4 | 1 | 1 |
| 43 | 0x6604c0 | 0x6604c8 | 1 | 1 |
| 44 | 0x6604b4 | 0x6604bc | 1 | 1 |
| 45 | 0x6605bc | 0x6605cc | 21 | 2 |
| 46 | 0x65f95c | 0x6605d0 | 1 | 1 |
| 47 | 0x6601f0 | 0x660218 | 1 | 1 |
| 48 | 0x66021c | 0x660234 | 2 | 16 |
| 49 | 0x660380 | 0x66038c | 1 | 1 |
| 50 | 0x66036c | 0x66037c | 1 | 1 |
| 51 | 0x660358 | 0x660368 | 1 | 1 |
| 52 | 0x660344 | 0x660354 | 1 | 1 |
| 53 | 0x660330 | 0x660340 | 1 | 1 |
| 54 | 0x66031c | 0x66032c | 1 | 1 |
| 55 | 0x660308 | 0x660318 | 1 | 1 |
| 56 | 0x6602f4 | 0x660304 | 1 | 1 |
| 57 | 0x6602e0 | 0x6602f0 | 1 | 1 |
| 58 | 0x6602cc | 0x6602dc | 1 | 1 |
| 59 | 0x6602b8 | 0x6602c8 | 1 | 1 |
| 60 | 0x6602a4 | 0x6602b4 | 1 | 1 |
| 61 | 0x660290 | 0x6602a0 | 1 | 1 |
| 62 | 0x66027c | 0x66028c | 1 | 1 |
| 63 | 0x660238 | 0x660278 | 1 | 1 |
| 64 | 0x660390 | 0x6603a4 | 16 | 2 |
| 65 | 0x65ff68 | 0x65ff80 | 1 | 1 |
| 66 | 0x65ff84 | 0x65ffa4 | 2 | 23 |
| 67 | 0x6601c0 | 0x6601d0 | 1 | 1 |
| 68 | 0x6601a8 | 0x6601bc | 1 | 1 |
| 69 | 0x660190 | 0x6601a4 | 1 | 1 |
| 70 | 0x660178 | 0x66018c | 1 | 1 |
| 71 | 0x660160 | 0x660174 | 1 | 1 |
| 72 | 0x660148 | 0x66015c | 1 | 1 |
| 73 | 0x660130 | 0x660144 | 1 | 1 |
| 74 | 0x660118 | 0x66012c | 1 | 1 |
| 75 | 0x660100 | 0x660114 | 1 | 1 |
| 76 | 0x6600e8 | 0x6600fc | 1 | 1 |
| 77 | 0x6600d0 | 0x6600e4 | 1 | 1 |
| 78 | 0x6600b8 | 0x6600cc | 1 | 1 |
| 79 | 0x6600a0 | 0x6600b4 | 1 | 1 |
| 80 | 0x660088 | 0x66009c | 1 | 1 |
| 81 | 0x660070 | 0x660084 | 1 | 1 |
| 82 | 0x660058 | 0x66006c | 1 | 1 |
| 83 | 0x660040 | 0x660054 | 1 | 1 |
| 84 | 0x660028 | 0x66003c | 1 | 1 |
| 85 | 0x660010 | 0x660024 | 1 | 1 |
| 86 | 0x65fff8 | 0x66000c | 1 | 1 |
| 87 | 0x65ffe0 | 0x65fff4 | 1 | 1 |
| 88 | 0x65ffa8 | 0x65ffdc | 1 | 1 |
| 89 | 0x6601d4 | 0x6601e8 | 23 | 2 |
| 90 | 0x65fc3c | 0x65fc54 | 2 | 1 |
| 91 | 0x65fc58 | 0x65fc6c | 2 | 37 |
| 92 | 0x65ff40 | 0x65ff48 | 1 | 1 |
| 93 | 0x65ff30 | 0x65ff3c | 1 | 1 |
| 94 | 0x65ff20 | 0x65ff2c | 1 | 1 |
| 95 | 0x65ff00 | 0x65ff1c | 1 | 1 |
| 96 | 0x65fee8 | 0x65fefc | 1 | 1 |
| 97 | 0x65fed8 | 0x65fee4 | 1 | 1 |
| 98 | 0x65fec4 | 0x65fed4 | 1 | 1 |
| 99 | 0x65feb0 | 0x65fec0 | 1 | 1 |
| 100 | 0x65fe9c | 0x65feac | 1 | 1 |
| 101 | 0x65fe88 | 0x65fe98 | 1 | 1 |
| 102 | 0x65fe74 | 0x65fe84 | 1 | 1 |
| 103 | 0x65fe60 | 0x65fe70 | 1 | 1 |
| 104 | 0x65fe4c | 0x65fe5c | 1 | 1 |
| 105 | 0x65fe38 | 0x65fe48 | 1 | 1 |
| 106 | 0x65fe24 | 0x65fe34 | 1 | 1 |
| 107 | 0x65fe10 | 0x65fe20 | 1 | 1 |
| 108 | 0x65fdf8 | 0x65fe0c | 1 | 1 |
| 109 | 0x65fde4 | 0x65fdf4 | 1 | 1 |
| 110 | 0x65fdd0 | 0x65fde0 | 1 | 1 |
| 111 | 0x65fdc4 | 0x65fdcc | 1 | 1 |
| 112 | 0x65fdb8 | 0x65fdc0 | 1 | 1 |
| 113 | 0x65fda4 | 0x65fdb4 | 1 | 1 |
| 114 | 0x65fd84 | 0x65fda0 | 1 | 1 |
| 115 | 0x65fd70 | 0x65fd80 | 1 | 1 |
| 116 | 0x65fd60 | 0x65fd6c | 1 | 1 |
| 117 | 0x65fd4c | 0x65fd5c | 1 | 1 |
| 118 | 0x65fd38 | 0x65fd48 | 1 | 1 |
| 119 | 0x65fd24 | 0x65fd34 | 1 | 1 |
| 120 | 0x65fd14 | 0x65fd20 | 1 | 1 |
| 121 | 0x65fd00 | 0x65fd10 | 1 | 1 |
| 122 | 0x65fcec | 0x65fcfc | 1 | 1 |
| 123 | 0x65fcd8 | 0x65fce8 | 1 | 1 |
| 124 | 0x65fcc4 | 0x65fcd4 | 1 | 1 |
| 125 | 0x65fcb0 | 0x65fcc0 | 1 | 1 |
| 126 | 0x65fc9c | 0x65fcac | 1 | 1 |
| 127 | 0x65fc70 | 0x65fc98 | 1 | 1 |
| 128 | 0x65ff4c | 0x65ff60 | 37 | 2 |
| 129 | 0x65fa00 | 0x65ff64 | 1 | 1 |
| 130 | 0x65fa48 | 0x65fa60 | 1 | 1 |
| 131 | 0x65fa64 | 0x65fa84 | 2 | 17 |
| 132 | 0x65fbd4 | 0x65fbe0 | 1 | 1 |
| 133 | 0x65fbc0 | 0x65fbd0 | 1 | 1 |
| 134 | 0x65fbac | 0x65fbbc | 1 | 1 |
| 135 | 0x65fb98 | 0x65fba8 | 1 | 1 |
| 136 | 0x65fb84 | 0x65fb94 | 1 | 1 |
| 137 | 0x65fb70 | 0x65fb80 | 1 | 1 |
| 138 | 0x65fb5c | 0x65fb6c | 1 | 1 |
| 139 | 0x65fb48 | 0x65fb58 | 1 | 1 |
| 140 | 0x65fb34 | 0x65fb44 | 1 | 1 |
| 141 | 0x65fb20 | 0x65fb30 | 1 | 1 |
| 142 | 0x65fb0c | 0x65fb1c | 1 | 1 |
| 143 | 0x65faf8 | 0x65fb08 | 1 | 1 |
| 144 | 0x65fae4 | 0x65faf4 | 1 | 1 |
| 145 | 0x65fad0 | 0x65fae0 | 1 | 1 |
| 146 | 0x65fabc | 0x65facc | 1 | 1 |
| 147 | 0x65fa88 | 0x65fab8 | 1 | 1 |
| 148 | 0x65fbe4 | 0x65fbf8 | 17 | 2 |
| 149 | 0x65fbfc | 0x65fc08 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 167 | **Edges:** 303

```mermaid
flowchart TD
    BB0["Block 0\n0x65f898\n0x65f95b"]
    BB1["Block 1\n0x65f95c\n0x65f9ff"]
    BB2["Block 2\n0x65fa00\n0x65fa0b"]
    BB3["Block 3\n0x65fa0c\n0x65fa1b"]
    BB4["Block 4\n0x65fa1c\n0x65fa2b"]
    BB5["Block 5\n0x65fa2c\n0x65fa3b"]
    BB6["Block 6\n0x65fa3c\n0x65fa43"]
    BB7["Block 7\n0x65fa44\n0x65fa47"]
    BB8["Block 8\n0x65fa48\n0x65fa63"]
    BB9["Block 9\n0x65fa64\n0x65fa73"]
    BB10["Block 10\n0x65fa74\n0x65fa83"]
    BB11["Block 11\n0x65fa84\n0x65fa87"]
    BB12["Block 12\n0x65fa88\n0x65fabb"]
    BB13["Block 13\n0x65fabc\n0x65facf"]
    BB14["Block 14\n0x65fad0\n0x65fae3"]
    BB15["Block 15\n0x65fae4\n0x65faf7"]
    BB16["Block 16\n0x65faf8\n0x65fb0b"]
    BB17["Block 17\n0x65fb0c\n0x65fb1f"]
    BB18["Block 18\n0x65fb20\n0x65fb33"]
    BB19["Block 19\n0x65fb34\n0x65fb47"]
    BB20["Block 20\n0x65fb48\n0x65fb5b"]
    BB21["Block 21\n0x65fb5c\n0x65fb6f"]
    BB22["Block 22\n0x65fb70\n0x65fb83"]
    BB23["Block 23\n0x65fb84\n0x65fb97"]
    BB24["Block 24\n0x65fb98\n0x65fbab"]
    BB25["Block 25\n0x65fbac\n0x65fbbf"]
    BB26["Block 26\n0x65fbc0\n0x65fbd3"]
    BB27["Block 27\n0x65fbd4\n0x65fbe3"]
    BB28["Block 28\n0x65fbe4\n0x65fbfb"]
    BB29["Block 29\n0x65fbfc\n0x65fc0b"]
    BB30["Block 30\n0x65fc0c\n0x65fc13"]
    BB31["Block 31\n0x65fc14\n0x65fc3b"]
    BB32["Block 32\n0x65fc3c\n0x65fc57"]
    BB33["Block 33\n0x65fc58\n0x65fc63"]
    BB34["Block 34\n0x65fc64\n0x65fc6b"]
    BB35["Block 35\n0x65fc6c\n0x65fc6f"]
    BB36["Block 36\n0x65fc70\n0x65fc9b"]
    BB37["Block 37\n0x65fc9c\n0x65fcaf"]
    BB38["Block 38\n0x65fcb0\n0x65fcc3"]
    BB39["Block 39\n0x65fcc4\n0x65fcd7"]
    BB40["Block 40\n0x65fcd8\n0x65fceb"]
    BB41["Block 41\n0x65fcec\n0x65fcff"]
    BB42["Block 42\n0x65fd00\n0x65fd13"]
    BB43["Block 43\n0x65fd14\n0x65fd23"]
    BB44["Block 44\n0x65fd24\n0x65fd37"]
    BB45["Block 45\n0x65fd38\n0x65fd4b"]
    BB46["Block 46\n0x65fd4c\n0x65fd5f"]
    BB47["Block 47\n0x65fd60\n0x65fd6f"]
    BB48["Block 48\n0x65fd70\n0x65fd83"]
    BB49["Block 49\n0x65fd84\n0x65fda3"]
    BB50["Block 50\n0x65fda4\n0x65fdb7"]
    BB51["Block 51\n0x65fdb8\n0x65fdc3"]
    BB52["Block 52\n0x65fdc4\n0x65fdcf"]
    BB53["Block 53\n0x65fdd0\n0x65fde3"]
    BB54["Block 54\n0x65fde4\n0x65fdf7"]
    BB55["Block 55\n0x65fdf8\n0x65fe0f"]
    BB56["Block 56\n0x65fe10\n0x65fe23"]
    BB57["Block 57\n0x65fe24\n0x65fe37"]
    BB58["Block 58\n0x65fe38\n0x65fe4b"]
    BB59["Block 59\n0x65fe4c\n0x65fe5f"]
    BB60["Block 60\n0x65fe60\n0x65fe73"]
    BB61["Block 61\n0x65fe74\n0x65fe87"]
    BB62["Block 62\n0x65fe88\n0x65fe9b"]
    BB63["Block 63\n0x65fe9c\n0x65feaf"]
    BB64["Block 64\n0x65feb0\n0x65fec3"]
    BB65["Block 65\n0x65fec4\n0x65fed7"]
    BB66["Block 66\n0x65fed8\n0x65fee7"]
    BB67["Block 67\n0x65fee8\n0x65fef7"]
    BB68["Block 68\n0x65fef8\n0x65feff"]
    BB69["Block 69\n0x65ff00\n0x65ff0f"]
    BB70["Block 70\n0x65ff10\n0x65ff1f"]
    BB71["Block 71\n0x65ff20\n0x65ff2f"]
    BB72["Block 72\n0x65ff30\n0x65ff3f"]
    BB73["Block 73\n0x65ff40\n0x65ff4b"]
    BB74["Block 74\n0x65ff4c\n0x65ff63"]
    BB75["Block 75\n0x65ff64\n0x65ff67"]
    BB76["Block 76\n0x65ff68\n0x65ff83"]
    BB77["Block 77\n0x65ff84\n0x65ff93"]
    BB78["Block 78\n0x65ff94\n0x65ffa3"]
    BB79["Block 79\n0x65ffa4\n0x65ffa7"]
    BB80["Block 80\n0x65ffa8\n0x65ffdf"]
    BB81["Block 81\n0x65ffe0\n0x65fff7"]
    BB82["Block 82\n0x65fff8\n0x66000f"]
    BB83["Block 83\n0x660010\n0x660027"]
    BB84["Block 84\n0x660028\n0x66003f"]
    BB85["Block 85\n0x660040\n0x660057"]
    BB86["Block 86\n0x660058\n0x66006f"]
    BB87["Block 87\n0x660070\n0x660087"]
    BB88["Block 88\n0x660088\n0x66009f"]
    BB89["Block 89\n0x6600a0\n0x6600b7"]
    BB90["Block 90\n0x6600b8\n0x6600cf"]
    BB91["Block 91\n0x6600d0\n0x6600e7"]
    BB92["Block 92\n0x6600e8\n0x6600ff"]
    BB93["Block 93\n0x660100\n0x660117"]
    BB94["Block 94\n0x660118\n0x66012f"]
    BB95["Block 95\n0x660130\n0x660147"]
    BB96["Block 96\n0x660148\n0x66015f"]
    BB97["Block 97\n0x660160\n0x660177"]
    BB98["Block 98\n0x660178\n0x66018f"]
    BB99["Block 99\n0x660190\n0x6601a7"]
    BB100["Block 100\n0x6601a8\n0x6601bf"]
    BB101["Block 101\n0x6601c0\n0x6601d3"]
    BB102["Block 102\n0x6601d4\n0x6601eb"]
    BB103["Block 103\n0x6601ec\n0x6601ef"]
    BB104["Block 104\n0x6601f0\n0x66021b"]
    BB105["Block 105\n0x66021c\n0x66022b"]
    BB106["Block 106\n0x66022c\n0x660233"]
    BB107["Block 107\n0x660234\n0x660237"]
    BB108["Block 108\n0x660238\n0x66027b"]
    BB109["Block 109\n0x66027c\n0x66028f"]
    BB110["Block 110\n0x660290\n0x6602a3"]
    BB111["Block 111\n0x6602a4\n0x6602b7"]
    BB112["Block 112\n0x6602b8\n0x6602cb"]
    BB113["Block 113\n0x6602cc\n0x6602df"]
    BB114["Block 114\n0x6602e0\n0x6602f3"]
    BB115["Block 115\n0x6602f4\n0x660307"]
    BB116["Block 116\n0x660308\n0x66031b"]
    BB117["Block 117\n0x66031c\n0x66032f"]
    BB118["Block 118\n0x660330\n0x660343"]
    BB119["Block 119\n0x660344\n0x660357"]
    BB120["Block 120\n0x660358\n0x66036b"]
    BB121["Block 121\n0x66036c\n0x66037f"]
    BB122["Block 122\n0x660380\n0x66038f"]
    BB123["Block 123\n0x660390\n0x6603a7"]
    BB124["Block 124\n0x6603a8\n0x6603b3"]
    BB125["Block 125\n0x6603b4\n0x6603c3"]
    BB126["Block 126\n0x6603c4\n0x6603d3"]
    BB127["Block 127\n0x6603d4\n0x6603e3"]
    BB128["Block 128\n0x6603e4\n0x6603f3"]
    BB129["Block 129\n0x6603f4\n0x660403"]
    BB130["Block 130\n0x660404\n0x660413"]
    BB131["Block 131\n0x660414\n0x660423"]
    BB132["Block 132\n0x660424\n0x660433"]
    BB133["Block 133\n0x660434\n0x660443"]
    BB134["Block 134\n0x660444\n0x660453"]
    BB135["Block 135\n0x660454\n0x660463"]
    BB136["Block 136\n0x660464\n0x660473"]
    BB137["Block 137\n0x660474\n0x660483"]
    BB138["Block 138\n0x660484\n0x66048f"]
    BB139["Block 139\n0x660490\n0x66049f"]
    BB140["Block 140\n0x6604a0\n0x6604af"]
    BB141["Block 141\n0x6604b0\n0x6604b3"]
    BB142["Block 142\n0x6604b4\n0x6604bf"]
    BB143["Block 143\n0x6604c0\n0x6604cb"]
    BB144["Block 144\n0x6604cc\n0x6604d7"]
    BB145["Block 145\n0x6604d8\n0x6604eb"]
    BB146["Block 146\n0x6604ec\n0x6604f7"]
    BB147["Block 147\n0x6604f8\n0x660503"]
    BB148["Block 148\n0x660504\n0x66050f"]
    BB149["Block 149\n0x660510\n0x66051b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB32
    BB7 -->|"COMPUTED JUMP"| BB76
    BB7 -->|"COMPUTED JUMP"| BB104
    BB7 -->|"COMPUTED JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"COMPUTED JUMP"| BB18
    BB11 -->|"COMPUTED JUMP"| BB19
    BB11 -->|"COMPUTED JUMP"| BB20
    BB11 -->|"COMPUTED JUMP"| BB21
    BB11 -->|"COMPUTED JUMP"| BB22
    BB11 -->|"COMPUTED JUMP"| BB23
    BB11 -->|"COMPUTED JUMP"| BB24
    BB11 -->|"COMPUTED JUMP"| BB25
    BB11 -->|"COMPUTED JUMP"| BB26
    BB11 -->|"COMPUTED JUMP"| BB27
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"UNCONDITIONAL JUMP"| BB28
    BB14 -->|"UNCONDITIONAL JUMP"| BB28
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"UNCONDITIONAL JUMP"| BB28
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB9
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB3
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB139
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB74
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"COMPUTED JUMP"| BB36
    BB35 -->|"COMPUTED JUMP"| BB37
    BB35 -->|"COMPUTED JUMP"| BB38
    BB35 -->|"COMPUTED JUMP"| BB39
    BB35 -->|"COMPUTED JUMP"| BB40
    BB35 -->|"COMPUTED JUMP"| BB41
    BB35 -->|"COMPUTED JUMP"| BB42
    BB35 -->|"COMPUTED JUMP"| BB43
    BB35 -->|"COMPUTED JUMP"| BB44
    BB35 -->|"COMPUTED JUMP"| BB45
    BB35 -->|"COMPUTED JUMP"| BB46
    BB35 -->|"COMPUTED JUMP"| BB47
    BB35 -->|"COMPUTED JUMP"| BB48
    BB35 -->|"COMPUTED JUMP"| BB49
    BB35 -->|"COMPUTED JUMP"| BB50
    BB35 -->|"COMPUTED JUMP"| BB51
    BB35 -->|"COMPUTED JUMP"| BB52
    BB35 -->|"COMPUTED JUMP"| BB53
    BB35 -->|"COMPUTED JUMP"| BB54
    BB35 -->|"COMPUTED JUMP"| BB55
    BB35 -->|"COMPUTED JUMP"| BB56
    BB35 -->|"COMPUTED JUMP"| BB57
    BB35 -->|"COMPUTED JUMP"| BB58
    BB35 -->|"COMPUTED JUMP"| BB59
    BB35 -->|"COMPUTED JUMP"| BB60
    BB35 -->|"COMPUTED JUMP"| BB61
    BB35 -->|"COMPUTED JUMP"| BB62
    BB35 -->|"COMPUTED JUMP"| BB63
    BB35 -->|"COMPUTED JUMP"| BB64
    BB35 -->|"COMPUTED JUMP"| BB65
    BB35 -->|"COMPUTED JUMP"| BB66
    BB35 -->|"COMPUTED JUMP"| BB67
    BB35 -->|"COMPUTED JUMP"| BB69
    BB35 -->|"COMPUTED JUMP"| BB71
    BB35 -->|"COMPUTED JUMP"| BB72
    BB35 -->|"COMPUTED JUMP"| BB73
    BB36 -->|"UNCONDITIONAL JUMP"| BB74
    BB37 -->|"UNCONDITIONAL JUMP"| BB74
    BB38 -->|"UNCONDITIONAL JUMP"| BB74
    BB39 -->|"UNCONDITIONAL JUMP"| BB74
    BB40 -->|"UNCONDITIONAL JUMP"| BB74
    BB41 -->|"UNCONDITIONAL JUMP"| BB74
    BB42 -->|"UNCONDITIONAL JUMP"| BB74
    BB43 -->|"UNCONDITIONAL JUMP"| BB74
    BB44 -->|"UNCONDITIONAL JUMP"| BB74
    BB45 -->|"UNCONDITIONAL JUMP"| BB74
    BB46 -->|"UNCONDITIONAL JUMP"| BB74
    BB47 -->|"UNCONDITIONAL JUMP"| BB74
    BB48 -->|"UNCONDITIONAL JUMP"| BB74
    BB49 -->|"UNCONDITIONAL JUMP"| BB74
    BB50 -->|"UNCONDITIONAL JUMP"| BB74
    BB51 -->|"UNCONDITIONAL JUMP"| BB74
    BB52 -->|"UNCONDITIONAL JUMP"| BB74
    BB53 -->|"UNCONDITIONAL JUMP"| BB74
    BB54 -->|"UNCONDITIONAL JUMP"| BB74
    BB55 -->|"UNCONDITIONAL JUMP"| BB74
    BB56 -->|"UNCONDITIONAL JUMP"| BB74
    BB57 -->|"UNCONDITIONAL JUMP"| BB74
    BB58 -->|"UNCONDITIONAL JUMP"| BB74
    BB59 -->|"UNCONDITIONAL JUMP"| BB74
    BB60 -->|"UNCONDITIONAL JUMP"| BB74
    BB61 -->|"UNCONDITIONAL JUMP"| BB74
    BB62 -->|"UNCONDITIONAL JUMP"| BB74
    BB63 -->|"UNCONDITIONAL JUMP"| BB74
    BB64 -->|"UNCONDITIONAL JUMP"| BB74
    BB65 -->|"UNCONDITIONAL JUMP"| BB74
    BB66 -->|"UNCONDITIONAL JUMP"| BB74
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB74
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB33
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB2
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB102
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"COMPUTED JUMP"| BB80
    BB79 -->|"COMPUTED JUMP"| BB81
    BB79 -->|"COMPUTED JUMP"| BB82
    BB79 -->|"COMPUTED JUMP"| BB83
    BB79 -->|"COMPUTED JUMP"| BB84
    BB79 -->|"COMPUTED JUMP"| BB85
    BB79 -->|"COMPUTED JUMP"| BB86
    BB79 -->|"COMPUTED JUMP"| BB87
    BB79 -->|"COMPUTED JUMP"| BB88
    BB79 -->|"COMPUTED JUMP"| BB89
    BB79 -->|"COMPUTED JUMP"| BB90
    BB79 -->|"COMPUTED JUMP"| BB91
    BB79 -->|"COMPUTED JUMP"| BB92
    BB79 -->|"COMPUTED JUMP"| BB93
    BB79 -->|"COMPUTED JUMP"| BB94
    BB79 -->|"COMPUTED JUMP"| BB95
    BB79 -->|"COMPUTED JUMP"| BB96
    BB79 -->|"COMPUTED JUMP"| BB97
    BB79 -->|"COMPUTED JUMP"| BB98
    BB79 -->|"COMPUTED JUMP"| BB99
    BB79 -->|"COMPUTED JUMP"| BB100
    BB79 -->|"COMPUTED JUMP"| BB101
    BB80 -->|"UNCONDITIONAL JUMP"| BB102
    BB81 -->|"UNCONDITIONAL JUMP"| BB102
    BB82 -->|"UNCONDITIONAL JUMP"| BB102
    BB83 -->|"UNCONDITIONAL JUMP"| BB102
    BB84 -->|"UNCONDITIONAL JUMP"| BB102
    BB85 -->|"UNCONDITIONAL JUMP"| BB102
    BB86 -->|"UNCONDITIONAL JUMP"| BB102
    BB87 -->|"UNCONDITIONAL JUMP"| BB102
    BB88 -->|"UNCONDITIONAL JUMP"| BB102
    BB89 -->|"UNCONDITIONAL JUMP"| BB102
    BB90 -->|"UNCONDITIONAL JUMP"| BB102
    BB91 -->|"UNCONDITIONAL JUMP"| BB102
    BB92 -->|"UNCONDITIONAL JUMP"| BB102
    BB93 -->|"UNCONDITIONAL JUMP"| BB102
    BB94 -->|"UNCONDITIONAL JUMP"| BB102
    BB95 -->|"UNCONDITIONAL JUMP"| BB102
    BB96 -->|"UNCONDITIONAL JUMP"| BB102
    BB97 -->|"UNCONDITIONAL JUMP"| BB102
    BB98 -->|"UNCONDITIONAL JUMP"| BB102
    BB99 -->|"UNCONDITIONAL JUMP"| BB102
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB77
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB3
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB123
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"COMPUTED JUMP"| BB108
    BB107 -->|"COMPUTED JUMP"| BB109
    BB107 -->|"COMPUTED JUMP"| BB110
    BB107 -->|"COMPUTED JUMP"| BB111
    BB107 -->|"COMPUTED JUMP"| BB112
    BB107 -->|"COMPUTED JUMP"| BB113
    BB107 -->|"COMPUTED JUMP"| BB114
    BB107 -->|"COMPUTED JUMP"| BB115
    BB107 -->|"COMPUTED JUMP"| BB116
    BB107 -->|"COMPUTED JUMP"| BB117
    BB107 -->|"COMPUTED JUMP"| BB118
    BB107 -->|"COMPUTED JUMP"| BB119
    BB107 -->|"COMPUTED JUMP"| BB120
    BB107 -->|"COMPUTED JUMP"| BB121
    BB107 -->|"COMPUTED JUMP"| BB122
    BB108 -->|"UNCONDITIONAL JUMP"| BB123
    BB109 -->|"UNCONDITIONAL JUMP"| BB123
    BB110 -->|"UNCONDITIONAL JUMP"| BB123
    BB111 -->|"UNCONDITIONAL JUMP"| BB123
    BB112 -->|"UNCONDITIONAL JUMP"| BB123
    BB113 -->|"UNCONDITIONAL JUMP"| BB123
    BB114 -->|"UNCONDITIONAL JUMP"| BB123
    BB115 -->|"UNCONDITIONAL JUMP"| BB123
    BB116 -->|"UNCONDITIONAL JUMP"| BB123
    BB117 -->|"UNCONDITIONAL JUMP"| BB123
    BB118 -->|"UNCONDITIONAL JUMP"| BB123
    BB119 -->|"UNCONDITIONAL JUMP"| BB123
    BB120 -->|"UNCONDITIONAL JUMP"| BB123
    BB121 -->|"UNCONDITIONAL JUMP"| BB123
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB105
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB3
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"COMPUTED JUMP"| BB142
    BB141 -->|"COMPUTED JUMP"| BB143
    BB141 -->|"COMPUTED JUMP"| BB144
    BB141 -->|"COMPUTED JUMP"| BB145
    BB141 -->|"COMPUTED JUMP"| BB146
    BB141 -->|"COMPUTED JUMP"| BB147
    BB141 -->|"COMPUTED JUMP"| BB148
    BB141 -->|"COMPUTED JUMP"| BB149

---

[Next part →](cHandlingDataMgr_LoadHandlingData_0x65f898_2.md)