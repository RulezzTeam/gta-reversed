# Function: `ProcessWeapons`

> **Qualified Name:** `CVehicle::ProcessWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1dd8` |
| **Signature** | `void ProcessWeapons(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x7b1dd8` .. `0x7b2147` |

## Function Metadata

**Comment:**

Vehicle.cpp:9020
DWARF DIE: 11ce390
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessWeapons(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1dd8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessWeapons(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ClearCrossHairImmediately @ 0x3235d0 | CWeaponEffects
 * CALLEE: GetPlaneWeaponFiringStatus @ 0x7b2148 | CVehicle
 * CALLEE: FirePlaneGuns @ 0x7b2550 | CVehicle
 * CALLEE: PossiblyDropFreeFallBombForPlayer @ 0x7b292c | CVehicle
 * CALLEE: FireUnguidedMissile @ 0x7b2f28 | CVehicle
 * CALLEE: FireHeatSeakingMissile @ 0x7b2bf8 | CVehicle
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * TYPE: CVehicle * | CVehicle
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool[4] | bool[4
 * TYPE: RwObject * | RwObject
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9020
   DWARF DIE: 11ce390
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessWeapons(CVehicle * this) */

void __thiscall CVehicle::ProcessWeapons(CVehicle *this)

{
  byte bVar1;
  short sVar2;
  eOrdnanceType iType;
  CVehicle *pCVar3;
  FxSystem_c *this_00;
  RwMatrix *mat;
  RwObject *pRVar4;
  UInt8 UVar5;
  UInt8 UVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  eOrdnanceType local_38;
  bool local_34 [4];
  
                    /* Unresolved local var: bool bFireGun@[???]
                       Unresolved local var: eOrdnanceType iFireOrdnance@[???]
                       Unresolved local var: CEntity * pTarget@[???]
                       Unresolved local var: FxSystem_c * * pGunflashFxPtrs@[???] */
  if (((this->m_vehicleType == 4) && (pCVar3 = FindPlayerVehicle(-1,false), pCVar3 == this)) &&
     (this[1].AutoPilot.TimeToLeaveLink == 0)) {
    CWeaponEffects::ClearCrossHairImmediately(0);
  }
  if (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) != 0) {
    return;
  }
  local_34[0] = false;
  local_38 = ORDNANCE_TYPE_NONE;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if ((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) == 8) {
    pCVar3 = (CVehicle *)GetPlaneWeaponFiringStatus(this,local_34,&local_38);
                    /* Begin: inline void SelectPlaneWeapon(CVehicle * this, bool bFireGun,
                       eOrdnanceType iFireOrdnance) */
    sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (sVar2 < 0x1dc) {
      if (sVar2 != 0x1a9) {
        if ((sVar2 == 0x1bf) || (sVar2 == 0x1d0)) {
          if (local_34[0] == false) {
            UVar6 = this->m_SelectedWeapon;
          }
          else {
            UVar6 = '\x01';
          }
          goto LAB_007b1f60;
        }
        goto LAB_007b1f64;
      }
LAB_007b1ec0:
      if (local_34[0] == false) {
        UVar5 = this->m_SelectedWeapon;
      }
      else {
        UVar5 = '\x01';
      }
      UVar6 = '\x04';
LAB_007b1f5c:
      if (local_38 != ORDNANCE_TYPE_PRIMARY) {
        UVar6 = UVar5;
      }
    }
    else {
      if (sVar2 == 0x1dc) {
        if (local_34[0] == false) {
          UVar5 = this->m_SelectedWeapon;
        }
        else {
          UVar5 = '\x01';
        }
        UVar6 = '\x02';
        goto LAB_007b1f5c;
      }
      if (sVar2 != 0x208) {
        if (sVar2 == 0x240) goto LAB_007b1ec0;
        goto LAB_007b1f64;
      }
      if (local_34[0] == false) {
        UVar5 = this->m_SelectedWeapon;
      }
      else {
        UVar5 = '\x01';
      }
      this->m_SelectedWeapon = UVar5;
      if (local_38 == ORDNANCE_TYPE_SECONDARY) {
        UVar6 = '\x03';
      }
      else {
        if (local_38 != ORDNANCE_TYPE_PRIMARY) goto LAB_007b1f64;
        UVar6 = '\x04';
      }
    }
LAB_007b1f60:
    this->m_SelectedWeapon = UVar6;
  }
  else if (((byte)(this->m_nVehicleFlags).field_0x4 >> 4 & 1) == 0) {
    pCVar3 = (CVehicle *)0x0;
  }
  else {
    local_34[0] = true;
    local_38 = ORDNANCE_TYPE_PRIMARY;
    if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x208) {
      if (this->m_SelectedWeapon == '\x03') {
        pCVar3 = (CVehicle *)0x0;
        local_38 = ORDNANCE_TYPE_SECONDARY;
      }
      else {
        pCVar3 = (CVehicle *)0x0;
      }
    }
    else {
      pCVar3 = (CVehicle *)0x0;
    }
  }
LAB_007b1f64:
  iType = local_38;
  switch(this->m_SelectedWeapon) {
  case '\x01':
    if (local_34[0] != false) {
      FirePlaneGuns(this);
    }
    break;
  case '\x02':
    if (local_38 != ORDNANCE_TYPE_NONE) {
      PossiblyDropFreeFallBombForPlayer(this,local_38,true);
    }
    break;
  case '\x03':
    if (local_38 != ORDNANCE_TYPE_NONE) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) != 8) {
        bVar1 = (this->AutoPilot).Mission;
        if ((bVar1 < 0x40) && ((1L << ((long)(char)bVar1 & 0x3fU) & 0x8800000800000000U) != 0)) {
          pCVar3 = FindPlayerVehicle(-1,false);
        }
        else {
          pCVar3 = (CVehicle *)(this->AutoPilot).pTargetEntity;
        }
      }
      if (pCVar3 != (CVehicle *)0x0) {
        FireHeatSeakingMissile(this,(CEntity *)pCVar3,iType,true);
      }
    }
    break;
  case '\x04':
    if (local_38 != ORDNANCE_TYPE_NONE) {
      FireUnguidedMissile(this,local_38,true);
    }
  }
  if (this->m_vehicleType == 4) {
    lVar7._0_2_ = this[1].AutoPilot.OldNode.Region;
    lVar7._2_2_ = this[1].AutoPilot.OldNode.Index;
    lVar7._4_2_ = this[1].AutoPilot.NewNode.Region;
    lVar7._6_2_ = this[1].AutoPilot.NewNode.Index;
  }
  else {
    if (this->m_vehicleType != 3) {
      return;
    }
    lVar7._0_4_ = this[1].AutoPilot.ActualSpeed;
    lVar7._4_4_ = this[1].AutoPilot.MaxSpeedBuffer;
  }
  if (lVar7 == 0) {
    return;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: int numGuns@[???]
                       Begin: inline int GetPlaneNumGuns(CVehicle * this)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  lVar8 = 1;
  if (sVar2 < 0x208) {
    switch((int)sVar2) {
    case 0x1d0:
    case 0x1e7:
    case 0x1f1:
      break;
    case 0x1d1:
    case 0x1d2:
    case 0x1d3:
    case 0x1d4:
    case 0x1d5:
    case 0x1d6:
    case 0x1d7:
    case 0x1d8:
    case 0x1d9:
    case 0x1da:
    case 0x1db:
    case 0x1dd:
    case 0x1de:
    case 0x1df:
    case 0x1e0:
    case 0x1e1:
    case 0x1e2:
    case 0x1e3:
    case 0x1e4:
    case 0x1e5:
    case 0x1e6:
    case 0x1e8:
    case 0x1e9:
    case 0x1ea:
    case 0x1eb:
    case 0x1ec:
    case 0x1ed:
    case 0x1ee:
    case 0x1ef:
    case 0x1f0:
      goto switchD_007b2090_caseD_1d1;
    case 0x1dc:
      lVar8 = 6;
      break;
    default:
      if ((sVar2 != 0x1a9) && (sVar2 != 0x1bf)) {
        return;
      }
    }
  }
  else {
    if (sVar2 != 0x208) {
      if (sVar2 == 0x224) goto switchD_007b2090_caseD_1d0;
      if (sVar2 != 0x240) {
        return;
      }
    }
    lVar8 = 2;
  }
switchD_007b2090_caseD_1d0:
  lVar9 = 0;
  do {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int i@[???] */
    this_00 = *(FxSystem_c **)(lVar7 + lVar9 * 8);
    if (this_00 != (FxSystem_c *)0x0) {
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      pRVar4 = (this->super_CPhysical).super_CEntity.m_pRwObject;
      if (pRVar4 == (RwObject *)0x0) {
        mat = (RwMatrix *)0x0;
      }
      else {
        mat = (RwMatrix *)((long)pRVar4->parent + 0x20);
      }
      FxSystem_c::SetMatrix(this_00,mat);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 < lVar8);
switchD_007b2090_caseD_1d1:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b1df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b1df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3 | `0x7b1df8` | **CBRANCH** | `` | `(ram, 0x7b1e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b1e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x7b1e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x7b1e0c` | **CBRANCH** | `` | `(ram, 0x7b1e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b1e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7b1e10` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b1e10` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b1e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b1e14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x7b1e14` | **CBRANCH** | `` | `(ram, 0x7b1e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b1e1c` | **CALL** | `` | `(ram, 0x3235d0, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x7b1e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7b1e20` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b1e20` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000135, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b1e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000277, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b1e24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fe, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x7b1e24` | **CBRANCH** | `` | `(ram, 0x7b2100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7b1e24` | **INT_RIGHT** | `(unique, 0x100000fd, 1)` | `(unique, 0x1000043a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b1e24` | **INT_AND** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000fd, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x7b1e24` | **CAST** | `(unique, 0x1000043a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x7b1e28` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7b1e2c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7b1e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7b1e30` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b1e30` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b1e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000287, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b1e34` | **INT_RIGHT** | `(unique, 0x100000ff, 1)` | `(unique, 0x1000043b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7b1e34` | **CAST** | `(unique, 0x1000043b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x7b1e38` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100000ff, 1), (const, 0x8, 1)` | Bitwise OR |
| 32 | `0x7b1e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000043c, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 33 | `0x7b1e3c` | **CAST** | `(unique, 0x1000043c, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 34 | `0x7b1e40` | **CBRANCH** | `` | `(ram, 0x7b1e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b1e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b1e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b1e50` | **CALL** | `(unique, 0x1000043e, 8)` | `(ram, 0x7b2148, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 38 | `0x7b1e50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b1e50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b1e50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 41 | `0x7b1e54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x7b1e54` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b1e54` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b1e54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000297, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b1e68` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 46 | `0x7b1e68` | **CBRANCH** | `` | `(ram, 0x7b1ea8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7b1e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 48 | `0x7b1e70` | **CBRANCH** | `` | `(ram, 0x7b1ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7b1e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 50 | `0x7b1e78` | **CBRANCH** | `` | `(ram, 0x7b1e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7b1e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 52 | `0x7b1e80` | **CBRANCH** | `` | `(ram, 0x7b1f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b1e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x7b1e84` | **CBRANCH** | `` | `(ram, 0x7b1f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b1e88` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x7b1e8c` | **BRANCH** | `` | `(ram, 0x7b1f60, 1)` | Unconditional jump to target address |
| 57 | `0x7b1e8c` | **COPY** | `(unique, 0x10000434, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 58 | `0x7b1e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x7b1e90` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b1e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7b1e94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x7b1e94` | **CBRANCH** | `` | `(ram, 0x7b1ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7b1e94` | **INT_RIGHT** | `(unique, 0x10000100, 1)` | `(unique, 0x1000043d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7b1e94` | **INT_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x10000100, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x7b1e94` | **CAST** | `(unique, 0x1000043d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x7b1ea0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x7b1ea4` | **BRANCH** | `` | `(ram, 0x7b1f64, 1)` | Unconditional jump to target address |
| 68 | `0x7b1ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 69 | `0x7b1eac` | **CBRANCH** | `` | `(ram, 0x7b1f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7b1eb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 71 | `0x7b1eb4` | **CBRANCH** | `` | `(ram, 0x7b1f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7b1eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 73 | `0x7b1ebc` | **CBRANCH** | `` | `(ram, 0x7b1f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b1ec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x7b1ec0` | **CBRANCH** | `` | `(ram, 0x7b1f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7b1ec4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x7b1ec8` | **BRANCH** | `` | `(ram, 0x7b1f34, 1)` | Unconditional jump to target address |
| 78 | `0x7b1ed0` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x7b1ed4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x7b1ed8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x7b1ed8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b1ed8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b1ed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002af, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b1edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 85 | `0x7b1ee0` | **CBRANCH** | `` | `(ram, 0x7b1f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7b1ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7b1ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b1ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 89 | `0x7b1eec` | **CBRANCH** | `` | `(ram, 0x7b1f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7b1ef0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x7b1efc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b1f00` | **BRANCH** | `` | `(ram, 0x7b1f64, 1)` | Unconditional jump to target address |
| 93 | `0x7b1f04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x7b1f04` | **CBRANCH** | `` | `(ram, 0x7b1f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7b1f08` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x7b1f0c` | **BRANCH** | `` | `(ram, 0x7b1f54, 1)` | Unconditional jump to target address |
| 97 | `0x7b1f10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x7b1f10` | **CBRANCH** | `` | `(ram, 0x7b2114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7b1f14` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x7b1f18` | **BRANCH** | `` | `(ram, 0x7b2118, 1)` | Unconditional jump to target address |
| 101 | `0x7b1f1c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x7b1f24` | **BRANCH** | `` | `(ram, 0x7b1f64, 1)` | Unconditional jump to target address |
| 103 | `0x7b1f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x7b1f28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b1f2c` | **BRANCH** | `` | `(ram, 0x7b1f60, 1)` | Unconditional jump to target address |
| 106 | `0x7b1f2c` | **COPY** | `(unique, 0x10000435, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 107 | `0x7b1f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x7b1f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b1f34` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7b1f34` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7b1f38` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 112 | `0x7b1f3c` | **BRANCH** | `` | `(ram, 0x7b1f5c, 1)` | Unconditional jump to target address |
| 113 | `0x7b1f40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x7b1f4c` | **BRANCH** | `` | `(ram, 0x7b1f64, 1)` | Unconditional jump to target address |
| 115 | `0x7b1f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x7b1f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b1f54` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7b1f58` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 119 | `0x7b1f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7b1f5c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7b1f5c` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x4058, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7b1f5c` | **COPY** | `(unique, 0x10000438, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 123 | `0x7b1f5c` | **COPY** | `(unique, 0x10000439, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 124 | `0x7b1f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 125 | `0x7b1f60` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x10000434, 1), (unique, 0x10000435, 1), (unique, 0x10000436...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7b1f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b1f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x7b1f64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7b1f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7b1f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7b1f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7b1f64` | **COPY** | `(unique, 0x10000430, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 133 | `0x7b1f84` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 134 | `0x7b1f88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x7b1f88` | **CBRANCH** | `` | `(ram, 0x7b2034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7b1f90` | **CALL** | `` | `(ram, 0x7b2550, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x7b1f90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b1f90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b1f94` | **BRANCH** | `` | `(ram, 0x7b2034, 1)` | Unconditional jump to target address |
| 140 | `0x7b1f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x7b1f98` | **CBRANCH** | `` | `(ram, 0x7b2034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b1fa8` | **CALL** | `` | `(ram, 0x7b292c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc8...` | Direct function call |
| 143 | `0x7b1fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b1fa8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7b1fac` | **BRANCH** | `` | `(ram, 0x7b2034, 1)` | Unconditional jump to target address |
| 146 | `0x7b1fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x7b1fb0` | **CBRANCH** | `` | `(ram, 0x7b2034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7b1fb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x7b1fb4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7b1fb4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b1fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b1fb8` | **INT_RIGHT** | `(unique, 0x10000102, 1)` | `(unique, 0x10000446, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x7b1fb8` | **CAST** | `(unique, 0x10000446, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 154 | `0x7b1fbc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000102, 1), (const, 0x8, 1)` | Bitwise OR |
| 155 | `0x7b1fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000447, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 156 | `0x7b1fc0` | **CAST** | `(unique, 0x10000447, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 157 | `0x7b1fc4` | **CBRANCH** | `` | `(ram, 0x7b1fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7b1fd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x7b1fd0` | **CBRANCH** | `` | `(ram, 0x7b2034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7b1fe0` | **CALL** | `` | `(ram, 0x7b2f28, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc8...` | Direct function call |
| 161 | `0x7b1fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7b1fe0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b1fe4` | **BRANCH** | `` | `(ram, 0x7b2034, 1)` | Unconditional jump to target address |
| 164 | `0x7b1fe8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x7b1fe8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000448, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x7b1fe8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b1fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d5, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b1fe8` | **CAST** | `(unique, 0x10000448, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 169 | `0x7b1ff0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x40, 1)` | Unsigned integer less-than (<) |
| 170 | `0x7b1ff0` | **CBRANCH** | `` | `(ram, 0x7b213c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7b1ff8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 172 | `0x7b1ff8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 173 | `0x7b2004` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8800000800000000, 8)` | Bitwise AND |
| 174 | `0x7b2008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x7b2008` | **CBRANCH** | `` | `(ram, 0x7b213c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7b2014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 177 | `0x7b2014` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b2014` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b201c` | **INT_NOTEQUAL** | `(unique, 0x10000341, 1)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x7b201c` | **CBRANCH** | `` | `(ram, 0x7b2034, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7b201c` | **MULTIEQUAL** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7b201c` | **MULTIEQUAL** | `(unique, 0x1000034a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b201c` | **MULTIEQUAL** | `(unique, 0x1000034e, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7b2030` | **CALL** | `` | `(ram, 0x7b2bf8, 8), (register, 0x4000, 8), (unique, 0x10000451, 8), (...` | Direct function call |
| 185 | `0x7b2030` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000034a, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7b2030` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x1000034e, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7b2030` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 188 | `0x7b2034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7b2034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7b2034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7b2034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7b2038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 193 | `0x7b203c` | **CBRANCH** | `` | `(ram, 0x7b2058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7b2040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 195 | `0x7b2044` | **CBRANCH** | `` | `(ram, 0x7b2100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7b204c` | **PTRADD** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7b204c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b204c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b204c` | **PTRADD** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7b204c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b204c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b204c` | **PIECE** | `(register, 0x40a0, 8)` | `(register, 0x40a4, 4), (register, 0x40a0, 4)` | Concatenate two values into a larger one |
| 203 | `0x7b204c` | **LOAD** | `(register, 0x40a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 204 | `0x7b204c` | **LOAD** | `(register, 0x40a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 205 | `0x7b205c` | **PIECE** | `(register, 0x40a0, 8)` | `(register, 0x40a4, 4), (register, 0x40a0, 4)` | Concatenate two values into a larger one |
| 206 | `0x7b205c` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7b205c` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7b205c` | **PIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a2, 2), (register, 0x40a0, 2)` | Concatenate two values into a larger one |
| 215 | `0x7b205c` | **LOAD** | `(register, 0x40a0, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 216 | `0x7b205c` | **LOAD** | `(register, 0x40a2, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8)` | Load value from memory address |
| 217 | `0x7b205c` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7b205c` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7b205c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7b205c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7b205c` | **PTRADD** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7b205c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7b205c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7b205c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7b205c` | **PIECE** | `(register, 0x40a4, 4)` | `(register, 0x40a6, 2), (register, 0x40a4, 2)` | Concatenate two values into a larger one |
| 226 | `0x7b205c` | **LOAD** | `(register, 0x40a4, 2)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 227 | `0x7b205c` | **LOAD** | `(register, 0x40a6, 2)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 228 | `0x7b2060` | **INT_EQUAL** | `(unique, 0x1000026e, 1)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x7b2060` | **CBRANCH** | `` | `(ram, 0x7b2100, 1), (unique, 0x1000026e, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b2060` | **MULTIEQUAL** | `(unique, 0x10000266, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7b2064` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x7b2064` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b2064` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b2064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002df, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b2068` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 236 | `0x7b2070` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 237 | `0x7b2070` | **CBRANCH** | `` | `(ram, 0x7b209c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7b2070` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x7b2090` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 240 | `0x7b2094` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 241 | `0x7b2098` | **BRANCH** | `` | `(ram, 0x7b20cc, 1)` | Unconditional jump to target address |
| 242 | `0x7b209c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 243 | `0x7b20a0` | **CBRANCH** | `` | `(ram, 0x7b20b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7b20a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 245 | `0x7b20a8` | **CBRANCH** | `` | `(ram, 0x7b20cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7b20ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 247 | `0x7b20b0` | **CBRANCH** | `` | `(ram, 0x7b2100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7b20b4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 249 | `0x7b20b8` | **BRANCH** | `` | `(ram, 0x7b20cc, 1)` | Unconditional jump to target address |
| 250 | `0x7b20bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 251 | `0x7b20c0` | **CBRANCH** | `` | `(ram, 0x7b20cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7b20c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 253 | `0x7b20c8` | **CBRANCH** | `` | `(ram, 0x7b2100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x7b20cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x7b20cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7b20d0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer multiplication |
| 257 | `0x7b20d0` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(unique, 0x10000266, 8), (unique, 0xda00, 8)` | Integer addition |
| 258 | `0x7b20d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 259 | `0x7b20d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7b20d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7b20d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7b20d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 263 | `0x7b20d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x7b20d4` | **CBRANCH** | `` | `(ram, 0x7b20f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7b20d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x7b20d8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7b20d8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7b20d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7b20dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 270 | `0x7b20dc` | **CBRANCH** | `` | `(ram, 0x7b20ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7b20e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x7b20e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7b20e4` | **INT_ADD** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x20, 8)` | Integer addition |
| 274 | `0x7b20e4` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x7b20e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 276 | `0x7b20e8` | **BRANCH** | `` | `(ram, 0x7b20f0, 1)` | Unconditional jump to target address |
| 277 | `0x7b20ec` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x7b20f0` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 279 | `0x7b20f0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7b20f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b20f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b20f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 283 | `0x7b20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7b20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7b20fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 286 | `0x7b20fc` | **CBRANCH** | `` | `(ram, 0x7b20d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 292 | `0x7b2110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 293 | `0x7b2114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x7b2114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7b2118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 296 | `0x7b2118` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7b211c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 298 | `0x7b211c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7b2120` | **CBRANCH** | `` | `(ram, 0x7b2134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7b2124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 301 | `0x7b2128` | **CBRANCH** | `` | `(ram, 0x7b1f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7b212c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 303 | `0x7b2130` | **BRANCH** | `` | `(ram, 0x7b1f60, 1)` | Unconditional jump to target address |
| 304 | `0x7b2130` | **COPY** | `(unique, 0x10000436, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 305 | `0x7b2134` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 306 | `0x7b2138` | **BRANCH** | `` | `(ram, 0x7b1f60, 1)` | Unconditional jump to target address |
| 307 | `0x7b2138` | **COPY** | `(unique, 0x10000437, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 308 | `0x7b213c` | **LOAD** | `(unique, 0x10000449, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x7b213c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7b213c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7b213c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000342, 8) | ? | — | 708 | 1836 | 1128 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 51 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 706 | 1771 | 1065 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1280 | 1831 | 551 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1771 | 1835 | 64 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1280 | 1771 | 491 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 588 | 1280 | 692 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 626 | 1280 | 654 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 632 | 1280 | 648 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 636 | 1280 | 644 |
| iType | (unique, 0x10000430, 4) | ? | — | 676 | 1820 | 1144 |
| mat | (unique, 0x23700, 8) | ? | — | 1174 | 1839 | 665 |
| mat | (register, 0x4008, 8) | ? | — | 391 | 1174 | 783 |
| mat | (register, 0x4008, 8) | ? | — | 410 | 1174 | 764 |
| this_00 | (register, 0x4000, 8) | ? | — | 373 | 391 | 18 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 574 | 1465 | 891 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 483 | 1468 | 985 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 556 | 1514 | 958 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1464 | 1826 | 362 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1464 | 1468 | 4 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1464 | 1465 | 1 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1465 | 1467 | 2 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1468 | 1470 | 2 |
| UVar5 | (register, 0x4050, 1) | ? | — | 535 | 1514 | 979 |
| UVar5 | (register, 0x4050, 1) | ? | — | 1514 | 1517 | 3 |
| local_34 | (unique, 0x1000034e, 1) | ? | — | 1559 | 1773 | 214 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 78 | 1568 | 1490 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 176 | 1568 | 1392 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 593 | 1568 | 975 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 723 | 1773 | 1050 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1561 | 1564 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1560 | 1564 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1557 | 1564 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1558 | 1773 | 215 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1559 | 1564 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1564 | 1567 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1562 | 1567 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1562 | 1563 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1563 | 1567 | 4 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 377 | 1733 | 1356 |
| lVar7 | (unique, 0x10000266, 8) | ? | — | 372 | 1740 | 1368 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 1740 | 1795 | 55 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 1740 | 1786 | 46 |
| UVar6 | (unique, 0x10000434, 1) | ? | — | 1453 | 1821 | 368 |
| UVar6 | (unique, 0x10000435, 1) | ? | — | 1453 | 1822 | 369 |
| UVar6 | (unique, 0x10000436, 1) | ? | — | 1453 | 1823 | 370 |
| UVar6 | (unique, 0x10000437, 1) | ? | — | 1453 | 1824 | 371 |
| UVar6 | (unique, 0x10000438, 1) | ? | — | 1453 | 1825 | 372 |
| UVar6 | (unique, 0x10000439, 1) | ? | — | 1453 | 1826 | 373 |
| UVar6 | (register, 0x4050, 1) | ? | — | 182 | 1453 | 1271 |
| UVar6 | (register, 0x4058, 1) | ? | — | 1473 | 1825 | 352 |
| UVar6 | (register, 0x4058, 1) | ? | — | 1473 | 1475 | 2 |
| UVar6 | (register, 0x4058, 1) | ? | — | 1473 | 1474 | 1 |
| local_38 | (unique, 0x1000034a, 4) | ? | — | 1543 | 1772 | 229 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 81 | 1552 | 1471 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 471 | 1552 | 1081 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 595 | 1552 | 957 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 630 | 1552 | 922 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 639 | 1820 | 1181 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1545 | 1548 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1544 | 1548 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1541 | 1548 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1542 | 1772 | 230 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1543 | 1548 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1548 | 1551 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1546 | 1551 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1546 | 1547 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1547 | 1551 | 4 |
| this | (register, 0x4000, 8) | ? | — | 51 | 1813 | 1762 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 119 | 512 | 393 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 290 | 1503 | 1213 |
| bVar1 | (unique, 0x4ab00, 1) | ? | — | 678 | 1834 | 1156 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 395 | 1408 | 1013 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 371 | 1408 | 1037 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 368 | 1408 | 1040 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 408 | 1405 | 997 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 292 | 1405 | 1113 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 445 | 1405 | 960 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 731 | 1405 | 674 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000342, 8) | 0x7b201c | INT_NOTEQUAL@0x7b201c, CAST@0x7b2030 |
| pCVar3 | (register, 0x4040, 8) | 0x7b1f64 | MULTIEQUAL@0x7b201c |
| mat | (register, 0x4008, 8) | 0x7b20f0 | CALL@0x7b20f0 |
| UVar5 | (register, 0x4050, 1) | 0x7b1f5c | COPY@0x7b1f5c |
| UVar5 | (register, 0x4050, 1) | 0x7b1f34 | MULTIEQUAL@0x7b1f5c |
| UVar5 | (register, 0x4050, 1) | 0x7b1f54 | MULTIEQUAL@0x7b1f5c |
| UVar5 | (register, 0x4050, 1) | 0x7b2118 | STORE@0x7b211c |
| local_34 | (unique, 0x1000034e, 1) | 0x7b201c | INDIRECT@0x7b2030, MULTIEQUAL@0x7b2034 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7b1f64 | INDIRECT@0x7b1fe0, INDIRECT@0x7b2014, MULTIEQUAL@0x7b201c, MULTIEQUAL@0x7b201c, INDIREC... |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7b2034 | MULTIEQUAL@0x7b20d0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7b20d0 | INDIRECT@0x7b20f0, MULTIEQUAL@0x7b20f4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7b20f4 | MULTIEQUAL@0x7b20d0 |
| lVar7 | (unique, 0x10000266, 8) | 0x7b2060 | INT_EQUAL@0x7b2060, INT_ADD@0x7b20d0 |
| UVar6 | (register, 0x4050, 1) | 0x7b1f60 | STORE@0x7b1f60 |
| UVar6 | (register, 0x4058, 1) | 0x7b1f5c | COPY@0x7b1f5c |
| local_38 | (unique, 0x1000034a, 4) | 0x7b201c | INDIRECT@0x7b2030, MULTIEQUAL@0x7b2034 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7b1f64 | COPY@0x7b1f64, INT_NOTEQUAL@0x7b1fd0, INDIRECT@0x7b1fe0, CALL@0x7b1fe0, INT_NOTEQUAL@0x... |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7b2034 | MULTIEQUAL@0x7b20d0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7b20d0 | INDIRECT@0x7b20f0, MULTIEQUAL@0x7b20f4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7b20f4 | MULTIEQUAL@0x7b20d0 |
| lVar9 | (register, 0x40b0, 8) | 0x7b20d0 | INT_MULT@0x7b20d0, INT_ADD@0x7b20f4 |
| lVar8 | (register, 0x40a8, 8) | 0x7b20cc | INT_SLESS@0x7b20fc |

### SSA Def-Use Graph

Nodes: 79 | Edges: 262

## Decompiler AST

Nodes: 708 | Edges: 707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1dd8 | — |
| block_1 | BlockNode | B1 | 0x7b1dfc | — |
| block_2 | BlockNode | B2 | 0x7b1e10 | — |
| block_3 | BlockNode | B3 | 0x7b1e18 | — |
| block_4 | BlockNode | B4 | 0x7b1e20 | — |
| block_5 | BlockNode | B5 | 0x7b2100 | — |
| block_6 | BlockNode | B6 | 0x7b1e28 | — |
| block_7 | BlockNode | B7 | 0x7b1e90 | — |
| block_8 | BlockNode | B8 | 0x7b1ecc | — |
| block_9 | BlockNode | B9 | 0x7b1f1c | — |
| block_10 | BlockNode | B10 | 0x7b1ee4 | — |
| block_11 | BlockNode | B11 | 0x7b1f40 | — |
| block_12 | BlockNode | B12 | 0x7b1ef0 | — |
| block_13 | BlockNode | B13 | 0x7b1e98 | — |
| block_14 | BlockNode | B14 | 0x7b1e44 | — |
| block_15 | BlockNode | B15 | 0x7b1ea8 | — |
| block_16 | BlockNode | B16 | 0x7b1f04 | — |
| block_17 | BlockNode | B17 | 0x7b1f50 | — |
| block_18 | BlockNode | B18 | 0x7b1f08 | — |
| block_19 | BlockNode | B19 | 0x7b1f54 | — |
| block_20 | BlockNode | B20 | 0x7b1eb0 | — |
| block_21 | BlockNode | B21 | 0x7b1eb8 | — |
| block_22 | BlockNode | B22 | 0x7b1f10 | — |
| block_23 | BlockNode | B23 | 0x7b2114 | — |
| block_24 | BlockNode | B24 | 0x7b1f14 | — |
| block_25 | BlockNode | B25 | 0x7b2118 | — |
| block_26 | BlockNode | B26 | 0x7b2134 | — |
| block_27 | BlockNode | B27 | 0x7b2124 | — |
| block_28 | BlockNode | B28 | 0x7b212c | — |
| block_29 | BlockNode | B29 | 0x7b1e6c | — |
| block_30 | BlockNode | B30 | 0x7b1e74 | — |
| block_31 | BlockNode | B31 | 0x7b1e7c | — |
| block_32 | BlockNode | B32 | 0x7b1e84 | — |
| block_33 | BlockNode | B33 | 0x7b1f28 | — |
| block_34 | BlockNode | B34 | 0x7b1e88 | — |
| block_35 | BlockNode | B35 | 0x7b1ec0 | — |
| block_36 | BlockNode | B36 | 0x7b1f30 | — |
| block_37 | BlockNode | B37 | 0x7b1ec4 | — |
| block_38 | BlockNode | B38 | 0x7b1f34 | — |
| block_39 | BlockNode | B39 | 0x7b1f5c | — |
| block_40 | BlockNode | B40 | 0x7b1f5c | — |
| block_41 | BlockNode | B41 | 0x7b1f60 | — |
| block_42 | BlockNode | B42 | 0x7b1f64 | — |
| block_43 | BlockNode | B43 | 0x7b1fd0 | — |
| block_44 | BlockNode | B44 | 0x7b1fd4 | — |
| block_45 | BlockNode | B45 | 0x7b1fb0 | — |
| block_46 | BlockNode | B46 | 0x7b1fb4 | — |
| block_47 | BlockNode | B47 | 0x7b1fe8 | — |
| block_48 | BlockNode | B48 | 0x7b1ff4 | — |
| block_49 | BlockNode | B49 | 0x7b213c | — |
| block_50 | BlockNode | B50 | 0x7b200c | — |
| block_51 | BlockNode | B51 | 0x7b201c | — |
| block_52 | BlockNode | B52 | 0x7b2020 | — |
| block_53 | BlockNode | B53 | 0x7b1f98 | — |
| block_54 | BlockNode | B54 | 0x7b1f9c | — |
| block_55 | BlockNode | B55 | 0x7b1f88 | — |
| block_56 | BlockNode | B56 | 0x7b1f8c | — |
| block_57 | BlockNode | B57 | 0x7b2034 | — |
| block_58 | BlockNode | B58 | 0x7b2058 | — |
| block_59 | BlockNode | B59 | 0x7b2040 | — |
| block_60 | BlockNode | B60 | 0x7b2100 | — |
| block_61 | BlockNode | B61 | 0x7b2048 | — |
| block_62 | BlockNode | B62 | 0x7b2060 | — |
| block_63 | BlockNode | B63 | 0x7b2100 | — |
| block_64 | BlockNode | B64 | 0x7b2064 | — |
| block_65 | BlockNode | B65 | 0x7b209c | — |
| block_66 | BlockNode | B66 | 0x7b20a4 | — |
| block_67 | BlockNode | B67 | 0x7b20ac | — |
| block_68 | BlockNode | B68 | 0x7b2100 | — |
| block_69 | BlockNode | B69 | 0x7b20b4 | — |
| block_70 | BlockNode | B70 | 0x7b2074 | — |
| block_71 | BlockNode | B71 | 0x7b20bc | — |
| block_72 | BlockNode | B72 | 0x7b20c4 | — |
| block_73 | BlockNode | B73 | 0x7b2100 | — |
| block_74 | BlockNode | B74 | 0x7b2094 | — |
| block_75 | BlockNode | B75 | 0x7b20cc | — |
| block_76 | BlockNode | B76 | 0x7b20d0 | — |
| block_77 | BlockNode | B77 | 0x7b20d8 | — |
| block_78 | BlockNode | B78 | 0x7b20ec | — |
| block_79 | BlockNode | B79 | 0x7b20e0 | — |
| block_80 | BlockNode | B80 | 0x7b20f0 | — |
| block_81 | BlockNode | B81 | 0x7b20f4 | — |
| block_82 | BlockNode | B82 | 0x7b2100 | — |
| stmt_0 | StmtNode | load | 0x7b1df0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b1df0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1df4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b1df8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b1e20, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7b1e04 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1e08 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7b1e0c | 6 |
| expr_13 | ExprNode | None (ram, 0x7b1e20, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7b1e10 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1e10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_18 | StmtNode | assignment | 0x7b1e10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x4c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1e10 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1e14 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7b1e14 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b1e20, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7b1e1c | 13 |
| expr_27 | ExprNode | None (ram, 0x3235d0, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7b1e20 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b1e20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1e20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000135, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b1e20 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000277, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b1e24 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fe, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7b1e24 | 19 |
| expr_39 | ExprNode | None (ram, 0x7b2100, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b1e24 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x1000043a, 1), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b1e24 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x100000fd, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b1e24 | 22 |
| expr_45 | ExprNode | (unique, 0x1000043a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1e28 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b1e2c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7b1e30 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1e30 | 26 |
| expr_53 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b1e30 | 27 |
| expr_55 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b1e30 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000287, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b1e34 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x1000043b, 1), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b1e34 | 30 |
| expr_61 | ExprNode | (unique, 0x1000043b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b1e38 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x100000ff, 1), (const, 0x8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b1e3c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x1000043c, 1), (const, 0x8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b1e3c | 33 |
| expr_67 | ExprNode | (unique, 0x1000043c, 1) (unique, 0x59b00, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x7b1e40 | 34 |
| expr_69 | ExprNode | None (ram, 0x7b1e90, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b1e44 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b1e48 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7b1e50 | 37 |
| expr_75 | ExprNode | (unique, 0x1000043e, 8) (ram, 0x7b2148, 8), (register, 0x4000, 8), (unique, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x7b1e50 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b1e50 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x75, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b1e50 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7b1e54 | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b1e54 | 42 |
| expr_85 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b1e54 | 43 |
| expr_87 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b1e54 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000297, 8), (const, 0x32, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b1e68 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x7b1e68 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b1ea8, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b1e6c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7b1e70 | 48 |
| expr_97 | ExprNode | None (ram, 0x7b1ec0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b1e74 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x7b1e78 | 50 |
| expr_101 | ExprNode | None (ram, 0x7b1e84, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b1e7c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d0, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7b1e80 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b1f64, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b1e84 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x7b1e84 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b1f28, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b1e88 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x7b1e8c | 56 |
| expr_113 | ExprNode | None (ram, 0x7b1f60, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b1e8c | 57 |
| expr_115 | ExprNode | (unique, 0x10000434, 1) (register, 0x4050, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7b1e90 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b1e90 | 59 |
| expr_119 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b1e90 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b1e94 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000101, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x7b1e94 | 62 |
| expr_125 | ExprNode | None (ram, 0x7b1ecc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b1e94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000100, 1) (unique, 0x1000043d, 1), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b1e94 | 64 |
| expr_129 | ExprNode | (unique, 0x10000101, 1) (unique, 0x10000100, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b1e94 | 65 |
| expr_131 | ExprNode | (unique, 0x1000043d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b1ea0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7b1ea4 | 67 |
| expr_135 | ExprNode | None (ram, 0x7b1f64, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b1ea8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x7b1eac | 69 |
| expr_139 | ExprNode | None (ram, 0x7b1f04, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b1eb0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x7b1eb4 | 71 |
| expr_143 | ExprNode | None (ram, 0x7b1f10, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b1eb8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x7b1ebc | 73 |
| expr_147 | ExprNode | None (ram, 0x7b1f64, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b1ec0 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7b1ec0 | 75 |
| expr_151 | ExprNode | None (ram, 0x7b1f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b1ec4 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x7b1ec8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7b1f34, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b1ed0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b1ed4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | load | 0x7b1ed8 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b1ed8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b1ed8 | 82 |
| expr_165 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b1ed8 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002af, 8), (const, 0x32, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b1edc | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x208, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x7b1ee0 | 85 |
| expr_171 | ExprNode | None (ram, 0x7b1f1c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7b1ee4 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b1ee4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b1ee8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x7b1eec | 89 |
| expr_179 | ExprNode | None (ram, 0x7b1f40, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b1ef0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b1efc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7b1f00 | 92 |
| expr_185 | ExprNode | None (ram, 0x7b1f64, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b1f04 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x7b1f04 | 94 |
| expr_189 | ExprNode | None (ram, 0x7b1f50, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b1f08 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x7b1f0c | 96 |
| expr_193 | ExprNode | None (ram, 0x7b1f54, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b1f10 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x7b1f10 | 98 |
| expr_197 | ExprNode | None (ram, 0x7b2114, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b1f14 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x7b1f18 | 100 |
| expr_201 | ExprNode | None (ram, 0x7b2118, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b1f1c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x7b1f24 | 102 |
| expr_205 | ExprNode | None (ram, 0x7b1f64, 1) | — | — |
| stmt_206 | StmtNode | load | 0x7b1f28 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b1f28 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7b1f2c | 105 |
| expr_211 | ExprNode | None (ram, 0x7b1f60, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b1f2c | 106 |
| expr_213 | ExprNode | (unique, 0x10000435, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7b1f30 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b1f30 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b1f34 | 109 |
| expr_219 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b1f34 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b1f38 | 111 |
| expr_223 | ExprNode | (register, 0x4058, 1) (const, 0x4, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x7b1f3c | 112 |
| expr_225 | ExprNode | None (ram, 0x7b1f5c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b1f40 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7b1f4c | 114 |
| expr_229 | ExprNode | None (ram, 0x7b1f64, 1) | — | — |
| stmt_230 | StmtNode | load | 0x7b1f50 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b1f50 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b1f54 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b1f58 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 1) (const, 0x2, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x7b1f5c | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b1f5c | 120 |
| expr_241 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (register, 0x4050, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b1f5c | 121 |
| expr_243 | ExprNode | (register, 0x4058, 1) (register, 0x4058, 1), (register, 0x4058, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b1f5c | 122 |
| expr_245 | ExprNode | (unique, 0x10000438, 1) (register, 0x4058, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b1f5c | 123 |
| expr_247 | ExprNode | (unique, 0x10000439, 1) (register, 0x4050, 1) | — | — |
| stmt_248 | StmtNode | store | 0x7b1f60 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b1f60 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 1) (unique, 0x10000434, 1), (unique, 0x10000435, 1), (uniq... | — | — |
| stmt_252 | StmtNode | assignment | 0x7b1f60 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7b1f64 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b1f64 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x7b1f64 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x7b1f64 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x7b1f64 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b1f64 | 132 |
| expr_265 | ExprNode | (unique, 0x10000430, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x7b1f84 | 133 |
| expr_267 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b1f88 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x7b1f88 | 135 |
| expr_271 | ExprNode | None (ram, 0x7b2034, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x7b1f90 | 136 |
| expr_273 | ExprNode | None (ram, 0x7b2550, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b1f90 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b1f90 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2d7, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7b1f94 | 139 |
| expr_279 | ExprNode | None (ram, 0x7b2034, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b1f98 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7b1f98 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b2034, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | call | 0x7b1fa8 | 142 |
| expr_285 | ExprNode | None (ram, 0x7b292c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc8, 4... | — | — |
| stmt_286 | StmtNode | assignment | 0x7b1fa8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b1fa8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2d1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x7b1fac | 145 |
| expr_291 | ExprNode | None (ram, 0x7b2034, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b1fb0 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7b1fb0 | 147 |
| expr_295 | ExprNode | None (ram, 0x7b2034, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | load | 0x7b1fb4 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b1fb4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b1fb4 | 150 |
| expr_301 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b1fb4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bf, 8), (const, 0x5a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b1fb8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000102, 1) (unique, 0x10000446, 1), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b1fb8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000446, 1) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b1fbc | 154 |
| expr_309 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000102, 1), (const, 0x8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b1fc0 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x10000447, 1), (const, 0x8, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b1fc0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000447, 1) (unique, 0x59b00, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x7b1fc4 | 157 |
| expr_315 | ExprNode | None (ram, 0x7b1fe8, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b1fd0 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7b1fd0 | 159 |
| expr_319 | ExprNode | None (ram, 0x7b2034, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | call | 0x7b1fe0 | 160 |
| expr_321 | ExprNode | None (ram, 0x7b2f28, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc8, 4... | — | — |
| stmt_322 | StmtNode | assignment | 0x7b1fe0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x285, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b1fe0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x285, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7b1fe4 | 163 |
| expr_327 | ExprNode | None (ram, 0x7b2034, 1) | — | — |
| stmt_328 | StmtNode | load | 0x7b1fe8 | 164 |
| expr_329 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b1fe8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x10000448, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b1fe8 | 166 |
| expr_333 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b1fe8 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d5, 8), (const, 0x2a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b1fe8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000448, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b1ff0 | 169 |
| expr_339 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0x40, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x7b1ff0 | 170 |
| expr_341 | ExprNode | None (ram, 0x7b213c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b1ff8 | 171 |
| expr_343 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b1ff8 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b2004 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8800000800000000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b2008 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x7b2008 | 175 |
| expr_351 | ExprNode | None (ram, 0x7b213c, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | call | 0x7b2014 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b2014 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b2014 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2c2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b201c | 179 |
| expr_359 | ExprNode | (unique, 0x10000341, 1) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x7b201c | 180 |
| expr_361 | ExprNode | None (ram, 0x7b2034, 1), (unique, 0x10000341, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b201c | 181 |
| expr_363 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_364 | StmtNode | assignment | 0x7b201c | 182 |
| expr_365 | ExprNode | (unique, 0x1000034a, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7b201c | 183 |
| expr_367 | ExprNode | (unique, 0x1000034e, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_368 | StmtNode | call | 0x7b2030 | 184 |
| expr_369 | ExprNode | None (ram, 0x7b2bf8, 8), (register, 0x4000, 8), (unique, 0x10000451, 8), (uni... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b2030 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000034a, 4), (const, 0x2a4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b2030 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x1000034e, 1), (const, 0x2a4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b2030 | 187 |
| expr_375 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000342, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7b2034 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b2034 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x7b2034 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x7b2034 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b2038 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7b203c | 193 |
| expr_387 | ExprNode | None (ram, 0x7b2058, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b2040 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7b2044 | 195 |
| expr_391 | ExprNode | None (ram, 0x7b2100, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b204c | 196 |
| expr_393 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_394 | StmtNode | assignment | 0x7b204c | 197 |
| expr_395 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x4c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b204c | 198 |
| expr_397 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x38, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b204c | 199 |
| expr_399 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_400 | StmtNode | assignment | 0x7b204c | 200 |
| expr_401 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x4c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b204c | 201 |
| expr_403 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x3c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b204c | 202 |
| expr_405 | ExprNode | (register, 0x40a0, 8) (register, 0x40a4, 4), (register, 0x40a0, 4) | — | — |
| stmt_406 | StmtNode | load | 0x7b204c | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 4) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7b204c | 204 |
| expr_409 | ExprNode | (register, 0x40a4, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b205c | 205 |
| expr_411 | ExprNode | (register, 0x40a0, 8) (register, 0x40a4, 4), (register, 0x40a0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b205c | 206 |
| expr_413 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_414 | StmtNode | assignment | 0x7b205c | 207 |
| expr_415 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x4c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b1df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b1df4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x7b1df8 | if ((register, 0x108, 1)) goto (ram, 0x7b1e20, 1) |  | (ram, 0x7b1e20, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b1e04 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x7b1e08 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7b1e0c | if ((register, 0x108, 1)) goto (ram, 0x7b1e20, 1) |  | (ram, 0x7b1e20, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7b1e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7b1e10 | (unique, 0x1000011d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 9 | 0x7b1e10 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x4c0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x4c0, 8) | inferred |
| 10 | 0x7b1e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0xc, 8) | inferred |
| 11 | 0x7b1e14 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7b1e14 | if ((unique, 0x31300, 1)) goto (ram, 0x7b1e20, 1) |  | (ram, 0x7b1e20, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x7b1e1c | (ram, 0x3235d0, 8)((const, 0x0, 4)) |  | (ram, 0x3235d0, 8), (const, 0x0, 4) | inferred |
| 14 | 0x7b1e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7b1e20 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b1e20 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x64, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000135, 8), (const, 0x64, 8) | inferred |
| 17 | 0x7b1e20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000277, 8), (const, 0x3, 8) | inferred |
| 18 | 0x7b1e24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fe, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fe, 1), (const, 0x0, 1) | inferred |
| 19 | 0x7b1e24 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b2100, 1) |  | (ram, 0x7b2100, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x7b1e24 | (unique, 0x100000fd, 1) = int_right((unique, 0x1000043a, 1), (const, 0x5, 4)) | (unique, 0x100000fd, 1) | (unique, 0x1000043a, 1), (const, 0x5, 4) | inferred |
| 21 | 0x7b1e24 | (unique, 0x100000fe, 1) = int_and((unique, 0x100000fd, 1), (const, 0x1, 1)) | (unique, 0x100000fe, 1) | (unique, 0x100000fd, 1), (const, 0x1, 1) | inferred |
| 22 | 0x7b1e24 | (unique, 0x1000043a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043a, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x7b1e28 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7b1e2c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x7b1e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7b1e30 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b1e30 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b1e30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000287, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x7b1e34 | (unique, 0x100000ff, 1) = int_right((unique, 0x1000043b, 1), (const, 0x3, 4)) | (unique, 0x100000ff, 1) | (unique, 0x1000043b, 1), (const, 0x3, 4) | inferred |
| 30 | 0x7b1e34 | (unique, 0x1000043b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043b, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x7b1e38 | (unique, 0x59b00, 1) = int_or((unique, 0x100000ff, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x100000ff, 1), (const, 0x8, 1) | inferred |
| 32 | 0x7b1e3c | (register, 0x108, 1) = int_equal((unique, 0x1000043c, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x1000043c, 1), (const, 0x8, 1) | inferred |
| 33 | 0x7b1e3c | (unique, 0x1000043c, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000043c, 1) | (unique, 0x59b00, 1) | inferred |
| 34 | 0x7b1e40 | if ((register, 0x108, 1)) goto (ram, 0x7b1e90, 1) |  | (ram, 0x7b1e90, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7b1e44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 36 | 0x7b1e48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x7b1e50 | (unique, 0x1000043e, 8) = (ram, 0x7b2148, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (ram, 0x7b2148, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 38 | 0x7b1e50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | inferred |
| 39 | 0x7b1e50 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x75, 4) | inferred |
| 40 | 0x7b1e50 | (register, 0x4000, 8) = cast((unique, 0x1000043e, 8)) | (register, 0x4000, 8) | (unique, 0x1000043e, 8) | inferred |
| 41 | 0x7b1e54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x7b1e54 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b1e54 | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b1e54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000297, 8), (const, 0x32, 8) | inferred |
| 45 | 0x7b1e68 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 46 | 0x7b1e68 | if ((unique, 0x2800, 1)) goto (ram, 0x7b1ea8, 1) |  | (ram, 0x7b1ea8, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x7b1e6c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 48 | 0x7b1e70 | if ((register, 0x108, 1)) goto (ram, 0x7b1ec0, 1) |  | (ram, 0x7b1ec0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7b1e74 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 50 | 0x7b1e78 | if ((register, 0x108, 1)) goto (ram, 0x7b1e84, 1) |  | (ram, 0x7b1e84, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7b1e7c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d0, 2) | inferred |
| 52 | 0x7b1e80 | if ((register, 0x108, 1)) goto (ram, 0x7b1f64, 1) |  | (ram, 0x7b1f64, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7b1e84 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 54 | 0x7b1e84 | if ((unique, 0x31500, 1)) goto (ram, 0x7b1f28, 1) |  | (ram, 0x7b1f28, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x7b1e88 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x7b1e8c | branch((ram, 0x7b1f60, 1)) |  | (ram, 0x7b1f60, 1) | inferred |
| 57 | 0x7b1e8c | (unique, 0x10000434, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000434, 1) | (register, 0x4050, 1) | inferred |
| 58 | 0x7b1e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x7b1e90 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 60 | 0x7b1e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7b1e94 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 62 | 0x7b1e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1ecc, 1) |  | (ram, 0x7b1ecc, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x7b1e94 | (unique, 0x10000100, 1) = int_right((unique, 0x1000043d, 1), (const, 0x4, 4)) | (unique, 0x10000100, 1) | (unique, 0x1000043d, 1), (const, 0x4, 4) | inferred |
| 64 | 0x7b1e94 | (unique, 0x10000101, 1) = int_and((unique, 0x10000100, 1), (const, 0x1, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000100, 1), (const, 0x1, 1) | inferred |
| 65 | 0x7b1e94 | (unique, 0x1000043d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043d, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x7b1ea0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x7b1ea4 | branch((ram, 0x7b1f64, 1)) |  | (ram, 0x7b1f64, 1) | inferred |
| 68 | 0x7b1ea8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 69 | 0x7b1eac | if ((register, 0x108, 1)) goto (ram, 0x7b1f04, 1) |  | (ram, 0x7b1f04, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7b1eb0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 71 | 0x7b1eb4 | if ((register, 0x108, 1)) goto (ram, 0x7b1f10, 1) |  | (ram, 0x7b1f10, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7b1eb8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 73 | 0x7b1ebc | if ((register, 0x108, 1)) goto (ram, 0x7b1f64, 1) |  | (ram, 0x7b1f64, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7b1ec0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 75 | 0x7b1ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x7b1f30, 1) |  | (ram, 0x7b1f30, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x7b1ec4 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x7b1ec8 | branch((ram, 0x7b1f34, 1)) |  | (ram, 0x7b1f34, 1) | inferred |
| 78 | 0x7b1ed0 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x7b1ed4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x7b1ed8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x7b1ed8 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b1ed8 | (unique, 0x100002af, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b1ed8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002af, 8), (const, 0x32, 8) | inferred |
| 84 | 0x7b1edc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x208, 2) | inferred |
| 85 | 0x7b1ee0 | if ((register, 0x108, 1)) goto (ram, 0x7b1f1c, 1) |  | (ram, 0x7b1f1c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7b1ee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7b1ee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 88 | 0x7b1ee8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 89 | 0x7b1eec | if ((register, 0x108, 1)) goto (ram, 0x7b1f40, 1) |  | (ram, 0x7b1f40, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7b1ef0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x7b1efc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x2, 4) | inferred |
| 92 | 0x7b1f00 | branch((ram, 0x7b1f64, 1)) |  | (ram, 0x7b1f64, 1) | inferred |
| 93 | 0x7b1f04 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 94 | 0x7b1f04 | if ((unique, 0x31500, 1)) goto (ram, 0x7b1f50, 1) |  | (ram, 0x7b1f50, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x7b1f08 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x7b1f0c | branch((ram, 0x7b1f54, 1)) |  | (ram, 0x7b1f54, 1) | inferred |
| 97 | 0x7b1f10 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 98 | 0x7b1f10 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2114, 1) |  | (ram, 0x7b2114, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x7b1f14 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x7b1f18 | branch((ram, 0x7b2118, 1)) |  | (ram, 0x7b2118, 1) | inferred |
| 101 | 0x7b1f1c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x7b1f24 | branch((ram, 0x7b1f64, 1)) |  | (ram, 0x7b1f64, 1) | inferred |
| 103 | 0x7b1f28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x7b1f28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 105 | 0x7b1f2c | branch((ram, 0x7b1f60, 1)) |  | (ram, 0x7b1f60, 1) | inferred |
| 106 | 0x7b1f2c | (unique, 0x10000435, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000435, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x7b1f30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x7b1f30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 109 | 0x7b1f34 | (register, 0x101, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | inferred |
| 110 | 0x7b1f34 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x4a100, 1) | inferred |
| 111 | 0x7b1f38 | (register, 0x4058, 1) = copy((const, 0x4, 1)) | (register, 0x4058, 1) | (const, 0x4, 1) | inferred |
| 112 | 0x7b1f3c | branch((ram, 0x7b1f5c, 1)) |  | (ram, 0x7b1f5c, 1) | inferred |
| 113 | 0x7b1f40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x7b1f4c | branch((ram, 0x7b1f64, 1)) |  | (ram, 0x7b1f64, 1) | inferred |
| 115 | 0x7b1f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x7b1f50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 117 | 0x7b1f54 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x4a100, 1) | inferred |
| 118 | 0x7b1f58 | (register, 0x4058, 1) = copy((const, 0x2, 1)) | (register, 0x4058, 1) | (const, 0x2, 1) | inferred |
| 119 | 0x7b1f5c | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 120 | 0x7b1f5c | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1) | inferred |
| 121 | 0x7b1f5c | (register, 0x4058, 1) = phi((register, 0x4058, 1), (register, 0x4058, 1)) | (register, 0x4058, 1) | (register, 0x4058, 1), (register, 0x4058, 1) | inferred |
| 122 | 0x7b1f5c | (unique, 0x10000438, 1) = copy((register, 0x4058, 1)) | (unique, 0x10000438, 1) | (register, 0x4058, 1) | inferred |
| 123 | 0x7b1f5c | (unique, 0x10000439, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000439, 1) | (register, 0x4050, 1) | inferred |
| 124 | 0x7b1f60 | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 125 | 0x7b1f60 | (register, 0x4050, 1) = phi((unique, 0x10000434, 1), (unique, 0x10000435, 1), (unique, 0x10000436, 1), (unique, 0x10000437, 1), (unique, 0x10000438, 1), (unique, 0x10000439, 1)) | (register, 0x4050, 1) | (unique, 0x10000434, 1), (unique, 0x10000435, 1), (unique, 0x100004... | inferred |
| 126 | 0x7b1f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 127 | 0x7b1f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x7b1f64 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 129 | 0x7b1f64 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 130 | 0x7b1f64 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 131 | 0x7b1f64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 132 | 0x7b1f64 | (unique, 0x10000430, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000430, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 133 | 0x7b1f84 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 134 | 0x7b1f88 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 135 | 0x7b1f88 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2034, 1) |  | (ram, 0x7b2034, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x7b1f90 | (ram, 0x7b2550, 8)((register, 0x4000, 8)) |  | (ram, 0x7b2550, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x7b1f90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4) | inferred |
| 138 | 0x7b1f90 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2d7, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2d7, 4) | inferred |
| 139 | 0x7b1f94 | branch((ram, 0x7b2034, 1)) |  | (ram, 0x7b2034, 1) | inferred |
| 140 | 0x7b1f98 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 141 | 0x7b1f98 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2034, 1) |  | (ram, 0x7b2034, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x7b1fa8 | (ram, 0x7b292c, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc8, 4), (const, 0x1, 1)) |  | (ram, 0x7b292c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 143 | 0x7b1fa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d1, 4) | inferred |
| 144 | 0x7b1fa8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2d1, 4) | inferred |
| 145 | 0x7b1fac | branch((ram, 0x7b2034, 1)) |  | (ram, 0x7b2034, 1) | inferred |
| 146 | 0x7b1fb0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 147 | 0x7b1fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2034, 1) |  | (ram, 0x7b2034, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x7b1fb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x7b1fb4 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7b1fb4 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7b1fb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bf, 8), (const, 0x5a, 8) | inferred |
| 152 | 0x7b1fb8 | (unique, 0x10000102, 1) = int_right((unique, 0x10000446, 1), (const, 0x3, 4)) | (unique, 0x10000102, 1) | (unique, 0x10000446, 1), (const, 0x3, 4) | inferred |
| 153 | 0x7b1fb8 | (unique, 0x10000446, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000446, 1) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x7b1fbc | (unique, 0x59b00, 1) = int_or((unique, 0x10000102, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000102, 1), (const, 0x8, 1) | inferred |
| 155 | 0x7b1fc0 | (register, 0x108, 1) = int_notequal((unique, 0x10000447, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10000447, 1), (const, 0x8, 1) | inferred |
| 156 | 0x7b1fc0 | (unique, 0x10000447, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000447, 1) | (unique, 0x59b00, 1) | inferred |
| 157 | 0x7b1fc4 | if ((register, 0x108, 1)) goto (ram, 0x7b1fe8, 1) |  | (ram, 0x7b1fe8, 1), (register, 0x108, 1) | inferred |
| 158 | 0x7b1fd0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 159 | 0x7b1fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2034, 1) |  | (ram, 0x7b2034, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x7b1fe0 | (ram, 0x7b2f28, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc8, 4), (const, 0x1, 1)) |  | (ram, 0x7b2f28, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 161 | 0x7b1fe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x285, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x285, 4) | inferred |
| 162 | 0x7b1fe0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x285, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x285, 4) | inferred |
| 163 | 0x7b1fe4 | branch((ram, 0x7b2034, 1)) |  | (ram, 0x7b2034, 1) | inferred |
| 164 | 0x7b1fe8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x7b1fe8 | (register, 0x4040, 8) = int_sext((unique, 0x10000448, 1)) | (register, 0x4040, 8) | (unique, 0x10000448, 1) | inferred |
| 166 | 0x7b1fe8 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 167 | 0x7b1fe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d5, 8), (const, 0x2a, 8) | inferred |
| 168 | 0x7b1fe8 | (unique, 0x10000448, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000448, 1) | (unique, 0x4ab00, 1) | inferred |
| 169 | 0x7b1ff0 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x40, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x40, 1) | inferred |
| 170 | 0x7b1ff0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b213c, 1) |  | (ram, 0x7b213c, 1), (unique, 0x1d00, 1) | inferred |
| 171 | 0x7b1ff8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 172 | 0x7b1ff8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 173 | 0x7b2004 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8800000800000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8800000800000000, 8) | inferred |
| 174 | 0x7b2008 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7b2008 | if ((unique, 0x31600, 1)) goto (ram, 0x7b213c, 1) |  | (ram, 0x7b213c, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x7b2014 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 177 | 0x7b2014 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4) | inferred |
| 178 | 0x7b2014 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2c2, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2c2, 4) | inferred |
| 179 | 0x7b201c | (unique, 0x10000341, 1) = int_notequal((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000341, 1) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7b201c | if ((unique, 0x10000341, 1)) goto (ram, 0x7b2034, 1) |  | (ram, 0x7b2034, 1), (unique, 0x10000341, 1) | inferred |
| 181 | 0x7b201c | (unique, 0x10000342, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 182 | 0x7b201c | (unique, 0x1000034a, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000034a, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 183 | 0x7b201c | (unique, 0x1000034e, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (unique, 0x1000034e, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 184 | 0x7b2030 | (ram, 0x7b2bf8, 8)((register, 0x4000, 8), (unique, 0x10000451, 8), (unique, 0x10000430, 4), (const, 0x1, 1)) |  | (ram, 0x7b2bf8, 8), (register, 0x4000, 8), (unique, 0x10000451, 8),... | inferred |
| 185 | 0x7b2030 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000034a, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000034a, 4), (const, 0x2a4, 4) | inferred |
| 186 | 0x7b2030 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x1000034e, 1), (const, 0x2a4, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x1000034e, 1), (const, 0x2a4, 4) | inferred |
| 187 | 0x7b2030 | (unique, 0x10000451, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000342, 8) | inferred |
| 188 | 0x7b2034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7b2034 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x1000034a, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 190 | 0x7b2034 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (unique, 0x1000034e, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 191 | 0x7b2034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 192 | 0x7b2038 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 193 | 0x7b203c | if ((register, 0x108, 1)) goto (ram, 0x7b2058, 1) |  | (ram, 0x7b2058, 1), (register, 0x108, 1) | inferred |
| 194 | 0x7b2040 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 195 | 0x7b2044 | if ((register, 0x108, 1)) goto (ram, 0x7b2100, 1) |  | (ram, 0x7b2100, 1), (register, 0x108, 1) | inferred |
| 196 | 0x7b204c | (unique, 0x10000350, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 197 | 0x7b204c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x4c0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x4c0, 8) | inferred |
| 198 | 0x7b204c | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x38, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x38, 8) | inferred |
| 199 | 0x7b204c | (unique, 0x10000368, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 200 | 0x7b204c | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x4c0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x4c0, 8) | inferred |
| 201 | 0x7b204c | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x3c, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x3c, 8) | inferred |
| 202 | 0x7b204c | (register, 0x40a0, 8) = piece((register, 0x40a4, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a4, 4), (register, 0x40a0, 4) | inferred |
| 203 | 0x7b204c | (register, 0x40a0, 4) = *((const, 0x1b1, 4)) | (register, 0x40a0, 4) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 204 | 0x7b204c | (register, 0x40a4, 4) = *((const, 0x1b1, 4)) | (register, 0x40a4, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 205 | 0x7b205c | (register, 0x40a0, 8) = piece((register, 0x40a4, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 8) | (register, 0x40a4, 4), (register, 0x40a0, 4) | inferred |
| 206 | 0x7b205c | (unique, 0x100003b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 207 | 0x7b205c | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x4c0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x4c0, 8) | inferred |
| 208 | 0x7b205c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7b205c | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7b205c | (unique, 0x100003d0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 211 | 0x7b205c | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4c0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x4c0, 8) | inferred |
| 212 | 0x7b205c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7b205c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x2, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x2, 8) | inferred |
| 214 | 0x7b205c | (register, 0x40a0, 4) = piece((register, 0x40a2, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 4) | (register, 0x40a2, 2), (register, 0x40a0, 2) | inferred |
| 215 | 0x7b205c | (register, 0x40a0, 2) = *((const, 0x1b1, 4)) | (register, 0x40a0, 2) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 216 | 0x7b205c | (register, 0x40a2, 2) = *((const, 0x1b1, 4)) | (register, 0x40a2, 2) | (const, 0x1b1, 4), (unique, 0x100003e8, 8) | exact |
| 217 | 0x7b205c | (unique, 0x100003f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 218 | 0x7b205c | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x4c0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x4c0, 8) | inferred |
| 219 | 0x7b205c | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x4, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7b205c | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7b205c | (unique, 0x10000410, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 222 | 0x7b205c | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x4c0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x7b205c | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x4, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x4, 8) | inferred |
| 224 | 0x7b205c | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x2, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x2, 8) | inferred |
| 225 | 0x7b205c | (register, 0x40a4, 4) = piece((register, 0x40a6, 2), (register, 0x40a4, 2)) | (register, 0x40a4, 4) | (register, 0x40a6, 2), (register, 0x40a4, 2) | inferred |
| 226 | 0x7b205c | (register, 0x40a4, 2) = *((const, 0x1b1, 4)) | (register, 0x40a4, 2) | (const, 0x1b1, 4), (unique, 0x10000408, 8) | exact |
| 227 | 0x7b205c | (register, 0x40a6, 2) = *((const, 0x1b1, 4)) | (register, 0x40a6, 2) | (const, 0x1b1, 4), (unique, 0x10000428, 8) | exact |
| 228 | 0x7b2060 | (unique, 0x1000026e, 1) = int_equal((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 1) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7b2060 | if ((unique, 0x1000026e, 1)) goto (ram, 0x7b2100, 1) |  | (ram, 0x7b2100, 1), (unique, 0x1000026e, 1) | inferred |
| 230 | 0x7b2060 | (unique, 0x10000266, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000266, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 231 | 0x7b2064 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x7b2064 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7b2064 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7b2064 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002df, 8), (const, 0x32, 8) | inferred |
| 235 | 0x7b2068 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 236 | 0x7b2070 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 237 | 0x7b2070 | if ((unique, 0x2800, 1)) goto (ram, 0x7b209c, 1) |  | (ram, 0x7b209c, 1), (unique, 0x2800, 1) | inferred |
| 238 | 0x7b2070 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 239 | 0x7b2090 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 240 | 0x7b2094 | (register, 0x40a8, 8) = copy((const, 0x6, 8)) | (register, 0x40a8, 8) | (const, 0x6, 8) | inferred |
| 241 | 0x7b2098 | branch((ram, 0x7b20cc, 1)) |  | (ram, 0x7b20cc, 1) | inferred |
| 242 | 0x7b209c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 243 | 0x7b20a0 | if ((register, 0x108, 1)) goto (ram, 0x7b20b4, 1) |  | (ram, 0x7b20b4, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7b20a4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 245 | 0x7b20a8 | if ((register, 0x108, 1)) goto (ram, 0x7b20cc, 1) |  | (ram, 0x7b20cc, 1), (register, 0x108, 1) | inferred |
| 246 | 0x7b20ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x240, 4) | inferred |
| 247 | 0x7b20b0 | if ((register, 0x108, 1)) goto (ram, 0x7b2100, 1) |  | (ram, 0x7b2100, 1), (register, 0x108, 1) | inferred |
| 248 | 0x7b20b4 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 249 | 0x7b20b8 | branch((ram, 0x7b20cc, 1)) |  | (ram, 0x7b20cc, 1) | inferred |
| 250 | 0x7b20bc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 251 | 0x7b20c0 | if ((register, 0x108, 1)) goto (ram, 0x7b20cc, 1) |  | (ram, 0x7b20cc, 1), (register, 0x108, 1) | inferred |
| 252 | 0x7b20c4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 253 | 0x7b20c8 | if ((register, 0x108, 1)) goto (ram, 0x7b2100, 1) |  | (ram, 0x7b2100, 1), (register, 0x108, 1) | inferred |
| 254 | 0x7b20cc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x7b20cc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 256 | 0x7b20d0 | (unique, 0xda00, 8) = int_mult((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7b20d0 | (unique, 0x10000459, 8) = (unique, 0x10000266, 8) + (unique, 0xda00, 8) | (unique, 0x10000459, 8) | (unique, 0x10000266, 8), (unique, 0xda00, 8) | exact |
| 258 | 0x7b20d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 259 | 0x7b20d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x7b20d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 261 | 0x7b20d0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 262 | 0x7b20d0 | (unique, 0xe300, 8) = cast((unique, 0x10000459, 8)) | (unique, 0xe300, 8) | (unique, 0x10000459, 8) | inferred |
| 263 | 0x7b20d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7b20d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b20f4, 1) |  | (ram, 0x7b20f4, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x7b20d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x7b20d8 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7b20d8 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7b20d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x20, 8) | inferred |
| 269 | 0x7b20dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7b20dc | if ((unique, 0x31600, 1)) goto (ram, 0x7b20ec, 1) |  | (ram, 0x7b20ec, 1), (unique, 0x31600, 1) | inferred |
| 271 | 0x7b20e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x7b20e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 273 | 0x7b20e4 | (unique, 0x10000469, 8) = (unique, 0x10000461, 8) + (const, 0x20, 8) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x20, 8) | exact |
| 274 | 0x7b20e4 | (unique, 0x10000461, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000461, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x7b20e4 | (unique, 0x23700, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x23700, 8) | (unique, 0x10000469, 8) | inferred |
| 276 | 0x7b20e8 | branch((ram, 0x7b20f0, 1)) |  | (ram, 0x7b20f0, 1) | inferred |
| 277 | 0x7b20ec | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x7b20f0 | (ram, 0x31b450, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 279 | 0x7b20f0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x7b20f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x187, 4) | inferred |
| 281 | 0x7b20f0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x187, 4) | inferred |
| 282 | 0x7b20f4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 283 | 0x7b20f4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 284 | 0x7b20f4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 285 | 0x7b20fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 286 | 0x7b20fc | if ((unique, 0x2400, 1)) goto (ram, 0x7b20d0, 1) |  | (ram, 0x7b20d0, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 292 | 0x7b2110 | return  |  | (const, 0x0, 8) | inferred |
| 293 | 0x7b2114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x7b2114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 295 | 0x7b2118 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | inferred |
| 296 | 0x7b2118 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x4a100, 1) | inferred |
| 297 | 0x7b211c | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 298 | 0x7b211c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 299 | 0x7b2120 | if ((register, 0x108, 1)) goto (ram, 0x7b2134, 1) |  | (ram, 0x7b2134, 1), (register, 0x108, 1) | inferred |
| 300 | 0x7b2124 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x1, 4) | inferred |
| 301 | 0x7b2128 | if ((register, 0x108, 1)) goto (ram, 0x7b1f64, 1) |  | (ram, 0x7b1f64, 1), (register, 0x108, 1) | inferred |
| 302 | 0x7b212c | (register, 0x4050, 1) = copy((const, 0x4, 1)) | (register, 0x4050, 1) | (const, 0x4, 1) | inferred |
| 303 | 0x7b2130 | branch((ram, 0x7b1f60, 1)) |  | (ram, 0x7b1f60, 1) | inferred |
| 304 | 0x7b2130 | (unique, 0x10000436, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000436, 1) | (register, 0x4050, 1) | inferred |
| 305 | 0x7b2134 | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 306 | 0x7b2138 | branch((ram, 0x7b1f60, 1)) |  | (ram, 0x7b1f60, 1) | inferred |
| 307 | 0x7b2138 | (unique, 0x10000437, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000437, 1) | (unique, 0x59b00, 1) | inferred |
| 308 | 0x7b213c | (unique, 0x10000449, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000449, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x7b213c | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 310 | 0x7b213c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8), (const, 0x90, 8) | inferred |
| 311 | 0x7b213c | (register, 0x4040, 8) = cast((unique, 0x10000449, 8)) | (register, 0x4040, 8) | (unique, 0x10000449, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1dd8\n0x7b1df8"]
    BB1["Block 1\n0x7b1dfc\n0x7b1e0c"]
    BB2["Block 2\n0x7b1e10\n0x7b1e14"]
    BB3["Block 3\n0x7b1e18\n0x7b1e1c"]
    BB4["Block 4\n0x7b1e20\n0x7b1e24"]
    BB5["Block 5\n0x7b2100\n0x7b2110"]
    BB6["Block 6\n0x7b1e28\n0x7b1e40"]
    BB7["Block 7\n0x7b1e90\n0x7b1e94"]
    BB8["Block 8\n0x7b1ecc\n0x7b1ee0"]
    BB9["Block 9\n0x7b1f1c\n0x7b1f24"]
    BB10["Block 10\n0x7b1ee4\n0x7b1eec"]
    BB11["Block 11\n0x7b1f40\n0x7b1f4c"]
    BB12["Block 12\n0x7b1ef0\n0x7b1f00"]
    BB13["Block 13\n0x7b1e98\n0x7b1ea4"]
    BB14["Block 14\n0x7b1e44\n0x7b1e68"]
    BB15["Block 15\n0x7b1ea8\n0x7b1eac"]
    BB16["Block 16\n0x7b1f04\n0x7b1f04"]
    BB17["Block 17\n0x7b1f50\n0x7b1f50"]
    BB18["Block 18\n0x7b1f08\n0x7b1f0c"]
    BB19["Block 19\n0x7b1f54\n0x7b1f58"]
    BB20["Block 20\n0x7b1eb0\n0x7b1eb4"]
    BB21["Block 21\n0x7b1eb8\n0x7b1ebc"]
    BB22["Block 22\n0x7b1f10\n0x7b1f10"]
    BB23["Block 23\n0x7b2114\n0x7b2114"]
    BB24["Block 24\n0x7b1f14\n0x7b1f18"]
    BB25["Block 25\n0x7b2118\n0x7b2120"]
    BB26["Block 26\n0x7b2134\n0x7b2138"]
    BB27["Block 27\n0x7b2124\n0x7b2128"]
    BB28["Block 28\n0x7b212c\n0x7b2130"]
    BB29["Block 29\n0x7b1e6c\n0x7b1e70"]
    BB30["Block 30\n0x7b1e74\n0x7b1e78"]
    BB31["Block 31\n0x7b1e7c\n0x7b1e80"]
    BB32["Block 32\n0x7b1e84\n0x7b1e84"]
    BB33["Block 33\n0x7b1f28\n0x7b1f2c"]
    BB34["Block 34\n0x7b1e88\n0x7b1e8c"]
    BB35["Block 35\n0x7b1ec0\n0x7b1ec0"]
    BB36["Block 36\n0x7b1f30\n0x7b1f30"]
    BB37["Block 37\n0x7b1ec4\n0x7b1ec8"]
    BB38["Block 38\n0x7b1f34\n0x7b1f3c"]
    BB39["Block 39\n0x7b1f5c\n0x7b1f5c"]
    BB40["Block 40\n0x7b1f5c\n0x7b1f5c"]
    BB41["Block 41\n0x7b1f60\n0x7b1f60"]
    BB42["Block 42\n0x7b1f64\n0x7b1f84"]
    BB43["Block 43\n0x7b1fd0\n0x7b1fd0"]
    BB44["Block 44\n0x7b1fd4\n0x7b1fe4"]
    BB45["Block 45\n0x7b1fb0\n0x7b1fb0"]
    BB46["Block 46\n0x7b1fb4\n0x7b1fc4"]
    BB47["Block 47\n0x7b1fe8\n0x7b1ff0"]
    BB48["Block 48\n0x7b1ff4\n0x7b2008"]
    BB49["Block 49\n0x7b213c\n0x7b2140"]
    BB50["Block 50\n0x7b200c\n0x7b201c"]
    BB51["Block 51\n0x7b201c\n0x7b201c"]
    BB52["Block 52\n0x7b2020\n0x7b2030"]
    BB53["Block 53\n0x7b1f98\n0x7b1f98"]
    BB54["Block 54\n0x7b1f9c\n0x7b1fac"]
    BB55["Block 55\n0x7b1f88\n0x7b1f88"]
    BB56["Block 56\n0x7b1f8c\n0x7b1f94"]
    BB57["Block 57\n0x7b2034\n0x7b203c"]
    BB58["Block 58\n0x7b2058\n0x7b2060"]
    BB59["Block 59\n0x7b2040\n0x7b2044"]
    BB60["Block 60\n0x7b2100\n0x7b2110"]
    BB61["Block 61\n0x7b2048\n0x7b2050"]
    BB62["Block 62\n0x7b2060\n0x7b2060"]
    BB63["Block 63\n0x7b2100\n0x7b2110"]
    BB64["Block 64\n0x7b2064\n0x7b2070"]
    BB65["Block 65\n0x7b209c\n0x7b20a0"]
    BB66["Block 66\n0x7b20a4\n0x7b20a8"]
    BB67["Block 67\n0x7b20ac\n0x7b20b0"]
    BB68["Block 68\n0x7b2100\n0x7b2110"]
    BB69["Block 69\n0x7b20b4\n0x7b20b8"]
    BB70["Block 70\n0x7b2074\n0x7b2090"]
    BB71["Block 71\n0x7b20bc\n0x7b20c0"]
    BB72["Block 72\n0x7b20c4\n0x7b20c8"]
    BB73["Block 73\n0x7b2100\n0x7b2110"]
    BB74["Block 74\n0x7b2094\n0x7b2098"]
    BB75["Block 75\n0x7b20cc\n0x7b20cc"]
    BB76["Block 76\n0x7b20d0\n0x7b20d4"]
    BB77["Block 77\n0x7b20d8\n0x7b20dc"]
    BB78["Block 78\n0x7b20ec\n0x7b20ec"]
    BB79["Block 79\n0x7b20e0\n0x7b20e8"]
    BB80["Block 80\n0x7b20f0\n0x7b20f0"]
    BB81["Block 81\n0x7b20f4\n0x7b20fc"]
    BB82["Block 82\n0x7b2100\n0x7b2110"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB82
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB42
    BB12 -->|"fallthrough"| BB42
    BB13 -->|"fallthrough"| BB42
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB29
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB42
    BB21 -->|"branch true"| BB35
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB42
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"switch case"| BB55
    BB42 -->|"switch case"| BB53
    BB42 -->|"switch case"| BB45
    BB42 -->|"switch case"| BB43
    BB42 -->|"switch case"| BB57
    BB43 -->|"branch false"| BB57
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB57
    BB45 -->|"branch false"| BB57
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB82
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB82
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB70
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB75
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB82
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"switch case"| BB75
    BB70 -->|"switch case"| BB82
    BB70 -->|"switch case"| BB74
    BB70 -->|"switch case"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB82
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB81
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1dd8 | 0x7b1df8 | 0 | 2 |
| 1 | 0x7b1dfc | 0x7b1e0c | 1 | 2 |
| 2 | 0x7b1e10 | 0x7b1e14 | 1 | 2 |
| 3 | 0x7b1e18 | 0x7b1e1c | 1 | 1 |
| 4 | 0x7b1e20 | 0x7b1e24 | 4 | 2 |
| 5 | 0x7b2100 | 0x7b2110 | 1 | 0 |
| 6 | 0x7b1e28 | 0x7b1e40 | 1 | 2 |
| 7 | 0x7b1e90 | 0x7b1e94 | 1 | 2 |
| 8 | 0x7b1ecc | 0x7b1ee0 | 1 | 2 |
| 9 | 0x7b1f1c | 0x7b1f24 | 1 | 1 |
| 10 | 0x7b1ee4 | 0x7b1eec | 1 | 2 |
| 11 | 0x7b1f40 | 0x7b1f4c | 1 | 1 |
| 12 | 0x7b1ef0 | 0x7b1f00 | 1 | 1 |
| 13 | 0x7b1e98 | 0x7b1ea4 | 1 | 1 |
| 14 | 0x7b1e44 | 0x7b1e68 | 1 | 2 |
| 15 | 0x7b1ea8 | 0x7b1eac | 1 | 2 |
| 16 | 0x7b1f04 | 0x7b1f04 | 1 | 2 |
| 17 | 0x7b1f50 | 0x7b1f50 | 1 | 1 |
| 18 | 0x7b1f08 | 0x7b1f0c | 1 | 1 |
| 19 | 0x7b1f54 | 0x7b1f58 | 2 | 1 |
| 20 | 0x7b1eb0 | 0x7b1eb4 | 1 | 2 |
| 21 | 0x7b1eb8 | 0x7b1ebc | 1 | 2 |
| 22 | 0x7b1f10 | 0x7b1f10 | 1 | 2 |
| 23 | 0x7b2114 | 0x7b2114 | 1 | 1 |
| 24 | 0x7b1f14 | 0x7b1f18 | 1 | 1 |
| 25 | 0x7b2118 | 0x7b2120 | 2 | 2 |
| 26 | 0x7b2134 | 0x7b2138 | 1 | 1 |
| 27 | 0x7b2124 | 0x7b2128 | 1 | 2 |
| 28 | 0x7b212c | 0x7b2130 | 1 | 1 |
| 29 | 0x7b1e6c | 0x7b1e70 | 1 | 2 |
| 30 | 0x7b1e74 | 0x7b1e78 | 1 | 2 |
| 31 | 0x7b1e7c | 0x7b1e80 | 1 | 2 |
| 32 | 0x7b1e84 | 0x7b1e84 | 2 | 2 |
| 33 | 0x7b1f28 | 0x7b1f2c | 1 | 1 |
| 34 | 0x7b1e88 | 0x7b1e8c | 1 | 1 |
| 35 | 0x7b1ec0 | 0x7b1ec0 | 2 | 2 |
| 36 | 0x7b1f30 | 0x7b1f30 | 1 | 1 |
| 37 | 0x7b1ec4 | 0x7b1ec8 | 1 | 1 |
| 38 | 0x7b1f34 | 0x7b1f3c | 2 | 1 |
| 39 | 0x7b1f5c | 0x7b1f5c | 2 | 2 |
| 40 | 0x7b1f5c | 0x7b1f5c | 1 | 1 |
| 41 | 0x7b1f60 | 0x7b1f60 | 6 | 1 |
| 42 | 0x7b1f64 | 0x7b1f84 | 8 | 5 |
| 43 | 0x7b1fd0 | 0x7b1fd0 | 1 | 2 |
| 44 | 0x7b1fd4 | 0x7b1fe4 | 1 | 1 |
| 45 | 0x7b1fb0 | 0x7b1fb0 | 1 | 2 |
| 46 | 0x7b1fb4 | 0x7b1fc4 | 1 | 2 |
| 47 | 0x7b1fe8 | 0x7b1ff0 | 1 | 2 |
| 48 | 0x7b1ff4 | 0x7b2008 | 1 | 2 |
| 49 | 0x7b213c | 0x7b2140 | 2 | 1 |
| 50 | 0x7b200c | 0x7b201c | 1 | 1 |
| 51 | 0x7b201c | 0x7b201c | 3 | 2 |
| 52 | 0x7b2020 | 0x7b2030 | 1 | 1 |
| 53 | 0x7b1f98 | 0x7b1f98 | 1 | 2 |
| 54 | 0x7b1f9c | 0x7b1fac | 1 | 1 |
| 55 | 0x7b1f88 | 0x7b1f88 | 1 | 2 |
| 56 | 0x7b1f8c | 0x7b1f94 | 1 | 1 |
| 57 | 0x7b2034 | 0x7b203c | 10 | 2 |
| 58 | 0x7b2058 | 0x7b2060 | 1 | 1 |
| 59 | 0x7b2040 | 0x7b2044 | 1 | 2 |
| 60 | 0x7b2100 | 0x7b2110 | 1 | 0 |
| 61 | 0x7b2048 | 0x7b2050 | 1 | 1 |
| 62 | 0x7b2060 | 0x7b2060 | 2 | 2 |
| 63 | 0x7b2100 | 0x7b2110 | 1 | 0 |
| 64 | 0x7b2064 | 0x7b2070 | 1 | 2 |
| 65 | 0x7b209c | 0x7b20a0 | 1 | 2 |
| 66 | 0x7b20a4 | 0x7b20a8 | 1 | 2 |
| 67 | 0x7b20ac | 0x7b20b0 | 1 | 2 |
| 68 | 0x7b2100 | 0x7b2110 | 1 | 0 |
| 69 | 0x7b20b4 | 0x7b20b8 | 2 | 1 |
| 70 | 0x7b2074 | 0x7b2090 | 1 | 4 |
| 71 | 0x7b20bc | 0x7b20c0 | 1 | 2 |
| 72 | 0x7b20c4 | 0x7b20c8 | 1 | 2 |
| 73 | 0x7b2100 | 0x7b2110 | 1 | 0 |
| 74 | 0x7b2094 | 0x7b2098 | 1 | 1 |
| 75 | 0x7b20cc | 0x7b20cc | 6 | 1 |
| 76 | 0x7b20d0 | 0x7b20d4 | 2 | 2 |
| 77 | 0x7b20d8 | 0x7b20dc | 1 | 2 |
| 78 | 0x7b20ec | 0x7b20ec | 1 | 1 |
| 79 | 0x7b20e0 | 0x7b20e8 | 1 | 1 |
| 80 | 0x7b20f0 | 0x7b20f0 | 2 | 1 |
| 81 | 0x7b20f4 | 0x7b20fc | 2 | 2 |
| 82 | 0x7b2100 | 0x7b2110 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1dd8\n0x7b1dfb"]
    BB1["Block 1\n0x7b1dfc\n0x7b1e0f"]
    BB2["Block 2\n0x7b1e10\n0x7b1e17"]
    BB3["Block 3\n0x7b1e18\n0x7b1e1f"]
    BB4["Block 4\n0x7b1e20\n0x7b1e27"]
    BB5["Block 5\n0x7b1e28\n0x7b1e43"]
    BB6["Block 6\n0x7b1e44\n0x7b1e6b"]
    BB7["Block 7\n0x7b1e6c\n0x7b1e73"]
    BB8["Block 8\n0x7b1e74\n0x7b1e7b"]
    BB9["Block 9\n0x7b1e7c\n0x7b1e83"]
    BB10["Block 10\n0x7b1e84\n0x7b1e87"]
    BB11["Block 11\n0x7b1e88\n0x7b1e8f"]
    BB12["Block 12\n0x7b1e90\n0x7b1e97"]
    BB13["Block 13\n0x7b1e98\n0x7b1ea7"]
    BB14["Block 14\n0x7b1ea8\n0x7b1eaf"]
    BB15["Block 15\n0x7b1eb0\n0x7b1eb7"]
    BB16["Block 16\n0x7b1eb8\n0x7b1ebf"]
    BB17["Block 17\n0x7b1ec0\n0x7b1ec3"]
    BB18["Block 18\n0x7b1ec4\n0x7b1ecb"]
    BB19["Block 19\n0x7b1ecc\n0x7b1ee3"]
    BB20["Block 20\n0x7b1ee4\n0x7b1eef"]
    BB21["Block 21\n0x7b1ef0\n0x7b1f03"]
    BB22["Block 22\n0x7b1f04\n0x7b1f07"]
    BB23["Block 23\n0x7b1f08\n0x7b1f0f"]
    BB24["Block 24\n0x7b1f10\n0x7b1f13"]
    BB25["Block 25\n0x7b1f14\n0x7b1f1b"]
    BB26["Block 26\n0x7b1f1c\n0x7b1f27"]
    BB27["Block 27\n0x7b1f28\n0x7b1f2f"]
    BB28["Block 28\n0x7b1f30\n0x7b1f33"]
    BB29["Block 29\n0x7b1f34\n0x7b1f3f"]
    BB30["Block 30\n0x7b1f40\n0x7b1f4f"]
    BB31["Block 31\n0x7b1f50\n0x7b1f53"]
    BB32["Block 32\n0x7b1f54\n0x7b1f5b"]
    BB33["Block 33\n0x7b1f5c\n0x7b1f5f"]
    BB34["Block 34\n0x7b1f60\n0x7b1f63"]
    BB35["Block 35\n0x7b1f64\n0x7b1f73"]
    BB36["Block 36\n0x7b1f74\n0x7b1f83"]
    BB37["Block 37\n0x7b1f84\n0x7b1f87"]
    BB38["Block 38\n0x7b1f88\n0x7b1f8b"]
    BB39["Block 39\n0x7b1f8c\n0x7b1f97"]
    BB40["Block 40\n0x7b1f98\n0x7b1f9b"]
    BB41["Block 41\n0x7b1f9c\n0x7b1faf"]
    BB42["Block 42\n0x7b1fb0\n0x7b1fb3"]
    BB43["Block 43\n0x7b1fb4\n0x7b1fc7"]
    BB44["Block 44\n0x7b1fc8\n0x7b1fcb"]
    BB45["Block 45\n0x7b1fcc\n0x7b1fcf"]
    BB46["Block 46\n0x7b1fd0\n0x7b1fd3"]
    BB47["Block 47\n0x7b1fd4\n0x7b1fe7"]
    BB48["Block 48\n0x7b1fe8\n0x7b1ff3"]
    BB49["Block 49\n0x7b1ff4\n0x7b200b"]
    BB50["Block 50\n0x7b200c\n0x7b201f"]
    BB51["Block 51\n0x7b2020\n0x7b2033"]
    BB52["Block 52\n0x7b2034\n0x7b203f"]
    BB53["Block 53\n0x7b2040\n0x7b2047"]
    BB54["Block 54\n0x7b2048\n0x7b2053"]
    BB55["Block 55\n0x7b2054\n0x7b2057"]
    BB56["Block 56\n0x7b2058\n0x7b2063"]
    BB57["Block 57\n0x7b2064\n0x7b2073"]
    BB58["Block 58\n0x7b2074\n0x7b207f"]
    BB59["Block 59\n0x7b2080\n0x7b208f"]
    BB60["Block 60\n0x7b2090\n0x7b2093"]
    BB61["Block 61\n0x7b2094\n0x7b209b"]
    BB62["Block 62\n0x7b209c\n0x7b20a3"]
    BB63["Block 63\n0x7b20a4\n0x7b20ab"]
    BB64["Block 64\n0x7b20ac\n0x7b20b3"]
    BB65["Block 65\n0x7b20b4\n0x7b20bb"]
    BB66["Block 66\n0x7b20bc\n0x7b20c3"]
    BB67["Block 67\n0x7b20c4\n0x7b20cb"]
    BB68["Block 68\n0x7b20cc\n0x7b20cf"]
    BB69["Block 69\n0x7b20d0\n0x7b20d7"]
    BB70["Block 70\n0x7b20d8\n0x7b20df"]
    BB71["Block 71\n0x7b20e0\n0x7b20eb"]
    BB72["Block 72\n0x7b20ec\n0x7b20ef"]
    BB73["Block 73\n0x7b20f0\n0x7b20f3"]
    BB74["Block 74\n0x7b20f4\n0x7b20ff"]
    BB75["Block 75\n0x7b2100\n0x7b2113"]
    BB76["Block 76\n0x7b2114\n0x7b2117"]
    BB77["Block 77\n0x7b2118\n0x7b2123"]
    BB78["Block 78\n0x7b2124\n0x7b212b"]
    BB79["Block 79\n0x7b212c\n0x7b2133"]
    BB80["Block 80\n0x7b2134\n0x7b213b"]
    BB81["Block 81\n0x7b213c\n0x7b2143"]
    BB82["Block 82\n0x7b2144\n0x7b2147"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB75
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB34
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB35
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB76
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB77
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB52
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB40
    BB37 -->|"COMPUTED JUMP"| BB42
    BB37 -->|"COMPUTED JUMP"| BB46
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB52
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB52
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"CONDITIONAL JUMP"| BB81
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB81
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB75
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB75
    BB56 -->|"CONDITIONAL JUMP"| BB75
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"COMPUTED JUMP"| BB68
    BB60 -->|"COMPUTED JUMP"| BB75
    BB60 -->|"COMPUTED JUMP"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB68
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB75
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB69
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB35
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB34
    BB80 -->|"UNCONDITIONAL JUMP"| BB34
    BB81 -->|"CONDITIONAL JUMP"| BB51
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1dd8 | 0x7b1dfb | 9 |
| 1 | 0x7b1dfc | 0x7b1e0f | 5 |
| 2 | 0x7b1e10 | 0x7b1e17 | 2 |
| 3 | 0x7b1e18 | 0x7b1e1f | 2 |
| 4 | 0x7b1e20 | 0x7b1e27 | 2 |
| 5 | 0x7b1e28 | 0x7b1e43 | 7 |
| 6 | 0x7b1e44 | 0x7b1e6b | 10 |
| 7 | 0x7b1e6c | 0x7b1e73 | 2 |
| 8 | 0x7b1e74 | 0x7b1e7b | 2 |
| 9 | 0x7b1e7c | 0x7b1e83 | 2 |
| 10 | 0x7b1e84 | 0x7b1e87 | 1 |
| 11 | 0x7b1e88 | 0x7b1e8f | 2 |
| 12 | 0x7b1e90 | 0x7b1e97 | 2 |
| 13 | 0x7b1e98 | 0x7b1ea7 | 4 |
| 14 | 0x7b1ea8 | 0x7b1eaf | 2 |
| 15 | 0x7b1eb0 | 0x7b1eb7 | 2 |
| 16 | 0x7b1eb8 | 0x7b1ebf | 2 |
| 17 | 0x7b1ec0 | 0x7b1ec3 | 1 |
| 18 | 0x7b1ec4 | 0x7b1ecb | 2 |
| 19 | 0x7b1ecc | 0x7b1ee3 | 6 |
| 20 | 0x7b1ee4 | 0x7b1eef | 3 |
| 21 | 0x7b1ef0 | 0x7b1f03 | 5 |
| 22 | 0x7b1f04 | 0x7b1f07 | 1 |
| 23 | 0x7b1f08 | 0x7b1f0f | 2 |
| 24 | 0x7b1f10 | 0x7b1f13 | 1 |
| 25 | 0x7b1f14 | 0x7b1f1b | 2 |
| 26 | 0x7b1f1c | 0x7b1f27 | 3 |
| 27 | 0x7b1f28 | 0x7b1f2f | 2 |
| 28 | 0x7b1f30 | 0x7b1f33 | 1 |
| 29 | 0x7b1f34 | 0x7b1f3f | 3 |
| 30 | 0x7b1f40 | 0x7b1f4f | 4 |
| 31 | 0x7b1f50 | 0x7b1f53 | 1 |
| 32 | 0x7b1f54 | 0x7b1f5b | 2 |
| 33 | 0x7b1f5c | 0x7b1f5f | 1 |
| 34 | 0x7b1f60 | 0x7b1f63 | 1 |
| 35 | 0x7b1f64 | 0x7b1f73 | 4 |
| 36 | 0x7b1f74 | 0x7b1f83 | 4 |
| 37 | 0x7b1f84 | 0x7b1f87 | 1 |
| 38 | 0x7b1f88 | 0x7b1f8b | 1 |
| 39 | 0x7b1f8c | 0x7b1f97 | 3 |
| 40 | 0x7b1f98 | 0x7b1f9b | 1 |
| 41 | 0x7b1f9c | 0x7b1faf | 5 |
| 42 | 0x7b1fb0 | 0x7b1fb3 | 1 |
| 43 | 0x7b1fb4 | 0x7b1fc7 | 5 |
| 44 | 0x7b1fc8 | 0x7b1fcb | 1 |
| 45 | 0x7b1fcc | 0x7b1fcf | 1 |
| 46 | 0x7b1fd0 | 0x7b1fd3 | 1 |
| 47 | 0x7b1fd4 | 0x7b1fe7 | 5 |
| 48 | 0x7b1fe8 | 0x7b1ff3 | 3 |
| 49 | 0x7b1ff4 | 0x7b200b | 6 |
| 50 | 0x7b200c | 0x7b201f | 5 |
| 51 | 0x7b2020 | 0x7b2033 | 5 |
| 52 | 0x7b2034 | 0x7b203f | 3 |
| 53 | 0x7b2040 | 0x7b2047 | 2 |
| 54 | 0x7b2048 | 0x7b2053 | 3 |
| 55 | 0x7b2054 | 0x7b2057 | 1 |
| 56 | 0x7b2058 | 0x7b2063 | 3 |
| 57 | 0x7b2064 | 0x7b2073 | 4 |
| 58 | 0x7b2074 | 0x7b207f | 3 |
| 59 | 0x7b2080 | 0x7b208f | 4 |
| 60 | 0x7b2090 | 0x7b2093 | 1 |
| 61 | 0x7b2094 | 0x7b209b | 2 |
| 62 | 0x7b209c | 0x7b20a3 | 2 |
| 63 | 0x7b20a4 | 0x7b20ab | 2 |
| 64 | 0x7b20ac | 0x7b20b3 | 2 |
| 65 | 0x7b20b4 | 0x7b20bb | 2 |
| 66 | 0x7b20bc | 0x7b20c3 | 2 |
| 67 | 0x7b20c4 | 0x7b20cb | 2 |
| 68 | 0x7b20cc | 0x7b20cf | 1 |
| 69 | 0x7b20d0 | 0x7b20d7 | 2 |
| 70 | 0x7b20d8 | 0x7b20df | 2 |
| 71 | 0x7b20e0 | 0x7b20eb | 3 |
| 72 | 0x7b20ec | 0x7b20ef | 1 |
| 73 | 0x7b20f0 | 0x7b20f3 | 1 |
| 74 | 0x7b20f4 | 0x7b20ff | 3 |
| 75 | 0x7b2100 | 0x7b2113 | 5 |
| 76 | 0x7b2114 | 0x7b2117 | 1 |
| 77 | 0x7b2118 | 0x7b2123 | 3 |
| 78 | 0x7b2124 | 0x7b212b | 2 |
| 79 | 0x7b212c | 0x7b2133 | 2 |
| 80 | 0x7b2134 | 0x7b213b | 2 |
| 81 | 0x7b213c | 0x7b2143 | 2 |
| 82 | 0x7b2144 | 0x7b2147 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 15 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 14 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 14 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 48 | 50 |
| 46 | 51 |
| 51 | 52 |
| 42 | 53 |
| 53 | 54 |
| 42 | 55 |
| 55 | 56 |
| 42 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 61 |
| 57 | 62 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 69 |
| 64 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 74 |
| 64 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 77 | 80 |
| 76 | 81 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 42 | — | 5 | 0..4 | 55, 53, 45, 43, 57 | out_edges=5 |
| cfg_multiway | 70 | — | 4 | 0..3 | 75, 82, 74, 71 | out_edges=4 |
| jump_table_candidate | 42 | 0x7b1f84 | None | unknown |  | LOAD |
| jump_table_candidate | 70 | 0x7b2090 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3235d0, 8) |
| call_arg | callee: (ram, 0x7b2148, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7b2550, 8) |
| call_arg | callee: (ram, 0x7b292c, 8) |
| call_arg | callee: (ram, 0x7b2f28, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x7b2bf8, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessWeapons["ProcessWeapons"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> ProcessWeapons
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessWeapons -->|"call"| FindPlayerVehicle_callee
    ClearCrossHairImmediately_callee["ClearCrossHairImmediately"]
    ProcessWeapons -->|"call"| ClearCrossHairImmediately_callee
    GetPlaneWeaponFiringStatus_callee["GetPlaneWeaponFiringStatus"]
    ProcessWeapons -->|"call"| GetPlaneWeaponFiringStatus_callee
    FirePlaneGuns_callee["FirePlaneGuns"]
    ProcessWeapons -->|"call"| FirePlaneGuns_callee
    PossiblyDropFreeFallBombForPlayer_callee["PossiblyDropFreeFallBombForPlayer"]
    ProcessWeapons -->|"call"| PossiblyDropFreeFallBombForPlayer_callee
    FireUnguidedMissile_callee["FireUnguidedMissile"]
    ProcessWeapons -->|"call"| FireUnguidedMissile_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessWeapons -->|"call"| FindPlayerVehicle_callee
    FireHeatSeakingMissile_callee["FireHeatSeakingMissile"]
    ProcessWeapons -->|"call"| FireHeatSeakingMissile_callee
    SetMatrix_callee["SetMatrix"]
    ProcessWeapons -->|"call"| SetMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x32eda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7b1e04` | No | Yes | FindPlayerVehicle |
| `ClearCrossHairImmediately` | `CWeaponEffects` | `0x3235d0` | `0x7b1e1c` | No | Yes | ClearCrossHairImmediately |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` | `0x7b1e50` | No | No |  |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` | `0x7b1f90` | No | No |  |
| `PossiblyDropFreeFallBombForPlayer` | `CVehicle` | `0x7b292c` | `0x7b1fa8` | No | No |  |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` | `0x7b1fe0` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7b2014` | No | Yes | FindPlayerVehicle |
| `FireHeatSeakingMissile` | `CVehicle` | `0x7b2bf8` | `0x7b2030` | No | No |  |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x7b20f0` | No | Yes | SetMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948780` | — | — | DATA | No | Yes |
| `0x32edac` | CVehicle::ProcessWeapons | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885bb8` | — | — | INDIRECTION | No | Yes |
| `0x9078c8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
