# Function: `LoadVehicleObject`

> **Qualified Name:** `CFileLoader::LoadVehicleObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654ea4` |
| **Signature** | `int32 LoadVehicleObject(char * pLine)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x654ea4` .. `0x6553e3` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1420
DWARF DIE: c05814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654ea4
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: int32 LoadVehicleObject(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddVehicleModel @ 0x3236c0 | CModelInfo
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetModelCDName @ 0x327620 | CStreaming
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetHandlingId @ 0x328da0 | cHandlingDataMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: VehicleType | VehicleType
 * TYPE: int16[2] | int16[2
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int8[4] | int8[4
 * TYPE: char[32] | char[32
 */

/* FileLoader_overlay.cpp:1420
   DWARF DIE: c05814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileLoader::LoadVehicleObject(char *pLine)

{
  long lVar1;
  int32 iVar2;
  uint32 uVar3;
  int iVar4;
  CVehicleModelInfo *this;
  char *pcVar5;
  int8 iVar6;
  VehicleType VVar7;
  uint32 local_f0;
  int8 local_ec [4];
  int16 local_e8 [2];
  int local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  int local_d4;
  char acStack_d0 [16];
  char local_c0 [32];
  char acStack_a0 [16];
  char acStack_90 [16];
  char acStack_80 [8];
  char acStack_78 [24];
  char acStack_60 [24];
  long local_48;
  
                    /* Unresolved local var: char[24] name@[DW_OP_fbreg: -80]
                       Unresolved local var: char[24] txdName@[DW_OP_fbreg: -104]
                       Unresolved local var: char[8] typeString@[DW_OP_fbreg: -112]
                       Unresolved local var: char[16] handlingString@[DW_OP_fbreg: -128]
                       Unresolved local var: char[16] animFileName@[DW_OP_fbreg: -144]
                       Unresolved local var: char[32] gameName@[DW_OP_breg31(sp): +128]
                       Unresolved local var: char[16] rating@[DW_OP_breg31(sp): +112]
                       Unresolved local var: int32 vehicleId@[???]
                       Unresolved local var: float wheelScale@[???]
                       Unresolved local var: int32 wheelId@[???]
                       Unresolved local var: float wheelScaleRear@[???]
                       Unresolved local var: int32 wheelClass@[???]
                       Unresolved local var: int32 vehicleTxdSlot@[???]
                       Unresolved local var: uint32 rules@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 freq@[???]
                       Unresolved local var: CVehicleModelInfo * pModel@[???]
                       Unresolved local var: char * pChar@[???]
                       Unresolved local var: int32 handlingId@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_d8 = 0;
  local_d4 = -1;
  local_e0 = 1.0;
  local_dc = 1.0;
  local_e4 = -1;
  iVar2 = CTxdStore::FindTxdSlot("vehicle");
  if (iVar2 == -1) {
    iVar2 = CTxdStore::AddTxdSlot("vehicle","txd",true);
  }
  sscanf(pLine,"%d %s %s %s %s %s %s %s %d %d %x %d %f %f %d",&local_d4,acStack_60,acStack_78,
         acStack_80,acStack_90,local_c0,acStack_a0,acStack_d0,(int *)local_e8,(int *)local_ec,
         &local_f0,&local_d8,(double *)&local_dc,(double *)&local_e0,&local_e4);
  this = CModelInfo::AddVehicleModel(local_d4);
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  uVar3 = CKeyGen::GetUppercaseKey(acStack_60);
  (this->super_CClumpModelInfo).super_CBaseModelInfo.m_hashKey = uVar3;
  strcpy((this->super_CClumpModelInfo).super_CBaseModelInfo.m_modelName,acStack_60);
  pcVar5 = CStreaming::GetModelCDName(local_d4);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)this,acStack_78,pcVar5);
                    /* Begin: inline void SetParentTxdSlot(int32 index, int32 parent) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
  *(short *)(CTxdStore::ms_pTxdPool->m_aStorage
             [(this->super_CClumpModelInfo).super_CBaseModelInfo.m_txdIndex] + 10) = (short)iVar2;
  (*(this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[0xd])(this,acStack_a0);
  if (local_c0[0] != '\0') {
    pcVar5 = (char *)((ulong)local_c0 | 1);
    do {
      if (*pcVar5 == '_') {
        *pcVar5 = ' ';
      }
      else if (*pcVar5 == '\0') break;
      pcVar5 = pcVar5 + 1;
    } while( true );
  }
                    /* Begin: inline void SetGameName(CVehicleModelInfo * this, char * pName) */
  strncpy(this->m_gameName,local_c0,8);
  this->m_flags = local_ec[0];
  this->m_compRules = local_f0;
  iVar4 = strcmp(acStack_80,"car");
  if (iVar4 == 0) {
    VVar7 = VEHICLE_TYPE_CAR;
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
    this->m_wheelId = (int16)local_d8;
    this->m_wheelScale = local_dc;
    this->m_wheelScaleRear = local_e0;
LAB_0065521c:
    this->m_vehicleType = VVar7;
  }
  else {
    iVar4 = strcmp(acStack_80,"mtruck");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelId = (int16)local_d8;
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      VVar7 = VEHICLE_TYPE_MONSTERTRUCK;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"quad");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelId = (int16)local_d8;
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      VVar7 = VEHICLE_TYPE_QUADBIKE;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"heli");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelId = (int16)local_d8;
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      VVar7 = VEHICLE_TYPE_HELI;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"plane");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelId = (int16)local_d8;
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      VVar7 = VEHICLE_TYPE_PLANE;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"boat");
    if (iVar4 == 0) {
      VVar7 = VEHICLE_TYPE_BOAT;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"train");
    if (iVar4 == 0) {
      VVar7 = VEHICLE_TYPE_TRAIN;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"f_heli");
    if (iVar4 == 0) {
      VVar7 = VEHICLE_TYPE_HELI;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"f_plane");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelScale = 1.0;
      this->m_wheelScaleRear = 1.0;
      this->m_wheelId = (int16)local_d8;
      VVar7 = VEHICLE_TYPE_FAKE_PLANE;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"bike");
    if (iVar4 == 0) {
                    /* Begin: inline void SetBikeVars(CVehicleModelInfo * this, int32 nAngle, float
                       scale, float scaleRear) */
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      this->m_steerAngle = (float)local_d8;
      VVar7 = VEHICLE_TYPE_BIKE;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"bmx");
    if (iVar4 == 0) {
                    /* Begin: inline void SetBikeVars(CVehicleModelInfo * this, int32 nAngle, float
                       scale, float scaleRear) */
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      this->m_steerAngle = (float)local_d8;
      VVar7 = VEHICLE_TYPE_BMX;
      goto LAB_0065521c;
    }
    iVar4 = strcmp(acStack_80,"trailer");
    if (iVar4 == 0) {
                    /* Begin: inline void SetWheels(CVehicleModelInfo * this, int32 id, float scale,
                       float scaleRear) */
      this->m_wheelId = (int16)local_d8;
      VVar7 = VEHICLE_TYPE_TRAILER;
      this->m_wheelScale = local_dc;
      this->m_wheelScaleRear = local_e0;
      goto LAB_0065521c;
    }
  }
  iVar2 = cHandlingDataMgr::GetHandlingId(&mod_HandlingManager,acStack_90);
  this->m_handlingId = (int16)iVar2;
  this->m_wheelUpgradeClass = (int8)local_e4;
  iVar4 = strcmp(acStack_d0,"normal");
  if (iVar4 == 0) {
    iVar6 = '\0';
LAB_006553a8:
    this->m_inList = iVar6;
  }
  else {
    iVar4 = strcmp(acStack_d0,"poorfamily");
    if (iVar4 == 0) {
      iVar6 = '\x01';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"richfamily");
    if (iVar4 == 0) {
      iVar6 = '\x02';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"executive");
    if (iVar4 == 0) {
      iVar6 = '\x03';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"worker");
    if (iVar4 == 0) {
      iVar6 = '\x04';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"big");
    if (iVar4 == 0) {
      iVar6 = '\x05';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"taxi");
    if (iVar4 == 0) {
      iVar6 = '\x06';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"moped");
    if (iVar4 == 0) {
      iVar6 = '\a';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"motorbike");
    if (iVar4 == 0) {
      iVar6 = '\b';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"leisureboat");
    if (iVar4 == 0) {
      iVar6 = '\t';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"workerboat");
    if (iVar4 == 0) {
      iVar6 = '\n';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"bicycle");
    if (iVar4 == 0) {
      iVar6 = '\v';
      goto LAB_006553a8;
    }
    iVar4 = strcmp(acStack_d0,"ignore");
    if (iVar4 == 0) {
                    /* Begin: inline void SetVehicleList(CVehicleModelInfo * this, int32 id) */
      this->m_inList = -1;
      goto LAB_006553b4;
    }
  }
  this->m_freq = local_e8[0];
