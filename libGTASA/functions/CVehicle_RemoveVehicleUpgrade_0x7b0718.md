# Function: `RemoveVehicleUpgrade`

> **Qualified Name:** `CVehicle::RemoveVehicleUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0718` |
| **Signature** | `void RemoveVehicleUpgrade(CVehicle * this, int32 modelId)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x7b0718` .. `0x7b0b07` |

## Function Metadata

**Comment:**

Vehicle.cpp:7787
DWARF DIE: 11cca89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveVehicleUpgrade(CVehicle * this, int32 modelId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0718
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveVehicleUpgrade(CVehicle * this, int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearVehicleUpgradeFlags @ 0x7b0b08 | CVehicle
 * CALLEE: FindOtherUpgrade @ 0x320cd0 | CVehicleModelInfo::CLinkedUpgradeList
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7787
   DWARF DIE: 11cca89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveVehicleUpgrade(CVehicle * this, int32 modelId) */

void __thiscall CVehicle::RemoveVehicleUpgrade(CVehicle *this,int32 modelId)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  int16 iVar4;
  RpClump *pRVar5;
  RwFrame *pRVar6;
  RwFrame *pRVar7;
  CBaseModelInfo *pCVar8;
  uint local_54;
  
                    /* Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 modelId2@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar8 = CModelInfo::ms_modelInfoPtrs[modelId];
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
  bVar3 = ClearVehicleUpgradeFlags(this,modelId,pCVar8->m_flags >> 10 & 0x1f);
  if (!bVar3) {
    iVar4 = CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade
                      (&CVehicleModelInfo::ms_linkedUpgrades,(int16)modelId);
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
    uVar1 = pCVar8->m_flags;
    pRVar5 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    uVar2 = uVar1 >> 10 & 0x1f;
    if ((uVar1 >> 8 & 1) == 0) {
                    /* Begin: inline void RemoveUpgrade(CVehicle * this, int32 upgrade) */
      RpClumpForAllAtomics(pRVar5,RemoveUpgradeCB,(void *)(ulong)uVar2);
    }
    else {
                    /* Begin: inline void RemoveReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???] */
      pRVar6 = CClumpModelInfo::GetFrameFromId(pRVar5,uVar2);
      local_54 = 0;
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
      RwFrameForAllObjects(pRVar6,RemoveObjectsCB,&local_54);
      RwFrameForAllChildren(pRVar6,RemoveObjectsCB,&local_54);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pRVar7 = CClumpModelInfo::GetFrameFromId
                         ((RpClump *)
                          CModelInfo::ms_modelInfoPtrs
                          [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,uVar2);
      gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
      RwFrameForAllObjects(pRVar7,CopyObjectsCB,pRVar6);
      if (uVar2 == 2) {
                    /* Begin: inline void RemoveReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???] */
        pRVar5 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
        this->m_wheelScale = 1.0;
        pRVar6 = CClumpModelInfo::GetFrameFromId(pRVar5,5);
        local_54 = 0;
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
        RwFrameForAllObjects(pRVar6,RemoveObjectsCB,&local_54);
        RwFrameForAllChildren(pRVar6,RemoveObjectsCB,&local_54);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pRVar7 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)
                            CModelInfo::ms_modelInfoPtrs
                            [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,5);
        gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
        RwFrameForAllObjects(pRVar7,CopyObjectsCB,pRVar6);
                    /* Begin: inline void RemoveReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???] */
        pRVar6 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,4);
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
        local_54 = 0;
        RwFrameForAllObjects(pRVar6,RemoveObjectsCB,&local_54);
        RwFrameForAllChildren(pRVar6,RemoveObjectsCB,&local_54);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pRVar7 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)
                            CModelInfo::ms_modelInfoPtrs
                            [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,4);
        gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
        RwFrameForAllObjects(pRVar7,CopyObjectsCB,pRVar6);
                    /* Begin: inline void RemoveReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???] */
        pRVar6 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,7);
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
        local_54 = 0;
        RwFrameForAllObjects(pRVar6,RemoveObjectsCB,&local_54);
        RwFrameForAllChildren(pRVar6,RemoveObjectsCB,&local_54);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pRVar7 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)
                            CModelInfo::ms_modelInfoPtrs
                            [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,7);
        gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
        RwFrameForAllObjects(pRVar7,CopyObjectsCB,pRVar6);
      }
    }
    if (iVar4 != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pRVar5 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
      uVar2 = CModelInfo::ms_modelInfoPtrs[iVar4]->m_flags >> 10 & 0x1f;
      if ((CModelInfo::ms_modelInfoPtrs[iVar4]->m_flags >> 8 & 1) == 0) {
                    /* Begin: inline void RemoveUpgrade(CVehicle * this, int32 upgrade) */
        RpClumpForAllAtomics(pRVar5,RemoveUpgradeCB,(void *)(ulong)uVar2);
      }
      else {
                    /* Begin: inline void RemoveReplacementUpgrade(CVehicle * this, int32 component)
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???] */
        pRVar6 = CClumpModelInfo::GetFrameFromId(pRVar5,uVar2);
        local_54 = 0;
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
        RwFrameForAllObjects(pRVar6,RemoveObjectsCB,&local_54);
        RwFrameForAllChildren(pRVar6,RemoveObjectsCB,&local_54);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pRVar7 = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)
                            CModelInfo::ms_modelInfoPtrs
                            [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,uVar2
                           );
        gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
        RwFrameForAllObjects(pRVar7,CopyObjectsCB,pRVar6);
      }
    }
                    /* Begin: lexical_block_12
                       Unresolved local var: int32 i@[???] */
    if (this->m_upgrades[0] == modelId) {
      this->m_upgrades[0] = -1;
    }
    if (this->m_upgrades[1] == modelId) {
      this->m_upgrades[1] = -1;
    }
    if (this->m_upgrades[2] == modelId) {
      this->m_upgrades[2] = -1;
    }
    if (this->m_upgrades[3] == modelId) {
      this->m_upgrades[3] = -1;
    }
    if (this->m_upgrades[4] == modelId) {
      this->m_upgrades[4] = -1;
    }
    if (this->m_upgrades[5] == modelId) {
      this->m_upgrades[5] = -1;
    }
    if (this->m_upgrades[6] == modelId) {
      this->m_upgrades[6] = -1;
    }
    if (this->m_upgrades[7] == modelId) {
      this->m_upgrades[7] = -1;
    }
    if (this->m_upgrades[8] == modelId) {
      this->m_upgrades[8] = -1;
    }
    if (this->m_upgrades[9] == modelId) {
      this->m_upgrades[9] = -1;
    }
    if (this->m_upgrades[10] == modelId) {
      this->m_upgrades[10] = -1;
    }
    if (this->m_upgrades[0xb] == modelId) {
      this->m_upgrades[0xb] = -1;
    }
    if (this->m_upgrades[0xc] == modelId) {
      this->m_upgrades[0xc] = -1;
    }
    if (this->m_upgrades[0xd] == modelId) {
      this->m_upgrades[0xd] = -1;
    }
    if (this->m_upgrades[0xe] == modelId) {
      this->m_upgrades[0xe] = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0744` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7b0744` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x7b0744` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b0744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7b0748` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7b0748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b074c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000159, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7b074c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x7b074c` | **INT_RIGHT** | `(unique, 0x10000159, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b0750` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b0b08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 10 | `0x7b0750` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b0750` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7b0754` | **CBRANCH** | `` | `(ram, 0x7b0aec, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b0754` | **BOOL_NEGATE** | `(unique, 0x1000015f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x7b0764` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x320cd0, 8), (unique, 0x10000231, 8), (register, 0x4008, 2)` | Direct function call |
| 15 | `0x7b0764` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7b0764` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b0764` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7b0764` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0xc8dab8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b0768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7b0768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b0770` | **LOAD** | `(unique, 0x10000811, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7b0770` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b0770` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b0770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000599, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b0770` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000811, 8)` | Type cast without changing bit representation |
| 26 | `0x7b0774` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000015b, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7b0774` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 28 | `0x7b0774` | **INT_ZEXT** | `(unique, 0x10000819, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7b0774` | **INT_RIGHT** | `(unique, 0x1000015b, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7b0774` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000819, 8)` | Type cast without changing bit representation |
| 31 | `0x7b0778` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x7b0778` | **CBRANCH** | `` | `(ram, 0x7b0790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b0778` | **INT_RIGHT** | `(unique, 0x1000010d, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b0778` | **INT_AND** | `(unique, 0x1000010f, 2)` | `(unique, 0x1000010d, 2), (const, 0x1, 2)` | Bitwise AND |
| 35 | `0x7b0788` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (...` | Direct function call |
| 36 | `0x7b0788` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7b0788` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b0788` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x7b0cc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b078c` | **BRANCH** | `` | `(ram, 0x7b0924, 1)` | Unconditional jump to target address |
| 40 | `0x7b0794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Direct function call |
| 41 | `0x7b0794` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b0798` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b07a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b07ac` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000181, 8), (...` | Direct function call |
| 45 | `0x7b07ac` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b07ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b07ac` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b07b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b07c0` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8), (...` | Direct function call |
| 50 | `0x7b07c0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7b07c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7b07c0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b07c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x7b07c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7b07c4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b07c4` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b07c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b07cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x7b07cc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b07cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7b07d0` | **LOAD** | `(unique, 0x10000821, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x7b07d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b07d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000821, 8)` | Type cast without changing bit representation |
| 64 | `0x7b07d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Direct function call |
| 65 | `0x7b07d4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b07d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b07d8` | **LOAD** | `(unique, 0x10000829, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x7b07d8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b07d8` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b07d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b07d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000829, 8)` | Type cast without changing bit representation |
| 72 | `0x7b07f0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8), (...` | Direct function call |
| 73 | `0x7b07f0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b07f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b07f0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b07f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 77 | `0x7b07f8` | **CBRANCH** | `` | `(ram, 0x7b0924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b07fc` | **LOAD** | `(unique, 0x10000831, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7b07fc` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b07fc` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7b07fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b07fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000831, 8)` | Type cast without changing bit representation |
| 83 | `0x7b0808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 84 | `0x7b0808` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b0808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b080c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 87 | `0x7b080c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b080c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7b0810` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7b081c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b0828` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000189, 8), (...` | Direct function call |
| 92 | `0x7b0828` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7b0828` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b0828` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b0834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b0840` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8), (...` | Direct function call |
| 97 | `0x7b0840` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7b0840` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7b0840` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b0844` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x7b0844` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x7b0844` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7b0844` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b0844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b084c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x7b084c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b084c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7b0850` | **LOAD** | `(unique, 0x10000839, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7b0850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b0850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000839, 8)` | Type cast without changing bit representation |
| 111 | `0x7b0854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 112 | `0x7b0854` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7b0854` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7b0858` | **LOAD** | `(unique, 0x10000841, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x7b0858` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b0858` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b0858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b0858` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000841, 8)` | Type cast without changing bit representation |
| 119 | `0x7b0870` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d9, 8), (...` | Direct function call |
| 120 | `0x7b0870` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b0870` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7b0870` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b0874` | **LOAD** | `(unique, 0x10000849, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x7b0874` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b0874` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b0874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000609, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b0874` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 128 | `0x7b087c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 129 | `0x7b087c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b087c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b0880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7b088c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x7b0890` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000191, 8), (...` | Direct function call |
| 134 | `0x7b0890` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b0890` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b0890` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b0894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7b08a0` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b9, 8), (...` | Direct function call |
| 139 | `0x7b08a0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b08a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7b08a0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b08a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x7b08a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7b08a4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7b08a4` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7b08a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000619, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b08ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x7b08ac` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b08ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000211, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7b08b0` | **LOAD** | `(unique, 0x10000851, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7b08b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b08b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000851, 8)` | Type cast without changing bit representation |
| 153 | `0x7b08b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 154 | `0x7b08b4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b08b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7b08b8` | **LOAD** | `(unique, 0x10000859, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7b08b8` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b08b8` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b08b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000631, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7b08b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000859, 8)` | Type cast without changing bit representation |
| 161 | `0x7b08c8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8), (...` | Direct function call |
| 162 | `0x7b08c8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b08c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7b08c8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b08cc` | **LOAD** | `(unique, 0x10000861, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x7b08cc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b08cc` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b08cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000641, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b08cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000861, 8)` | Type cast without changing bit representation |
| 170 | `0x7b08d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 171 | `0x7b08d4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7b08d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7b08d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b08e4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x7b08e8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000199, 8), (...` | Direct function call |
| 176 | `0x7b08e8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b08e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b08e8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7b08ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7b08f8` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001c1, 8), (...` | Direct function call |
| 181 | `0x7b08f8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7b08f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7b08f8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b08fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x7b08fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x7b08fc` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7b08fc` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7b08fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000651, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7b0904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x7b0904` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7b0904` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7b0908` | **LOAD** | `(unique, 0x10000869, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7b0908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b0908` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000869, 8)` | Type cast without changing bit representation |
| 195 | `0x7b090c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 196 | `0x7b090c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7b090c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7b0910` | **LOAD** | `(unique, 0x10000871, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x7b0910` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b0910` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b0910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000669, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b0910` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000871, 8)` | Type cast without changing bit representation |
| 203 | `0x7b0920` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e9, 8), (...` | Direct function call |
| 204 | `0x7b0920` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7b0920` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7b0920` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b0924` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7b0924` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7b092c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 210 | `0x7b092c` | **CBRANCH** | `` | `(ram, 0x7b09c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7b0930` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x7b0934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x7b0934` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7b0934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7b0938` | **LOAD** | `(unique, 0x10000879, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x7b0938` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7b0938` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7b0938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7b0938` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000879, 8)` | Type cast without changing bit representation |
| 220 | `0x7b093c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x7b093c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7b0940` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000015d, 2)` | Zero-extend integer to a larger bit-width |
| 223 | `0x7b0940` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 224 | `0x7b0940` | **INT_ZEXT** | `(unique, 0x10000881, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x7b0940` | **INT_RIGHT** | `(unique, 0x1000015d, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x7b0940` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 227 | `0x7b0944` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 228 | `0x7b0944` | **CBRANCH** | `` | `(ram, 0x7b095c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7b0944` | **INT_RIGHT** | `(unique, 0x10000119, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x7b0944` | **INT_AND** | `(unique, 0x1000011b, 2)` | `(unique, 0x10000119, 2), (const, 0x1, 2)` | Bitwise AND |
| 231 | `0x7b0954` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000179, 8), (...` | Direct function call |
| 232 | `0x7b0954` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b0954` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b0954` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x7b0cc8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b0958` | **BRANCH** | `` | `(ram, 0x7b09c0, 1)` | Unconditional jump to target address |
| 236 | `0x7b0960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Direct function call |
| 237 | `0x7b0960` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7b0960` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7b0964` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x7b0970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7b0978` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8), (...` | Direct function call |
| 242 | `0x7b0978` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7b0978` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b0978` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7b0984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7b098c` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8), (...` | Direct function call |
| 247 | `0x7b098c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7b098c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7b098c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7b0990` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 251 | `0x7b0990` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x7b0990` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b0990` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7b0990` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000691, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7b0998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x7b0998` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b0998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000229, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7b099c` | **LOAD** | `(unique, 0x10000889, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7b099c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b099c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000889, 8)` | Type cast without changing bit representation |
| 261 | `0x7b09a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Direct function call |
| 262 | `0x7b09a0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b09a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b09a4` | **LOAD** | `(unique, 0x10000891, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x7b09a4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7b09a4` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7b09a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7b09a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000891, 8)` | Type cast without changing bit representation |
| 269 | `0x7b09bc` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f1, 8), (...` | Direct function call |
| 270 | `0x7b09bc` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b09bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b09bc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7b09c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x7b09c0` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7b09c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7b09c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 277 | `0x7b09c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 278 | `0x7b09c8` | **CBRANCH** | `` | `(ram, 0x7b09d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7b09d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 280 | `0x7b09d0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b09d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7b09d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x7b09d4` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7b09d4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7b09d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c9, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7b09d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 287 | `0x7b09d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x7b09dc` | **CBRANCH** | `` | `(ram, 0x7b09e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7b09e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 290 | `0x7b09e4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7b09e4` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7b09e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7b09e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x7b09e8` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7b09e8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7b09e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7b09ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 298 | `0x7b09ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 299 | `0x7b09f0` | **CBRANCH** | `` | `(ram, 0x7b09fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7b09f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 301 | `0x7b09f8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b09f8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7b09f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7b09fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 305 | `0x7b09fc` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7b09fc` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7b09fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7b0a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 309 | `0x7b0a00` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x7b0a04` | **CBRANCH** | `` | `(ram, 0x7b0a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7b0a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 312 | `0x7b0a0c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7b0a0c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7b0a0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000419, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7b0a10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 316 | `0x7b0a10` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7b0a10` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7b0a10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7b0a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 320 | `0x7b0a14` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 321 | `0x7b0a18` | **CBRANCH** | `` | `(ram, 0x7b0a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7b0a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 323 | `0x7b0a20` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7b0a20` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7b0a20` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7b0a24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 327 | `0x7b0a24` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7b0a24` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7b0a24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000449, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7b0a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 331 | `0x7b0a28` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x7b0a2c` | **CBRANCH** | `` | `(ram, 0x7b0a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7b0a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 334 | `0x7b0a34` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7b0a34` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7b0a34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000459, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7b0a38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 338 | `0x7b0a38` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7b0a38` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b0a38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000469, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7b0a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 342 | `0x7b0a3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 343 | `0x7b0a40` | **CBRANCH** | `` | `(ram, 0x7b0a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7b0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 345 | `0x7b0a48` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b0a48` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7b0a48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000479, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x7b0a4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 349 | `0x7b0a4c` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7b0a4c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7b0a4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000489, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7b0a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 353 | `0x7b0a50` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 354 | `0x7b0a54` | **CBRANCH** | `` | `(ram, 0x7b0a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x7b0a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 356 | `0x7b0a5c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7b0a5c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7b0a5c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000499, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7b0a60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 360 | `0x7b0a60` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7b0a60` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7b0a60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7b0a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 364 | `0x7b0a64` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 365 | `0x7b0a68` | **CBRANCH** | `` | `(ram, 0x7b0a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x7b0a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 367 | `0x7b0a70` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7b0a70` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7b0a70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x7b0a74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 371 | `0x7b0a74` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7b0a74` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7b0a74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c9, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7b0a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 375 | `0x7b0a78` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x7b0a7c` | **CBRANCH** | `` | `(ram, 0x7b0a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x7b0a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 378 | `0x7b0a84` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b0a84` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7b0a84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d9, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7b0a88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 382 | `0x7b0a88` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7b0a88` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7b0a88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e9, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7b0a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 386 | `0x7b0a8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 387 | `0x7b0a90` | **CBRANCH** | `` | `(ram, 0x7b0a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x7b0a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 389 | `0x7b0a98` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7b0a98` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7b0a98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f9, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7b0a9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 393 | `0x7b0a9c` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7b0a9c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7b0a9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000509, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7b0aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 397 | `0x7b0aa0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 398 | `0x7b0aa4` | **CBRANCH** | `` | `(ram, 0x7b0ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x7b0aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 400 | `0x7b0aac` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7b0aac` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7b0aac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000519, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x7b0ab0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x7b0ab0` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7b0ab0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7b0ab0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000529, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7b0ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 408 | `0x7b0ab4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 409 | `0x7b0ab8` | **CBRANCH** | `` | `(ram, 0x7b0ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7b0ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 411 | `0x7b0ac0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7b0ac0` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7b0ac0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000539, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x7b0ac4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 415 | `0x7b0ac4` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7b0ac4` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7b0ac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000549, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x7b0ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 419 | `0x7b0ac8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 420 | `0x7b0acc` | **CBRANCH** | `` | `(ram, 0x7b0ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7b0ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 422 | `0x7b0ad4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7b0ad4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7b0ad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000559, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x7b0ad8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 426 | `0x7b0ad8` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7b0ad8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7b0ad8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000569, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7b0adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 430 | `0x7b0adc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 431 | `0x7b0ae0` | **CBRANCH** | `` | `(ram, 0x7b0aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x7b0ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 433 | `0x7b0ae8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7b0ae8` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7b0ae8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000579, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7b0aec` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7b0b04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 438 | `0x7b0b04` | **COPY** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 49 | 2226 | 2177 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 573 | 584 | 11 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 650 | 661 | 11 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 704 | 712 | 8 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 759 | 767 | 8 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 517 | 528 | 11 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 531 | 584 | 53 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 606 | 661 | 55 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 666 | 712 | 46 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 719 | 767 | 48 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 475 | 528 | 53 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 98 | 2306 | 2208 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 606 | 2310 | 1704 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 136 | 2319 | 2183 |
| iVar4 | (register, 0x4000, 2) | ? | — | 73 | 107 | 34 |
| bVar3 | (register, 0x4000, 1) | ? | — | 62 | 2076 | 2014 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 86 | 590 | 504 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 124 | 517 | 393 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 75 | 1627 | 1552 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1724 | 1724 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1724 | 1725 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1725 | 1746 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1746 | 1755 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 534 | 1727 | 1193 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1727 | 1728 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1728 | 1729 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1729 | 1730 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1730 | 1755 | 25 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1731 | 1731 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 609 | 1732 | 1123 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1732 | 1733 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1733 | 1734 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1734 | 1735 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1735 | 1736 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1736 | 1736 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 678 | 1737 | 1059 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1737 | 1738 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1738 | 1739 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1739 | 1740 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1740 | 1741 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1741 | 1741 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 731 | 1742 | 1011 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1742 | 1743 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1743 | 1744 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1744 | 1745 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1745 | 1755 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1747 | 1755 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1752 | 1752 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1747 | 1747 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 478 | 1748 | 1270 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1748 | 1749 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1749 | 1750 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1750 | 1751 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1751 | 1751 | 0 |
| modelId | (register, 0x4008, 4) | ? | — | 45 | 1275 | 1230 |
| this | (register, 0x4000, 8) | ? | — | 62 | 2223 | 2161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x7b0924 | INDIRECT@0x7b0960, INDIRECT@0x7b0954 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 188

## Decompiler AST

Nodes: 919 | Edges: 918

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0718 | — |
| block_1 | BlockNode | B1 | 0x7b0758 | — |
| block_2 | BlockNode | B2 | 0x7b0790 | — |
| block_3 | BlockNode | B3 | 0x7b07fc | — |
| block_4 | BlockNode | B4 | 0x7b077c | — |
| block_5 | BlockNode | B5 | 0x7b0924 | — |
| block_6 | BlockNode | B6 | 0x7b0930 | — |
| block_7 | BlockNode | B7 | 0x7b095c | — |
| block_8 | BlockNode | B8 | 0x7b0948 | — |
| block_9 | BlockNode | B9 | 0x7b09c0 | — |
| block_10 | BlockNode | B10 | 0x7b09cc | — |
| block_11 | BlockNode | B11 | 0x7b09d4 | — |
| block_12 | BlockNode | B12 | 0x7b09e0 | — |
| block_13 | BlockNode | B13 | 0x7b09e8 | — |
| block_14 | BlockNode | B14 | 0x7b09f4 | — |
| block_15 | BlockNode | B15 | 0x7b09fc | — |
| block_16 | BlockNode | B16 | 0x7b0a08 | — |
| block_17 | BlockNode | B17 | 0x7b0a10 | — |
| block_18 | BlockNode | B18 | 0x7b0a1c | — |
| block_19 | BlockNode | B19 | 0x7b0a24 | — |
| block_20 | BlockNode | B20 | 0x7b0a30 | — |
| block_21 | BlockNode | B21 | 0x7b0a38 | — |
| block_22 | BlockNode | B22 | 0x7b0a44 | — |
| block_23 | BlockNode | B23 | 0x7b0a4c | — |
| block_24 | BlockNode | B24 | 0x7b0a58 | — |
| block_25 | BlockNode | B25 | 0x7b0a60 | — |
| block_26 | BlockNode | B26 | 0x7b0a6c | — |
| block_27 | BlockNode | B27 | 0x7b0a74 | — |
| block_28 | BlockNode | B28 | 0x7b0a80 | — |
| block_29 | BlockNode | B29 | 0x7b0a88 | — |
| block_30 | BlockNode | B30 | 0x7b0a94 | — |
| block_31 | BlockNode | B31 | 0x7b0a9c | — |
| block_32 | BlockNode | B32 | 0x7b0aa8 | — |
| block_33 | BlockNode | B33 | 0x7b0ab0 | — |
| block_34 | BlockNode | B34 | 0x7b0abc | — |
| block_35 | BlockNode | B35 | 0x7b0ac4 | — |
| block_36 | BlockNode | B36 | 0x7b0ad0 | — |
| block_37 | BlockNode | B37 | 0x7b0ad8 | — |
| block_38 | BlockNode | B38 | 0x7b0ae4 | — |
| block_39 | BlockNode | B39 | 0x7b0aec | — |
| stmt_0 | StmtNode | assignment | 0x7b0744 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7b0744 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0744 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0744 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x7b0748 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0748 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b074c | 6 |
| expr_13 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000159, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b074c | 7 |
| expr_15 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b074c | 8 |
| expr_17 | ExprNode | (unique, 0x10000159, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7b0750 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x7b0b08, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0750 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0750 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7b0754 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b0aec, 1), (unique, 0x1000015f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0754 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015f, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7b0764 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (ram, 0x320cd0, 8), (unique, 0x10000231, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0764 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0764 | 16 |
| expr_33 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0764 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0764 | 18 |
| expr_37 | ExprNode | (unique, 0x10000231, 8) (const, 0x0, 8), (const, 0xc8dab8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b0768 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0768 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b0770 | 21 |
| expr_43 | ExprNode | (unique, 0x10000811, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0770 | 22 |
| expr_45 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b0770 | 23 |
| expr_47 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0770 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000599, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0770 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000811, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b0774 | 26 |
| expr_53 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000015b, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0774 | 27 |
| expr_55 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0774 | 28 |
| expr_57 | ExprNode | (unique, 0x10000819, 8) (unique, 0x81f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b0774 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015b, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0774 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000819, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0778 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010f, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x7b0778 | 32 |
| expr_65 | ExprNode | None (ram, 0x7b0790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0778 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010d, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b0778 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010f, 2) (unique, 0x1000010d, 2), (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | call | 0x7b0788 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (reg... | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0788 | 36 |
| expr_73 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b0788 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0788 | 38 |
| expr_77 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0x7b0cc8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7b078c | 39 |
| expr_79 | ExprNode | None (ram, 0x7b0924, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7b0794 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x8... | — | — |
| stmt_82 | StmtNode | assignment | 0x7b0794 | 41 |
| expr_83 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x213, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0798 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b07a4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7b07ac | 44 |
| expr_89 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000181, 8), (uni... | — | — |
| stmt_90 | StmtNode | assignment | 0x7b07ac | 45 |
| expr_91 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x223, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b07ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x223, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b07ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b07b8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7b07c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8), (uni... | — | — |
| stmt_100 | StmtNode | assignment | 0x7b07c0 | 50 |
| expr_101 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x230, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b07c0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x230, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b07c0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7b07c4 | 53 |
| expr_107 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b07c4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b07c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b07c4 | 56 |
| expr_113 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b07c4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005a9, 8), (const, 0x32, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7b07cc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b07cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000201, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b07cc | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x7b07d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000821, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b07d0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b07d0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x10000821, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7b07d4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x8... | — | — |
| stmt_130 | StmtNode | assignment | 0x7b07d4 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x23d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b07d4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x23d, 4) | — | — |
| stmt_134 | StmtNode | load | 0x7b07d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000829, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b07d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b07d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b07d8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c1, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b07d8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x10000829, 8) | — | — |
| stmt_144 | StmtNode | call | 0x7b07f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8), (reg... | — | — |
| stmt_146 | StmtNode | assignment | 0x7b07f0 | 73 |
| expr_147 | ExprNode | (ram, 0xdb3308, 8) (register, 0x4040, 8), (const, 0x248, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b07f0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x248, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b07f0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0x7b0e7c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b07f4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7b07f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7b0924, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7b07fc | 78 |
| expr_157 | ExprNode | (unique, 0x10000831, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b07fc | 79 |
| expr_159 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b07fc | 80 |
| expr_161 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b07fc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d1, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b07fc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x10000831, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7b0808 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b0808 | 84 |
| expr_169 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x25c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b0808 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7b080c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b080c | 87 |
| expr_175 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x25e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b080c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x25e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b0810 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b081c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7b0828 | 91 |
| expr_183 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000189, 8), (uni... | — | — |
| stmt_184 | StmtNode | assignment | 0x7b0828 | 92 |
| expr_185 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x26f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b0828 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x26f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b0828 | 94 |
| expr_189 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b0834 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7b0840 | 96 |
| expr_193 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8), (uni... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b0840 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x27d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b0840 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x27d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b0840 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7b0844 | 100 |
| expr_201 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b0844 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b0844 | 102 |
| expr_205 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b0844 | 103 |
| expr_207 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b0844 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005e1, 8), (const, 0x32, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7b084c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b084c | 106 |
| expr_213 | ExprNode | (unique, 0x10000209, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b084c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000209, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | load | 0x7b0850 | 108 |
| expr_217 | ExprNode | (unique, 0x10000839, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b0850 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b0850 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x10000839, 8) | — | — |
| stmt_222 | StmtNode | call | 0x7b0854 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b0854 | 112 |
| expr_225 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x28a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b0854 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x28a, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7b0858 | 114 |
| expr_229 | ExprNode | (unique, 0x10000841, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b0858 | 115 |
| expr_231 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b0858 | 116 |
| expr_233 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b0858 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f9, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b0858 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x10000841, 8) | — | — |
| stmt_238 | StmtNode | call | 0x7b0870 | 119 |
| expr_239 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d9, 8), (reg... | — | — |
| stmt_240 | StmtNode | assignment | 0x7b0870 | 120 |
| expr_241 | ExprNode | (ram, 0xdb3308, 8) (register, 0x4040, 8), (const, 0x295, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b0870 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x295, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b0870 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0x7b0e7c, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7b0874 | 123 |
| expr_247 | ExprNode | (unique, 0x10000849, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b0874 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b0874 | 125 |
| expr_251 | ExprNode | (unique, 0x10000609, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b0874 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000609, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b0874 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (unique, 0x10000849, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7b087c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b087c | 129 |
| expr_259 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x29a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b087c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x29a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b0880 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b088c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | call | 0x7b0890 | 133 |
| expr_267 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000191, 8), (uni... | — | — |
| stmt_268 | StmtNode | assignment | 0x7b0890 | 134 |
| expr_269 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2a8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b0890 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2a8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b0890 | 136 |
| expr_273 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b0894 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7b08a0 | 138 |
| expr_277 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b9, 8), (uni... | — | — |
| stmt_278 | StmtNode | assignment | 0x7b08a0 | 139 |
| expr_279 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2b3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b08a0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b08a0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7b08a4 | 142 |
| expr_285 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b08a4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b08a4 | 144 |
| expr_289 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b08a4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b08a4 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000619, 8), (const, 0x32, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7b08ac | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b08ac | 148 |
| expr_297 | ExprNode | (unique, 0x10000211, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b08ac | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000211, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_300 | StmtNode | load | 0x7b08b0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000851, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b08b0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b08b0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x10000851, 8) | — | — |
| stmt_306 | StmtNode | call | 0x7b08b4 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b08b4 | 154 |
| expr_309 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b08b4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2c0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x7b08b8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000859, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b08b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b08b8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b08b8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000631, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b08b8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (unique, 0x10000859, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7b08c8 | 161 |
| expr_323 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8), (reg... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b08c8 | 162 |
| expr_325 | ExprNode | (ram, 0xdb3308, 8) (register, 0x4040, 8), (const, 0x2c8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b08c8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2c8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b08c8 | 164 |
| expr_329 | ExprNode | (unique, 0x100001e1, 8) (const, 0x0, 8), (const, 0x7b0e7c, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7b08cc | 165 |
| expr_331 | ExprNode | (unique, 0x10000861, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b08cc | 166 |
| expr_333 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b08cc | 167 |
| expr_335 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b08cc | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000641, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b08cc | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x10000861, 8) | — | — |
| stmt_340 | StmtNode | call | 0x7b08d4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b08d4 | 171 |
| expr_343 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2cf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b08d4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2cf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b08d8 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b08e4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | call | 0x7b08e8 | 175 |
| expr_351 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000199, 8), (uni... | — | — |
| stmt_352 | StmtNode | assignment | 0x7b08e8 | 176 |
| expr_353 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2dd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b08e8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2dd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b08e8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b08ec | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_360 | StmtNode | call | 0x7b08f8 | 180 |
| expr_361 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001c1, 8), (uni... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b08f8 | 181 |
| expr_363 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2e8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b08f8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b08f8 | 183 |
| expr_367 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7b08fc | 184 |
| expr_369 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b08fc | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b08fc | 186 |
| expr_373 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b08fc | 187 |
| expr_375 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b08fc | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000651, 8), (const, 0x32, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7b0904 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b0904 | 190 |
| expr_381 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b0904 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | load | 0x7b0908 | 192 |
| expr_385 | ExprNode | (unique, 0x10000869, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b0908 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b0908 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (unique, 0x10000869, 8) | — | — |
| stmt_390 | StmtNode | call | 0x7b090c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b090c | 196 |
| expr_393 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2f7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b090c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4) | — | — |
| stmt_396 | StmtNode | load | 0x7b0910 | 198 |
| expr_397 | ExprNode | (unique, 0x10000871, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b0910 | 199 |
| expr_399 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b0910 | 200 |
| expr_401 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b0910 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000669, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b0910 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x10000871, 8) | — | — |
| stmt_406 | StmtNode | call | 0x7b0920 | 203 |
| expr_407 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e9, 8), (reg... | — | — |
| stmt_408 | StmtNode | assignment | 0x7b0920 | 204 |
| expr_409 | ExprNode | (ram, 0xdb3308, 8) (register, 0x4040, 8), (const, 0x2ff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b0920 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2ff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b0920 | 206 |
| expr_413 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0x7b0e7c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b0924 | 207 |
| expr_415 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b0924 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x7b092c | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_420 | StmtNode | branch | 0x7b092c | 210 |
| expr_421 | ExprNode | None (ram, 0x7b09c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b0930 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_424 | StmtNode | load | 0x7b0934 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b0934 | 213 |
| expr_427 | ExprNode | (unique, 0x10000221, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b0934 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_430 | StmtNode | load | 0x7b0938 | 215 |
| expr_431 | ExprNode | (unique, 0x10000879, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b0938 | 216 |
| expr_433 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b0938 | 217 |
| expr_435 | ExprNode | (unique, 0x10000679, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b0938 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000679, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b0938 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (unique, 0x10000879, 8) | — | — |
| stmt_440 | StmtNode | load | 0x7b093c | 220 |
| expr_441 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b093c | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b0940 | 222 |
| expr_445 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000015d, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b0940 | 223 |
| expr_447 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b0940 | 224 |
| expr_449 | ExprNode | (unique, 0x10000881, 8) (unique, 0x81f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b0940 | 225 |
| expr_451 | ExprNode | (unique, 0x1000015d, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b0940 | 226 |
| expr_453 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000881, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b0944 | 227 |
| expr_455 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011b, 2), (const, 0x0, 2) | — | — |
| stmt_456 | StmtNode | branch | 0x7b0944 | 228 |
| expr_457 | ExprNode | None (ram, 0x7b095c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b0944 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0744 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7b0744 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x7b0744 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x7b0744 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7b0748 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7b0748 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x7b074c | (unique, 0x81900, 4) = int_zext((unique, 0x10000159, 2)) | (unique, 0x81900, 4) | (unique, 0x10000159, 2) | inferred |
| 7 | 0x7b074c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x7b074c | (unique, 0x10000159, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000159, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 9 | 0x7b0750 | (register, 0x4000, 1) = (ram, 0x7b0b08, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x81f00, 4)) | (register, 0x4000, 1) | (ram, 0x7b0b08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 10 | 0x7b0750 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x3e, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x7b0750 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x7b0754 | if ((unique, 0x1000015f, 1)) goto (ram, 0x7b0aec, 1) |  | (ram, 0x7b0aec, 1), (unique, 0x1000015f, 1) | inferred |
| 13 | 0x7b0754 | (unique, 0x1000015f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000015f, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x7b0764 | (register, 0x4000, 2) = (ram, 0x320cd0, 8)((unique, 0x10000231, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x320cd0, 8), (unique, 0x10000231, 8), (register, 0x4008, 2) | inferred |
| 15 | 0x7b0764 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 16 | 0x7b0764 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x49, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x49, 4) | inferred |
| 17 | 0x7b0764 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x49, 4) | inferred |
| 18 | 0x7b0764 | (unique, 0x10000231, 8) = ptrsub((const, 0x0, 8), (const, 0xc8dab8, 8)) | (unique, 0x10000231, 8) | (const, 0x0, 8), (const, 0xc8dab8, 8) | inferred |
| 19 | 0x7b0768 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7b0768 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7b0770 | (unique, 0x10000811, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000811, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7b0770 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b0770 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b0770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000599, 8), (const, 0x20, 8) | inferred |
| 25 | 0x7b0770 | (register, 0x4000, 8) = cast((unique, 0x10000811, 8)) | (register, 0x4000, 8) | (unique, 0x10000811, 8) | inferred |
| 26 | 0x7b0774 | (unique, 0x81900, 4) = int_zext((unique, 0x1000015b, 2)) | (unique, 0x81900, 4) | (unique, 0x1000015b, 2) | inferred |
| 27 | 0x7b0774 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x7b0774 | (unique, 0x10000819, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x10000819, 8) | (unique, 0x81f00, 4) | inferred |
| 29 | 0x7b0774 | (unique, 0x1000015b, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x1000015b, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 30 | 0x7b0774 | (register, 0x40b0, 8) = cast((unique, 0x10000819, 8)) | (register, 0x40b0, 8) | (unique, 0x10000819, 8) | inferred |
| 31 | 0x7b0778 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000010f, 2), (const, 0x0, 2) | inferred |
| 32 | 0x7b0778 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0790, 1) |  | (ram, 0x7b0790, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x7b0778 | (unique, 0x1000010d, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000010d, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 34 | 0x7b0778 | (unique, 0x1000010f, 2) = int_and((unique, 0x1000010d, 2), (const, 0x1, 2)) | (unique, 0x1000010f, 2) | (unique, 0x1000010d, 2), (const, 0x1, 2) | inferred |
| 35 | 0x7b0788 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000171, 8), (register, 0x40b0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000171, 8),... | inferred |
| 36 | 0x7b0788 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x62, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x62, 4) | inferred |
| 37 | 0x7b0788 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x62, 4) | inferred |
| 38 | 0x7b0788 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0cc8, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x7b0cc8, 8) | inferred |
| 39 | 0x7b078c | branch((ram, 0x7b0924, 1)) |  | (ram, 0x7b0924, 1) | inferred |
| 40 | 0x7b0794 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4) | inferred |
| 41 | 0x7b0794 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x213, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x213, 4) | inferred |
| 42 | 0x7b0798 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7b07a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 44 | 0x7b07ac | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000181, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000181, 8),... | inferred |
| 45 | 0x7b07ac | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x223, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x223, 4) | inferred |
| 46 | 0x7b07ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x223, 4) | inferred |
| 47 | 0x7b07ac | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 48 | 0x7b07b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 49 | 0x7b07c0 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x100001a9, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8),... | inferred |
| 50 | 0x7b07c0 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x230, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x230, 4) | inferred |
| 51 | 0x7b07c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x230, 4) | inferred |
| 52 | 0x7b07c0 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 53 | 0x7b07c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x7b07c4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 55 | 0x7b07c4 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7b07c4 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7b07c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a9, 8), (const, 0x32, 8) | inferred |
| 58 | 0x7b07cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x7b07cc | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 60 | 0x7b07cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7b07d0 | (unique, 0x10000821, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000821, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x7b07d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 63 | 0x7b07d0 | (register, 0x4000, 8) = cast((unique, 0x10000821, 8)) | (register, 0x4000, 8) | (unique, 0x10000821, 8) | inferred |
| 64 | 0x7b07d4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4) | inferred |
| 65 | 0x7b07d4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x23d, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x23d, 4) | inferred |
| 66 | 0x7b07d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x23d, 4) | inferred |
| 67 | 0x7b07d8 | (unique, 0x10000829, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000829, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x7b07d8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7b07d8 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b07d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c1, 8), (const, 0x20, 8) | inferred |
| 71 | 0x7b07d8 | (register, 0x4040, 8) = cast((unique, 0x10000829, 8)) | (register, 0x4040, 8) | (unique, 0x10000829, 8) | inferred |
| 72 | 0x7b07f0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001d1, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8),... | inferred |
| 73 | 0x7b07f0 | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x248, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x248, 4) | inferred |
| 74 | 0x7b07f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x248, 4) | inferred |
| 75 | 0x7b07f0 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 76 | 0x7b07f4 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 77 | 0x7b07f8 | if ((register, 0x108, 1)) goto (ram, 0x7b0924, 1) |  | (ram, 0x7b0924, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7b07fc | (unique, 0x10000831, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000831, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7b07fc | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7b07fc | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7b07fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d1, 8), (const, 0x20, 8) | inferred |
| 82 | 0x7b07fc | (register, 0x4000, 8) = cast((unique, 0x10000831, 8)) | (register, 0x4000, 8) | (unique, 0x10000831, 8) | inferred |
| 83 | 0x7b0808 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 84 | 0x7b0808 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x25c, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x25c, 4) | inferred |
| 85 | 0x7b0808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 86 | 0x7b080c | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 87 | 0x7b080c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x25e, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x25e, 4) | inferred |
| 88 | 0x7b080c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x25e, 4) | inferred |
| 89 | 0x7b0810 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7b081c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 91 | 0x7b0828 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000189, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000189, 8),... | inferred |
| 92 | 0x7b0828 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x26f, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x26f, 4) | inferred |
| 93 | 0x7b0828 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x26f, 4) | inferred |
| 94 | 0x7b0828 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 95 | 0x7b0834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 96 | 0x7b0840 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x100001b1, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8),... | inferred |
| 97 | 0x7b0840 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x27d, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x27d, 4) | inferred |
| 98 | 0x7b0840 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x27d, 4) | inferred |
| 99 | 0x7b0840 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 100 | 0x7b0844 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x7b0844 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 102 | 0x7b0844 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7b0844 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b0844 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005e1, 8), (const, 0x32, 8) | inferred |
| 105 | 0x7b084c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x7b084c | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 107 | 0x7b084c | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7b0850 | (unique, 0x10000839, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000839, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7b0850 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 110 | 0x7b0850 | (register, 0x4000, 8) = cast((unique, 0x10000839, 8)) | (register, 0x4000, 8) | (unique, 0x10000839, 8) | inferred |
| 111 | 0x7b0854 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 112 | 0x7b0854 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x28a, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x28a, 4) | inferred |
| 113 | 0x7b0854 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x28a, 4) | inferred |
| 114 | 0x7b0858 | (unique, 0x10000841, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000841, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x7b0858 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7b0858 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7b0858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x20, 8) | inferred |
| 118 | 0x7b0858 | (register, 0x4040, 8) = cast((unique, 0x10000841, 8)) | (register, 0x4040, 8) | (unique, 0x10000841, 8) | inferred |
| 119 | 0x7b0870 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001d9, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001d9, 8),... | inferred |
| 120 | 0x7b0870 | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x295, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x295, 4) | inferred |
| 121 | 0x7b0870 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x295, 4) | inferred |
| 122 | 0x7b0870 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 123 | 0x7b0874 | (unique, 0x10000849, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000849, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x7b0874 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7b0874 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7b0874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000609, 8), (const, 0x20, 8) | inferred |
| 127 | 0x7b0874 | (register, 0x4000, 8) = cast((unique, 0x10000849, 8)) | (register, 0x4000, 8) | (unique, 0x10000849, 8) | inferred |
| 128 | 0x7b087c | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 129 | 0x7b087c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x29a, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x29a, 4) | inferred |
| 130 | 0x7b087c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x29a, 4) | inferred |
| 131 | 0x7b0880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 132 | 0x7b088c | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x7b0890 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000191, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000191, 8),... | inferred |
| 134 | 0x7b0890 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2a8, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2a8, 4) | inferred |
| 135 | 0x7b0890 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2a8, 4) | inferred |
| 136 | 0x7b0890 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 137 | 0x7b0894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 138 | 0x7b08a0 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x100001b9, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001b9, 8),... | inferred |
| 139 | 0x7b08a0 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2b3, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2b3, 4) | inferred |
| 140 | 0x7b08a0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b3, 4) | inferred |
| 141 | 0x7b08a0 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 142 | 0x7b08a4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x7b08a4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 144 | 0x7b08a4 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7b08a4 | (unique, 0x10000619, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7b08a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000619, 8), (const, 0x32, 8) | inferred |
| 147 | 0x7b08ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x7b08ac | (unique, 0x10000211, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000211, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 149 | 0x7b08ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000211, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000211, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7b08b0 | (unique, 0x10000851, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000851, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7b08b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 152 | 0x7b08b0 | (register, 0x4000, 8) = cast((unique, 0x10000851, 8)) | (register, 0x4000, 8) | (unique, 0x10000851, 8) | inferred |
| 153 | 0x7b08b4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 154 | 0x7b08b4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2c0, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2c0, 4) | inferred |
| 155 | 0x7b08b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2c0, 4) | inferred |
| 156 | 0x7b08b8 | (unique, 0x10000859, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000859, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7b08b8 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7b08b8 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7b08b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000631, 8), (const, 0x20, 8) | inferred |
| 160 | 0x7b08b8 | (register, 0x4040, 8) = cast((unique, 0x10000859, 8)) | (register, 0x4040, 8) | (unique, 0x10000859, 8) | inferred |
| 161 | 0x7b08c8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001e1, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8),... | inferred |
| 162 | 0x7b08c8 | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x2c8, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x2c8, 4) | inferred |
| 163 | 0x7b08c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2c8, 4) | inferred |
| 164 | 0x7b08c8 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 165 | 0x7b08cc | (unique, 0x10000861, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000861, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x7b08cc | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7b08cc | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7b08cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000641, 8), (const, 0x20, 8) | inferred |
| 169 | 0x7b08cc | (register, 0x4000, 8) = cast((unique, 0x10000861, 8)) | (register, 0x4000, 8) | (unique, 0x10000861, 8) | inferred |
| 170 | 0x7b08d4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 171 | 0x7b08d4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2cf, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2cf, 4) | inferred |
| 172 | 0x7b08d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2cf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2cf, 4) | inferred |
| 173 | 0x7b08d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 174 | 0x7b08e4 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x7b08e8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000199, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000199, 8),... | inferred |
| 176 | 0x7b08e8 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2dd, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2dd, 4) | inferred |
| 177 | 0x7b08e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2dd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2dd, 4) | inferred |
| 178 | 0x7b08e8 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 179 | 0x7b08ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 180 | 0x7b08f8 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x100001c1, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001c1, 8),... | inferred |
| 181 | 0x7b08f8 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2e8, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2e8, 4) | inferred |
| 182 | 0x7b08f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4) | inferred |
| 183 | 0x7b08f8 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 184 | 0x7b08fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x7b08fc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 186 | 0x7b08fc | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7b08fc | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7b08fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000651, 8), (const, 0x32, 8) | inferred |
| 189 | 0x7b0904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x7b0904 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 191 | 0x7b0904 | (unique, 0xe300, 8) = ptradd((unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7b0908 | (unique, 0x10000869, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000869, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7b0908 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 194 | 0x7b0908 | (register, 0x4000, 8) = cast((unique, 0x10000869, 8)) | (register, 0x4000, 8) | (unique, 0x10000869, 8) | inferred |
| 195 | 0x7b090c | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 196 | 0x7b090c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2f7, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2f7, 4) | inferred |
| 197 | 0x7b090c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4) | inferred |
| 198 | 0x7b0910 | (unique, 0x10000871, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000871, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x7b0910 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7b0910 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7b0910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000669, 8), (const, 0x20, 8) | inferred |
| 202 | 0x7b0910 | (register, 0x4040, 8) = cast((unique, 0x10000871, 8)) | (register, 0x4040, 8) | (unique, 0x10000871, 8) | inferred |
| 203 | 0x7b0920 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001e9, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e9, 8),... | inferred |
| 204 | 0x7b0920 | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x2ff, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x2ff, 4) | inferred |
| 205 | 0x7b0920 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2ff, 4) | inferred |
| 206 | 0x7b0920 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 207 | 0x7b0924 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 208 | 0x7b0924 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 209 | 0x7b092c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 210 | 0x7b092c | if ((unique, 0x31500, 1)) goto (ram, 0x7b09c0, 1) |  | (ram, 0x7b09c0, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x7b0930 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 212 | 0x7b0934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x7b0934 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 214 | 0x7b0934 | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 215 | 0x7b0938 | (unique, 0x10000879, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000879, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x7b0938 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7b0938 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7b0938 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000679, 8), (const, 0x20, 8) | inferred |
| 219 | 0x7b0938 | (register, 0x4000, 8) = cast((unique, 0x10000879, 8)) | (register, 0x4000, 8) | (unique, 0x10000879, 8) | inferred |
| 220 | 0x7b093c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x7b093c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 222 | 0x7b0940 | (unique, 0x81900, 4) = int_zext((unique, 0x1000015d, 2)) | (unique, 0x81900, 4) | (unique, 0x1000015d, 2) | inferred |
| 223 | 0x7b0940 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 224 | 0x7b0940 | (unique, 0x10000881, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x10000881, 8) | (unique, 0x81f00, 4) | inferred |
| 225 | 0x7b0940 | (unique, 0x1000015d, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x1000015d, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 226 | 0x7b0940 | (register, 0x40a8, 8) = cast((unique, 0x10000881, 8)) | (register, 0x40a8, 8) | (unique, 0x10000881, 8) | inferred |
| 227 | 0x7b0944 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000011b, 2), (const, 0x0, 2) | inferred |
| 228 | 0x7b0944 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b095c, 1) |  | (ram, 0x7b095c, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x7b0944 | (unique, 0x10000119, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000119, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 230 | 0x7b0944 | (unique, 0x1000011b, 2) = int_and((unique, 0x10000119, 2), (const, 0x1, 2)) | (unique, 0x1000011b, 2) | (unique, 0x10000119, 2), (const, 0x1, 2) | inferred |
| 231 | 0x7b0954 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000179, 8), (register, 0x40a8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000179, 8),... | inferred |
| 232 | 0x7b0954 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x88, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x88, 4) | inferred |
| 233 | 0x7b0954 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x88, 4) | inferred |
| 234 | 0x7b0954 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0cc8, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0x7b0cc8, 8) | inferred |
| 235 | 0x7b0958 | branch((ram, 0x7b09c0, 1)) |  | (ram, 0x7b09c0, 1) | inferred |
| 236 | 0x7b0960 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4) | inferred |
| 237 | 0x7b0960 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1db, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1db, 4) | inferred |
| 238 | 0x7b0960 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1db, 4) | inferred |
| 239 | 0x7b0964 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x7b0970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 241 | 0x7b0978 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001a1, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8),... | inferred |
| 242 | 0x7b0978 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1eb, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1eb, 4) | inferred |
| 243 | 0x7b0978 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1eb, 4) | inferred |
| 244 | 0x7b0978 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 245 | 0x7b0984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 246 | 0x7b098c | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x100001c9, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x100001c9, 8),... | inferred |
| 247 | 0x7b098c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1f8, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1f8, 4) | inferred |
| 248 | 0x7b098c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f8, 4) | inferred |
| 249 | 0x7b098c | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 250 | 0x7b0990 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 251 | 0x7b0990 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 252 | 0x7b0990 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7b0990 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7b0990 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000691, 8), (const, 0x32, 8) | inferred |
| 255 | 0x7b0998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x7b0998 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 257 | 0x7b0998 | (unique, 0xe300, 8) = ptradd((unique, 0x10000229, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000229, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 258 | 0x7b099c | (unique, 0x10000889, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000889, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7b099c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 260 | 0x7b099c | (register, 0x4000, 8) = cast((unique, 0x10000889, 8)) | (register, 0x4000, 8) | (unique, 0x10000889, 8) | inferred |
| 261 | 0x7b09a0 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x81f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x81f00, 4) | inferred |
| 262 | 0x7b09a0 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x205, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x205, 4) | inferred |
| 263 | 0x7b09a0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x205, 4) | inferred |
| 264 | 0x7b09a4 | (unique, 0x10000891, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000891, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x7b09a4 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7b09a4 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7b09a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a9, 8), (const, 0x20, 8) | inferred |
| 268 | 0x7b09a4 | (register, 0x4040, 8) = cast((unique, 0x10000891, 8)) | (register, 0x4040, 8) | (unique, 0x10000891, 8) | inferred |
| 269 | 0x7b09bc | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001f1, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f1, 8),... | inferred |
| 270 | 0x7b09bc | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x210, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x210, 4) | inferred |
| 271 | 0x7b09bc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x210, 4) | inferred |
| 272 | 0x7b09bc | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 273 | 0x7b09c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x7b09c0 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 275 | 0x7b09c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 276 | 0x7b09c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 277 | 0x7b09c4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 278 | 0x7b09c8 | if ((register, 0x108, 1)) goto (ram, 0x7b09d4, 1) |  | (ram, 0x7b09d4, 1), (register, 0x108, 1) | inferred |
| 279 | 0x7b09d0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 280 | 0x7b09d0 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x9d, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x9d, 4) | inferred |
| 281 | 0x7b09d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 282 | 0x7b09d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x7b09d4 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 284 | 0x7b09d4 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 285 | 0x7b09d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003c9, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c9, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 286 | 0x7b09d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 287 | 0x7b09d8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 288 | 0x7b09dc | if ((register, 0x108, 1)) goto (ram, 0x7b09e8, 1) |  | (ram, 0x7b09e8, 1), (register, 0x108, 1) | inferred |
| 289 | 0x7b09e4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 290 | 0x7b09e4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0xb1, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0xb1, 4) | inferred |
| 291 | 0x7b09e4 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 292 | 0x7b09e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 293 | 0x7b09e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x7b09e8 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 295 | 0x7b09e8 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 296 | 0x7b09e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 297 | 0x7b09ec | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 298 | 0x7b09ec | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 299 | 0x7b09f0 | if ((register, 0x108, 1)) goto (ram, 0x7b09fc, 1) |  | (ram, 0x7b09fc, 1), (register, 0x108, 1) | inferred |
| 300 | 0x7b09f8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 301 | 0x7b09f8 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0xc5, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0xc5, 4) | inferred |
| 302 | 0x7b09f8 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 303 | 0x7b09f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f9, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 304 | 0x7b09fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 305 | 0x7b09fc | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 306 | 0x7b09fc | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 307 | 0x7b09fc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000409, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 308 | 0x7b0a00 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 309 | 0x7b0a00 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 310 | 0x7b0a04 | if ((register, 0x108, 1)) goto (ram, 0x7b0a10, 1) |  | (ram, 0x7b0a10, 1), (register, 0x108, 1) | inferred |
| 311 | 0x7b0a0c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 312 | 0x7b0a0c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0xd9, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0xd9, 4) | inferred |
| 313 | 0x7b0a0c | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 314 | 0x7b0a0c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000419, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000419, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 315 | 0x7b0a10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 316 | 0x7b0a10 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 317 | 0x7b0a10 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 318 | 0x7b0a10 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000429, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000429, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 319 | 0x7b0a14 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 320 | 0x7b0a14 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 321 | 0x7b0a18 | if ((register, 0x108, 1)) goto (ram, 0x7b0a24, 1) |  | (ram, 0x7b0a24, 1), (register, 0x108, 1) | inferred |
| 322 | 0x7b0a20 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 323 | 0x7b0a20 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0xed, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0xed, 4) | inferred |
| 324 | 0x7b0a20 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 325 | 0x7b0a20 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000439, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000439, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 326 | 0x7b0a24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 327 | 0x7b0a24 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 328 | 0x7b0a24 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 329 | 0x7b0a24 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000449, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000449, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 330 | 0x7b0a28 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 331 | 0x7b0a28 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 332 | 0x7b0a2c | if ((register, 0x108, 1)) goto (ram, 0x7b0a38, 1) |  | (ram, 0x7b0a38, 1), (register, 0x108, 1) | inferred |
| 333 | 0x7b0a34 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 334 | 0x7b0a34 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x101, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x101, 4) | inferred |
| 335 | 0x7b0a34 | (unique, 0x10000459, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 336 | 0x7b0a34 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000459, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000459, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 337 | 0x7b0a38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 338 | 0x7b0a38 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 339 | 0x7b0a38 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 340 | 0x7b0a38 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000469, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000469, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 341 | 0x7b0a3c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 342 | 0x7b0a3c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 343 | 0x7b0a40 | if ((register, 0x108, 1)) goto (ram, 0x7b0a4c, 1) |  | (ram, 0x7b0a4c, 1), (register, 0x108, 1) | inferred |
| 344 | 0x7b0a48 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 345 | 0x7b0a48 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x115, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x115, 4) | inferred |
| 346 | 0x7b0a48 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 347 | 0x7b0a48 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000479, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000479, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 348 | 0x7b0a4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 349 | 0x7b0a4c | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 350 | 0x7b0a4c | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 351 | 0x7b0a4c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000489, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000489, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 352 | 0x7b0a50 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 353 | 0x7b0a50 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 354 | 0x7b0a54 | if ((register, 0x108, 1)) goto (ram, 0x7b0a60, 1) |  | (ram, 0x7b0a60, 1), (register, 0x108, 1) | inferred |
| 355 | 0x7b0a5c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 356 | 0x7b0a5c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x129, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x129, 4) | inferred |
| 357 | 0x7b0a5c | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 358 | 0x7b0a5c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000499, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000499, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 359 | 0x7b0a60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 360 | 0x7b0a60 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 361 | 0x7b0a60 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 362 | 0x7b0a60 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004a9, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 363 | 0x7b0a64 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 364 | 0x7b0a64 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 365 | 0x7b0a68 | if ((register, 0x108, 1)) goto (ram, 0x7b0a74, 1) |  | (ram, 0x7b0a74, 1), (register, 0x108, 1) | inferred |
| 366 | 0x7b0a70 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 367 | 0x7b0a70 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x13d, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x13d, 4) | inferred |
| 368 | 0x7b0a70 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 369 | 0x7b0a70 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004b9, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 370 | 0x7b0a74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 371 | 0x7b0a74 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 372 | 0x7b0a74 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 373 | 0x7b0a74 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004c9, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c9, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 374 | 0x7b0a78 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 375 | 0x7b0a78 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 376 | 0x7b0a7c | if ((register, 0x108, 1)) goto (ram, 0x7b0a88, 1) |  | (ram, 0x7b0a88, 1), (register, 0x108, 1) | inferred |
| 377 | 0x7b0a84 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 378 | 0x7b0a84 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x151, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x151, 4) | inferred |
| 379 | 0x7b0a84 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 380 | 0x7b0a84 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004d9, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d9, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 381 | 0x7b0a88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 382 | 0x7b0a88 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 383 | 0x7b0a88 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 384 | 0x7b0a88 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004e9, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e9, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 385 | 0x7b0a8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 386 | 0x7b0a8c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 387 | 0x7b0a90 | if ((register, 0x108, 1)) goto (ram, 0x7b0a9c, 1) |  | (ram, 0x7b0a9c, 1), (register, 0x108, 1) | inferred |
| 388 | 0x7b0a98 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 389 | 0x7b0a98 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x165, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x165, 4) | inferred |
| 390 | 0x7b0a98 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 391 | 0x7b0a98 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004f9, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f9, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 392 | 0x7b0a9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 393 | 0x7b0a9c | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 394 | 0x7b0a9c | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 395 | 0x7b0a9c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000509, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000509, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 396 | 0x7b0aa0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 397 | 0x7b0aa0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 398 | 0x7b0aa4 | if ((register, 0x108, 1)) goto (ram, 0x7b0ab0, 1) |  | (ram, 0x7b0ab0, 1), (register, 0x108, 1) | inferred |
| 399 | 0x7b0aac | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 400 | 0x7b0aac | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x179, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x179, 4) | inferred |
| 401 | 0x7b0aac | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 402 | 0x7b0aac | (unique, 0xbe00, 8) = ptradd((unique, 0x10000519, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000519, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 403 | 0x7b0ab0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 404 | 0x7b0ab0 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 405 | 0x7b0ab0 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 406 | 0x7b0ab0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000529, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000529, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 407 | 0x7b0ab4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 408 | 0x7b0ab4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 409 | 0x7b0ab8 | if ((register, 0x108, 1)) goto (ram, 0x7b0ac4, 1) |  | (ram, 0x7b0ac4, 1), (register, 0x108, 1) | inferred |
| 410 | 0x7b0ac0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 411 | 0x7b0ac0 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x18d, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x18d, 4) | inferred |
| 412 | 0x7b0ac0 | (unique, 0x10000539, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000539, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 413 | 0x7b0ac0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000539, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000539, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 414 | 0x7b0ac4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 415 | 0x7b0ac4 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 416 | 0x7b0ac4 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 417 | 0x7b0ac4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000549, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000549, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 418 | 0x7b0ac8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 419 | 0x7b0ac8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 420 | 0x7b0acc | if ((register, 0x108, 1)) goto (ram, 0x7b0ad8, 1) |  | (ram, 0x7b0ad8, 1), (register, 0x108, 1) | inferred |
| 421 | 0x7b0ad4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 422 | 0x7b0ad4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1a1, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1a1, 4) | inferred |
| 423 | 0x7b0ad4 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 424 | 0x7b0ad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000559, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000559, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 425 | 0x7b0ad8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 426 | 0x7b0ad8 | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 427 | 0x7b0ad8 | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 428 | 0x7b0ad8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000569, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000569, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 429 | 0x7b0adc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 430 | 0x7b0adc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 431 | 0x7b0ae0 | if ((register, 0x108, 1)) goto (ram, 0x7b0aec, 1) |  | (ram, 0x7b0aec, 1), (register, 0x108, 1) | inferred |
| 432 | 0x7b0ae8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 433 | 0x7b0ae8 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1b5, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1b5, 4) | inferred |
| 434 | 0x7b0ae8 | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 435 | 0x7b0ae8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000579, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000579, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 436 | 0x7b0aec | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 437 | 0x7b0b04 | return  |  | (const, 0x0, 8) | inferred |
| 438 | 0x7b0b04 | (ram, 0xdb3308, 8) = copy((ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0718\n0x7b0754"]
    BB1["Block 1\n0x7b0758\n0x7b0778"]
    BB2["Block 2\n0x7b0790\n0x7b07f8"]
    BB3["Block 3\n0x7b07fc\n0x7b0920"]
    BB4["Block 4\n0x7b077c\n0x7b078c"]
    BB5["Block 5\n0x7b0924\n0x7b092c"]
    BB6["Block 6\n0x7b0930\n0x7b0944"]
    BB7["Block 7\n0x7b095c\n0x7b09bc"]
    BB8["Block 8\n0x7b0948\n0x7b0958"]
    BB9["Block 9\n0x7b09c0\n0x7b09c8"]
    BB10["Block 10\n0x7b09cc\n0x7b09d0"]
    BB11["Block 11\n0x7b09d4\n0x7b09dc"]
    BB12["Block 12\n0x7b09e0\n0x7b09e4"]
    BB13["Block 13\n0x7b09e8\n0x7b09f0"]
    BB14["Block 14\n0x7b09f4\n0x7b09f8"]
    BB15["Block 15\n0x7b09fc\n0x7b0a04"]
    BB16["Block 16\n0x7b0a08\n0x7b0a0c"]
    BB17["Block 17\n0x7b0a10\n0x7b0a18"]
    BB18["Block 18\n0x7b0a1c\n0x7b0a20"]
    BB19["Block 19\n0x7b0a24\n0x7b0a2c"]
    BB20["Block 20\n0x7b0a30\n0x7b0a34"]
    BB21["Block 21\n0x7b0a38\n0x7b0a40"]
    BB22["Block 22\n0x7b0a44\n0x7b0a48"]
    BB23["Block 23\n0x7b0a4c\n0x7b0a54"]
    BB24["Block 24\n0x7b0a58\n0x7b0a5c"]
    BB25["Block 25\n0x7b0a60\n0x7b0a68"]
    BB26["Block 26\n0x7b0a6c\n0x7b0a70"]
    BB27["Block 27\n0x7b0a74\n0x7b0a7c"]
    BB28["Block 28\n0x7b0a80\n0x7b0a84"]
    BB29["Block 29\n0x7b0a88\n0x7b0a90"]
    BB30["Block 30\n0x7b0a94\n0x7b0a98"]
    BB31["Block 31\n0x7b0a9c\n0x7b0aa4"]
    BB32["Block 32\n0x7b0aa8\n0x7b0aac"]
    BB33["Block 33\n0x7b0ab0\n0x7b0ab8"]
    BB34["Block 34\n0x7b0abc\n0x7b0ac0"]
    BB35["Block 35\n0x7b0ac4\n0x7b0acc"]
    BB36["Block 36\n0x7b0ad0\n0x7b0ad4"]
    BB37["Block 37\n0x7b0ad8\n0x7b0ae0"]
    BB38["Block 38\n0x7b0ae4\n0x7b0ae8"]
    BB39["Block 39\n0x7b0aec\n0x7b0b04"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0718 | 0x7b0754 | 0 | 2 |
| 1 | 0x7b0758 | 0x7b0778 | 1 | 2 |
| 2 | 0x7b0790 | 0x7b07f8 | 1 | 2 |
| 3 | 0x7b07fc | 0x7b0920 | 1 | 1 |
| 4 | 0x7b077c | 0x7b078c | 1 | 1 |
| 5 | 0x7b0924 | 0x7b092c | 3 | 2 |
| 6 | 0x7b0930 | 0x7b0944 | 1 | 2 |
| 7 | 0x7b095c | 0x7b09bc | 1 | 1 |
| 8 | 0x7b0948 | 0x7b0958 | 1 | 1 |
| 9 | 0x7b09c0 | 0x7b09c8 | 3 | 2 |
| 10 | 0x7b09cc | 0x7b09d0 | 1 | 1 |
| 11 | 0x7b09d4 | 0x7b09dc | 2 | 2 |
| 12 | 0x7b09e0 | 0x7b09e4 | 1 | 1 |
| 13 | 0x7b09e8 | 0x7b09f0 | 2 | 2 |
| 14 | 0x7b09f4 | 0x7b09f8 | 1 | 1 |
| 15 | 0x7b09fc | 0x7b0a04 | 2 | 2 |
| 16 | 0x7b0a08 | 0x7b0a0c | 1 | 1 |
| 17 | 0x7b0a10 | 0x7b0a18 | 2 | 2 |
| 18 | 0x7b0a1c | 0x7b0a20 | 1 | 1 |
| 19 | 0x7b0a24 | 0x7b0a2c | 2 | 2 |
| 20 | 0x7b0a30 | 0x7b0a34 | 1 | 1 |
| 21 | 0x7b0a38 | 0x7b0a40 | 2 | 2 |
| 22 | 0x7b0a44 | 0x7b0a48 | 1 | 1 |
| 23 | 0x7b0a4c | 0x7b0a54 | 2 | 2 |
| 24 | 0x7b0a58 | 0x7b0a5c | 1 | 1 |
| 25 | 0x7b0a60 | 0x7b0a68 | 2 | 2 |
| 26 | 0x7b0a6c | 0x7b0a70 | 1 | 1 |
| 27 | 0x7b0a74 | 0x7b0a7c | 2 | 2 |
| 28 | 0x7b0a80 | 0x7b0a84 | 1 | 1 |
| 29 | 0x7b0a88 | 0x7b0a90 | 2 | 2 |
| 30 | 0x7b0a94 | 0x7b0a98 | 1 | 1 |
| 31 | 0x7b0a9c | 0x7b0aa4 | 2 | 2 |
| 32 | 0x7b0aa8 | 0x7b0aac | 1 | 1 |
| 33 | 0x7b0ab0 | 0x7b0ab8 | 2 | 2 |
| 34 | 0x7b0abc | 0x7b0ac0 | 1 | 1 |
| 35 | 0x7b0ac4 | 0x7b0acc | 2 | 2 |
| 36 | 0x7b0ad0 | 0x7b0ad4 | 1 | 1 |
| 37 | 0x7b0ad8 | 0x7b0ae0 | 2 | 2 |
| 38 | 0x7b0ae4 | 0x7b0ae8 | 1 | 1 |
| 39 | 0x7b0aec | 0x7b0b04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0718\n0x7b0757"]
    BB1["Block 1\n0x7b0758\n0x7b077b"]
    BB2["Block 2\n0x7b077c\n0x7b078f"]
    BB3["Block 3\n0x7b0790\n0x7b07fb"]
    BB4["Block 4\n0x7b07fc\n0x7b0923"]
    BB5["Block 5\n0x7b0924\n0x7b092f"]
    BB6["Block 6\n0x7b0930\n0x7b0947"]
    BB7["Block 7\n0x7b0948\n0x7b095b"]
    BB8["Block 8\n0x7b095c\n0x7b09bf"]
    BB9["Block 9\n0x7b09c0\n0x7b09cb"]
    BB10["Block 10\n0x7b09cc\n0x7b09d3"]
    BB11["Block 11\n0x7b09d4\n0x7b09df"]
    BB12["Block 12\n0x7b09e0\n0x7b09e7"]
    BB13["Block 13\n0x7b09e8\n0x7b09f3"]
    BB14["Block 14\n0x7b09f4\n0x7b09fb"]
    BB15["Block 15\n0x7b09fc\n0x7b0a07"]
    BB16["Block 16\n0x7b0a08\n0x7b0a0f"]
    BB17["Block 17\n0x7b0a10\n0x7b0a1b"]
    BB18["Block 18\n0x7b0a1c\n0x7b0a23"]
    BB19["Block 19\n0x7b0a24\n0x7b0a2f"]
    BB20["Block 20\n0x7b0a30\n0x7b0a37"]
    BB21["Block 21\n0x7b0a38\n0x7b0a43"]
    BB22["Block 22\n0x7b0a44\n0x7b0a4b"]
    BB23["Block 23\n0x7b0a4c\n0x7b0a57"]
    BB24["Block 24\n0x7b0a58\n0x7b0a5f"]
    BB25["Block 25\n0x7b0a60\n0x7b0a6b"]
    BB26["Block 26\n0x7b0a6c\n0x7b0a73"]
    BB27["Block 27\n0x7b0a74\n0x7b0a7f"]
    BB28["Block 28\n0x7b0a80\n0x7b0a87"]
    BB29["Block 29\n0x7b0a88\n0x7b0a93"]
    BB30["Block 30\n0x7b0a94\n0x7b0a9b"]
    BB31["Block 31\n0x7b0a9c\n0x7b0aa7"]
    BB32["Block 32\n0x7b0aa8\n0x7b0aaf"]
    BB33["Block 33\n0x7b0ab0\n0x7b0abb"]
    BB34["Block 34\n0x7b0abc\n0x7b0ac3"]
    BB35["Block 35\n0x7b0ac4\n0x7b0acf"]
    BB36["Block 36\n0x7b0ad0\n0x7b0ad7"]
    BB37["Block 37\n0x7b0ad8\n0x7b0ae3"]
    BB38["Block 38\n0x7b0ae4\n0x7b0aeb"]
    BB39["Block 39\n0x7b0aec\n0x7b0b07"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0718 | 0x7b0757 | 16 |
| 1 | 0x7b0758 | 0x7b077b | 9 |
| 2 | 0x7b077c | 0x7b078f | 5 |
| 3 | 0x7b0790 | 0x7b07fb | 27 |
| 4 | 0x7b07fc | 0x7b0923 | 74 |
| 5 | 0x7b0924 | 0x7b092f | 3 |
| 6 | 0x7b0930 | 0x7b0947 | 6 |
| 7 | 0x7b0948 | 0x7b095b | 5 |
| 8 | 0x7b095c | 0x7b09bf | 25 |
| 9 | 0x7b09c0 | 0x7b09cb | 3 |
| 10 | 0x7b09cc | 0x7b09d3 | 2 |
| 11 | 0x7b09d4 | 0x7b09df | 3 |
| 12 | 0x7b09e0 | 0x7b09e7 | 2 |
| 13 | 0x7b09e8 | 0x7b09f3 | 3 |
| 14 | 0x7b09f4 | 0x7b09fb | 2 |
| 15 | 0x7b09fc | 0x7b0a07 | 3 |
| 16 | 0x7b0a08 | 0x7b0a0f | 2 |
| 17 | 0x7b0a10 | 0x7b0a1b | 3 |
| 18 | 0x7b0a1c | 0x7b0a23 | 2 |
| 19 | 0x7b0a24 | 0x7b0a2f | 3 |
| 20 | 0x7b0a30 | 0x7b0a37 | 2 |
| 21 | 0x7b0a38 | 0x7b0a43 | 3 |
| 22 | 0x7b0a44 | 0x7b0a4b | 2 |
| 23 | 0x7b0a4c | 0x7b0a57 | 3 |
| 24 | 0x7b0a58 | 0x7b0a5f | 2 |
| 25 | 0x7b0a60 | 0x7b0a6b | 3 |
| 26 | 0x7b0a6c | 0x7b0a73 | 2 |
| 27 | 0x7b0a74 | 0x7b0a7f | 3 |
| 28 | 0x7b0a80 | 0x7b0a87 | 2 |
| 29 | 0x7b0a88 | 0x7b0a93 | 3 |
| 30 | 0x7b0a94 | 0x7b0a9b | 2 |
| 31 | 0x7b0a9c | 0x7b0aa7 | 3 |
| 32 | 0x7b0aa8 | 0x7b0aaf | 2 |
| 33 | 0x7b0ab0 | 0x7b0abb | 3 |
| 34 | 0x7b0abc | 0x7b0ac3 | 2 |
| 35 | 0x7b0ac4 | 0x7b0acf | 3 |
| 36 | 0x7b0ad0 | 0x7b0ad7 | 2 |
| 37 | 0x7b0ad8 | 0x7b0ae3 | 3 |
| 38 | 0x7b0ae4 | 0x7b0aeb | 2 |
| 39 | 0x7b0aec | 0x7b0b07 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b0b08, 8) |
| call_arg | callee: (ram, 0x320cd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveVehicleUpgrade["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> RemoveVehicleUpgrade
    ClearVehicleUpgradeFlags_callee["ClearVehicleUpgradeFlags"]
    RemoveVehicleUpgrade -->|"call"| ClearVehicleUpgradeFlags_callee
    FindOtherUpgrade_callee["FindOtherUpgrade"]
    RemoveVehicleUpgrade -->|"call"| FindOtherUpgrade_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveVehicleUpgrade -->|"call"| RpClumpForAllAtomics_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveVehicleUpgrade -->|"call"| RpClumpForAllAtomics_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveVehicleUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveVehicleUpgrade -->|"call"| RwFrameForAllObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x32a770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearVehicleUpgradeFlags` | `CVehicle` | `0x7b0b08` | `0x7b0750` | No | No |  |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x320cd0` | `0x7b0764` | No | Yes | FindOtherUpgrade |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7b0788` | No | Yes | RpClumpForAllAtomics |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0794` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b07ac` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b07c0` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b07d4` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b07f0` | No | Yes | RwFrameForAllObjects |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b080c` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0828` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b0840` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0854` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0870` | No | Yes | RwFrameForAllObjects |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b087c` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0890` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b08a0` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b08b4` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b08c8` | No | Yes | RwFrameForAllObjects |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b08d4` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b08e8` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b08f8` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b090c` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0920` | No | Yes | RwFrameForAllObjects |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7b0954` | No | Yes | RpClumpForAllAtomics |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0960` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0978` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b098c` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b09a0` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b09bc` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946468` | — | — | DATA | No | Yes |
| `0x32a77c` | CVehicle::RemoveVehicleUpgrade | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885ac8` | — | — | INDIRECTION | No | Yes |
| `0x9074c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | Yes | Yes |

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
