# Function: `AddVehicleUpgrade`

> **Qualified Name:** `CVehicle::AddVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aff4c` |
| **Signature** | `int32 AddVehicleUpgrade(CVehicle * this, int32 modelId)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x7aff4c` .. `0x7b01e7` |

## Function Metadata

**Comment:**

Vehicle.cpp:7699
DWARF DIE: 11cc33a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 AddVehicleUpgrade(CVehicle * this, int32 modelId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7aff4c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 AddVehicleUpgrade(CVehicle * this, int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleUpgradeFlags @ 0x7b01e8 | CVehicle
 * CALLEE: FindOtherUpgrade @ 0x320cd0 | CVehicleModelInfo::CLinkedUpgradeList
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetModelInfoIndex @ 0x31a220 | CVisibilityPlugins
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: AddReplacementUpgrade @ 0x7b0390 | CVehicle
 * CALLEE: AddUpgrade @ 0x7b05a4 | CVehicle
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint | uint
 * TYPE: uint[2] | uint[2
 * TYPE: CVehicle * | CVehicle
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7699
   DWARF DIE: 11cc33a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 AddVehicleUpgrade(CVehicle * this, int32 modelId) */

int32 __thiscall CVehicle::AddVehicleUpgrade(CVehicle *this,int32 modelId)

{
  ushort uVar1;
  short sVar2;
  int modelId_00;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int16 iVar6;
  uint uVar7;
  RwFrame *frame;
  UInt16 *pUVar8;
  long lVar9;
  CBaseModelInfo *pCVar10;
  uint local_54;
  uint local_50 [2];
  RpAtomic *local_48;
  
                    /* Unresolved local var: int32 replacing@[???]
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_54 = 0xffffffff;
  pCVar10 = CModelInfo::ms_modelInfoPtrs[modelId];
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
  bVar5 = SetVehicleUpgradeFlags(this,modelId,pCVar10->m_flags >> 10 & 0x1f,(int32 *)&local_54);
  if (bVar5) goto LAB_007b018c;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 modelId2@[???]
                       Unresolved local var: int32 id@[???] */
  iVar6 = CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade
                    (&CVehicleModelInfo::ms_linkedUpgrades,(int16)modelId);
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
  uVar1 = pCVar10->m_flags;
  modelId_00 = (int)iVar6;
  uVar3 = uVar1 >> 10 & 0x1f;
  local_50[0] = uVar3;
  if ((uVar1 >> 8 & 1) == 0) {
                    /* Begin: inline int32 GetUpgrade(CVehicle * this, int32 upgrade) */
    local_48 = (RpAtomic *)0x0;
    RpClumpForAllAtomics
              ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,FindUpgradeCB,local_50);
    if (local_48 == (RpAtomic *)0x0) {
      uVar7 = (uVar1 & 0x7c00) >> 10;
      if (uVar7 == 0xf) {
        if ((*(byte *)((long)&this->hFlagsLocal + 2) >> 3 & 1) == 0) goto LAB_007b0114;
        pUVar8 = &MI_NITRO_BOTTLE_SMALL;
      }
      else if (uVar7 == 0x11) {
        if (((byte)(this->m_nVehicleFlags).field_0x6 >> 4 & 1) == 0) goto LAB_007b0114;
        pUVar8 = &MI_STEREO_UPGRADE;
      }
      else {
        if ((uVar7 != 0x10) || ((*(byte *)((long)&this->hFlagsLocal + 2) >> 1 & 1) == 0)) {
LAB_007b0114:
          uVar7 = 0xffffffff;
          goto LAB_007b014c;
        }
        pUVar8 = &MI_HYDRAULICS;
      }
      uVar7 = (uint)*pUVar8;
    }
    else {
      uVar7 = CVisibilityPlugins::GetModelInfoIndex(local_48);
    }
LAB_007b014c:
    local_54 = uVar7;
    AddUpgrade(this,modelId,uVar3);
    uVar4 = local_54;
  }
  else {
                    /* Begin: inline int32 GetReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: RwFrame * pParentFrame@[???] */
    frame = CClumpModelInfo::GetFrameFromId
                      ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,uVar3);
    local_48 = (RpAtomic *)0x0;
    RwFrameForAllObjects(frame,FindReplacementUpgradeCB,local_50);
    if (local_48 == (RpAtomic *)0x0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = CVisibilityPlugins::GetModelInfoIndex(local_48);
    }
    local_54 = uVar7;
    AddReplacementUpgrade(this,modelId,uVar3);
    uVar4 = local_54;
    if (uVar3 == 2) {
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this->m_wheelScale =
           *(float *)&CModelInfo::ms_modelInfoPtrs
                      [(this->super_CPhysical).super_CEntity.m_nModelIndex][1].m_n2dEffects;
      AddReplacementUpgrade(this,modelId,5);
      AddReplacementUpgrade(this,modelId,4);
      AddReplacementUpgrade(this,modelId,7);
      uVar4 = local_54;
      if (this->m_vehicleType == 0) {
                    /* Begin: lexical_block_2_3_3 - Disjoint
                       Unresolved local var: CAutomobile * pCar@[???] */
        if ((uint)MI_OFFROAD_WHEEL == modelId) {
          this->hFlagsLocal = this->hFlagsLocal | 0x100000;
        }
        else if ((*(byte *)((long)&this->pHandling->hFlags + 2) >> 4 & 1) == 0) {
          this->hFlagsLocal = this->hFlagsLocal & 0xffefffff;
        }
      }
    }
  }
  local_54 = uVar7;
  if (modelId_00 != -1) {
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
    uVar3 = CModelInfo::ms_modelInfoPtrs[modelId_00]->m_flags >> 10 & 0x1f;
    local_54 = uVar4;
    if ((CModelInfo::ms_modelInfoPtrs[modelId_00]->m_flags >> 8 & 1) == 0) {
      AddUpgrade(this,modelId_00,uVar3);
      local_54 = uVar7;
    }
    else {
      AddReplacementUpgrade(this,modelId_00,uVar3);
      local_54 = uVar7;
    }
  }
LAB_007b018c:
  lVar9 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
  do {
    sVar2 = *(short *)((long)this->m_upgrades + lVar9);
    if (local_54 == (int)sVar2) {
      *(undefined2 *)((long)this->m_upgrades + lVar9) = 0xffff;
LAB_007b01b8:
      *(short *)((long)this->m_upgrades + lVar9) = (short)modelId;
      modelId = -1;
    }
    else if (sVar2 == -1) goto LAB_007b01b8;
    lVar9 = lVar9 + 2;
    if (lVar9 == 0x1e) {
      return local_54;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aff74` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x7aff78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7aff78` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7aff78` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7aff78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7aff7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7aff84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7aff84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7aff88` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000ca, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7aff88` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x7aff88` | **INT_RIGHT** | `(unique, 0x100000ca, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7aff8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b01e8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 12 | `0x7aff8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7aff8c` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7aff8c` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x7aff90` | **CBRANCH** | `` | `(ram, 0x7aff9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7affa8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320cd0, 8), (unique, 0x10000110, 8), (register, 0x4008, 2)` | Direct function call |
| 17 | `0x7affa8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7affa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7affa8` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7affa8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xc8dab8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7affac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x7affac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7affb0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7affb4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000cc, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7affb4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 26 | `0x7affb4` | **INT_RIGHT** | `(unique, 0x100000cc, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7affb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x7affb8` | **CBRANCH** | `` | `(ram, 0x7affec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7affb8` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7affb8` | **INT_AND** | `(unique, 0x10000090, 2)` | `(unique, 0x1000008e, 2), (const, 0x1, 2)` | Bitwise AND |
| 31 | `0x7affb8` | **COPY** | `(unique, 0x1000034d, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x7affc0` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x7affc8` | **LOAD** | `(unique, 0x10000379, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7affc8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7affc8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7affc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7affc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 38 | `0x7affd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7affd4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8), (...` | Direct function call |
| 40 | `0x7affd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7affd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000034d, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7affd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7affd4` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7affd4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0x7b0d54, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7affdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x7affdc` | **CBRANCH** | `` | `(ram, 0x7b0024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7affe0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 48 | `0x7affe0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7affe0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7affe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7affe0` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7affe8` | **BRANCH** | `` | `(ram, 0x7b014c, 1)` | Unconditional jump to target address |
| 53 | `0x7affec` | **LOAD** | `(unique, 0x10000359, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7affec` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7affec` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7affec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7affec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 58 | `0x7afff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Direct function call |
| 59 | `0x7afff4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7afff4` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7afffc` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x7b0008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b000c` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8), (...` | Direct function call |
| 64 | `0x7b000c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b000c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000034d, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b000c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b000c` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7b000c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x7b0ee0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b0014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x7b0014` | **CBRANCH** | `` | `(ram, 0x7b0058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7b0018` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 72 | `0x7b0018` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7b0018` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b0018` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b0018` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b0020` | **BRANCH** | `` | `(ram, 0x7b005c, 1)` | Unconditional jump to target address |
| 77 | `0x7b0024` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0x7c00, 4)` | Bitwise AND |
| 78 | `0x7b0024` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x7b0028` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7b002c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 81 | `0x7b0030` | **CBRANCH** | `` | `(ram, 0x7b00f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b0034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81900, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 83 | `0x7b0038` | **CBRANCH** | `` | `(ram, 0x7b010c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7b003c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81900, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 85 | `0x7b0040` | **CBRANCH** | `` | `(ram, 0x7b0114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7b0044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7b0044` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b0044` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x7b0044` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 90 | `0x7b0044` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 91 | `0x7b0048` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x7b0048` | **CBRANCH** | `` | `(ram, 0x7b0114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7b0048` | **INT_RIGHT** | `(unique, 0x100000d6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x7b0048` | **INT_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x7b0050` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98630e, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b0054` | **BRANCH** | `` | `(ram, 0x7b0148, 1)` | Unconditional jump to target address |
| 97 | `0x7b0058` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 98 | `0x7b005c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7b005c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7b005c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7b005c` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7b006c` | **CALL** | `` | `(ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 103 | `0x7b006c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000319, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b006c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b006c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b006c` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b006c` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 108 | `0x7b0070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 109 | `0x7b0074` | **CBRANCH** | `` | `(ram, 0x7b00c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7b0074` | **COPY** | `(unique, 0x10000335, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 111 | `0x7b0078` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x7b0078` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x7b0078` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7b0078` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b0078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002aa, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b0088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x7b0088` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b0088` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7b008c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 120 | `0x7b008c` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7b008c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7b008c` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 123 | `0x7b0090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x7b0090` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b0090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b0094` | **CALL** | `` | `(ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 127 | `0x7b0094` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b0094` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b0094` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b0094` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b00a4` | **CALL** | `` | `(ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 132 | `0x7b00a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b00a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b00a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b00a4` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b00b4` | **CALL** | `` | `(ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 137 | `0x7b00b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b00b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b00b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b00b4` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7b00b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x7b00b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b00bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x7b00bc` | **CBRANCH** | `` | `(ram, 0x7b00cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7b00bc` | **COPY** | `(unique, 0x10000339, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 146 | `0x7b00d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 147 | `0x7b00d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986304, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x7b00dc` | **CBRANCH** | `` | `(ram, 0x7b011c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7b00e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7b00e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b00e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x100000, 4)` | Bitwise OR |
| 152 | `0x7b00e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 153 | `0x7b00e8` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7b00e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b00ec` | **INT_NOTEQUAL** | `(unique, 0x100002de, 1)` | `(unique, 0x7cb00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 156 | `0x7b00f0` | **CBRANCH** | `` | `(ram, 0x7b0168, 1), (unique, 0x100002de, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7b00f0` | **MULTIEQUAL** | `(unique, 0x100002da, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7b00f0` | **MULTIEQUAL** | `(unique, 0x100002df, 4)` | `(unique, 0x10000339, 4), (unique, 0x10000335, 4), (unique, 0x10000339...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7b00f0` | **MULTIEQUAL** | `(unique, 0x100002e3, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7b00f0` | **MULTIEQUAL** | `(unique, 0x100002e7, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7b00f0` | **MULTIEQUAL** | `(unique, 0x100002ef, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7b00f0` | **COPY** | `(unique, 0x1000030d, 4)` | `(unique, 0x100002da, 4)` | Direct copy/assignment of a value |
| 163 | `0x7b00f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x7b00f8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b00f8` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x2, 8)` | Integer addition |
| 166 | `0x7b00f8` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 167 | `0x7b00f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 168 | `0x7b00fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x7b00fc` | **CBRANCH** | `` | `(ram, 0x7b0114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7b00fc` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x7b00fc` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x7b0104` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986308, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b0108` | **BRANCH** | `` | `(ram, 0x7b0148, 1)` | Unconditional jump to target address |
| 174 | `0x7b010c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x7b010c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b010c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b0110` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x7b0110` | **CBRANCH** | `` | `(ram, 0x7b0140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7b0110` | **INT_RIGHT** | `(unique, 0x100000da, 1)` | `(unique, 0x10000391, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x7b0110` | **INT_AND** | `(unique, 0x100000db, 1)` | `(unique, 0x100000da, 1), (const, 0x1, 1)` | Bitwise AND |
| 181 | `0x7b0110` | **CAST** | `(unique, 0x10000391, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 182 | `0x7b0114` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 183 | `0x7b0118` | **BRANCH** | `` | `(ram, 0x7b014c, 1)` | Unconditional jump to target address |
| 184 | `0x7b011c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x7b011c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b0120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x7b0120` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7b0120` | **INT_ADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x2, 8)` | Integer addition |
| 189 | `0x7b0120` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 190 | `0x7b0120` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000371, 8)` | Type cast without changing bit representation |
| 191 | `0x7b0124` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x7b0124` | **CBRANCH** | `` | `(ram, 0x7b00c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7b0124` | **INT_RIGHT** | `(unique, 0x100000dc, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x7b0124` | **INT_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000dc, 1), (const, 0x1, 1)` | Bitwise AND |
| 195 | `0x7b0128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x7b0128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7b012c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 198 | `0x7b0130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 199 | `0x7b0130` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7b0130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b0144` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986310, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b0148` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 203 | `0x7b0148` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x7b0148` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7b014c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7b014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7b014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7b014c` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7b015c` | **CALL** | `` | `(ram, 0x7b05a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 210 | `0x7b015c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000031d, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b015c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7b015c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7b015c` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7b015c` | **COPY** | `(unique, 0x1000031d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 215 | `0x7b0164` | **COPY** | `(unique, 0x10000345, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 216 | `0x7b0168` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x7b0168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x7b0168` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7b0168` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7b0174` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x7b0174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7b0178` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000de, 2)` | Zero-extend integer to a larger bit-width |
| 223 | `0x7b0178` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 224 | `0x7b0178` | **INT_RIGHT** | `(unique, 0x100000de, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7b017c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 226 | `0x7b017c` | **CBRANCH** | `` | `(ram, 0x7b0188, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7b017c` | **INT_RIGHT** | `(unique, 0x100000b6, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x7b017c` | **INT_AND** | `(unique, 0x100000b8, 2)` | `(unique, 0x100000b6, 2), (const, 0x1, 2)` | Bitwise AND |
| 229 | `0x7b017c` | **COPY** | `(unique, 0x10000349, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| 230 | `0x7b0180` | **CALL** | `` | `(ram, 0x7b05a4, 8), (register, 0x4000, 8), (unique, 0x7cb00, 4), (uni...` | Direct function call |
| 231 | `0x7b0180` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000349, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7b0180` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002e3, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b0180` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100002e7, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b0180` | **INDIRECT** | `(ram, 0x986304, 2)` | `(unique, 0x100002ef, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7b0184` | **BRANCH** | `` | `(ram, 0x7b018c, 1)` | Unconditional jump to target address |
| 236 | `0x7b0184` | **COPY** | `(unique, 0x10000311, 4)` | `(unique, 0x100002da, 4)` | Direct copy/assignment of a value |
| 237 | `0x7b0188` | **CALL** | `` | `(ram, 0x7b0390, 8), (register, 0x4000, 8), (unique, 0x7cb00, 4), (uni...` | Direct function call |
| 238 | `0x7b0188` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000349, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7b0188` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002e3, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7b0188` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100002e7, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7b0188` | **INDIRECT** | `(ram, 0x986304, 2)` | `(unique, 0x100002ef, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7b0188` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x100002da, 4)` | Direct copy/assignment of a value |
| 243 | `0x7b018c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x7b018c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000311, 4), (unique, 0x10000315...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7b018c` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(unique, 0x100002ef, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7b0198` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x7b0198` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7b0198` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7b0198` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7b0198` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b0198` | **INT_ADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (register, 0x4040, 8)` | Integer addition |
| 252 | `0x7b0198` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 253 | `0x7b0198` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 254 | `0x7b019c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 255 | `0x7b019c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x7b01a0` | **CBRANCH** | `` | `(ram, 0x7b01ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7b01a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 258 | `0x7b01a4` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b01a4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b01a4` | **INT_ADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (register, 0x4040, 8)` | Integer addition |
| 261 | `0x7b01a4` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 262 | `0x7b01a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 263 | `0x7b01a8` | **BRANCH** | `` | `(ram, 0x7b01b8, 1)` | Unconditional jump to target address |
| 264 | `0x7b01b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 265 | `0x7b01b4` | **CBRANCH** | `` | `(ram, 0x7b01c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7b01b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 267 | `0x7b01b8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x7b01b8` | **INDIRECT** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b01b8` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7b01b8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7b01b8` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (register, 0x4040, 8)` | Integer addition |
| 272 | `0x7b01b8` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 273 | `0x7b01b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 274 | `0x7b01bc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 275 | `0x7b01c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 276 | `0x7b01c0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7b01c0` | **MULTIEQUAL** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2), (ram, 0x986304, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7b01c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Integer equality comparison (==) |
| 279 | `0x7b01c8` | **CBRANCH** | `` | `(ram, 0x7b0198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7b01e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 281 | `0x7b01e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7b01e4` | **COPY** | `(ram, 0x986304, 2)` | `(ram, 0x986304, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x100002e7, 8) | ? | — | 1353 | 1620 | 267 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 211 | 1350 | 1139 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 228 | 1358 | 1130 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1351 | 1358 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 373 | 1344 | 971 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 388 | 1359 | 971 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1345 | 1359 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1346 | 1359 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1346 | 1620 | 274 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1347 | 1348 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1348 | 1349 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1349 | 1620 | 271 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1352 | 1358 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1352 | 1620 | 268 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1354 | 1354 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1353 | 1353 | 0 |
| local_54 | (unique, 0x1000030d, 4) | ? | — | 1232 | 1629 | 397 |
| local_54 | (unique, 0x10000311, 4) | ? | — | 1232 | 1630 | 398 |
| local_54 | (unique, 0x10000315, 4) | ? | — | 1232 | 1631 | 399 |
| local_54 | (unique, 0x10000319, 4) | ? | — | 1308 | 1632 | 324 |
| local_54 | (unique, 0x1000031d, 4) | ? | — | 1314 | 1633 | 319 |
| local_54 | (unique, 0x10000349, 4) | ? | — | 1315 | 1644 | 329 |
| local_54 | (register, 0x40b0, 4) | ? | — | 95 | 1232 | 1137 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 38 | 1303 | 1265 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1232 | 1304 | 72 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1304 | 1312 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1312 | 1313 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1313 | 1313 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1305 | 1306 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1306 | 1307 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1307 | 1307 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1308 | 1639 | 331 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1309 | 1310 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1310 | 1311 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1311 | 1640 | 329 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1314 | 1643 | 329 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1316 | 1316 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1315 | 1315 | 0 |
| local_50 | (unique, 0x100002e3, 4) | ? | — | 1334 | 1619 | 285 |
| local_50 | (unique, 0x1000034d, 4) | ? | — | 1325 | 1645 | 320 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1331 | 1339 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1332 | 1339 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1325 | 1340 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1326 | 1340 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1327 | 1340 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1327 | 1619 | 292 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1328 | 1329 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1329 | 1330 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1330 | 1619 | 289 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1333 | 1339 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1333 | 1619 | 286 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1335 | 1335 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1334 | 1334 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 1591 | 1527 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 43 | 1605 | 1562 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 119 | 1098 | 979 |
| lVar9 | (register, 0x4040, 8) | ? | — | 119 | 1592 | 1473 |
| lVar9 | (register, 0x4040, 8) | ? | — | 74 | 1098 | 1024 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 337 | 1093 | 756 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 334 | 1093 | 759 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 351 | 1093 | 742 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 362 | 1093 | 731 |
| frame | (register, 0x4000, 8) | ? | — | 368 | 385 | 17 |
| uVar7 | (unique, 0x81900, 4) | ? | — | 283 | 317 | 34 |
| uVar7 | (unique, 0x100002da, 4) | ? | — | 1616 | 1631 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 391 | 1233 | 842 |
| uVar7 | (register, 0x4000, 4) | ? | — | 231 | 1237 | 1006 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 1233 | 1632 | 399 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 1233 | 1234 | 1 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 1237 | 1633 | 396 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 338 | 1237 | 899 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 1237 | 1238 | 1 |
| iVar6 | (register, 0x4000, 2) | ? | — | 187 | 192 | 5 |
| modelId | (register, 0x4008, 4) | ? | — | 39 | 1285 | 1246 |
| modelId | (register, 0x4098, 4) | ? | — | 695 | 1287 | 592 |
| modelId | (register, 0x4098, 4) | ? | — | 1285 | 1287 | 2 |
| modelId | (register, 0x4098, 4) | ? | — | 1287 | 1288 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| uVar4 | (unique, 0x100002df, 4) | ? | — | 1618 | 1644 | 26 |
| uVar4 | (unique, 0x10000335, 4) | ? | — | 1618 | 1639 | 21 |
| uVar4 | (unique, 0x10000339, 4) | ? | — | 1618 | 1640 | 22 |
| uVar4 | (unique, 0x10000345, 4) | ? | — | 1618 | 1643 | 25 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 200 | 1645 | 1445 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 268 | 279 | 11 |
| modelId_00 | (unique, 0x7cb00, 4) | ? | — | 192 | 490 | 298 |
| sVar2 | (unique, 0x4c700, 2) | ? | — | 89 | 1143 | 1054 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 189 | 1290 | 1101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| modelId | typedef int32 sdword | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (unique, 0x100002e7, 8) | 0x7b00f0 | INDIRECT@0x7b0188, INDIRECT@0x7b0180 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7b005c | INDIRECT@0x7b006c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7b014c | INDIRECT@0x7b015c |
| local_54 | (register, 0x40b0, 4) | 0x7b018c | INT_EQUAL@0x7b019c, COPY@0x7b01e4 |
| local_50 | (unique, 0x100002e3, 4) | 0x7b00f0 | INDIRECT@0x7b0188, INDIRECT@0x7b0180 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7b005c | INDIRECT@0x7b006c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7b014c | INDIRECT@0x7b015c |
| lVar9 | (register, 0x4040, 8) | 0x7b0198 | INT_ADD@0x7b0198, INT_ADD@0x7b01a4, INT_ADD@0x7b01b8, INT_ADD@0x7b01c0 |
| pUVar8 | (register, 0x4040, 8) | 0x7b0148 | LOAD@0x7b0148 |
| uVar7 | (unique, 0x100002da, 4) | 0x7b00f0 | COPY@0x7b00f0, COPY@0x7b0188, COPY@0x7b0184 |
| uVar7 | (register, 0x40b0, 4) | 0x7b005c | COPY@0x7b006c, MULTIEQUAL@0x7b00f0, MULTIEQUAL@0x7b00f0, MULTIEQUAL@0x7b00f0, MULTIEQUA... |
| uVar7 | (register, 0x40b0, 4) | 0x7b014c | COPY@0x7b015c, MULTIEQUAL@0x7b00f0 |
| modelId | (register, 0x4098, 4) | 0x7b0198 | SUBPIECE@0x7b01b8, MULTIEQUAL@0x7b01c0 |
| modelId | (register, 0x4098, 4) | 0x7b01c0 | MULTIEQUAL@0x7b0198 |
| uVar4 | (unique, 0x100002df, 4) | 0x7b00f0 | COPY@0x7b017c |

### SSA Def-Use Graph

Nodes: 87 | Edges: 252

## Decompiler AST

Nodes: 603 | Edges: 602

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7aff4c | — |
| block_1 | BlockNode | B1 | 0x7aff9c | — |
| block_2 | BlockNode | B2 | 0x7affec | — |
| block_3 | BlockNode | B3 | 0x7b0058 | — |
| block_4 | BlockNode | B4 | 0x7b0018 | — |
| block_5 | BlockNode | B5 | 0x7b005c | — |
| block_6 | BlockNode | B6 | 0x7b0078 | — |
| block_7 | BlockNode | B7 | 0x7b00cc | — |
| block_8 | BlockNode | B8 | 0x7b011c | — |
| block_9 | BlockNode | B9 | 0x7b0128 | — |
| block_10 | BlockNode | B10 | 0x7b00e0 | — |
| block_11 | BlockNode | B11 | 0x7affbc | — |
| block_12 | BlockNode | B12 | 0x7b0024 | — |
| block_13 | BlockNode | B13 | 0x7b00f8 | — |
| block_14 | BlockNode | B14 | 0x7b0100 | — |
| block_15 | BlockNode | B15 | 0x7b0034 | — |
| block_16 | BlockNode | B16 | 0x7b010c | — |
| block_17 | BlockNode | B17 | 0x7b0140 | — |
| block_18 | BlockNode | B18 | 0x7b003c | — |
| block_19 | BlockNode | B19 | 0x7b0044 | — |
| block_20 | BlockNode | B20 | 0x7b0114 | — |
| block_21 | BlockNode | B21 | 0x7b004c | — |
| block_22 | BlockNode | B22 | 0x7b0148 | — |
| block_23 | BlockNode | B23 | 0x7affe0 | — |
| block_24 | BlockNode | B24 | 0x7b014c | — |
| block_25 | BlockNode | B25 | 0x7b00f0 | — |
| block_26 | BlockNode | B26 | 0x7b0168 | — |
| block_27 | BlockNode | B27 | 0x7b0188 | — |
| block_28 | BlockNode | B28 | 0x7b0180 | — |
| block_29 | BlockNode | B29 | 0x7b018c | — |
| block_30 | BlockNode | B30 | 0x7b0198 | — |
| block_31 | BlockNode | B31 | 0x7b01ac | — |
| block_32 | BlockNode | B32 | 0x7b01a4 | — |
| block_33 | BlockNode | B33 | 0x7b01b8 | — |
| block_34 | BlockNode | B34 | 0x7b01c0 | — |
| block_35 | BlockNode | B35 | 0x7b01cc | — |
| stmt_0 | StmtNode | assignment | 0x7aff74 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7aff78 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7aff78 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7aff78 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7aff78 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | assignment | 0x7aff7c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7aff84 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7aff84 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7aff88 | 8 |
| expr_17 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000ca, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7aff88 | 9 |
| expr_19 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7aff88 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ca, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7aff8c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x7b01e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x7aff8c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7aff8c | 13 |
| expr_27 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7aff8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000351, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7aff90 | 15 |
| expr_31 | ExprNode | None (ram, 0x7aff9c, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7affa8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 2) (ram, 0x320cd0, 8), (unique, 0x10000110, 8), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x7affa8 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7affa8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7affa8 | 19 |
| expr_39 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0xbb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7affa8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xc8dab8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7affac | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7affac | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7affb0 | 23 |
| expr_47 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7affb4 | 24 |
| expr_49 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000cc, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7affb4 | 25 |
| expr_51 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7affb4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7affb8 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x7affb8 | 28 |
| expr_57 | ExprNode | None (ram, 0x7affec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7affb8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7affb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 2) (unique, 0x1000008e, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7affb8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000034d, 4) (unique, 0x81f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7affc0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7affc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000379, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7affc8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7affc8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7affc8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7affc8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000379, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7affd0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7affd4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8), (uni... | — | — |
| stmt_80 | StmtNode | assignment | 0x7affd4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7affd4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000034d, 4), (const, 0xe1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7affd4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7affd4 | 43 |
| expr_87 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0xe1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7affd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0x7b0d54, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7affdc | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7affdc | 46 |
| expr_93 | ExprNode | None (ram, 0x7b0024, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x7affe0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7affe0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7affe0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7affe0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7affe0 | 51 |
| expr_103 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0xe7, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7affe8 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b014c, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7affec | 53 |
| expr_107 | ExprNode | (unique, 0x10000359, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7affec | 54 |
| expr_109 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7affec | 55 |
| expr_111 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7affec | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7affec | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000359, 8) | — | — |
| stmt_116 | StmtNode | call | 0x7afff4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x8... | — | — |
| stmt_118 | StmtNode | assignment | 0x7afff4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x170, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7afff4 | 60 |
| expr_121 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x170, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7afffc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b0008 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7b000c | 63 |
| expr_127 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8), (uni... | — | — |
| stmt_128 | StmtNode | assignment | 0x7b000c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x181, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b000c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000034d, 4), (const, 0x181, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b000c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x181, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b000c | 67 |
| expr_135 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x181, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b000c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x7b0ee0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b0014 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7b0014 | 70 |
| expr_141 | ExprNode | None (ram, 0x7b0058, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x7b0018 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b0018 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x187, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b0018 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x187, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b0018 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x187, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b0018 | 75 |
| expr_151 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x187, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b0020 | 76 |
| expr_153 | ExprNode | None (ram, 0x7b005c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b0024 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0x7c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b0024 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b0028 | 79 |
| expr_159 | ExprNode | (unique, 0x81900, 4) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b002c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7b0030 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b00f8, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b0034 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x81900, 4), (const, 0x11, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7b0038 | 83 |
| expr_167 | ExprNode | None (ram, 0x7b010c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b003c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x81900, 4), (const, 0x10, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7b0040 | 85 |
| expr_171 | ExprNode | None (ram, 0x7b0114, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7b0044 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b0044 | 87 |
| expr_175 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b0044 | 88 |
| expr_177 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b0044 | 89 |
| expr_179 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000158, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b0044 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b0048 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d7, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x7b0048 | 92 |
| expr_185 | ExprNode | None (ram, 0x7b0114, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b0048 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b0048 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d6, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b0050 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98630e, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x7b0054 | 96 |
| expr_193 | ExprNode | None (ram, 0x7b0148, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b0058 | 97 |
| expr_195 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b005c | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b005c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x7b005c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x7b005c | 101 |
| expr_203 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (ram, 0x986304, 2) | — | — |
| stmt_204 | StmtNode | call | 0x7b006c | 102 |
| expr_205 | ExprNode | None (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_206 | StmtNode | assignment | 0x7b006c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000319, 4), (const, 0x190, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b006c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x190, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b006c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x190, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b006c | 106 |
| expr_213 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x190, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b006c | 107 |
| expr_215 | ExprNode | (unique, 0x10000319, 4) (register, 0x40b0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b0070 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7b0074 | 109 |
| expr_219 | ExprNode | None (ram, 0x7b00c0, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b0074 | 110 |
| expr_221 | ExprNode | (unique, 0x10000335, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7b0078 | 111 |
| expr_223 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b0078 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b0078 | 113 |
| expr_227 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b0078 | 114 |
| expr_229 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b0078 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002aa, 8), (const, 0x32, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7b0088 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b0088 | 117 |
| expr_235 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b0088 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | load | 0x7b008c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b008c | 120 |
| expr_241 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b008c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b008c | 122 |
| expr_245 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7b0090 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b0090 | 124 |
| expr_249 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x1ac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b0090 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7b0094 | 126 |
| expr_253 | ExprNode | None (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_254 | StmtNode | assignment | 0x7b0094 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b0094 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b0094 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1ae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b0094 | 130 |
| expr_261 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x1ae, 4) | — | — |
| stmt_262 | StmtNode | call | 0x7b00a4 | 131 |
| expr_263 | ExprNode | None (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_264 | StmtNode | assignment | 0x7b00a4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b00a4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b00a4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b00a4 | 135 |
| expr_271 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x1b3, 4) | — | — |
| stmt_272 | StmtNode | call | 0x7b00b4 | 136 |
| expr_273 | ExprNode | None (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_274 | StmtNode | assignment | 0x7b00b4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1ba, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b00b4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b00b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1ba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b00b4 | 140 |
| expr_281 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x1ba, 4) | — | — |
| stmt_282 | StmtNode | load | 0x7b00b8 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b00b8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b00bc | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x7b00bc | 144 |
| expr_289 | ExprNode | None (ram, 0x7b00cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b00bc | 145 |
| expr_291 | ExprNode | (unique, 0x10000339, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b00d8 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b00d8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (ram, 0x986304, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x7b00dc | 148 |
| expr_297 | ExprNode | None (ram, 0x7b011c, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x7b00e0 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b00e0 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b00e4 | 151 |
| expr_303 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x100000, 4) | — | — |
| stmt_304 | StmtNode | store | 0x7b00e8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b00e8 | 153 |
| expr_307 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x1e4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b00e8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b00ec | 155 |
| expr_311 | ExprNode | (unique, 0x100002de, 1) (unique, 0x7cb00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7b00f0 | 156 |
| expr_313 | ExprNode | None (ram, 0x7b0168, 1), (unique, 0x100002de, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b00f0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002da, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_316 | StmtNode | assignment | 0x7b00f0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002df, 4) (unique, 0x10000339, 4), (unique, 0x10000335, 4), (un... | — | — |
| stmt_318 | StmtNode | assignment | 0x7b00f0 | 159 |
| expr_319 | ExprNode | (unique, 0x100002e3, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7b00f0 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e7, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7b00f0 | 161 |
| expr_323 | ExprNode | (unique, 0x100002ef, 2) (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x98630... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b00f0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000030d, 4) (unique, 0x100002da, 4) | — | — |
| stmt_326 | StmtNode | load | 0x7b00f8 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b00f8 | 164 |
| expr_329 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b00f8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b00f8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b00f8 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000389, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b00fc | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x7b00fc | 169 |
| expr_339 | ExprNode | None (ram, 0x7b0114, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b00fc | 170 |
| expr_341 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b00fc | 171 |
| expr_343 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d8, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b0104 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986308, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x7b0108 | 173 |
| expr_347 | ExprNode | None (ram, 0x7b0148, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7b010c | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b010c | 175 |
| expr_351 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b010c | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b0, 8), (const, 0x6, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b0110 | 177 |
| expr_355 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000db, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x7b0110 | 178 |
| expr_357 | ExprNode | None (ram, 0x7b0140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b0110 | 179 |
| expr_359 | ExprNode | (unique, 0x100000da, 1) (unique, 0x10000391, 1), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b0110 | 180 |
| expr_361 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000da, 1), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b0110 | 181 |
| expr_363 | ExprNode | (unique, 0x10000391, 1) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b0114 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7b0118 | 183 |
| expr_367 | ExprNode | None (ram, 0x7b014c, 1) | — | — |
| stmt_368 | StmtNode | load | 0x7b011c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b011c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7b0120 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b0120 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0xd0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b0120 | 188 |
| expr_377 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b0120 | 189 |
| expr_379 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b0120 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000371, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b0124 | 191 |
| expr_383 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dd, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x7b0124 | 192 |
| expr_385 | ExprNode | None (ram, 0x7b00c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b0124 | 193 |
| expr_387 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b0124 | 194 |
| expr_389 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000dc, 1), (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | load | 0x7b0128 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b0128 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b012c | 197 |
| expr_395 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffefffff, 4) | — | — |
| stmt_396 | StmtNode | store | 0x7b0130 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b0130 | 199 |
| expr_399 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0x202, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b0130 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b0144 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986310, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7b0148 | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b0148 | 203 |
| expr_407 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b0148 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_410 | StmtNode | assignment | 0x7b014c | 205 |
| expr_411 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x7b014c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x7b014c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x7b014c | 208 |
| expr_417 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2) | — | — |
| stmt_418 | StmtNode | call | 0x7b015c | 209 |
| expr_419 | ExprNode | None (ram, 0x7b05a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_420 | StmtNode | assignment | 0x7b015c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000031d, 4), (const, 0xf0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b015c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b015c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b015c | 213 |
| expr_427 | ExprNode | (ram, 0x986304, 2) (ram, 0x986304, 2), (const, 0xf0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b015c | 214 |
| expr_429 | ExprNode | (unique, 0x1000031d, 4) (register, 0x40b0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b0164 | 215 |
| expr_431 | ExprNode | (unique, 0x10000345, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b0168 | 216 |
| expr_433 | ExprNode | (unique, 0xb700, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_434 | StmtNode | load | 0x7b0168 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b0168 | 218 |
| expr_437 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b0168 | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_440 | StmtNode | load | 0x7b0174 | 220 |
| expr_441 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b0174 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b0178 | 222 |
| expr_445 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000de, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b0178 | 223 |
| expr_447 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b0178 | 224 |
| expr_449 | ExprNode | (unique, 0x100000de, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b017c | 225 |
| expr_451 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b8, 2), (const, 0x0, 2) | — | — |
| stmt_452 | StmtNode | branch | 0x7b017c | 226 |
| expr_453 | ExprNode | None (ram, 0x7b0188, 1), (unique, 0x30c00, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b017c | 227 |
| expr_455 | ExprNode | (unique, 0x100000b6, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b017c | 228 |
| expr_457 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x100000b6, 2), (const, 0x1, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b017c | 229 |
| expr_459 | ExprNode | (unique, 0x10000349, 4) (unique, 0x100002df, 4) | — | — |
| stmt_460 | StmtNode | call | 0x7b0180 | 230 |
| expr_461 | ExprNode | None (ram, 0x7b05a4, 8), (register, 0x4000, 8), (unique, 0x7cb00, 4), (unique... | — | — |
| stmt_462 | StmtNode | assignment | 0x7b0180 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7aff74 | (stack, 0xffffffffffffffac, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x7aff78 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x7aff78 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7aff78 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 4 | 0x7aff78 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7aff7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 6 | 0x7aff84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7aff84 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x7aff88 | (unique, 0x81900, 4) = int_zext((unique, 0x100000ca, 2)) | (unique, 0x81900, 4) | (unique, 0x100000ca, 2) | inferred |
| 9 | 0x7aff88 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x7aff88 | (unique, 0x100000ca, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x100000ca, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 11 | 0x7aff8c | (register, 0x4000, 1) = (ram, 0x7b01e8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x81f00, 4), (unique, 0x10000351, 8)) | (register, 0x4000, 1) | (ram, 0x7b01e8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 12 | 0x7aff8c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | inferred |
| 13 | 0x7aff8c | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x40, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x40, 4) | inferred |
| 14 | 0x7aff8c | (unique, 0x10000351, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000351, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x7aff90 | if ((register, 0x4000, 1)) goto (ram, 0x7aff9c, 1) |  | (ram, 0x7aff9c, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x7affa8 | (register, 0x4000, 2) = (ram, 0x320cd0, 8)((unique, 0x10000110, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x320cd0, 8), (unique, 0x10000110, 8), (register, 0x4008, 2) | inferred |
| 17 | 0x7affa8 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7affa8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbb, 4) | inferred |
| 19 | 0x7affa8 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0xbb, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0xbb, 4) | inferred |
| 20 | 0x7affa8 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xc8dab8, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xc8dab8, 8) | inferred |
| 21 | 0x7affac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x7affac | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x7affb0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 24 | 0x7affb4 | (unique, 0x81900, 4) = int_zext((unique, 0x100000cc, 2)) | (unique, 0x81900, 4) | (unique, 0x100000cc, 2) | inferred |
| 25 | 0x7affb4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 26 | 0x7affb4 | (unique, 0x100000cc, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x100000cc, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 27 | 0x7affb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000090, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 2), (const, 0x0, 2) | inferred |
| 28 | 0x7affb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7affec, 1) |  | (ram, 0x7affec, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x7affb8 | (unique, 0x1000008e, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000008e, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 30 | 0x7affb8 | (unique, 0x10000090, 2) = int_and((unique, 0x1000008e, 2), (const, 0x1, 2)) | (unique, 0x10000090, 2) | (unique, 0x1000008e, 2), (const, 0x1, 2) | inferred |
| 31 | 0x7affb8 | (unique, 0x1000034d, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x1000034d, 4) | (unique, 0x81f00, 4) | inferred |
| 32 | 0x7affc0 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x7affc8 | (unique, 0x10000379, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000379, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7affc8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7affc8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7affc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x20, 8) | inferred |
| 37 | 0x7affc8 | (register, 0x4000, 8) = cast((unique, 0x10000379, 8)) | (register, 0x4000, 8) | (unique, 0x10000379, 8) | inferred |
| 38 | 0x7affd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 39 | 0x7affd4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000e8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8),... | inferred |
| 40 | 0x7affd4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe1, 4) | inferred |
| 41 | 0x7affd4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000034d, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000034d, 4), (const, 0xe1, 4) | inferred |
| 42 | 0x7affd4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe1, 4) | inferred |
| 43 | 0x7affd4 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0xe1, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0xe1, 4) | inferred |
| 44 | 0x7affd4 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0d54, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0x7b0d54, 8) | inferred |
| 45 | 0x7affdc | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7affdc | if ((unique, 0x31600, 1)) goto (ram, 0x7b0024, 1) |  | (ram, 0x7b0024, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x7affe0 | (register, 0x4000, 4) = (ram, 0x31a220, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 4) | (ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 48 | 0x7affe0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe7, 4) | inferred |
| 49 | 0x7affe0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4) | inferred |
| 50 | 0x7affe0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4) | inferred |
| 51 | 0x7affe0 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0xe7, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0xe7, 4) | inferred |
| 52 | 0x7affe8 | branch((ram, 0x7b014c, 1)) |  | (ram, 0x7b014c, 1) | inferred |
| 53 | 0x7affec | (unique, 0x10000359, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000359, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7affec | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7affec | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7affec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x20, 8) | inferred |
| 57 | 0x7affec | (register, 0x4000, 8) = cast((unique, 0x10000359, 8)) | (register, 0x4000, 8) | (unique, 0x10000359, 8) | inferred |
| 58 | 0x7afff4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4) | inferred |
| 59 | 0x7afff4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x170, 4) | inferred |
| 60 | 0x7afff4 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x170, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x170, 4) | inferred |
| 61 | 0x7afffc | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x7b0008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 63 | 0x7b000c | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100000f0, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8),... | inferred |
| 64 | 0x7b000c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x181, 4) | inferred |
| 65 | 0x7b000c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000034d, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000034d, 4), (const, 0x181, 4) | inferred |
| 66 | 0x7b000c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x181, 4) | inferred |
| 67 | 0x7b000c | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x181, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x181, 4) | inferred |
| 68 | 0x7b000c | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0ee0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x7b0ee0, 8) | inferred |
| 69 | 0x7b0014 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b0014 | if ((unique, 0x31600, 1)) goto (ram, 0x7b0058, 1) |  | (ram, 0x7b0058, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x7b0018 | (register, 0x4000, 4) = (ram, 0x31a220, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 4) | (ram, 0x31a220, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 72 | 0x7b0018 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x187, 4) | inferred |
| 73 | 0x7b0018 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x187, 4) | inferred |
| 74 | 0x7b0018 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x187, 4) | inferred |
| 75 | 0x7b0018 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x187, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x187, 4) | inferred |
| 76 | 0x7b0020 | branch((ram, 0x7b005c, 1)) |  | (ram, 0x7b005c, 1) | inferred |
| 77 | 0x7b0024 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0x7c00, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0x7c00, 4) | inferred |
| 78 | 0x7b0024 | (register, 0x40b0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 4) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x7b0028 | (unique, 0x81900, 4) = int_right((unique, 0x24300, 4), (const, 0xa, 4)) | (unique, 0x81900, 4) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 80 | 0x7b002c | (register, 0x108, 1) = int_equal((unique, 0x81900, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 81 | 0x7b0030 | if ((register, 0x108, 1)) goto (ram, 0x7b00f8, 1) |  | (ram, 0x7b00f8, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7b0034 | (register, 0x108, 1) = int_equal((unique, 0x81900, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (unique, 0x81900, 4), (const, 0x11, 4) | inferred |
| 83 | 0x7b0038 | if ((register, 0x108, 1)) goto (ram, 0x7b010c, 1) |  | (ram, 0x7b010c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7b003c | (register, 0x108, 1) = int_notequal((unique, 0x81900, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x81900, 4), (const, 0x10, 4) | inferred |
| 85 | 0x7b0040 | if ((register, 0x108, 1)) goto (ram, 0x7b0114, 1) |  | (ram, 0x7b0114, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7b0044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7b0044 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 88 | 0x7b0044 | (unique, 0x1000039a, 8) = (unique, 0x10000392, 8) + (const, 0x2, 8) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x2, 8) | exact |
| 89 | 0x7b0044 | (unique, 0x10000392, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000158, 8) | inferred |
| 90 | 0x7b0044 | (unique, 0xbc00, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8) | inferred |
| 91 | 0x7b0048 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d7, 1), (const, 0x0, 1) | inferred |
| 92 | 0x7b0048 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0114, 1) |  | (ram, 0x7b0114, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x7b0048 | (unique, 0x100000d6, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000d6, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 94 | 0x7b0048 | (unique, 0x100000d7, 1) = int_and((unique, 0x100000d6, 1), (const, 0x1, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000d6, 1), (const, 0x1, 1) | inferred |
| 95 | 0x7b0050 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98630e, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98630e, 8) | inferred |
| 96 | 0x7b0054 | branch((ram, 0x7b0148, 1)) |  | (ram, 0x7b0148, 1) | inferred |
| 97 | 0x7b0058 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 98 | 0x7b005c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 99 | 0x7b005c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 100 | 0x7b005c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 101 | 0x7b005c | (ram, 0x986304, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2) | inferred |
| 102 | 0x7b006c | (ram, 0x7b0390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x81f00, 4)) |  | (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 103 | 0x7b006c | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000319, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000319, 4), (const, 0x190, 4) | inferred |
| 104 | 0x7b006c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x190, 4) | inferred |
| 105 | 0x7b006c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x190, 4) | inferred |
| 106 | 0x7b006c | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x190, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x190, 4) | inferred |
| 107 | 0x7b006c | (unique, 0x10000319, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000319, 4) | (register, 0x40b0, 4) | inferred |
| 108 | 0x7b0070 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 109 | 0x7b0074 | if ((register, 0x108, 1)) goto (ram, 0x7b00c0, 1) |  | (ram, 0x7b00c0, 1), (register, 0x108, 1) | inferred |
| 110 | 0x7b0074 | (unique, 0x10000335, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000335, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 111 | 0x7b0078 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x7b0078 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 113 | 0x7b0078 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7b0078 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7b0078 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002aa, 8), (const, 0x32, 8) | inferred |
| 116 | 0x7b0088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x7b0088 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 118 | 0x7b0088 | (unique, 0xe300, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000100, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7b008c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 120 | 0x7b008c | (unique, 0x100002ba, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 121 | 0x7b008c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x28, 8) | inferred |
| 122 | 0x7b008c | (unique, 0x10000361, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8) | inferred |
| 123 | 0x7b0090 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x7b0090 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x1ac, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x1ac, 4) | inferred |
| 125 | 0x7b0090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 126 | 0x7b0094 | (ram, 0x7b0390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x5, 4)) |  | (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 127 | 0x7b0094 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4) | inferred |
| 128 | 0x7b0094 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4) | inferred |
| 129 | 0x7b0094 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1ae, 4) | inferred |
| 130 | 0x7b0094 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x1ae, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x1ae, 4) | inferred |
| 131 | 0x7b00a4 | (ram, 0x7b0390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x4, 4)) |  | (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 132 | 0x7b00a4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b3, 4) | inferred |
| 133 | 0x7b00a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4) | inferred |
| 134 | 0x7b00a4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4) | inferred |
| 135 | 0x7b00a4 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x1b3, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x1b3, 4) | inferred |
| 136 | 0x7b00b4 | (ram, 0x7b0390, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x7, 4)) |  | (ram, 0x7b0390, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 137 | 0x7b00b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ba, 4) | inferred |
| 138 | 0x7b00b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4) | inferred |
| 139 | 0x7b00b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1ba, 4) | inferred |
| 140 | 0x7b00b4 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x1ba, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x1ba, 4) | inferred |
| 141 | 0x7b00b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x7b00b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 143 | 0x7b00bc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 144 | 0x7b00bc | if ((unique, 0x31500, 1)) goto (ram, 0x7b00cc, 1) |  | (ram, 0x7b00cc, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x7b00bc | (unique, 0x10000339, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000339, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 146 | 0x7b00d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 147 | 0x7b00d8 | (register, 0x4040, 4) = int_zext((ram, 0x986304, 2)) | (register, 0x4040, 4) | (ram, 0x986304, 2) | inferred |
| 148 | 0x7b00dc | if ((register, 0x108, 1)) goto (ram, 0x7b011c, 1) |  | (ram, 0x7b011c, 1), (register, 0x108, 1) | inferred |
| 149 | 0x7b00e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7b00e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 151 | 0x7b00e4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x100000, 4) | inferred |
| 152 | 0x7b00e8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 153 | 0x7b00e8 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x1e4, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x1e4, 4) | inferred |
| 154 | 0x7b00e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 155 | 0x7b00ec | (unique, 0x100002de, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0xffffffff, 4)) | (unique, 0x100002de, 1) | (unique, 0x7cb00, 4), (const, 0xffffffff, 4) | inferred |
| 156 | 0x7b00f0 | if ((unique, 0x100002de, 1)) goto (ram, 0x7b0168, 1) |  | (ram, 0x7b0168, 1), (unique, 0x100002de, 1) | inferred |
| 157 | 0x7b00f0 | (unique, 0x100002da, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100002da, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 158 | 0x7b00f0 | (unique, 0x100002df, 4) = phi((unique, 0x10000339, 4), (unique, 0x10000335, 4), (unique, 0x10000339, 4), (unique, 0x10000339, 4), (unique, 0x10000339, 4), (unique, 0x10000345, 4)) | (unique, 0x100002df, 4) | (unique, 0x10000339, 4), (unique, 0x10000335, 4), (unique, 0x100003... | inferred |
| 159 | 0x7b00f0 | (unique, 0x100002e3, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x100002e3, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 160 | 0x7b00f0 | (unique, 0x100002e7, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100002e7, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 161 | 0x7b00f0 | (unique, 0x100002ef, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2)) | (unique, 0x100002ef, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0... | inferred |
| 162 | 0x7b00f0 | (unique, 0x1000030d, 4) = copy((unique, 0x100002da, 4)) | (unique, 0x1000030d, 4) | (unique, 0x100002da, 4) | inferred |
| 163 | 0x7b00f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x7b00f8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 165 | 0x7b00f8 | (unique, 0x10000389, 8) = (unique, 0x10000381, 8) + (const, 0x2, 8) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x2, 8) | exact |
| 166 | 0x7b00f8 | (unique, 0x10000381, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001a0, 8) | inferred |
| 167 | 0x7b00f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000389, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000389, 8) | inferred |
| 168 | 0x7b00fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 169 | 0x7b00fc | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0114, 1) |  | (ram, 0x7b0114, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x7b00fc | (unique, 0x100000d8, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000d8, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 171 | 0x7b00fc | (unique, 0x100000d9, 1) = int_and((unique, 0x100000d8, 1), (const, 0x1, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d8, 1), (const, 0x1, 1) | inferred |
| 172 | 0x7b0104 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986308, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986308, 8) | inferred |
| 173 | 0x7b0108 | branch((ram, 0x7b0148, 1)) |  | (ram, 0x7b0148, 1) | inferred |
| 174 | 0x7b010c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x7b010c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 176 | 0x7b010c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (const, 0x6, 8) | inferred |
| 177 | 0x7b0110 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 1), (const, 0x0, 1) | inferred |
| 178 | 0x7b0110 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0140, 1) |  | (ram, 0x7b0140, 1), (unique, 0x30c00, 1) | inferred |
| 179 | 0x7b0110 | (unique, 0x100000da, 1) = int_right((unique, 0x10000391, 1), (const, 0x4, 4)) | (unique, 0x100000da, 1) | (unique, 0x10000391, 1), (const, 0x4, 4) | inferred |
| 180 | 0x7b0110 | (unique, 0x100000db, 1) = int_and((unique, 0x100000da, 1), (const, 0x1, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000da, 1), (const, 0x1, 1) | inferred |
| 181 | 0x7b0110 | (unique, 0x10000391, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000391, 1) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x7b0114 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 183 | 0x7b0118 | branch((ram, 0x7b014c, 1)) |  | (ram, 0x7b014c, 1) | inferred |
| 184 | 0x7b011c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x7b011c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 186 | 0x7b0120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x7b0120 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0xd0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | inferred |
| 188 | 0x7b0120 | (unique, 0x10000371, 8) = (unique, 0x10000369, 8) + (const, 0x2, 8) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x2, 8) | exact |
| 189 | 0x7b0120 | (unique, 0x10000369, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000369, 8) | (unique, 0x100001c8, 8) | inferred |
| 190 | 0x7b0120 | (unique, 0xbc00, 8) = cast((unique, 0x10000371, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000371, 8) | inferred |
| 191 | 0x7b0124 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000dd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dd, 1), (const, 0x0, 1) | inferred |
| 192 | 0x7b0124 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b00c0, 1) |  | (ram, 0x7b00c0, 1), (unique, 0x30c00, 1) | inferred |
| 193 | 0x7b0124 | (unique, 0x100000dc, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000dc, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 194 | 0x7b0124 | (unique, 0x100000dd, 1) = int_and((unique, 0x100000dc, 1), (const, 0x1, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000dc, 1), (const, 0x1, 1) | inferred |
| 195 | 0x7b0128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x7b0128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 197 | 0x7b012c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffefffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffefffff, 4) | inferred |
| 198 | 0x7b0130 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 199 | 0x7b0130 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x202, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x202, 4) | inferred |
| 200 | 0x7b0130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 201 | 0x7b0144 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986310, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986310, 8) | inferred |
| 202 | 0x7b0148 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 203 | 0x7b0148 | (register, 0x40b0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 4) | (unique, 0x4a500, 2) | inferred |
| 204 | 0x7b0148 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 205 | 0x7b014c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 206 | 0x7b014c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 207 | 0x7b014c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 208 | 0x7b014c | (ram, 0x986304, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2) | inferred |
| 209 | 0x7b015c | (ram, 0x7b05a4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x81f00, 4)) |  | (ram, 0x7b05a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 210 | 0x7b015c | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000031d, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000031d, 4), (const, 0xf0, 4) | inferred |
| 211 | 0x7b015c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4) | inferred |
| 212 | 0x7b015c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf0, 4) | inferred |
| 213 | 0x7b015c | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0xf0, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0xf0, 4) | inferred |
| 214 | 0x7b015c | (unique, 0x1000031d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000031d, 4) | (register, 0x40b0, 4) | inferred |
| 215 | 0x7b0164 | (unique, 0x10000345, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000345, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 216 | 0x7b0168 | (unique, 0xb700, 8) = int_sext((unique, 0x7cb00, 4)) | (unique, 0xb700, 8) | (unique, 0x7cb00, 4) | inferred |
| 217 | 0x7b0168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x7b0168 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 219 | 0x7b0168 | (unique, 0xe300, 8) = ptradd((unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000108, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 220 | 0x7b0174 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x7b0174 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 222 | 0x7b0178 | (unique, 0x81900, 4) = int_zext((unique, 0x100000de, 2)) | (unique, 0x81900, 4) | (unique, 0x100000de, 2) | inferred |
| 223 | 0x7b0178 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 224 | 0x7b0178 | (unique, 0x100000de, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x100000de, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 225 | 0x7b017c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b8, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000b8, 2), (const, 0x0, 2) | inferred |
| 226 | 0x7b017c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0188, 1) |  | (ram, 0x7b0188, 1), (unique, 0x30c00, 1) | inferred |
| 227 | 0x7b017c | (unique, 0x100000b6, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100000b6, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 228 | 0x7b017c | (unique, 0x100000b8, 2) = int_and((unique, 0x100000b6, 2), (const, 0x1, 2)) | (unique, 0x100000b8, 2) | (unique, 0x100000b6, 2), (const, 0x1, 2) | inferred |
| 229 | 0x7b017c | (unique, 0x10000349, 4) = copy((unique, 0x100002df, 4)) | (unique, 0x10000349, 4) | (unique, 0x100002df, 4) | inferred |
| 230 | 0x7b0180 | (ram, 0x7b05a4, 8)((register, 0x4000, 8), (unique, 0x7cb00, 4), (unique, 0x81f00, 4)) |  | (ram, 0x7b05a4, 8), (register, 0x4000, 8), (unique, 0x7cb00, 4), (u... | inferred |
| 231 | 0x7b0180 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000349, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000349, 4), (const, 0x114, 4) | inferred |
| 232 | 0x7b0180 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100002e3, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100002e3, 4), (const, 0x114, 4) | inferred |
| 233 | 0x7b0180 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100002e7, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100002e7, 8), (const, 0x114, 4) | inferred |
| 234 | 0x7b0180 | (ram, 0x986304, 2) = indirect((unique, 0x100002ef, 2), (const, 0x114, 4)) | (ram, 0x986304, 2) | (unique, 0x100002ef, 2), (const, 0x114, 4) | inferred |
| 235 | 0x7b0184 | branch((ram, 0x7b018c, 1)) |  | (ram, 0x7b018c, 1) | inferred |
| 236 | 0x7b0184 | (unique, 0x10000311, 4) = copy((unique, 0x100002da, 4)) | (unique, 0x10000311, 4) | (unique, 0x100002da, 4) | inferred |
| 237 | 0x7b0188 | (ram, 0x7b0390, 8)((register, 0x4000, 8), (unique, 0x7cb00, 4), (unique, 0x81f00, 4)) |  | (ram, 0x7b0390, 8), (register, 0x4000, 8), (unique, 0x7cb00, 4), (u... | inferred |
| 238 | 0x7b0188 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000349, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000349, 4), (const, 0x117, 4) | inferred |
| 239 | 0x7b0188 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100002e3, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100002e3, 4), (const, 0x117, 4) | inferred |
| 240 | 0x7b0188 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100002e7, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100002e7, 8), (const, 0x117, 4) | inferred |
| 241 | 0x7b0188 | (ram, 0x986304, 2) = indirect((unique, 0x100002ef, 2), (const, 0x117, 4)) | (ram, 0x986304, 2) | (unique, 0x100002ef, 2), (const, 0x117, 4) | inferred |
| 242 | 0x7b0188 | (unique, 0x10000315, 4) = copy((unique, 0x100002da, 4)) | (unique, 0x10000315, 4) | (unique, 0x100002da, 4) | inferred |
| 243 | 0x7b018c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x7b018c | (register, 0x40b0, 4) = phi((unique, 0x1000030d, 4), (unique, 0x10000311, 4), (unique, 0x10000315, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x40b0, 4) | (unique, 0x1000030d, 4), (unique, 0x10000311, 4), (unique, 0x100003... | inferred |
| 245 | 0x7b018c | (ram, 0x986304, 2) = phi((unique, 0x100002ef, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (unique, 0x100002ef, 2), (ram, 0x986304, 2), (ram, 0x986304, 2), (r... | inferred |
| 246 | 0x7b0198 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x7b0198 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x7b0198 | (register, 0x4098, 4) = phi((register, 0x4008, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4008, 4), (register, 0x4098, 4) | inferred |
| 249 | 0x7b0198 | (ram, 0x986304, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2) | inferred |
| 250 | 0x7b0198 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 251 | 0x7b0198 | (unique, 0x100003aa, 8) = (unique, 0x100003a2, 8) + (register, 0x4040, 8) | (unique, 0x100003aa, 8) | (unique, 0x100003a2, 8), (register, 0x4040, 8) | exact |
| 252 | 0x7b0198 | (unique, 0x100003a2, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000210, 8) | inferred |
| 253 | 0x7b0198 | (unique, 0xe300, 8) = cast((unique, 0x100003aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100003aa, 8) | inferred |
| 254 | 0x7b019c | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (register, 0x4058, 4) | inferred |
| 255 | 0x7b019c | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 256 | 0x7b01a0 | if ((register, 0x108, 1)) goto (ram, 0x7b01ac, 1) |  | (ram, 0x7b01ac, 1), (register, 0x108, 1) | inferred |
| 257 | 0x7b01a4 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 258 | 0x7b01a4 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x6b, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x6b, 4) | inferred |
| 259 | 0x7b01a4 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 260 | 0x7b01a4 | (unique, 0x100003ba, 8) = (unique, 0x100003b2, 8) + (register, 0x4040, 8) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (register, 0x4040, 8) | exact |
| 261 | 0x7b01a4 | (unique, 0x100003b2, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000228, 8) | inferred |
| 262 | 0x7b01a4 | (unique, 0xe300, 8) = cast((unique, 0x100003ba, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ba, 8) | inferred |
| 263 | 0x7b01a8 | branch((ram, 0x7b01b8, 1)) |  | (ram, 0x7b01b8, 1) | inferred |
| 264 | 0x7b01b0 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 265 | 0x7b01b4 | if ((register, 0x108, 1)) goto (ram, 0x7b01c0, 1) |  | (ram, 0x7b01c0, 1), (register, 0x108, 1) | inferred |
| 266 | 0x7b01b8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 267 | 0x7b01b8 | (unique, 0x74c00, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 268 | 0x7b01b8 | (ram, 0x986304, 2) = indirect((ram, 0x986304, 2), (const, 0x72, 4)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (const, 0x72, 4) | inferred |
| 269 | 0x7b01b8 | (ram, 0x986304, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2) | inferred |
| 270 | 0x7b01b8 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 271 | 0x7b01b8 | (unique, 0x100003ca, 8) = (unique, 0x100003c2, 8) + (register, 0x4040, 8) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (register, 0x4040, 8) | exact |
| 272 | 0x7b01b8 | (unique, 0x100003c2, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000240, 8) | inferred |
| 273 | 0x7b01b8 | (unique, 0xe300, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ca, 8) | inferred |
| 274 | 0x7b01bc | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 275 | 0x7b01c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 276 | 0x7b01c0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 277 | 0x7b01c0 | (ram, 0x986304, 2) = phi((ram, 0x986304, 2), (ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2), (ram, 0x986304, 2) | inferred |
| 278 | 0x7b01c4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x1e, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 279 | 0x7b01c8 | if ((register, 0x108, 1)) goto (ram, 0x7b0198, 1) |  | (ram, 0x7b0198, 1), (register, 0x108, 1) | inferred |
| 280 | 0x7b01e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 281 | 0x7b01e4 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 282 | 0x7b01e4 | (ram, 0x986304, 2) = copy((ram, 0x986304, 2)) | (ram, 0x986304, 2) | (ram, 0x986304, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7aff4c\n0x7aff90"]
    BB1["Block 1\n0x7aff9c\n0x7affb8"]
    BB2["Block 2\n0x7affec\n0x7b0014"]
    BB3["Block 3\n0x7b0058\n0x7b0058"]
    BB4["Block 4\n0x7b0018\n0x7b0020"]
    BB5["Block 5\n0x7b005c\n0x7b0074"]
    BB6["Block 6\n0x7b0078\n0x7b00bc"]
    BB7["Block 7\n0x7b00cc\n0x7b00dc"]
    BB8["Block 8\n0x7b011c\n0x7b0124"]
    BB9["Block 9\n0x7b0128\n0x7b0138"]
    BB10["Block 10\n0x7b00e0\n0x7b00f0"]
    BB11["Block 11\n0x7affbc\n0x7affdc"]
    BB12["Block 12\n0x7b0024\n0x7b0030"]
    BB13["Block 13\n0x7b00f8\n0x7b00fc"]
    BB14["Block 14\n0x7b0100\n0x7b0108"]
    BB15["Block 15\n0x7b0034\n0x7b0038"]
    BB16["Block 16\n0x7b010c\n0x7b0110"]
    BB17["Block 17\n0x7b0140\n0x7b0144"]
    BB18["Block 18\n0x7b003c\n0x7b0040"]
    BB19["Block 19\n0x7b0044\n0x7b0048"]
    BB20["Block 20\n0x7b0114\n0x7b0118"]
    BB21["Block 21\n0x7b004c\n0x7b0054"]
    BB22["Block 22\n0x7b0148\n0x7b0148"]
    BB23["Block 23\n0x7affe0\n0x7affe8"]
    BB24["Block 24\n0x7b014c\n0x7b0164"]
    BB25["Block 25\n0x7b00f0\n0x7b00f0"]
    BB26["Block 26\n0x7b0168\n0x7b017c"]
    BB27["Block 27\n0x7b0188\n0x7b0188"]
    BB28["Block 28\n0x7b0180\n0x7b0184"]
    BB29["Block 29\n0x7b018c\n0x7b0194"]
    BB30["Block 30\n0x7b0198\n0x7b01a0"]
    BB31["Block 31\n0x7b01ac\n0x7b01b4"]
    BB32["Block 32\n0x7b01a4\n0x7b01a8"]
    BB33["Block 33\n0x7b01b8\n0x7b01bc"]
    BB34["Block 34\n0x7b01c0\n0x7b01c8"]
    BB35["Block 35\n0x7b01cc\n0x7b01e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB30
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aff4c | 0x7aff90 | 0 | 2 |
| 1 | 0x7aff9c | 0x7affb8 | 1 | 2 |
| 2 | 0x7affec | 0x7b0014 | 1 | 2 |
| 3 | 0x7b0058 | 0x7b0058 | 1 | 1 |
| 4 | 0x7b0018 | 0x7b0020 | 1 | 1 |
| 5 | 0x7b005c | 0x7b0074 | 2 | 2 |
| 6 | 0x7b0078 | 0x7b00bc | 1 | 2 |
| 7 | 0x7b00cc | 0x7b00dc | 1 | 2 |
| 8 | 0x7b011c | 0x7b0124 | 1 | 2 |
| 9 | 0x7b0128 | 0x7b0138 | 1 | 1 |
| 10 | 0x7b00e0 | 0x7b00f0 | 1 | 1 |
| 11 | 0x7affbc | 0x7affdc | 1 | 2 |
| 12 | 0x7b0024 | 0x7b0030 | 1 | 2 |
| 13 | 0x7b00f8 | 0x7b00fc | 1 | 2 |
| 14 | 0x7b0100 | 0x7b0108 | 1 | 1 |
| 15 | 0x7b0034 | 0x7b0038 | 1 | 2 |
| 16 | 0x7b010c | 0x7b0110 | 1 | 2 |
| 17 | 0x7b0140 | 0x7b0144 | 1 | 1 |
| 18 | 0x7b003c | 0x7b0040 | 1 | 2 |
| 19 | 0x7b0044 | 0x7b0048 | 1 | 2 |
| 20 | 0x7b0114 | 0x7b0118 | 4 | 1 |
| 21 | 0x7b004c | 0x7b0054 | 1 | 1 |
| 22 | 0x7b0148 | 0x7b0148 | 3 | 1 |
| 23 | 0x7affe0 | 0x7affe8 | 1 | 1 |
| 24 | 0x7b014c | 0x7b0164 | 3 | 1 |
| 25 | 0x7b00f0 | 0x7b00f0 | 6 | 2 |
| 26 | 0x7b0168 | 0x7b017c | 1 | 2 |
| 27 | 0x7b0188 | 0x7b0188 | 1 | 1 |
| 28 | 0x7b0180 | 0x7b0184 | 1 | 1 |
| 29 | 0x7b018c | 0x7b0194 | 4 | 1 |
| 30 | 0x7b0198 | 0x7b01a0 | 2 | 2 |
| 31 | 0x7b01ac | 0x7b01b4 | 1 | 2 |
| 32 | 0x7b01a4 | 0x7b01a8 | 1 | 1 |
| 33 | 0x7b01b8 | 0x7b01bc | 2 | 1 |
| 34 | 0x7b01c0 | 0x7b01c8 | 2 | 2 |
| 35 | 0x7b01cc | 0x7b01e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7aff4c\n0x7aff93"]
    BB1["Block 1\n0x7aff94\n0x7aff9b"]
    BB2["Block 2\n0x7aff9c\n0x7affbb"]
    BB3["Block 3\n0x7affbc\n0x7affdf"]
    BB4["Block 4\n0x7affe0\n0x7affeb"]
    BB5["Block 5\n0x7affec\n0x7b0017"]
    BB6["Block 6\n0x7b0018\n0x7b0023"]
    BB7["Block 7\n0x7b0024\n0x7b0033"]
    BB8["Block 8\n0x7b0034\n0x7b003b"]
    BB9["Block 9\n0x7b003c\n0x7b0043"]
    BB10["Block 10\n0x7b0044\n0x7b004b"]
    BB11["Block 11\n0x7b004c\n0x7b0057"]
    BB12["Block 12\n0x7b0058\n0x7b005b"]
    BB13["Block 13\n0x7b005c\n0x7b0077"]
    BB14["Block 14\n0x7b0078\n0x7b00bf"]
    BB15["Block 15\n0x7b00c0\n0x7b00c7"]
    BB16["Block 16\n0x7b00c8\n0x7b00cb"]
    BB17["Block 17\n0x7b00cc\n0x7b00df"]
    BB18["Block 18\n0x7b00e0\n0x7b00f3"]
    BB19["Block 19\n0x7b00f4\n0x7b00f7"]
    BB20["Block 20\n0x7b00f8\n0x7b00ff"]
    BB21["Block 21\n0x7b0100\n0x7b010b"]
    BB22["Block 22\n0x7b010c\n0x7b0113"]
    BB23["Block 23\n0x7b0114\n0x7b011b"]
    BB24["Block 24\n0x7b011c\n0x7b0127"]
    BB25["Block 25\n0x7b0128\n0x7b013b"]
    BB26["Block 26\n0x7b013c\n0x7b013f"]
    BB27["Block 27\n0x7b0140\n0x7b0147"]
    BB28["Block 28\n0x7b0148\n0x7b014b"]
    BB29["Block 29\n0x7b014c\n0x7b0167"]
    BB30["Block 30\n0x7b0168\n0x7b017f"]
    BB31["Block 31\n0x7b0180\n0x7b0187"]
    BB32["Block 32\n0x7b0188\n0x7b018b"]
    BB33["Block 33\n0x7b018c\n0x7b0197"]
    BB34["Block 34\n0x7b0198\n0x7b01a3"]
    BB35["Block 35\n0x7b01a4\n0x7b01ab"]
    BB36["Block 36\n0x7b01ac\n0x7b01b7"]
    BB37["Block 37\n0x7b01b8\n0x7b01bf"]
    BB38["Block 38\n0x7b01c0\n0x7b01cb"]
    BB39["Block 39\n0x7b01cc\n0x7b01e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB33
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB29
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB33
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB34
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7aff4c | 0x7aff93 | 18 |
| 1 | 0x7aff94 | 0x7aff9b | 2 |
| 2 | 0x7aff9c | 0x7affbb | 8 |
| 3 | 0x7affbc | 0x7affdf | 9 |
| 4 | 0x7affe0 | 0x7affeb | 3 |
| 5 | 0x7affec | 0x7b0017 | 11 |
| 6 | 0x7b0018 | 0x7b0023 | 3 |
| 7 | 0x7b0024 | 0x7b0033 | 4 |
| 8 | 0x7b0034 | 0x7b003b | 2 |
| 9 | 0x7b003c | 0x7b0043 | 2 |
| 10 | 0x7b0044 | 0x7b004b | 2 |
| 11 | 0x7b004c | 0x7b0057 | 3 |
| 12 | 0x7b0058 | 0x7b005b | 1 |
| 13 | 0x7b005c | 0x7b0077 | 7 |
| 14 | 0x7b0078 | 0x7b00bf | 18 |
| 15 | 0x7b00c0 | 0x7b00c7 | 2 |
| 16 | 0x7b00c8 | 0x7b00cb | 1 |
| 17 | 0x7b00cc | 0x7b00df | 5 |
| 18 | 0x7b00e0 | 0x7b00f3 | 5 |
| 19 | 0x7b00f4 | 0x7b00f7 | 1 |
| 20 | 0x7b00f8 | 0x7b00ff | 2 |
| 21 | 0x7b0100 | 0x7b010b | 3 |
| 22 | 0x7b010c | 0x7b0113 | 2 |
| 23 | 0x7b0114 | 0x7b011b | 2 |
| 24 | 0x7b011c | 0x7b0127 | 3 |
| 25 | 0x7b0128 | 0x7b013b | 5 |
| 26 | 0x7b013c | 0x7b013f | 1 |
| 27 | 0x7b0140 | 0x7b0147 | 2 |
| 28 | 0x7b0148 | 0x7b014b | 1 |
| 29 | 0x7b014c | 0x7b0167 | 7 |
| 30 | 0x7b0168 | 0x7b017f | 6 |
| 31 | 0x7b0180 | 0x7b0187 | 2 |
| 32 | 0x7b0188 | 0x7b018b | 1 |
| 33 | 0x7b018c | 0x7b0197 | 3 |
| 34 | 0x7b0198 | 0x7b01a3 | 3 |
| 35 | 0x7b01a4 | 0x7b01ab | 2 |
| 36 | 0x7b01ac | 0x7b01b7 | 3 |
| 37 | 0x7b01b8 | 0x7b01bf | 2 |
| 38 | 0x7b01c0 | 0x7b01cb | 3 |
| 39 | 0x7b01cc | 0x7b01e7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 12 | 20 |
| 19 | 21 |
| 12 | 22 |
| 11 | 23 |
| 11 | 24 |
| 1 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 0 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 30 | 34 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | modelId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b01e8, 8) |
| call_arg | callee: (ram, 0x320cd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31a220, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31a220, 8) |
| call_arg | callee: (ram, 0x7b0390, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7b0390, 8) |
| call_arg | callee: (ram, 0x7b0390, 8) |
| call_arg | callee: (ram, 0x7b0390, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7b05a4, 8) |
| call_arg | callee: (ram, 0x7b05a4, 8) |
| call_arg | callee: (ram, 0x7b0390, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddVehicleUpgrade["AddVehicleUpgrade"]
    SetupUpgradesAfterLoad_caller["SetupUpgradesAfterLoad"]
    SetupUpgradesAfterLoad_caller --> AddVehicleUpgrade
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> AddVehicleUpgrade
    SetVehicleUpgradeFlags_callee["SetVehicleUpgradeFlags"]
    AddVehicleUpgrade -->|"call"| SetVehicleUpgradeFlags_callee
    FindOtherUpgrade_callee["FindOtherUpgrade"]
    AddVehicleUpgrade -->|"call"| FindOtherUpgrade_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    AddVehicleUpgrade -->|"call"| RpClumpForAllAtomics_callee
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    AddVehicleUpgrade -->|"call"| GetModelInfoIndex_callee
    GetFrameFromId_callee["GetFrameFromId"]
    AddVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    AddVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    AddVehicleUpgrade -->|"call"| GetModelInfoIndex_callee
    AddReplacementUpgrade_callee["AddReplacementUpgrade"]
    AddVehicleUpgrade -->|"call"| AddReplacementUpgrade_callee
    AddReplacementUpgrade_callee["AddReplacementUpgrade"]
    AddVehicleUpgrade -->|"call"| AddReplacementUpgrade_callee
    AddReplacementUpgrade_callee["AddReplacementUpgrade"]
    AddVehicleUpgrade -->|"call"| AddReplacementUpgrade_callee
    AddReplacementUpgrade_callee["AddReplacementUpgrade"]
    AddVehicleUpgrade -->|"call"| AddReplacementUpgrade_callee
    AddUpgrade_callee["AddUpgrade"]
    AddVehicleUpgrade -->|"call"| AddUpgrade_callee
    AddUpgrade_callee["AddUpgrade"]
    AddVehicleUpgrade -->|"call"| AddUpgrade_callee
    AddReplacementUpgrade_callee["AddReplacementUpgrade"]
    AddVehicleUpgrade -->|"call"| AddReplacementUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupUpgradesAfterLoad` | `CVehicle` | `0x7b1250` |
| `AddVehicleUpgrade` | `CVehicle` | `0x325900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleUpgradeFlags` | `CVehicle` | `0x7b01e8` | `0x7aff8c` | No | No |  |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x320cd0` | `0x7affa8` | No | Yes | FindOtherUpgrade |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7affd4` | No | Yes | RpClumpForAllAtomics |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x31a220` | `0x7affe0` | No | Yes | GetModelInfoIndex |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7afff4` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b000c` | No | Yes | RwFrameForAllObjects |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x31a220` | `0x7b0018` | No | Yes | GetModelInfoIndex |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` | `0x7b006c` | No | No |  |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` | `0x7b0094` | No | No |  |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` | `0x7b00a4` | No | No |  |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` | `0x7b00b4` | No | No |  |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` | `0x7b015c` | No | No |  |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` | `0x7b0180` | No | No |  |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` | `0x7b0188` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d30` | — | — | DATA | No | Yes |
| `0x32590c` | CVehicle::AddVehicleUpgrade | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a98` | — | — | INDIRECTION | No | Yes |
| `0x9073e8` | — | — | DATA | No | Yes |
| `0x7b1280` | CVehicle::SetupUpgradesAfterLoad | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