LAB_006553b4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_d4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654ebc` | **CALLOTHER** | `(unique, 0x100001d4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x654ec0` | **INT_ADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x100001d4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x654ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x654ec0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8)` | Type cast without changing bit representation |
| 4 | `0x654edc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x654edc` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x654ee0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x654ee0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x654ee4` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x654ee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000031e, 8)` | Direct function call |
| 10 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x654ee8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x654ee8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x654ee8` | **COPY** | `(unique, 0x1000031e, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 22 | `0x654ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x654ef4` | **CBRANCH** | `` | `(ram, 0x654f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x654f0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000326, 8), (unique, 0x1000032e, 8),...` | Direct function call |
| 25 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x654f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x654f0c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x654f0c` | **COPY** | `(unique, 0x10000326, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 37 | `0x654f0c` | **COPY** | `(unique, 0x1000032e, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 38 | `0x654f14` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x654f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x654f14` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x654f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x654f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x654f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x654f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x654f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x654f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x654f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x654f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x654f38` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x654f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x654f44` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x654f48` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x654f4c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x654f50` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x654f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x654f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x654f74` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8), (...` | Direct function call |
| 67 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x654f74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x654f74` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x654f74` | **COPY** | `(unique, 0x1000034e, 8)` | `(const, 0x857bb5, 8)` | Direct copy/assignment of a value |
| 79 | `0x654f74` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x654f74` | **CAST** | `(unique, 0x1000076f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x654f74` | **CAST** | `(unique, 0x10000777, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x654f74` | **CAST** | `(unique, 0x1000077f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x654f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3236c0, 8), (stack, 0xffffffffffffff2c, 4)` | Direct function call |
| 84 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x654f7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x654f7c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x654f84` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x654f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x654f88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x654f88` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x654f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 109 | `0x654f8c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x654f8c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x654f8c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x654f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x654f90` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x654f90` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x654f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x654f94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x654f98` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x654f98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x654f98` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x654fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327620, 8), (stack, 0xffffffffffffff2c, 4)` | Direct function call |
| 130 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x654fa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x654fa0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x654fa8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x654fb0` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x10000787, 8), (register, 0x4008, 8), (...` | Direct function call |
| 143 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x654fb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x654fb0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x654fb0` | **CAST** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 155 | `0x654fbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x654fbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x654fbc` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x654fbc` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x654fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ef, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x654fc0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x654fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8)` | Load value from memory address |
| 162 | `0x654fcc` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x654fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 164 | `0x654fd4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x654fd4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x654fd4` | **PTRADD** | `(unique, 0x10000707, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x654fd4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x654fd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000070f, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x654fd4` | **CAST** | `(unique, 0x1000078f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 170 | `0x654fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 171 | `0x654fd8` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x654fd8` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x654fd8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x654fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x654fdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x654fe0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x654fe0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x654fe0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x654fe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x654fe8` | **CBRANCH** | `` | `(ram, 0x655018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x654fec` | **INT_OR** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (const, 0x1, 8)` | Bitwise OR |
| 191 | `0x654fec` | **CAST** | `(unique, 0x10000797, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x654fec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000079f, 8)` | Type cast without changing bit representation |
| 193 | `0x654ff4` | **BRANCH** | `` | `(ram, 0x654ffc, 1)` | Unconditional jump to target address |
| 194 | `0x654ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x654ff8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x654ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 197 | `0x654ffc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x654ffc` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x655000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 200 | `0x655004` | **CBRANCH** | `` | `(ram, 0x655010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x655008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x655008` | **CBRANCH** | `` | `(ram, 0x654ff8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x655010` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1)` | Store value to memory address |
| 204 | `0x655010` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x655014` | **BRANCH** | `` | `(ram, 0x654ff8, 1)` | Unconditional jump to target address |
| 206 | `0x655018` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x655018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x65501c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x655024` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 210 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x655024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x655024` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x655034` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x655038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff14, 1)` | Store value to memory address |
| 222 | `0x655038` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x655038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7e, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x655040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4)` | Store value to memory address |
| 225 | `0x655040` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x655040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x655044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003ce, 8)` | Direct function call |
| 228 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x655044` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x655044` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x655044` | **COPY** | `(unique, 0x100003ce, 8)` | `(const, 0x864c1d, 8)` | Direct copy/assignment of a value |
| 237 | `0x655048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x655048` | **CBRANCH** | `` | `(ram, 0x655140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x655054` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x655058` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000356, 8)` | Direct function call |
| 241 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x655058` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x655058` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x655058` | **COPY** | `(unique, 0x10000356, 8)` | `(const, 0x857be2, 8)` | Direct copy/assignment of a value |
| 250 | `0x65505c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x65505c` | **CBRANCH** | `` | `(ram, 0x655158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x655068` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x65506c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002c6, 8)` | Direct function call |
| 254 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65506c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65506c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65506c` | **COPY** | `(unique, 0x100002c6, 8)` | `(const, 0x833fe4, 8)` | Direct copy/assignment of a value |
| 263 | `0x655070` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x655070` | **CBRANCH** | `` | `(ram, 0x655170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x65507c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x655080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003de, 8)` | Direct function call |
| 267 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x655080` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x655080` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x655080` | **COPY** | `(unique, 0x100003de, 8)` | `(const, 0x864c2f, 8)` | Direct copy/assignment of a value |
| 276 | `0x655084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 277 | `0x655084` | **CBRANCH** | `` | `(ram, 0x655188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x655090` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x655094` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002f6, 8)` | Direct function call |
| 280 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x655094` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x655094` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x655094` | **COPY** | `(unique, 0x100002f6, 8)` | `(const, 0x83dcc9, 8)` | Direct copy/assignment of a value |
| 289 | `0x655098` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 290 | `0x655098` | **CBRANCH** | `` | `(ram, 0x6551a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6550a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6550a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002e6, 8)` | Direct function call |
| 293 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6550a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6550a8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6550a8` | **COPY** | `(unique, 0x100002e6, 8)` | `(const, 0x83dc92, 8)` | Direct copy/assignment of a value |
| 302 | `0x6550ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x6550ac` | **CBRANCH** | `` | `(ram, 0x6551b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6550b8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6550bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000306, 8)` | Direct function call |
| 306 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6550bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6550bc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6550bc` | **COPY** | `(unique, 0x10000306, 8)` | `(const, 0x83dcd3, 8)` | Direct copy/assignment of a value |
| 315 | `0x6550c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x6550c0` | **CBRANCH** | `` | `(ram, 0x6551c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6550cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6550d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000035e, 8)` | Direct function call |
| 319 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6550d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6550d0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6550d0` | **COPY** | `(unique, 0x1000035e, 8)` | `(const, 0x857be9, 8)` | Direct copy/assignment of a value |
| 328 | `0x6550d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 329 | `0x6550d4` | **CBRANCH** | `` | `(ram, 0x6551c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6550e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6550e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000366, 8)` | Direct function call |
| 332 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6550e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6550e4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6550e4` | **COPY** | `(unique, 0x10000366, 8)` | `(const, 0x857bf0, 8)` | Direct copy/assignment of a value |
| 341 | `0x6550e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 342 | `0x6550e8` | **CBRANCH** | `` | `(ram, 0x6551d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6550f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6550f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003ee, 8)` | Direct function call |
| 345 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6550f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6550f8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6550f8` | **COPY** | `(unique, 0x100003ee, 8)` | `(const, 0x864c39, 8)` | Direct copy/assignment of a value |
| 354 | `0x6550fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x6550fc` | **CBRANCH** | `` | `(ram, 0x6551e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x655108` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x65510c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000036e, 8)` | Direct function call |
| 358 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65510c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x65510c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x65510c` | **COPY** | `(unique, 0x1000036e, 8)` | `(const, 0x857bf8, 8)` | Direct copy/assignment of a value |
| 367 | `0x655110` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 368 | `0x655110` | **CBRANCH** | `` | `(ram, 0x655204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 369 | `0x65511c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x655120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000316, 8)` | Direct function call |
| 371 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x655120` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x655120` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x655120` | **COPY** | `(unique, 0x10000316, 8)` | `(const, 0x83dcdd, 8)` | Direct copy/assignment of a value |
| 380 | `0x655124` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 381 | `0x655124` | **CBRANCH** | `` | `(ram, 0x655220, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 382 | `0x655130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 383 | `0x655130` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x655130` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x655130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x655134` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 387 | `0x655138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 388 | `0x655138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 389 | `0x655138` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x655138` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x655138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x655138` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x65513c` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 394 | `0x655148` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x65514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 396 | `0x65514c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x65514c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x65514c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x655150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 400 | `0x655150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 401 | `0x655150` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x655150` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x655150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x655150` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x655154` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 406 | `0x655160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 407 | `0x655160` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x655160` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x655160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x655164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 411 | `0x655164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 412 | `0x655164` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x655164` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x655164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x655164` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x655168` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 417 | `0x65516c` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 418 | `0x655178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 419 | `0x655178` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x655178` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x655178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x65517c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 423 | `0x65517c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 424 | `0x65517c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x65517c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x65517c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x65517c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x655180` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 429 | `0x655184` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 430 | `0x655190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 431 | `0x655190` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x655190` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x655190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x655194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 435 | `0x655194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 436 | `0x655194` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x655194` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x655194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x655194` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x655198` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 441 | `0x65519c` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 442 | `0x6551a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 443 | `0x6551a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x6551a8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6551a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6551ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 447 | `0x6551ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 448 | `0x6551ac` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6551ac` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6551ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6551ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6551b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 453 | `0x6551b4` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 454 | `0x6551b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 455 | `0x6551bc` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 456 | `0x6551c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 457 | `0x6551c4` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 458 | `0x6551c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 459 | `0x6551cc` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 460 | `0x6551d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 461 | `0x6551d8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6551d8` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6551d8` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6551d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000757, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 465 | `0x6551dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 466 | `0x6551dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x6551dc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6551dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6551e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 470 | `0x6551e4` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 471 | `0x6551f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4)` | P-code operation |
| 472 | `0x6551f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 473 | `0x6551f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 474 | `0x6551f4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6551f4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6551f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6551f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6551f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 479 | `0x6551f8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6551f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6551fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 482 | `0x655200` | **BRANCH** | `` | `(ram, 0x65521c, 1)` | Unconditional jump to target address |
| 483 | `0x65520c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4)` | P-code operation |
| 484 | `0x655210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4)` | Store value to memory address |
| 485 | `0x655210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 486 | `0x655210` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x655210` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x655210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x655210` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x655214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 491 | `0x655214` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x655214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x655218` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 494 | `0x65521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 495 | `0x65521c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x65521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x65521c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x65521c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x65521c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x655220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x655220` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x655228` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x65522c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328da0, 8), (unique, 0x100003f6, 8), (register, 0x4008, 8)` | Direct function call |
| 516 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65522c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x65522c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x65522c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x655230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 526 | `0x655230` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x655230` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x655230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x655240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x655244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 531 | `0x655244` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x655244` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x655244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7f, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x655248` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000346, 8)` | Direct function call |
| 535 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x655248` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x655248` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x655248` | **COPY** | `(unique, 0x10000346, 8)` | `(const, 0x854f17, 8)` | Direct copy/assignment of a value |
| 544 | `0x65524c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 545 | `0x65524c` | **CBRANCH** | `` | `(ram, 0x65534c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 546 | `0x655258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x65525c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000376, 8)` | Direct function call |
| 548 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x65525c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x65525c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x65525c` | **COPY** | `(unique, 0x10000376, 8)` | `(const, 0x857bfc, 8)` | Direct copy/assignment of a value |
| 557 | `0x655260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 558 | `0x655260` | **CBRANCH** | `` | `(ram, 0x655354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 559 | `0x65526c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x655270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000037e, 8)` | Direct function call |
| 561 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x655270` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x655270` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x655270` | **COPY** | `(unique, 0x1000037e, 8)` | `(const, 0x857c07, 8)` | Direct copy/assignment of a value |
| 570 | `0x655274` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 571 | `0x655274` | **CBRANCH** | `` | `(ram, 0x65535c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 572 | `0x655280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x655284` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000386, 8)` | Direct function call |
| 574 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x655284` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x655284` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x655284` | **COPY** | `(unique, 0x10000386, 8)` | `(const, 0x857c12, 8)` | Direct copy/assignment of a value |
| 583 | `0x655288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 584 | `0x655288` | **CBRANCH** | `` | `(ram, 0x655364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 585 | `0x655294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x655298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000038e, 8)` | Direct function call |
| 587 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x655298` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x655298` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x655298` | **COPY** | `(unique, 0x1000038e, 8)` | `(const, 0x857c1c, 8)` | Direct copy/assignment of a value |
| 596 | `0x65529c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 597 | `0x65529c` | **CBRANCH** | `` | `(ram, 0x65536c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 598 | `0x6552a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6552ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100002b6, 8)` | Direct function call |
| 600 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6552ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6552ac` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6552ac` | **COPY** | `(unique, 0x100002b6, 8)` | `(const, 0x81826e, 8)` | Direct copy/assignment of a value |
| 609 | `0x6552b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 610 | `0x6552b0` | **CBRANCH** | `` | `(ram, 0x655374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 611 | `0x6552bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6552c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100003be, 8)` | Direct function call |
| 613 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6552c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6552c0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6552c0` | **COPY** | `(unique, 0x100003be, 8)` | `(const, 0x858b6a, 8)` | Direct copy/assignment of a value |
| 622 | `0x6552c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 623 | `0x6552c4` | **CBRANCH** | `` | `(ram, 0x65537c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x6552d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6552d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000396, 8)` | Direct function call |
| 626 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6552d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6552d4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6552d4` | **COPY** | `(unique, 0x10000396, 8)` | `(const, 0x857c23, 8)` | Direct copy/assignment of a value |
| 635 | `0x6552d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 636 | `0x6552d8` | **CBRANCH** | `` | `(ram, 0x655384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 637 | `0x6552e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6552e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000039e, 8)` | Direct function call |
| 639 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6552e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6552e8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6552e8` | **COPY** | `(unique, 0x1000039e, 8)` | `(const, 0x857c29, 8)` | Direct copy/assignment of a value |
| 648 | `0x6552ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 649 | `0x6552ec` | **CBRANCH** | `` | `(ram, 0x65538c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 650 | `0x6552f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6552fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100003a6, 8)` | Direct function call |
| 652 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6552fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6552fc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6552fc` | **COPY** | `(unique, 0x100003a6, 8)` | `(const, 0x857c33, 8)` | Direct copy/assignment of a value |
| 661 | `0x655300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 662 | `0x655300` | **CBRANCH** | `` | `(ram, 0x655394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 663 | `0x65530c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x655310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100003ae, 8)` | Direct function call |
| 665 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x655310` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x655310` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x655310` | **COPY** | `(unique, 0x100003ae, 8)` | `(const, 0x857c3f, 8)` | Direct copy/assignment of a value |
| 674 | `0x655314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 675 | `0x655314` | **CBRANCH** | `` | `(ram, 0x65539c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 676 | `0x655320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x655324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100002d6, 8)` | Direct function call |
| 678 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x655324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x655324` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x655324` | **COPY** | `(unique, 0x100002d6, 8)` | `(const, 0x83d014, 8)` | Direct copy/assignment of a value |
| 687 | `0x655328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 688 | `0x655328` | **CBRANCH** | `` | `(ram, 0x6553a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 689 | `0x655334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x655338` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000033e, 8)` | Direct function call |
| 691 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x655338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x655338` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x655338` | **COPY** | `(unique, 0x1000033e, 8)` | `(const, 0x854e57, 8)` | Direct copy/assignment of a value |
| 700 | `0x65533c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 701 | `0x65533c` | **CBRANCH** | `` | `(ram, 0x6553ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 702 | `0x655344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 703 | `0x655344` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x655344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x655348` | **BRANCH** | `` | `(ram, 0x6553b4, 1)` | Unconditional jump to target address |
| 706 | `0x65534c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 707 | `0x655350` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 708 | `0x655354` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 709 | `0x655358` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 710 | `0x65535c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 711 | `0x655360` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 712 | `0x655364` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 713 | `0x655368` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 714 | `0x65536c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 715 | `0x655370` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 716 | `0x655374` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 717 | `0x655378` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 718 | `0x65537c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 719 | `0x655380` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 720 | `0x655384` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 721 | `0x655388` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 722 | `0x65538c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 723 | `0x655390` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 724 | `0x655394` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 725 | `0x655398` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 726 | `0x65539c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 727 | `0x6553a0` | **BRANCH** | `` | `(ram, 0x6553a8, 1)` | Unconditional jump to target address |
| 728 | `0x6553a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 729 | `0x6553a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 730 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6553a8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6553a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6553a8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6553a8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6553a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6553ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6553ac` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6553b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff18, 2)` | Store value to memory address |
| 750 | `0x6553b0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6553b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6553b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6553b4` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6553b8` | **INT_ADD** | `(unique, 0x100007a7, 8)` | `(unique, 0x100001d4, 8), (const, 0x28, 8)` | Integer addition |
| 760 | `0x6553b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 761 | `0x6553b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007a7, 8)` | Type cast without changing bit representation |
| 762 | `0x6553c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 763 | `0x6553c4` | **CBRANCH** | `` | `(ram, 0x6553e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x6553dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 765 | `0x6553dc` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 766 | `0x6553dc` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 767 | `0x6553e0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 768 | `0x6553e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 769 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6553e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6553e0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6553e0` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 215 | 215 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1289 | 2835 | 1546 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 2835 | 2772 |
| iVar2 | (register, 0x4000, 4) | ? | — | 95 | 2835 | 2740 |
| iVar2 | (register, 0x4000, 4) | ? | — | 515 | 1291 | 776 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3376 | 3376 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3376 | 3418 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3377 | 3418 | 41 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3378 | 3418 | 40 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3378 | 3379 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3379 | 3380 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3380 | 3381 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3381 | 3382 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3382 | 3383 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3383 | 3384 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3384 | 3385 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 338 | 3385 | 3047 |
| lVar1 | (unique, 0x100001d4, 8) | ? | — | 29 | 1193 | 1164 |
| iVar4 | (register, 0x4000, 4) | ? | — | 340 | 341 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 353 | 354 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 366 | 367 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 379 | 380 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 392 | 393 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 405 | 406 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 418 | 419 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 431 | 432 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 444 | 445 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 457 | 458 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 470 | 471 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 483 | 484 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 541 | 542 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 560 | 561 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 579 | 580 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 598 | 599 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 617 | 618 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 636 | 637 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 655 | 656 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 674 | 675 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 693 | 694 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 712 | 713 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 731 | 732 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 750 | 751 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 769 | 770 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 224 | 226 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 57 | 3548 | 3491 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3548 | 3590 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3549 | 3590 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3550 | 3590 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3550 | 3551 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3551 | 3552 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3552 | 3553 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3553 | 3554 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3554 | 3555 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3555 | 3556 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3556 | 3557 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3557 | 3558 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1059 | 3589 | 2530 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1035 | 3589 | 2554 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1013 | 3589 | 2576 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 989 | 3589 | 2600 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 967 | 3589 | 2622 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3563 | 3589 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3564 | 3589 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3565 | 3589 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3566 | 3589 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 921 | 3589 | 2668 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 893 | 3589 | 2696 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 506 | 3589 | 3083 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3588 | 3589 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3570 | 3588 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3570 | 3571 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3571 | 3587 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3572 | 3587 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3573 | 3587 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3574 | 3587 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3575 | 3587 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3576 | 3587 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3577 | 3587 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3578 | 3587 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3579 | 3587 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3580 | 3587 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3581 | 3587 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3582 | 3587 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3583 | 3586 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3585 | 3587 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3585 | 3586 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3584 | 3586 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3584 | 3584 | 0 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1064 | 2229 | 1165 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 241 | 246 | 5 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 286 | 2229 | 1943 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 2229 | 4476 | 2247 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 61 | 3505 | 3444 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3505 | 3547 | 42 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3506 | 3547 | 41 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3507 | 3547 | 40 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3507 | 3508 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3508 | 3509 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3509 | 3510 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3510 | 3511 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3511 | 3512 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3512 | 3513 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3513 | 3514 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3514 | 3515 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3515 | 3546 | 31 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3516 | 3546 | 30 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3517 | 3546 | 29 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3518 | 3546 | 28 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3519 | 3546 | 27 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3520 | 3546 | 26 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3521 | 3546 | 25 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3522 | 3546 | 24 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3523 | 3546 | 23 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3524 | 3546 | 22 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3525 | 3546 | 21 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3526 | 3546 | 20 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3545 | 3546 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3527 | 3545 | 18 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1280 | 3528 | 2248 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3528 | 3544 | 16 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3529 | 3544 | 15 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3530 | 3544 | 14 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3531 | 3544 | 13 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3532 | 3544 | 12 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3533 | 3544 | 11 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3534 | 3544 | 10 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3535 | 3544 | 9 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3536 | 3544 | 8 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3537 | 3544 | 7 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3538 | 3544 | 6 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3539 | 3544 | 5 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3540 | 3543 | 3 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3542 | 3544 | 2 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3542 | 3543 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3541 | 3543 | 2 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 3541 | 3541 | 0 |
| this | (register, 0x4000, 8) | ? | — | 220 | 4473 | 4253 |
| VVar7 | (register, 0x4040, 4) | ? | — | 509 | 2902 | 2393 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2913 | 11 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2912 | 10 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2911 | 9 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2910 | 8 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2909 | 7 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2908 | 6 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2907 | 5 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2906 | 4 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2905 | 3 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2904 | 2 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2902 | 2903 | 1 |
| VVar7 | (register, 0x4040, 4) | ? | — | 2901 | 2902 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4230 | 4230 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4227 | 4230 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4227 | 4228 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4224 | 4227 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4222 | 4224 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4220 | 4222 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4218 | 4220 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4216 | 4218 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4214 | 4216 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4212 | 4214 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4210 | 4212 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4208 | 4210 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4208 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4206 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4205 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4204 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4203 | 8 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4202 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4201 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4200 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4199 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4198 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4195 | 4197 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4183 | 4196 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4183 | 4195 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4180 | 4183 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4178 | 4180 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4178 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4176 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4175 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4174 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4171 | 24 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4169 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4165 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4162 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4159 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4156 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4147 | 4153 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4135 | 4150 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4131 | 4135 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 4131 | 4147 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 835 | 4131 | 3296 |
| iVar6 | (register, 0x4040, 1) | ? | — | 839 | 4125 | 3286 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4113 | 4125 | 12 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4114 | 4125 | 11 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4115 | 4125 | 10 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4116 | 4125 | 9 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4117 | 4125 | 8 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4118 | 4125 | 7 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4119 | 4125 | 6 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4120 | 4125 | 5 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4121 | 4125 | 4 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4122 | 4125 | 3 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4123 | 4125 | 2 |
| iVar6 | (register, 0x4040, 1) | ? | — | 4124 | 4125 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4173 | 4173 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4168 | 4173 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4168 | 4170 | 2 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4164 | 4168 | 4 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4161 | 4164 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4158 | 4161 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4155 | 4158 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4152 | 4155 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4149 | 4152 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4133 | 4149 | 16 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4128 | 4133 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 333 | 4128 | 3795 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3720 | 3720 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3720 | 3762 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3721 | 3762 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3722 | 3762 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3722 | 3723 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3723 | 3724 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3724 | 3725 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3725 | 3726 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3726 | 3727 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3727 | 3728 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 280 | 3728 | 3448 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 53 | 3677 | 3624 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3677 | 3719 | 42 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3678 | 3719 | 41 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3679 | 3719 | 40 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 220 | 3680 | 3460 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3680 | 3681 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3681 | 3682 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 241 | 3683 | 3442 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3683 | 3684 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3684 | 3685 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3685 | 3686 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3686 | 3687 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3687 | 3718 | 31 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3688 | 3718 | 30 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3689 | 3718 | 29 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3690 | 3718 | 28 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3691 | 3718 | 27 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3692 | 3718 | 26 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3693 | 3718 | 25 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3694 | 3718 | 24 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3695 | 3718 | 23 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3696 | 3718 | 22 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3697 | 3718 | 21 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3698 | 3718 | 20 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3717 | 3718 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3699 | 3717 | 18 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3699 | 3700 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3700 | 3716 | 16 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3701 | 3716 | 15 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3702 | 3716 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3703 | 3716 | 13 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3704 | 3716 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3705 | 3716 | 11 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3706 | 3716 | 10 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3707 | 3716 | 9 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3708 | 3716 | 8 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3709 | 3716 | 7 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3710 | 3716 | 6 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3711 | 3716 | 5 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3712 | 3715 | 3 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3714 | 3716 | 2 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3714 | 3715 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1734 | 3715 | 1981 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3713 | 3713 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 51 | 3634 | 3583 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3634 | 3676 | 42 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3635 | 3676 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3636 | 3676 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3636 | 3637 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3637 | 3638 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3638 | 3639 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3639 | 3640 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3640 | 3641 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3641 | 3642 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3642 | 3643 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3643 | 3644 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1298 | 3675 | 2377 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1297 | 3675 | 2378 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1296 | 3675 | 2379 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1295 | 3675 | 2380 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1294 | 3675 | 2381 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3649 | 3675 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3650 | 3675 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3651 | 3675 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1293 | 3675 | 2382 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 911 | 3675 | 2764 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 883 | 3675 | 2792 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1290 | 3675 | 2385 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3674 | 3675 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3656 | 3674 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3656 | 3657 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3657 | 3673 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3658 | 3673 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3659 | 3673 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3660 | 3673 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3661 | 3673 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3662 | 3673 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3663 | 3673 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3664 | 3673 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3665 | 3673 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3666 | 3673 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3667 | 3673 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3668 | 3673 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3669 | 3672 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3671 | 3673 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3671 | 3672 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3670 | 3672 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3670 | 3670 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 59 | 3591 | 3532 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3591 | 3633 | 42 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3592 | 3633 | 41 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3593 | 3633 | 40 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3593 | 3594 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3594 | 3595 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3595 | 3596 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3596 | 3597 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3597 | 3598 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3598 | 3599 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3599 | 3600 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3600 | 3601 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1057 | 3632 | 2575 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1033 | 3632 | 2599 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1011 | 3632 | 2621 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 987 | 3632 | 2645 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 965 | 3632 | 2667 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3606 | 3632 | 26 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3607 | 3632 | 25 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3608 | 3632 | 24 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3609 | 3632 | 23 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 919 | 3632 | 2713 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 891 | 3632 | 2741 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 504 | 3632 | 3128 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3631 | 3632 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3613 | 3631 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3613 | 3614 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3614 | 3630 | 16 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3615 | 3630 | 15 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3616 | 3630 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3617 | 3630 | 13 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3618 | 3630 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3619 | 3630 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3620 | 3630 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3621 | 3630 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3622 | 3630 | 8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3623 | 3630 | 7 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3624 | 3630 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3625 | 3630 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3626 | 3629 | 3 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3628 | 3630 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3628 | 3629 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3627 | 3629 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3627 | 3627 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 3763 | 3733 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3763 | 3805 | 42 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3764 | 3805 | 41 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3765 | 3805 | 40 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3765 | 3766 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3766 | 3767 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3767 | 3768 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3768 | 3769 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3769 | 3770 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3770 | 3771 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3771 | 3772 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3772 | 3773 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3773 | 3804 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3774 | 3804 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3775 | 3804 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3776 | 3804 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3777 | 3804 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3778 | 3804 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3779 | 3804 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3780 | 3804 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3781 | 3804 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3782 | 3804 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3783 | 3804 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3784 | 3804 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3803 | 3804 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3785 | 3803 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3785 | 3786 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3786 | 3802 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3787 | 3802 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3788 | 3802 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3789 | 3802 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3790 | 3802 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3791 | 3802 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3792 | 3802 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3793 | 3802 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3794 | 3802 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3795 | 3802 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3796 | 3802 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3797 | 3802 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3798 | 3801 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3800 | 3802 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3800 | 3801 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 790 | 3801 | 3011 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3799 | 3799 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| uVar3 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x654f14 | SUBPIECE@0x654fd4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65521c | MULTIEQUAL@0x655220 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x655220 | INDIRECT@0x65522c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x6553b4 | INDIRECT@0x6553e0 |
| pcVar5 | (register, 0x4040, 8) | 0x654ffc | LOAD@0x654ffc, STORE@0x655010, PTRADD@0x654ff8 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x65521c | MULTIEQUAL@0x655220 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x655220 | INDIRECT@0x65522c |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x6553b4 | INDIRECT@0x6553e0 |
| VVar7 | (register, 0x4040, 4) | 0x65521c | STORE@0x65521c |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x654f14 | INDIRECT@0x654f74 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x65521c | MULTIEQUAL@0x655220 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x655220 | INDIRECT@0x65522c |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x6553ac | STORE@0x6553b0 |
| iVar6 | (register, 0x4040, 1) | 0x6553a8 | STORE@0x6553a8 |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x654f14 | INDIRECT@0x654f74 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | 0x654f14 | INDIRECT@0x654f74 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65521c | MULTIEQUAL@0x655220 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x655220 | INDIRECT@0x65522c |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x6553b4 | COPY@0x6553dc, INDIRECT@0x6553e0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65521c | MULTIEQUAL@0x655220 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x655220 | INDIRECT@0x65522c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6553b4 | INDIRECT@0x6553e0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x654f14 | INDIRECT@0x654f74 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65521c | MULTIEQUAL@0x655220 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x655220 | INDIRECT@0x65522c |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x6553b4 | INDIRECT@0x6553e0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x654f14 | INDIRECT@0x654f74 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x65521c | MULTIEQUAL@0x655220 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x655220 | INDIRECT@0x65522c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6553a8 | MULTIEQUAL@0x6553ac |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6553ac | MULTIEQUAL@0x6553b4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6553b4 | INT_NOTEQUAL@0x6553c0, INDIRECT@0x6553e0 |

### SSA Def-Use Graph

Nodes: 404 | Edges: 1056

## Decompiler AST

Nodes: 1619 | Edges: 1618

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654ea4 | — |
| block_1 | BlockNode | B1 | 0x654ef8 | — |
| block_2 | BlockNode | B2 | 0x654f14 | — |
| block_3 | BlockNode | B3 | 0x654fec | — |
| block_4 | BlockNode | B4 | 0x654ffc | — |
| block_5 | BlockNode | B5 | 0x655010 | — |
| block_6 | BlockNode | B6 | 0x655008 | — |
| block_7 | BlockNode | B7 | 0x654ff8 | — |
| block_8 | BlockNode | B8 | 0x655018 | — |
| block_9 | BlockNode | B9 | 0x655140 | — |
| block_10 | BlockNode | B10 | 0x65504c | — |
| block_11 | BlockNode | B11 | 0x655158 | — |
| block_12 | BlockNode | B12 | 0x655060 | — |
| block_13 | BlockNode | B13 | 0x655170 | — |
| block_14 | BlockNode | B14 | 0x655074 | — |
| block_15 | BlockNode | B15 | 0x655188 | — |
| block_16 | BlockNode | B16 | 0x655088 | — |
| block_17 | BlockNode | B17 | 0x6551a0 | — |
| block_18 | BlockNode | B18 | 0x65509c | — |
| block_19 | BlockNode | B19 | 0x6551b8 | — |
| block_20 | BlockNode | B20 | 0x6550b0 | — |
| block_21 | BlockNode | B21 | 0x6551c0 | — |
| block_22 | BlockNode | B22 | 0x6550c4 | — |
| block_23 | BlockNode | B23 | 0x6551c8 | — |
| block_24 | BlockNode | B24 | 0x6550d8 | — |
| block_25 | BlockNode | B25 | 0x6551d0 | — |
| block_26 | BlockNode | B26 | 0x6550ec | — |
| block_27 | BlockNode | B27 | 0x6551e8 | — |
| block_28 | BlockNode | B28 | 0x655100 | — |
| block_29 | BlockNode | B29 | 0x655204 | — |
| block_30 | BlockNode | B30 | 0x655114 | — |
| block_31 | BlockNode | B31 | 0x655128 | — |
| block_32 | BlockNode | B32 | 0x65521c | — |
| block_33 | BlockNode | B33 | 0x655220 | — |
| block_34 | BlockNode | B34 | 0x65534c | — |
| block_35 | BlockNode | B35 | 0x655250 | — |
| block_36 | BlockNode | B36 | 0x655354 | — |
| block_37 | BlockNode | B37 | 0x655264 | — |
| block_38 | BlockNode | B38 | 0x65535c | — |
| block_39 | BlockNode | B39 | 0x655278 | — |
| block_40 | BlockNode | B40 | 0x655364 | — |
| block_41 | BlockNode | B41 | 0x65528c | — |
| block_42 | BlockNode | B42 | 0x65536c | — |
| block_43 | BlockNode | B43 | 0x6552a0 | — |
| block_44 | BlockNode | B44 | 0x655374 | — |
| block_45 | BlockNode | B45 | 0x6552b4 | — |
| block_46 | BlockNode | B46 | 0x65537c | — |
| block_47 | BlockNode | B47 | 0x6552c8 | — |
| block_48 | BlockNode | B48 | 0x655384 | — |
| block_49 | BlockNode | B49 | 0x6552dc | — |
| block_50 | BlockNode | B50 | 0x65538c | — |
| block_51 | BlockNode | B51 | 0x6552f0 | — |
| block_52 | BlockNode | B52 | 0x655394 | — |
| block_53 | BlockNode | B53 | 0x655304 | — |
| block_54 | BlockNode | B54 | 0x65539c | — |
| block_55 | BlockNode | B55 | 0x655318 | — |
| block_56 | BlockNode | B56 | 0x6553a4 | — |
| block_57 | BlockNode | B57 | 0x6553a8 | — |
| block_58 | BlockNode | B58 | 0x65532c | — |
| block_59 | BlockNode | B59 | 0x655340 | — |
| block_60 | BlockNode | B60 | 0x6553ac | — |
| block_61 | BlockNode | B61 | 0x6553b4 | — |
| block_62 | BlockNode | B62 | 0x6553c8 | — |
| block_63 | BlockNode | B63 | 0x6553e0 | — |
| stmt_0 | StmtNode | call | 0x654ebc | 0 |
| expr_1 | ExprNode | (unique, 0x100001d4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x654ec0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x100001d4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x654ec0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x654ec0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000075f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x654edc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x654edc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x654ee0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x654ee0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x654ee4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff1c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | call | 0x654ee8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x654ee8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x654ee8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x654ee8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x654ee8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x654ee8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x654ee8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x654ee8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x654ee8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x654ee8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x654ee8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x654ee8 | 20 |
| expr_41 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x654ee8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000031e, 8) (const, 0x83e73d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x654ef0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x654ef4 | 23 |
| expr_47 | ExprNode | None (ram, 0x654f14, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x654f0c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000326, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x654f0c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x654f0c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x654f0c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x654f0c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x654f0c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x654f0c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x654f0c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x654f0c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x654f0c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x654f0c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x654f0c | 35 |
| expr_71 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x654f0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000326, 8) (const, 0x83e73d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x654f0c | 37 |
| expr_75 | ExprNode | (unique, 0x1000032e, 8) (const, 0x85451f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x654f14 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x654f14 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x654f14 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x654f14 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x654f14 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x654f14 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x654f14 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x654f14 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x654f14 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x654f14 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x654f14 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x654f14 | 49 |
| expr_99 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x654f18 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x654f1c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x654f20 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x654f24 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x654f28 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x654f2c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x654f30 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x654f34 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x654f38 | 58 |
| expr_117 | ExprNode | (register, 0x4080, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x654f40 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x654f44 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x654f48 | 61 |
| expr_123 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x654f4c | 62 |
| expr_125 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x654f50 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x654f54 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x654f70 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_132 | StmtNode | call | 0x654f74 | 66 |
| expr_133 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8), (uni... | — | — |
| stmt_134 | StmtNode | assignment | 0x654f74 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xd7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x654f74 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xd7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x654f74 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x654f74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x654f74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x654f74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xd7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x654f74 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xd7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x654f74 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x654f74 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xd7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x654f74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xd7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x654f74 | 77 |
| expr_155 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xd7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x654f74 | 78 |
| expr_157 | ExprNode | (unique, 0x1000034e, 8) (const, 0x857bb5, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x654f74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000767, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x654f74 | 80 |
| expr_161 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x654f74 | 81 |
| expr_163 | ExprNode | (unique, 0x10000777, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x654f74 | 82 |
| expr_165 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | call | 0x654f7c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x3236c0, 8), (stack, 0xffffffffffffff2c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x654f7c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xdc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x654f7c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xdc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x654f7c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xdc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x654f7c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xdc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x654f7c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xdc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x654f7c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x654f7c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xdc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x654f7c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x654f7c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xdc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x654f7c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xdc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x654f7c | 94 |
| expr_189 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xdc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x654f84 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x654f88 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x654f88 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xe0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x654f88 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xe0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x654f88 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x654f88 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xe0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x654f88 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x654f88 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xe0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x654f88 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xe0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x654f88 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x654f88 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xe0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x654f88 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xe0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x654f88 | 107 |
| expr_215 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xe0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x654f8c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x654f8c | 109 |
| expr_219 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xe2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x654f8c | 110 |
| expr_221 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x654f8c | 111 |
| expr_223 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x654f8c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cf, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x654f90 | 113 |
| expr_227 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x654f90 | 114 |
| expr_229 | ExprNode | (unique, 0x100006df, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x654f90 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006df, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x654f94 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x654f98 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x654f98 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xec, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x654f98 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xec, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x654f98 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xec, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x654f98 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x654f98 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xec, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x654f98 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xec, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x654f98 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x654f98 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xec, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x654f98 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xec, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x654f98 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xec, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x654f98 | 128 |
| expr_257 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xec, 4) | — | — |
| stmt_258 | StmtNode | call | 0x654fa0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x327620, 8), (stack, 0xffffffffffffff2c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x654fa0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xf1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x654fa0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xf1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x654fa0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xf1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x654fa0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xf1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x654fa0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xf1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x654fa0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x654fa0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x654fa0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x654fa0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xf1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x654fa0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xf1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x654fa0 | 140 |
| expr_281 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xf1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x654fa8 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_284 | StmtNode | call | 0x654fb0 | 142 |
| expr_285 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x10000787, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_286 | StmtNode | assignment | 0x654fb0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xf6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x654fb0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x654fb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xf6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x654fb0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xf6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x654fb0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xf6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x654fb0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xf6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x654fb0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xf6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x654fb0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x654fb0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xf6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x654fb0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0xf6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x654fb0 | 153 |
| expr_307 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xf6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x654fb0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000787, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | load | 0x654fbc | 155 |
| expr_311 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x654fbc | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x654fbc | 157 |
| expr_315 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x654fbc | 158 |
| expr_317 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x654fbc | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006ef, 8), (const, 0x24, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x654fc0 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_322 | StmtNode | load | 0x654fcc | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ce, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x654fcc | 162 |
| expr_325 | ExprNode | (unique, 0x100004ce, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x654fd4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x654fd4 | 164 |
| expr_329 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x654fd4 | 165 |
| expr_331 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x10d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x654fd4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000707, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x654fd4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000707, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x654fd4 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000070f, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x654fd4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000078f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_340 | StmtNode | load | 0x654fd8 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000073f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x654fd8 | 171 |
| expr_343 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x654fd8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x654fd8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x1000071f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x654fdc | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x654fdc | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x654fe0 | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x654fe0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x654fe0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x654fe0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x114, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x654fe0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x114, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x654fe0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x114, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x654fe0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x114, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x654fe0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x114, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x654fe0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x654fe0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x114, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x654fe0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (const, 0x114, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x654fe0 | 187 |
| expr_375 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x114, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x654fe8 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff40, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x654fe8 | 189 |
| expr_379 | ExprNode | None (ram, 0x655018, 1), (unique, 0x31500, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x654fec | 190 |
| expr_381 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x10000797, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x654fec | 191 |
| expr_383 | ExprNode | (unique, 0x10000797, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x654fec | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x1000079f, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x654ff4 | 193 |
| expr_387 | ExprNode | None (ram, 0x654ffc, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x654ff8 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x654ff8 | 195 |
| expr_391 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_392 | StmtNode | load | 0x654ffc | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x654ffc | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x654ffc | 198 |
| expr_397 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x655000 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5f, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x655004 | 200 |
| expr_401 | ExprNode | None (ram, 0x655010, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x655008 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x655008 | 202 |
| expr_405 | ExprNode | None (ram, 0x654ff8, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | store | 0x655010 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x655010 | 204 |
| expr_409 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x42e, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x655014 | 205 |
| expr_411 | ExprNode | None (ram, 0x654ff8, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x655018 | 206 |
| expr_413 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x655018 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x65501c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_418 | StmtNode | call | 0x655024 | 209 |
| expr_419 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_420 | StmtNode | assignment | 0x655024 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x13e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x655024 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x13e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x655024 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x13e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x655024 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x13e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x655024 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x13e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x655024 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x13e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x655024 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x655024 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654ebc | (unique, 0x100001d4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001d4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x654ec0 | (unique, 0x1000075f, 8) = (unique, 0x100001d4, 8) + (const, 0x28, 8) | (unique, 0x1000075f, 8) | (unique, 0x100001d4, 8), (const, 0x28, 8) | exact |
| 2 | 0x654ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x654ec0 | (unique, 0xc200, 8) = cast((unique, 0x1000075f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075f, 8) | inferred |
| 4 | 0x654edc | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x654edc | (stack, 0xffffffffffffff2c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x654ee0 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x3f800000, 4) | inferred |
| 7 | 0x654ee0 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x654ee4 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x654ee8 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000031e, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000031e, 8) | inferred |
| 10 | 0x654ee8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3f, 4) | inferred |
| 11 | 0x654ee8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4) | inferred |
| 12 | 0x654ee8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3f, 4) | inferred |
| 13 | 0x654ee8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x654ee8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x654ee8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x654ee8 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x3f, 4) | inferred |
| 17 | 0x654ee8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x654ee8 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x3f, 4) | inferred |
| 19 | 0x654ee8 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x3f, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x3f, 4) | inferred |
| 20 | 0x654ee8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x654ee8 | (unique, 0x1000031e, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x1000031e, 8) | (const, 0x83e73d, 8) | inferred |
| 22 | 0x654ef0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x654ef4 | if ((register, 0x108, 1)) goto (ram, 0x654f14, 1) |  | (ram, 0x654f14, 1), (register, 0x108, 1) | inferred |
| 24 | 0x654f0c | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000326, 8), (unique, 0x1000032e, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000326, 8), (unique, 0x1000032e, 8... | inferred |
| 25 | 0x654f0c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x654f0c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x654f0c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5f, 4) | inferred |
| 28 | 0x654f0c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5f, 4) | inferred |
| 29 | 0x654f0c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5f, 4) | inferred |
| 30 | 0x654f0c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x654f0c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x5f, 4) | inferred |
| 32 | 0x654f0c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | inferred |
| 33 | 0x654f0c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x5f, 4) | inferred |
| 34 | 0x654f0c | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x5f, 4) | inferred |
| 35 | 0x654f0c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x5f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x5f, 4) | inferred |
| 36 | 0x654f0c | (unique, 0x10000326, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x10000326, 8) | (const, 0x83e73d, 8) | inferred |
| 37 | 0x654f0c | (unique, 0x1000032e, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000032e, 8) | (const, 0x85451f, 8) | inferred |
| 38 | 0x654f14 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x654f14 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 40 | 0x654f14 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 41 | 0x654f14 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 42 | 0x654f14 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 43 | 0x654f14 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 44 | 0x654f14 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 45 | 0x654f14 | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 46 | 0x654f14 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x654f14 | (stack, 0xffffffffffffff14, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 48 | 0x654f14 | (stack, 0xffffffffffffff18, 2) = phi((stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2) | inferred |
| 49 | 0x654f14 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 50 | 0x654f18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 51 | 0x654f1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 52 | 0x654f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | inferred |
| 53 | 0x654f24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 54 | 0x654f28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 55 | 0x654f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 56 | 0x654f30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 57 | 0x654f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 58 | 0x654f38 | (register, 0x4080, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4080, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 59 | 0x654f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 60 | 0x654f44 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 61 | 0x654f48 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 62 | 0x654f4c | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 63 | 0x654f50 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 64 | 0x654f54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 65 | 0x654f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 66 | 0x654f74 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000034e, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (unique, 0x23700, 8), (register, 0x4080, 8), (unique, 0x23700, 8), (unique, 0x10000767, 8), (unique, 0x1000076f, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000777, 8), (unique, 0x1000077f, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8),... | inferred |
| 67 | 0x654f74 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd7, 4) | inferred |
| 68 | 0x654f74 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xd7, 4) | inferred |
| 69 | 0x654f74 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd7, 4) | inferred |
| 70 | 0x654f74 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd7, 4) | inferred |
| 71 | 0x654f74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd7, 4) | inferred |
| 72 | 0x654f74 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xd7, 4) | inferred |
| 73 | 0x654f74 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xd7, 4) | inferred |
| 74 | 0x654f74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | inferred |
| 75 | 0x654f74 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xd7, 4) | inferred |
| 76 | 0x654f74 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xd7, 4) | inferred |
| 77 | 0x654f74 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xd7, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xd7, 4) | inferred |
| 78 | 0x654f74 | (unique, 0x1000034e, 8) = copy((const, 0x857bb5, 8)) | (unique, 0x1000034e, 8) | (const, 0x857bb5, 8) | inferred |
| 79 | 0x654f74 | (unique, 0x10000767, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000767, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x654f74 | (unique, 0x1000076f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000076f, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x654f74 | (unique, 0x10000777, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000777, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x654f74 | (unique, 0x1000077f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000077f, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x654f7c | (register, 0x4000, 8) = (ram, 0x3236c0, 8)((stack, 0xffffffffffffff2c, 4)) | (register, 0x4000, 8) | (ram, 0x3236c0, 8), (stack, 0xffffffffffffff2c, 4) | inferred |
| 84 | 0x654f7c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xdc, 4) | inferred |
| 85 | 0x654f7c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xdc, 4) | inferred |
| 86 | 0x654f7c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xdc, 4) | inferred |
| 87 | 0x654f7c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xdc, 4) | inferred |
| 88 | 0x654f7c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xdc, 4) | inferred |
| 89 | 0x654f7c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xdc, 4) | inferred |
| 90 | 0x654f7c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xdc, 4) | inferred |
| 91 | 0x654f7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | inferred |
| 92 | 0x654f7c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xdc, 4) | inferred |
| 93 | 0x654f7c | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xdc, 4) | inferred |
| 94 | 0x654f7c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xdc, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xdc, 4) | inferred |
| 95 | 0x654f84 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 96 | 0x654f88 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x654f88 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe0, 4) | inferred |
| 98 | 0x654f88 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xe0, 4) | inferred |
| 99 | 0x654f88 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe0, 4) | inferred |
| 100 | 0x654f88 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe0, 4) | inferred |
| 101 | 0x654f88 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe0, 4) | inferred |
| 102 | 0x654f88 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe0, 4) | inferred |
| 103 | 0x654f88 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xe0, 4) | inferred |
| 104 | 0x654f88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | inferred |
| 105 | 0x654f88 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xe0, 4) | inferred |
| 106 | 0x654f88 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xe0, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xe0, 4) | inferred |
| 107 | 0x654f88 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xe0, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xe0, 4) | inferred |
| 108 | 0x654f8c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 109 | 0x654f8c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xe2, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xe2, 4) | inferred |
| 110 | 0x654f8c | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x654f8c | (unique, 0x100006cf, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 112 | 0x654f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cf, 8), (const, 0x8, 8) | inferred |
| 113 | 0x654f90 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x654f90 | (unique, 0x100006df, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 115 | 0x654f90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006df, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100006df, 8), (const, 0xc, 8) | inferred |
| 116 | 0x654f94 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 117 | 0x654f98 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x654f98 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xec, 4) | inferred |
| 119 | 0x654f98 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xec, 4) | inferred |
| 120 | 0x654f98 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xec, 4) | inferred |
| 121 | 0x654f98 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xec, 4) | inferred |
| 122 | 0x654f98 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xec, 4) | inferred |
| 123 | 0x654f98 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xec, 4) | inferred |
| 124 | 0x654f98 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xec, 4) | inferred |
| 125 | 0x654f98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xec, 4) | inferred |
| 126 | 0x654f98 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xec, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xec, 4) | inferred |
| 127 | 0x654f98 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xec, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xec, 4) | inferred |
| 128 | 0x654f98 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xec, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xec, 4) | inferred |
| 129 | 0x654fa0 | (register, 0x4000, 8) = (ram, 0x327620, 8)((stack, 0xffffffffffffff2c, 4)) | (register, 0x4000, 8) | (ram, 0x327620, 8), (stack, 0xffffffffffffff2c, 4) | inferred |
| 130 | 0x654fa0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf1, 4) | inferred |
| 131 | 0x654fa0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xf1, 4) | inferred |
| 132 | 0x654fa0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf1, 4) | inferred |
| 133 | 0x654fa0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xf1, 4) | inferred |
| 134 | 0x654fa0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf1, 4) | inferred |
| 135 | 0x654fa0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4) | inferred |
| 136 | 0x654fa0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xf1, 4) | inferred |
| 137 | 0x654fa0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf1, 4) | inferred |
| 138 | 0x654fa0 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xf1, 4) | inferred |
| 139 | 0x654fa0 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xf1, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xf1, 4) | inferred |
| 140 | 0x654fa0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xf1, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xf1, 4) | inferred |
| 141 | 0x654fa8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 142 | 0x654fb0 | (ram, 0x322a10, 8)((unique, 0x10000787, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x322a10, 8), (unique, 0x10000787, 8), (register, 0x4008, 8),... | inferred |
| 143 | 0x654fb0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf6, 4) | inferred |
| 144 | 0x654fb0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4) | inferred |
| 145 | 0x654fb0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf6, 4) | inferred |
| 146 | 0x654fb0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xf6, 4) | inferred |
| 147 | 0x654fb0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf6, 4) | inferred |
| 148 | 0x654fb0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xf6, 4) | inferred |
| 149 | 0x654fb0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xf6, 4) | inferred |
| 150 | 0x654fb0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4) | inferred |
| 151 | 0x654fb0 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xf6, 4) | inferred |
| 152 | 0x654fb0 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xf6, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xf6, 4) | inferred |
| 153 | 0x654fb0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xf6, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xf6, 4) | inferred |
| 154 | 0x654fb0 | (unique, 0x10000787, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000787, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x654fbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x654fbc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 157 | 0x654fbc | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x654fbc | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x654fbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006ef, 8), (const, 0x24, 8) | inferred |
| 160 | 0x654fc0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 161 | 0x654fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ce, 8) | exact |
| 162 | 0x654fcc | (unique, 0x100004ce, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 163 | 0x654fd4 | *((unique, 0x1000078f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x74a00, 2) | exact |
| 164 | 0x654fd4 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x654fd4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x10d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x10d, 4) | inferred |
| 166 | 0x654fd4 | (unique, 0x10000707, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000707, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 167 | 0x654fd4 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 168 | 0x654fd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000070f, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000070f, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 169 | 0x654fd4 | (unique, 0x1000078f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000078f, 8) | (unique, 0xbe00, 8) | inferred |
| 170 | 0x654fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000073f, 8) | exact |
| 171 | 0x654fd8 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x654fd8 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 173 | 0x654fd8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x654fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x654fdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 176 | 0x654fe0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x654fe0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x114, 4) | inferred |
| 178 | 0x654fe0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x114, 4) | inferred |
| 179 | 0x654fe0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x114, 4) | inferred |
| 180 | 0x654fe0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x114, 4) | inferred |
| 181 | 0x654fe0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x114, 4) | inferred |
| 182 | 0x654fe0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x114, 4) | inferred |
| 183 | 0x654fe0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x114, 4) | inferred |
| 184 | 0x654fe0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | inferred |
| 185 | 0x654fe0 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x114, 4) | inferred |
| 186 | 0x654fe0 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x114, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x114, 4) | inferred |
| 187 | 0x654fe0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x114, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x114, 4) | inferred |
| 188 | 0x654fe8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff40, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x0, 1) | inferred |
| 189 | 0x654fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x655018, 1) |  | (ram, 0x655018, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x654fec | (unique, 0x1000079f, 8) = int_or((unique, 0x10000797, 8), (const, 0x1, 8)) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (const, 0x1, 8) | inferred |
| 191 | 0x654fec | (unique, 0x10000797, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000797, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x654fec | (register, 0x4040, 8) = cast((unique, 0x1000079f, 8)) | (register, 0x4040, 8) | (unique, 0x1000079f, 8) | inferred |
| 193 | 0x654ff4 | branch((ram, 0x654ffc, 1)) |  | (ram, 0x654ffc, 1) | inferred |
| 194 | 0x654ff8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 195 | 0x654ff8 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 196 | 0x654ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 197 | 0x654ffc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 198 | 0x654ffc | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 199 | 0x655000 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5f, 1) | inferred |
| 200 | 0x655004 | if ((register, 0x108, 1)) goto (ram, 0x655010, 1) |  | (ram, 0x655010, 1), (register, 0x108, 1) | inferred |
| 201 | 0x655008 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 202 | 0x655008 | if ((unique, 0x31300, 1)) goto (ram, 0x654ff8, 1) |  | (ram, 0x654ff8, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x655010 | *((register, 0x4040, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1) | exact |
| 204 | 0x655010 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x42e, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x42e, 4) | inferred |
| 205 | 0x655014 | branch((ram, 0x654ff8, 1)) |  | (ram, 0x654ff8, 1) | inferred |
| 206 | 0x655018 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 207 | 0x655018 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 208 | 0x65501c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 209 | 0x655024 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 210 | 0x655024 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x13e, 4) | inferred |
| 211 | 0x655024 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x13e, 4) | inferred |
| 212 | 0x655024 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x13e, 4) | inferred |
| 213 | 0x655024 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x13e, 4) | inferred |
| 214 | 0x655024 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x13e, 4) | inferred |
| 215 | 0x655024 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x13e, 4) | inferred |
| 216 | 0x655024 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4) | inferred |
| 217 | 0x655024 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x13e, 4) | inferred |
| 218 | 0x655024 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x13e, 4) | inferred |
| 219 | 0x655024 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x13e, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x13e, 4) | inferred |
| 220 | 0x655034 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 221 | 0x655038 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff14, 1) | exact |
| 222 | 0x655038 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x14d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x14d, 4) | inferred |
| 223 | 0x655038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7e, 8) | inferred |
| 224 | 0x655040 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4) | exact |
| 225 | 0x655040 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x152, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x152, 4) | inferred |
| 226 | 0x655040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 227 | 0x655044 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100003ce, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003ce, 8) | inferred |
| 228 | 0x655044 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x154, 4) | inferred |
| 229 | 0x655044 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x154, 4) | inferred |
| 230 | 0x655044 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x154, 4) | inferred |
| 231 | 0x655044 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x154, 4) | inferred |
| 232 | 0x655044 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x154, 4) | inferred |
| 233 | 0x655044 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x154, 4) | inferred |
| 234 | 0x655044 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x154, 4) | inferred |
| 235 | 0x655044 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x154, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x154, 4) | inferred |
| 236 | 0x655044 | (unique, 0x100003ce, 8) = copy((const, 0x864c1d, 8)) | (unique, 0x100003ce, 8) | (const, 0x864c1d, 8) | inferred |
| 237 | 0x655048 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 238 | 0x655048 | if ((unique, 0x31500, 1)) goto (ram, 0x655140, 1) |  | (ram, 0x655140, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x655054 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 240 | 0x655058 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000356, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000356, 8) | inferred |
| 241 | 0x655058 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x161, 4) | inferred |
| 242 | 0x655058 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x161, 4) | inferred |
| 243 | 0x655058 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x161, 4) | inferred |
| 244 | 0x655058 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x161, 4) | inferred |
| 245 | 0x655058 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x161, 4) | inferred |
| 246 | 0x655058 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x161, 4) | inferred |
| 247 | 0x655058 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x161, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x161, 4) | inferred |
| 248 | 0x655058 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x161, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x161, 4) | inferred |
| 249 | 0x655058 | (unique, 0x10000356, 8) = copy((const, 0x857be2, 8)) | (unique, 0x10000356, 8) | (const, 0x857be2, 8) | inferred |
| 250 | 0x65505c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x65505c | if ((unique, 0x31500, 1)) goto (ram, 0x655158, 1) |  | (ram, 0x655158, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x655068 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 253 | 0x65506c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100002c6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002c6, 8) | inferred |
| 254 | 0x65506c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x16e, 4) | inferred |
| 255 | 0x65506c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16e, 4) | inferred |
| 256 | 0x65506c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x16e, 4) | inferred |
| 257 | 0x65506c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16e, 4) | inferred |
| 258 | 0x65506c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x16e, 4) | inferred |
| 259 | 0x65506c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4) | inferred |
| 260 | 0x65506c | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x16e, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x16e, 4) | inferred |
| 261 | 0x65506c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x16e, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x16e, 4) | inferred |
| 262 | 0x65506c | (unique, 0x100002c6, 8) = copy((const, 0x833fe4, 8)) | (unique, 0x100002c6, 8) | (const, 0x833fe4, 8) | inferred |
| 263 | 0x655070 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 264 | 0x655070 | if ((unique, 0x31500, 1)) goto (ram, 0x655170, 1) |  | (ram, 0x655170, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x65507c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 266 | 0x655080 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100003de, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003de, 8) | inferred |
| 267 | 0x655080 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x17b, 4) | inferred |
| 268 | 0x655080 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x17b, 4) | inferred |
| 269 | 0x655080 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x17b, 4) | inferred |
| 270 | 0x655080 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x17b, 4) | inferred |
| 271 | 0x655080 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x17b, 4) | inferred |
| 272 | 0x655080 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x17b, 4) | inferred |
| 273 | 0x655080 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x17b, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x17b, 4) | inferred |
| 274 | 0x655080 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x17b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x17b, 4) | inferred |
| 275 | 0x655080 | (unique, 0x100003de, 8) = copy((const, 0x864c2f, 8)) | (unique, 0x100003de, 8) | (const, 0x864c2f, 8) | inferred |
| 276 | 0x655084 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 277 | 0x655084 | if ((unique, 0x31500, 1)) goto (ram, 0x655188, 1) |  | (ram, 0x655188, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x655090 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 279 | 0x655094 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100002f6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002f6, 8) | inferred |
| 280 | 0x655094 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x188, 4) | inferred |
| 281 | 0x655094 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x188, 4) | inferred |
| 282 | 0x655094 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x188, 4) | inferred |
| 283 | 0x655094 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x188, 4) | inferred |
| 284 | 0x655094 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x188, 4) | inferred |
| 285 | 0x655094 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x188, 4) | inferred |
| 286 | 0x655094 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x188, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x188, 4) | inferred |
| 287 | 0x655094 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x188, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x188, 4) | inferred |
| 288 | 0x655094 | (unique, 0x100002f6, 8) = copy((const, 0x83dcc9, 8)) | (unique, 0x100002f6, 8) | (const, 0x83dcc9, 8) | inferred |
| 289 | 0x655098 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 290 | 0x655098 | if ((unique, 0x31500, 1)) goto (ram, 0x6551a0, 1) |  | (ram, 0x6551a0, 1), (unique, 0x31500, 1) | inferred |
| 291 | 0x6550a4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 292 | 0x6550a8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100002e6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100002e6, 8) | inferred |
| 293 | 0x6550a8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x195, 4) | inferred |
| 294 | 0x6550a8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x195, 4) | inferred |
| 295 | 0x6550a8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x195, 4) | inferred |
| 296 | 0x6550a8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x195, 4) | inferred |
| 297 | 0x6550a8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x195, 4) | inferred |
| 298 | 0x6550a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x195, 4) | inferred |
| 299 | 0x6550a8 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x195, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x195, 4) | inferred |
| 300 | 0x6550a8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x195, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x195, 4) | inferred |
| 301 | 0x6550a8 | (unique, 0x100002e6, 8) = copy((const, 0x83dc92, 8)) | (unique, 0x100002e6, 8) | (const, 0x83dc92, 8) | inferred |
| 302 | 0x6550ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 303 | 0x6550ac | if ((unique, 0x31500, 1)) goto (ram, 0x6551b8, 1) |  | (ram, 0x6551b8, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x6550b8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 305 | 0x6550bc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000306, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000306, 8) | inferred |
| 306 | 0x6550bc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1a2, 4) | inferred |
| 307 | 0x6550bc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a2, 4) | inferred |
| 308 | 0x6550bc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a2, 4) | inferred |
| 309 | 0x6550bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a2, 4) | inferred |
| 310 | 0x6550bc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1a2, 4) | inferred |
| 311 | 0x6550bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4) | inferred |
| 312 | 0x6550bc | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1a2, 4) | inferred |
| 313 | 0x6550bc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1a2, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1a2, 4) | inferred |
| 314 | 0x6550bc | (unique, 0x10000306, 8) = copy((const, 0x83dcd3, 8)) | (unique, 0x10000306, 8) | (const, 0x83dcd3, 8) | inferred |
| 315 | 0x6550c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 316 | 0x6550c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6551c0, 1) |  | (ram, 0x6551c0, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x6550cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 318 | 0x6550d0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000035e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000035e, 8) | inferred |
| 319 | 0x6550d0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1af, 4) | inferred |
| 320 | 0x6550d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1af, 4) | inferred |
| 321 | 0x6550d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1af, 4) | inferred |
| 322 | 0x6550d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1af, 4) | inferred |
| 323 | 0x6550d0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1af, 4) | inferred |
| 324 | 0x6550d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1af, 4) | inferred |
| 325 | 0x6550d0 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1af, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1af, 4) | inferred |
| 326 | 0x6550d0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1af, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1af, 4) | inferred |
| 327 | 0x6550d0 | (unique, 0x1000035e, 8) = copy((const, 0x857be9, 8)) | (unique, 0x1000035e, 8) | (const, 0x857be9, 8) | inferred |
| 328 | 0x6550d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 329 | 0x6550d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6551c8, 1) |  | (ram, 0x6551c8, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x6550e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 331 | 0x6550e4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000366, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000366, 8) | inferred |
| 332 | 0x6550e4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1bc, 4) | inferred |
| 333 | 0x6550e4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1bc, 4) | inferred |
| 334 | 0x6550e4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1bc, 4) | inferred |
| 335 | 0x6550e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4) | inferred |
| 336 | 0x6550e4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4) | inferred |
| 337 | 0x6550e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1bc, 4) | inferred |
| 338 | 0x6550e4 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1bc, 4) | inferred |
| 339 | 0x6550e4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1bc, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1bc, 4) | inferred |
| 340 | 0x6550e4 | (unique, 0x10000366, 8) = copy((const, 0x857bf0, 8)) | (unique, 0x10000366, 8) | (const, 0x857bf0, 8) | inferred |
| 341 | 0x6550e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 342 | 0x6550e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6551d0, 1) |  | (ram, 0x6551d0, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x6550f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 344 | 0x6550f8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100003ee, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100003ee, 8) | inferred |
| 345 | 0x6550f8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1c9, 4) | inferred |
| 346 | 0x6550f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4) | inferred |
| 347 | 0x6550f8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4) | inferred |
| 348 | 0x6550f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4) | inferred |
| 349 | 0x6550f8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1c9, 4) | inferred |
| 350 | 0x6550f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c9, 4) | inferred |
| 351 | 0x6550f8 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1c9, 4) | inferred |
| 352 | 0x6550f8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1c9, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1c9, 4) | inferred |
| 353 | 0x6550f8 | (unique, 0x100003ee, 8) = copy((const, 0x864c39, 8)) | (unique, 0x100003ee, 8) | (const, 0x864c39, 8) | inferred |
| 354 | 0x6550fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 355 | 0x6550fc | if ((unique, 0x31500, 1)) goto (ram, 0x6551e8, 1) |  | (ram, 0x6551e8, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x655108 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 357 | 0x65510c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000036e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000036e, 8) | inferred |
| 358 | 0x65510c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1d6, 4) | inferred |
| 359 | 0x65510c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1d6, 4) | inferred |
| 360 | 0x65510c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1d6, 4) | inferred |
| 361 | 0x65510c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1d6, 4) | inferred |
| 362 | 0x65510c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1d6, 4) | inferred |
| 363 | 0x65510c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d6, 4) | inferred |
| 364 | 0x65510c | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1d6, 4) | inferred |
| 365 | 0x65510c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1d6, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1d6, 4) | inferred |
| 366 | 0x65510c | (unique, 0x1000036e, 8) = copy((const, 0x857bf8, 8)) | (unique, 0x1000036e, 8) | (const, 0x857bf8, 8) | inferred |
| 367 | 0x655110 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 368 | 0x655110 | if ((unique, 0x31500, 1)) goto (ram, 0x655204, 1) |  | (ram, 0x655204, 1), (unique, 0x31500, 1) | inferred |
| 369 | 0x65511c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 370 | 0x655120 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000316, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000316, 8) | inferred |
| 371 | 0x655120 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1e3, 4) | inferred |
| 372 | 0x655120 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e3, 4) | inferred |
| 373 | 0x655120 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1e3, 4) | inferred |
| 374 | 0x655120 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e3, 4) | inferred |
| 375 | 0x655120 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1e3, 4) | inferred |
| 376 | 0x655120 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e3, 4) | inferred |
| 377 | 0x655120 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0x1e3, 4) | inferred |
| 378 | 0x655120 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1e3, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1e3, 4) | inferred |
| 379 | 0x655120 | (unique, 0x10000316, 8) = copy((const, 0x83dcdd, 8)) | (unique, 0x10000316, 8) | (const, 0x83dcdd, 8) | inferred |
| 380 | 0x655124 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 381 | 0x655124 | if ((unique, 0x31300, 1)) goto (ram, 0x655220, 1) |  | (ram, 0x655220, 1), (unique, 0x31300, 1) | inferred |
| 382 | 0x655130 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 383 | 0x655130 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 384 | 0x655130 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f3, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f3, 4) | inferred |
| 385 | 0x655130 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 386 | 0x655134 | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 387 | 0x655138 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 388 | 0x655138 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 389 | 0x655138 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1f8, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1f8, 4) | inferred |
| 390 | 0x655138 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x1fa, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x1fa, 4) | inferred |
| 391 | 0x655138 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 392 | 0x655138 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 393 | 0x65513c | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 394 | 0x655148 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x65514c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 396 | 0x65514c | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 397 | 0x65514c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x41d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x41d, 4) | inferred |
| 398 | 0x65514c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 399 | 0x655150 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 400 | 0x655150 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 401 | 0x655150 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x421, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x421, 4) | inferred |
| 402 | 0x655150 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x423, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x423, 4) | inferred |
| 403 | 0x655150 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 404 | 0x655150 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 405 | 0x655154 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 406 | 0x655160 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 407 | 0x655160 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 408 | 0x655160 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x405, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x405, 4) | inferred |
| 409 | 0x655160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 410 | 0x655164 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 411 | 0x655164 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 412 | 0x655164 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x409, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x409, 4) | inferred |
| 413 | 0x655164 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x40b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x40b, 4) | inferred |
| 414 | 0x655164 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 415 | 0x655164 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 416 | 0x655168 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 417 | 0x65516c | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 418 | 0x655178 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 419 | 0x655178 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 420 | 0x655178 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3ef, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3ef, 4) | inferred |
| 421 | 0x655178 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 422 | 0x65517c | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 423 | 0x65517c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 424 | 0x65517c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3f3, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3f3, 4) | inferred |
| 425 | 0x65517c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3f5, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3f5, 4) | inferred |
| 426 | 0x65517c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 427 | 0x65517c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 428 | 0x655180 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 429 | 0x655184 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 430 | 0x655190 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 431 | 0x655190 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 432 | 0x655190 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3d7, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3d7, 4) | inferred |
| 433 | 0x655190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 434 | 0x655194 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 435 | 0x655194 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 436 | 0x655194 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3db, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3db, 4) | inferred |
| 437 | 0x655194 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3dd, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3dd, 4) | inferred |
| 438 | 0x655194 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 439 | 0x655194 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 440 | 0x655198 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 441 | 0x65519c | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 442 | 0x6551a8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 443 | 0x6551a8 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 444 | 0x6551a8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3c1, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3c1, 4) | inferred |
| 445 | 0x6551a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 446 | 0x6551ac | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 447 | 0x6551ac | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 448 | 0x6551ac | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3c5, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3c5, 4) | inferred |
| 449 | 0x6551ac | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3c7, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3c7, 4) | inferred |
| 450 | 0x6551ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 451 | 0x6551ac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 452 | 0x6551b0 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 453 | 0x6551b4 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 454 | 0x6551b8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 455 | 0x6551bc | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 456 | 0x6551c0 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 457 | 0x6551c4 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 458 | 0x6551c8 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 459 | 0x6551cc | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 460 | 0x6551d8 | *((unique, 0x1000074f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x3f800000, 4) | exact |
| 461 | 0x6551d8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3a4, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3a4, 4) | inferred |
| 462 | 0x6551d8 | (unique, 0x1000074f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000074f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 463 | 0x6551d8 | (unique, 0x10000757, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000757, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 464 | 0x6551d8 | *((unique, 0x10000757, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000757, 8), (const, 0x3f800000, 4) | exact |
| 465 | 0x6551dc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 466 | 0x6551dc | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff28, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff28, 4), (const, 0x0, 4) | inferred |
| 467 | 0x6551dc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3a7, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3a7, 4) | inferred |
| 468 | 0x6551dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 469 | 0x6551e0 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 470 | 0x6551e4 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 471 | 0x6551f0 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff28, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 472 | 0x6551f4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 473 | 0x6551f4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 474 | 0x6551f4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x397, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x397, 4) | inferred |
| 475 | 0x6551f4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x399, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x399, 4) | inferred |
| 476 | 0x6551f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 477 | 0x6551f4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 478 | 0x6551f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 479 | 0x6551f8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x39b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x39b, 4) | inferred |
| 480 | 0x6551f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 481 | 0x6551fc | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 482 | 0x655200 | branch((ram, 0x65521c, 1)) |  | (ram, 0x65521c, 1) | inferred |
| 483 | 0x65520c | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff28, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 484 | 0x655210 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff24, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff24, 4) | exact |
| 485 | 0x655210 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff20... | exact |
| 486 | 0x655210 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x37b, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x37b, 4) | inferred |
| 487 | 0x655210 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x37d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x37d, 4) | inferred |
| 488 | 0x655210 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 489 | 0x655210 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 490 | 0x655214 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 491 | 0x655214 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x37f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x37f, 4) | inferred |
| 492 | 0x655214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 493 | 0x655218 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 494 | 0x65521c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 495 | 0x65521c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 496 | 0x65521c | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 497 | 0x65521c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 498 | 0x65521c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 499 | 0x65521c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x654ea4\n0x654ef4"]
    BB1["Block 1\n0x654ef8\n0x654f10"]
    BB2["Block 2\n0x654f14\n0x654fe8"]
    BB3["Block 3\n0x654fec\n0x654ff4"]
    BB4["Block 4\n0x654ffc\n0x655004"]
    BB5["Block 5\n0x655010\n0x655014"]
    BB6["Block 6\n0x655008\n0x655008"]
    BB7["Block 7\n0x654ff8\n0x654ff8"]
    BB8["Block 8\n0x655018\n0x655048"]
    BB9["Block 9\n0x655140\n0x655154"]
    BB10["Block 10\n0x65504c\n0x65505c"]
    BB11["Block 11\n0x655158\n0x65516c"]
    BB12["Block 12\n0x655060\n0x655070"]
    BB13["Block 13\n0x655170\n0x655184"]
    BB14["Block 14\n0x655074\n0x655084"]
    BB15["Block 15\n0x655188\n0x65519c"]
    BB16["Block 16\n0x655088\n0x655098"]
    BB17["Block 17\n0x6551a0\n0x6551b4"]
    BB18["Block 18\n0x65509c\n0x6550ac"]
    BB19["Block 19\n0x6551b8\n0x6551bc"]
    BB20["Block 20\n0x6550b0\n0x6550c0"]
    BB21["Block 21\n0x6551c0\n0x6551c4"]
    BB22["Block 22\n0x6550c4\n0x6550d4"]
    BB23["Block 23\n0x6551c8\n0x6551cc"]
    BB24["Block 24\n0x6550d8\n0x6550e8"]
    BB25["Block 25\n0x6551d0\n0x6551e4"]
    BB26["Block 26\n0x6550ec\n0x6550fc"]
    BB27["Block 27\n0x6551e8\n0x655200"]
    BB28["Block 28\n0x655100\n0x655110"]
    BB29["Block 29\n0x655204\n0x655218"]
    BB30["Block 30\n0x655114\n0x655124"]
    BB31["Block 31\n0x655128\n0x65513c"]
    BB32["Block 32\n0x65521c\n0x65521c"]
    BB33["Block 33\n0x655220\n0x65524c"]
    BB34["Block 34\n0x65534c\n0x655350"]
    BB35["Block 35\n0x655250\n0x655260"]
    BB36["Block 36\n0x655354\n0x655358"]
    BB37["Block 37\n0x655264\n0x655274"]
    BB38["Block 38\n0x65535c\n0x655360"]
    BB39["Block 39\n0x655278\n0x655288"]
    BB40["Block 40\n0x655364\n0x655368"]
    BB41["Block 41\n0x65528c\n0x65529c"]
    BB42["Block 42\n0x65536c\n0x655370"]
    BB43["Block 43\n0x6552a0\n0x6552b0"]
    BB44["Block 44\n0x655374\n0x655378"]
    BB45["Block 45\n0x6552b4\n0x6552c4"]
    BB46["Block 46\n0x65537c\n0x655380"]
    BB47["Block 47\n0x6552c8\n0x6552d8"]
    BB48["Block 48\n0x655384\n0x655388"]
    BB49["Block 49\n0x6552dc\n0x6552ec"]
    BB50["Block 50\n0x65538c\n0x655390"]
    BB51["Block 51\n0x6552f0\n0x655300"]
    BB52["Block 52\n0x655394\n0x655398"]
    BB53["Block 53\n0x655304\n0x655314"]
    BB54["Block 54\n0x65539c\n0x6553a0"]
    BB55["Block 55\n0x655318\n0x655328"]
    BB56["Block 56\n0x6553a4\n0x6553a4"]
    BB57["Block 57\n0x6553a8\n0x6553a8"]
    BB58["Block 58\n0x65532c\n0x65533c"]
    BB59["Block 59\n0x655340\n0x655348"]
    BB60["Block 60\n0x6553ac\n0x6553b0"]
    BB61["Block 61\n0x6553b4\n0x6553c4"]
    BB62["Block 62\n0x6553c8\n0x6553dc"]
    BB63["Block 63\n0x6553e0\n0x6553e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB57
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB57
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB57
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB57
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB57
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB57
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB57
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB57
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB57
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB60
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654ea4 | 0x654ef4 | 0 | 2 |
| 1 | 0x654ef8 | 0x654f10 | 1 | 1 |
| 2 | 0x654f14 | 0x654fe8 | 2 | 2 |
| 3 | 0x654fec | 0x654ff4 | 1 | 1 |
| 4 | 0x654ffc | 0x655004 | 2 | 2 |
| 5 | 0x655010 | 0x655014 | 1 | 1 |
| 6 | 0x655008 | 0x655008 | 1 | 2 |
| 7 | 0x654ff8 | 0x654ff8 | 2 | 1 |
| 8 | 0x655018 | 0x655048 | 2 | 2 |
| 9 | 0x655140 | 0x655154 | 1 | 1 |
| 10 | 0x65504c | 0x65505c | 1 | 2 |
| 11 | 0x655158 | 0x65516c | 1 | 1 |
| 12 | 0x655060 | 0x655070 | 1 | 2 |
| 13 | 0x655170 | 0x655184 | 1 | 1 |
| 14 | 0x655074 | 0x655084 | 1 | 2 |
| 15 | 0x655188 | 0x65519c | 1 | 1 |
| 16 | 0x655088 | 0x655098 | 1 | 2 |
| 17 | 0x6551a0 | 0x6551b4 | 1 | 1 |
| 18 | 0x65509c | 0x6550ac | 1 | 2 |
| 19 | 0x6551b8 | 0x6551bc | 1 | 1 |
| 20 | 0x6550b0 | 0x6550c0 | 1 | 2 |
| 21 | 0x6551c0 | 0x6551c4 | 1 | 1 |
| 22 | 0x6550c4 | 0x6550d4 | 1 | 2 |
| 23 | 0x6551c8 | 0x6551cc | 1 | 1 |
| 24 | 0x6550d8 | 0x6550e8 | 1 | 2 |
| 25 | 0x6551d0 | 0x6551e4 | 1 | 1 |
| 26 | 0x6550ec | 0x6550fc | 1 | 2 |
| 27 | 0x6551e8 | 0x655200 | 1 | 1 |
| 28 | 0x655100 | 0x655110 | 1 | 2 |
| 29 | 0x655204 | 0x655218 | 1 | 1 |
| 30 | 0x655114 | 0x655124 | 1 | 2 |
| 31 | 0x655128 | 0x65513c | 1 | 1 |
| 32 | 0x65521c | 0x65521c | 12 | 1 |
| 33 | 0x655220 | 0x65524c | 2 | 2 |
| 34 | 0x65534c | 0x655350 | 1 | 1 |
| 35 | 0x655250 | 0x655260 | 1 | 2 |
| 36 | 0x655354 | 0x655358 | 1 | 1 |
| 37 | 0x655264 | 0x655274 | 1 | 2 |
| 38 | 0x65535c | 0x655360 | 1 | 1 |
| 39 | 0x655278 | 0x655288 | 1 | 2 |
| 40 | 0x655364 | 0x655368 | 1 | 1 |
| 41 | 0x65528c | 0x65529c | 1 | 2 |
| 42 | 0x65536c | 0x655370 | 1 | 1 |
| 43 | 0x6552a0 | 0x6552b0 | 1 | 2 |
| 44 | 0x655374 | 0x655378 | 1 | 1 |
| 45 | 0x6552b4 | 0x6552c4 | 1 | 2 |
| 46 | 0x65537c | 0x655380 | 1 | 1 |
| 47 | 0x6552c8 | 0x6552d8 | 1 | 2 |
| 48 | 0x655384 | 0x655388 | 1 | 1 |
| 49 | 0x6552dc | 0x6552ec | 1 | 2 |
| 50 | 0x65538c | 0x655390 | 1 | 1 |
| 51 | 0x6552f0 | 0x655300 | 1 | 2 |
| 52 | 0x655394 | 0x655398 | 1 | 1 |
| 53 | 0x655304 | 0x655314 | 1 | 2 |
| 54 | 0x65539c | 0x6553a0 | 1 | 1 |
| 55 | 0x655318 | 0x655328 | 1 | 2 |
| 56 | 0x6553a4 | 0x6553a4 | 1 | 1 |
| 57 | 0x6553a8 | 0x6553a8 | 12 | 1 |
| 58 | 0x65532c | 0x65533c | 1 | 2 |
| 59 | 0x655340 | 0x655348 | 1 | 1 |
| 60 | 0x6553ac | 0x6553b0 | 2 | 1 |
| 61 | 0x6553b4 | 0x6553c4 | 2 | 2 |
| 62 | 0x6553c8 | 0x6553dc | 1 | 0 |
| 63 | 0x6553e0 | 0x6553e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x654ea4\n0x654ef7"]
    BB1["Block 1\n0x654ef8\n0x654f13"]
    BB2["Block 2\n0x654f14\n0x654f73"]
    BB3["Block 3\n0x654f74\n0x654feb"]
    BB4["Block 4\n0x654fec\n0x654ff7"]
    BB5["Block 5\n0x654ff8\n0x654ffb"]
    BB6["Block 6\n0x654ffc\n0x655007"]
    BB7["Block 7\n0x655008\n0x65500b"]
    BB8["Block 8\n0x65500c\n0x65500f"]
    BB9["Block 9\n0x655010\n0x655017"]
    BB10["Block 10\n0x655018\n0x65504b"]
    BB11["Block 11\n0x65504c\n0x65505f"]
    BB12["Block 12\n0x655060\n0x655073"]
    BB13["Block 13\n0x655074\n0x655087"]
    BB14["Block 14\n0x655088\n0x65509b"]
    BB15["Block 15\n0x65509c\n0x6550af"]
    BB16["Block 16\n0x6550b0\n0x6550c3"]
    BB17["Block 17\n0x6550c4\n0x6550d7"]
    BB18["Block 18\n0x6550d8\n0x6550eb"]
    BB19["Block 19\n0x6550ec\n0x6550ff"]
    BB20["Block 20\n0x655100\n0x655113"]
    BB21["Block 21\n0x655114\n0x655127"]
    BB22["Block 22\n0x655128\n0x65513f"]
    BB23["Block 23\n0x655140\n0x655157"]
    BB24["Block 24\n0x655158\n0x65516f"]
    BB25["Block 25\n0x655170\n0x655187"]
    BB26["Block 26\n0x655188\n0x65519f"]
    BB27["Block 27\n0x6551a0\n0x6551b7"]
    BB28["Block 28\n0x6551b8\n0x6551bf"]
    BB29["Block 29\n0x6551c0\n0x6551c7"]
    BB30["Block 30\n0x6551c8\n0x6551cf"]
    BB31["Block 31\n0x6551d0\n0x6551e7"]
    BB32["Block 32\n0x6551e8\n0x655203"]
    BB33["Block 33\n0x655204\n0x65521b"]
    BB34["Block 34\n0x65521c\n0x65521f"]
    BB35["Block 35\n0x655220\n0x65524f"]
    BB36["Block 36\n0x655250\n0x655263"]
    BB37["Block 37\n0x655264\n0x655277"]
    BB38["Block 38\n0x655278\n0x65528b"]
    BB39["Block 39\n0x65528c\n0x65529f"]
    BB40["Block 40\n0x6552a0\n0x6552b3"]
    BB41["Block 41\n0x6552b4\n0x6552c7"]
    BB42["Block 42\n0x6552c8\n0x6552db"]
    BB43["Block 43\n0x6552dc\n0x6552ef"]
    BB44["Block 44\n0x6552f0\n0x655303"]
    BB45["Block 45\n0x655304\n0x655317"]
    BB46["Block 46\n0x655318\n0x65532b"]
    BB47["Block 47\n0x65532c\n0x65533f"]
    BB48["Block 48\n0x655340\n0x65534b"]
    BB49["Block 49\n0x65534c\n0x655353"]
    BB50["Block 50\n0x655354\n0x65535b"]
    BB51["Block 51\n0x65535c\n0x655363"]
    BB52["Block 52\n0x655364\n0x65536b"]
    BB53["Block 53\n0x65536c\n0x655373"]
    BB54["Block 54\n0x655374\n0x65537b"]
    BB55["Block 55\n0x65537c\n0x655383"]
    BB56["Block 56\n0x655384\n0x65538b"]
    BB57["Block 57\n0x65538c\n0x655393"]
    BB58["Block 58\n0x655394\n0x65539b"]
    BB59["Block 59\n0x65539c\n0x6553a3"]
    BB60["Block 60\n0x6553a4\n0x6553a7"]
    BB61["Block 61\n0x6553a8\n0x6553ab"]
    BB62["Block 62\n0x6553ac\n0x6553b3"]
    BB63["Block 63\n0x6553b4\n0x6553c7"]
    BB64["Block 64\n0x6553c8\n0x6553df"]
    BB65["Block 65\n0x6553e0\n0x6553e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"UNCONDITIONAL JUMP"| BB34
    BB24 -->|"UNCONDITIONAL JUMP"| BB34
    BB25 -->|"UNCONDITIONAL JUMP"| BB34
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"UNCONDITIONAL JUMP"| BB34
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB50
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB51
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB53
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB55
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB56
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB59
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB60
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB62
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB63
    BB49 -->|"UNCONDITIONAL JUMP"| BB61
    BB50 -->|"UNCONDITIONAL JUMP"| BB61
    BB51 -->|"UNCONDITIONAL JUMP"| BB61
    BB52 -->|"UNCONDITIONAL JUMP"| BB61
    BB53 -->|"UNCONDITIONAL JUMP"| BB61
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654ea4 | 0x654ef7 | 21 |
| 1 | 0x654ef8 | 0x654f13 | 7 |
| 2 | 0x654f14 | 0x654f73 | 24 |
| 3 | 0x654f74 | 0x654feb | 30 |
| 4 | 0x654fec | 0x654ff7 | 3 |
| 5 | 0x654ff8 | 0x654ffb | 1 |
| 6 | 0x654ffc | 0x655007 | 3 |
| 7 | 0x655008 | 0x65500b | 1 |
| 8 | 0x65500c | 0x65500f | 1 |
| 9 | 0x655010 | 0x655017 | 2 |
| 10 | 0x655018 | 0x65504b | 13 |
| 11 | 0x65504c | 0x65505f | 5 |
| 12 | 0x655060 | 0x655073 | 5 |
| 13 | 0x655074 | 0x655087 | 5 |
| 14 | 0x655088 | 0x65509b | 5 |
| 15 | 0x65509c | 0x6550af | 5 |
| 16 | 0x6550b0 | 0x6550c3 | 5 |
| 17 | 0x6550c4 | 0x6550d7 | 5 |
| 18 | 0x6550d8 | 0x6550eb | 5 |
| 19 | 0x6550ec | 0x6550ff | 5 |
| 20 | 0x655100 | 0x655113 | 5 |
| 21 | 0x655114 | 0x655127 | 5 |
| 22 | 0x655128 | 0x65513f | 6 |
| 23 | 0x655140 | 0x655157 | 6 |
| 24 | 0x655158 | 0x65516f | 6 |
| 25 | 0x655170 | 0x655187 | 6 |
| 26 | 0x655188 | 0x65519f | 6 |
| 27 | 0x6551a0 | 0x6551b7 | 6 |
| 28 | 0x6551b8 | 0x6551bf | 2 |
| 29 | 0x6551c0 | 0x6551c7 | 2 |
| 30 | 0x6551c8 | 0x6551cf | 2 |
| 31 | 0x6551d0 | 0x6551e7 | 6 |
| 32 | 0x6551e8 | 0x655203 | 7 |
| 33 | 0x655204 | 0x65521b | 6 |
| 34 | 0x65521c | 0x65521f | 1 |
| 35 | 0x655220 | 0x65524f | 12 |
| 36 | 0x655250 | 0x655263 | 5 |
| 37 | 0x655264 | 0x655277 | 5 |
| 38 | 0x655278 | 0x65528b | 5 |
| 39 | 0x65528c | 0x65529f | 5 |
| 40 | 0x6552a0 | 0x6552b3 | 5 |
| 41 | 0x6552b4 | 0x6552c7 | 5 |
| 42 | 0x6552c8 | 0x6552db | 5 |
| 43 | 0x6552dc | 0x6552ef | 5 |
| 44 | 0x6552f0 | 0x655303 | 5 |
| 45 | 0x655304 | 0x655317 | 5 |
| 46 | 0x655318 | 0x65532b | 5 |
| 47 | 0x65532c | 0x65533f | 5 |
| 48 | 0x655340 | 0x65534b | 3 |
| 49 | 0x65534c | 0x655353 | 2 |
| 50 | 0x655354 | 0x65535b | 2 |
| 51 | 0x65535c | 0x655363 | 2 |
| 52 | 0x655364 | 0x65536b | 2 |
| 53 | 0x65536c | 0x655373 | 2 |
| 54 | 0x655374 | 0x65537b | 2 |
| 55 | 0x65537c | 0x655383 | 2 |
| 56 | 0x655384 | 0x65538b | 2 |
| 57 | 0x65538c | 0x655393 | 2 |
| 58 | 0x655394 | 0x65539b | 2 |
| 59 | 0x65539c | 0x6553a3 | 2 |
| 60 | 0x6553a4 | 0x6553a7 | 1 |
| 61 | 0x6553a8 | 0x6553ab | 1 |
| 62 | 0x6553ac | 0x6553b3 | 2 |
| 63 | 0x6553b4 | 0x6553c7 | 5 |
| 64 | 0x6553c8 | 0x6553df | 6 |
| 65 | 0x6553e0 | 0x6553e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 8 | 32 |
| 8 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 33 | 57 |
| 55 | 58 |
| 58 | 59 |
| 33 | 60 |
| 33 | 61 |
| 61 | 62 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3236c0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327620, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x1000078f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadVehicleObject["LoadVehicleObject"]
    None_callee[""]
    LoadVehicleObject -->|"call"| None_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadVehicleObject -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadVehicleObject -->|"call"| AddTxdSlot_callee
    sscanf_callee["sscanf"]
    LoadVehicleObject -->|"call"| sscanf_callee
    AddVehicleModel_callee["AddVehicleModel"]
    LoadVehicleObject -->|"call"| AddVehicleModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadVehicleObject -->|"call"| GetUppercaseKey_callee
    strcpy_callee["strcpy"]
    LoadVehicleObject -->|"call"| strcpy_callee
    GetModelCDName_callee["GetModelCDName"]
    LoadVehicleObject -->|"call"| GetModelCDName_callee
    SetTexDictionary_callee["SetTexDictionary"]
    LoadVehicleObject -->|"call"| SetTexDictionary_callee
    None_callee[""]
    LoadVehicleObject --->|"indirect"| None_callee
    strncpy_callee["strncpy"]
    LoadVehicleObject -->|"call"| strncpy_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    GetHandlingId_callee["GetHandlingId"]
    LoadVehicleObject -->|"call"| GetHandlingId_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadVehicleObject -->|"call"| strcmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadVehicleObject -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x654ebc` | No | No |  |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x654ee8` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x654f0c` | No | Yes | AddTxdSlot |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x654f74` | No | Yes | sscanf |
| `AddVehicleModel` | `CModelInfo` | `0x3236c0` | `0x654f7c` | No | Yes | AddVehicleModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x654f88` | No | Yes | GetUppercaseKey |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x654f98` | No | Yes | strcpy |
| `GetModelCDName` | `CStreaming` | `0x327620` | `0x654fa0` | No | Yes | GetModelCDName |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x654fb0` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x654fe0` | Yes | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x655024` | No | Yes | strncpy |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655044` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655058` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65506c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655080` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655094` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6550a8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6550bc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6550d0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6550e4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6550f8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65510c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655120` | No | Yes | strcmp |
| `GetHandlingId` | `cHandlingDataMgr` | `0x328da0` | `0x65522c` | No | Yes | GetHandlingId |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655248` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65525c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655270` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655284` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655298` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6552ac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6552c0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6552d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6552e8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6552fc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655310` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655324` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x655338` | No | Yes | strcmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6553e0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b428` | — | — | INDIRECTION | No | Yes |
| `0x8dbea0` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

