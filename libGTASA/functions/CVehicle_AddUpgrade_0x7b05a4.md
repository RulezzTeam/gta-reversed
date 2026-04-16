# Function: `AddUpgrade`

> **Qualified Name:** `CVehicle::AddUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b05a4` |
| **Signature** | `void AddUpgrade(CVehicle * this, int32 modelId, int32 upgrade)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7b05a4` .. `0x7b0717` |

## Function Metadata

**Comment:**

Vehicle.cpp:8138
DWARF DIE: 11cc89f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddUpgrade(CVehicle * this, int32 modelId, int32 upgrade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b05a4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void AddUpgrade(CVehicle * this, int32 modelId, int32 upgrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: CreateUpgradeAtomic @ 0x7b0f7c | CVehicle
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: SetupClumpAfterVehicleUpgrade @ 0x320810 | CCustomCarPlateMgr
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: ulong | ulong
 * TYPE: UpgradePosnDesc * | UpgradePosnDesc
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: _func_int * * | _func_int
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8138
   DWARF DIE: 11cc89f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddUpgrade(CVehicle * this, int32 modelId, int32 upgrade) */

void __thiscall CVehicle::AddUpgrade(CVehicle *this,int32 modelId,int32 upgrade)

{
  RwFrame *pParentFrame;
  _func_int **pp_Var1;
  long lVar2;
  CBaseModelInfo *pUpgradeModel;
  UpgradePosnDesc *pUpgradeDesc;
  ulong uVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CBaseModelInfo * pUpgradeModel@[???]
                       Unresolved local var: UpgradePosnDesc * pUpgradeDesc@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar3 = (ulong)(uint)upgrade;
                    /* Begin: inline UpgradePosnDesc * GetUpgradeDescriptor(CVehicleModelInfo *
                       this, VehicleUpgradePosn upgrade) */
  pCVar4 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
  pUpgradeModel = CModelInfo::ms_modelInfoPtrs[modelId];
  pp_Var1 = pCVar4[2]._vptr_CBaseModelInfo;
  pUpgradeDesc = (UpgradePosnDesc *)((long)pp_Var1 + uVar3 * 0x20 + 0xb4);
  pParentFrame = CClumpModelInfo::GetFrameFromId
                           ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
                            *(int32 *)(pp_Var1 + uVar3 * 4 + 0x1a));
                    /* Begin: inline void RemoveUpgrade(CVehicle * this, int32 upgrade) */
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,RemoveUpgradeCB,
             (void *)(long)upgrade);
  CreateUpgradeAtomic(this,pUpgradeModel,pUpgradeDesc,pParentFrame,false);
  if (*(int *)(pp_Var1 + uVar3 * 4 + 0x1a) == 1) {
    return;
  }
  lVar2 = 4;
  switch(uVar3) {
  case 0:
    lVar2 = 3;
    break;
  case 1:
    break;
  case 2:
    lVar2 = 5;
    break;
  default:
    goto switchD_007b066c_caseD_3;
  case 6:
    lVar2 = 7;
    break;
  case 0xc:
    lVar2 = 0xd;
  }
                    /* Begin: inline UpgradePosnDesc * GetUpgradeDescriptor(CVehicleModelInfo *
                       this, VehicleUpgradePosn upgrade) */
  pp_Var1 = pCVar4[2]._vptr_CBaseModelInfo;
  if (*(int *)(pp_Var1 + lVar2 * 4 + 0x1a) != -1) {
    pUpgradeDesc = (UpgradePosnDesc *)((long)pp_Var1 + lVar2 * 0x20 + 0xb4);
  }
switchD_007b066c_caseD_3:
  CreateUpgradeAtomic(this,pUpgradeModel,pUpgradeDesc,pParentFrame,true);
                    /* Begin: inline void SetComponentVisibility(CVehicle * this, RwFrame * pFrame,
                       uint32 flag) */
  if (pParentFrame != (RwFrame *)0x0) {
    RwFrameForAllObjects(pParentFrame,SetVehicleAtomicVisibilityCB,(void *)0x1);
    RwFrameForAllChildren(pParentFrame,SetVehicleAtomicVisibilityCB,(void *)0x1);
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
             *(RpMaterial **)
              &CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][1].
               m_hashKey,
             CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][1].
             m_modelName[0xd]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b05c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b05c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7b05c8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b05c8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b05c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b05d0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000253, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7b05d0` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x7b05d8` | **LOAD** | `(unique, 0x10000257, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b05d8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b05d8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b05d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b05d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 12 | `0x7b05dc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x7b05dc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b05dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7b05e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7b05e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7b05e0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b05e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7b05e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 20 | `0x7b05e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7b05e4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b05e8` | **INT_MULT** | `(unique, 0x100001ab, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer multiplication |
| 23 | `0x7b05ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 24 | `0x7b05ec` | **INT_MULT** | `(unique, 0x100001bb, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 25 | `0x7b05ec` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x1a, 8)` | Integer addition |
| 26 | `0x7b05ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b05ec` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x7b05f0` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (unique, 0x10000193, 8)` | Integer addition |
| 29 | `0x7b05f0` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x100001ab, 8), (const, 0xb4, 8)` | Integer addition |
| 30 | `0x7b05f0` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x7b05f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 32 | `0x7b05f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 33 | `0x7b0600` | **LOAD** | `(unique, 0x10000277, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7b0600` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b0600` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b0600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b0600` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 38 | `0x7b0608` | **INT_SEXT** | `(unique, 0x1000027f, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7b0608` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 40 | `0x7b060c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 41 | `0x7b060c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x7b0cc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b0624` | **CALL** | `` | `(ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 43 | `0x7b0628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 44 | `0x7b0628` | **INT_MULT** | `(unique, 0x100001db, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 45 | `0x7b0628` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x1a, 8)` | Integer addition |
| 46 | `0x7b0628` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7b0628` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x7b062c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 49 | `0x7b0630` | **CBRANCH** | `` | `(ram, 0x7b0650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b064c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x7b0668` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 52 | `0x7b066c` | **BRANCHIND** | `` | `(register, 0x40b8, 8)` | Indirect (computed) branch; target from register/memory |
| 53 | `0x7b066c` | **COPY** | `(unique, 0x1000023b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x7b0670` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 55 | `0x7b0674` | **BRANCH** | `` | `(ram, 0x7b068c, 1)` | Unconditional jump to target address |
| 56 | `0x7b0678` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 57 | `0x7b067c` | **BRANCH** | `` | `(ram, 0x7b068c, 1)` | Unconditional jump to target address |
| 58 | `0x7b0680` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 59 | `0x7b0684` | **BRANCH** | `` | `(ram, 0x7b068c, 1)` | Unconditional jump to target address |
| 60 | `0x7b0688` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 61 | `0x7b068c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 62 | `0x7b068c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7b068c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7b068c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b0690` | **INT_MULT** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 66 | `0x7b0694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 67 | `0x7b0694` | **INT_MULT** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 68 | `0x7b0694` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x1a, 8)` | Integer addition |
| 69 | `0x7b0694` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7b0694` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x7b0698` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (unique, 0x100001fb, 8)` | Integer addition |
| 72 | `0x7b0698` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000020b, 8), (const, 0xb4, 8)` | Integer addition |
| 73 | `0x7b0698` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 74 | `0x7b0698` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 75 | `0x7b069c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7b06a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7b06a0` | **COPY** | `(unique, 0x10000243, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x7b06a0` | **COPY** | `(unique, 0x1000024b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x7b06a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000243, 8), (unique, 0x1000024b...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7b06b8` | **CALL** | `` | `(ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 81 | `0x7b06bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x7b06bc` | **CBRANCH** | `` | `(ram, 0x7b06e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7b06d0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (...` | Direct function call |
| 84 | `0x7b06d0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x7ac20c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b06e4` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (...` | Direct function call |
| 86 | `0x7b06e4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x7ac258, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b06e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x7b06e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x7b06e8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b06e8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b06e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000133, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b06ec` | **LOAD** | `(unique, 0x100002a7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7b06ec` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b06ec` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b06ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b06ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 97 | `0x7b06f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x7b06f8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b06f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7b0708` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 101 | `0x7b0708` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7b0708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7b0708` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 104 | `0x7b070c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7b070c` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b070c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b070c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016b, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7b0714` | **CALL** | `` | `(ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 109 | `0x7b0714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40c8, 8) | ? | — | 55 | 629 | 574 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 47 | 652 | 605 |
| pUpgradeDesc | (unique, 0x23700, 8) | ? | — | 99 | 671 | 572 |
| pUpgradeDesc | (unique, 0x1000023b, 8) | ? | — | 494 | 664 | 170 |
| pUpgradeDesc | (unique, 0x10000243, 8) | ? | — | 494 | 665 | 171 |
| pUpgradeDesc | (unique, 0x1000024b, 8) | ? | — | 494 | 666 | 172 |
| pUpgradeDesc | (register, 0x40b0, 8) | ? | — | 193 | 494 | 301 |
| this | (register, 0x4000, 8) | ? | — | 99 | 618 | 519 |
| modelId | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| pUpgradeModel | (register, 0x40a8, 8) | ? | — | 60 | 193 | 133 |
| lVar2 | (register, 0x4040, 8) | ? | — | 481 | 659 | 178 |
| lVar2 | (register, 0x4040, 8) | ? | — | 184 | 481 | 297 |
| lVar2 | (register, 0x4040, 8) | ? | — | 260 | 481 | 221 |
| lVar2 | (register, 0x4040, 8) | ? | — | 297 | 481 | 184 |
| lVar2 | (register, 0x4040, 8) | ? | — | 299 | 481 | 182 |
| lVar2 | (register, 0x4040, 8) | ? | — | 303 | 481 | 178 |
| upgrade | (register, 0x4010, 4) | ? | — | 89 | 667 | 578 |
| pp_Var1 | (register, 0x4040, 8) | ? | — | 62 | 670 | 608 |
| pp_Var1 | (register, 0x4048, 8) | ? | — | 262 | 676 | 414 |
| pParentFrame | (register, 0x4000, 8) | ? | — | 82 | 209 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| modelId | typedef int32 sdword | 1 |
| upgrade | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUpgradeDesc | (register, 0x40b0, 8) | 0x7b06a4 | CALL@0x7b06b8 |
| lVar2 | (register, 0x4040, 8) | 0x7b068c | INT_MULT@0x7b0694, INT_MULT@0x7b0690 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b05a4 | — |
| block_1 | BlockNode | B1 | 0x7b0634 | — |
| block_2 | BlockNode | B2 | 0x7b0650 | — |
| block_3 | BlockNode | B3 | 0x7b0688 | — |
| block_4 | BlockNode | B4 | 0x7b0680 | — |
| block_5 | BlockNode | B5 | 0x7b0678 | — |
| block_6 | BlockNode | B6 | 0x7b0670 | — |
| block_7 | BlockNode | B7 | 0x7b068c | — |
| block_8 | BlockNode | B8 | 0x7b06a0 | — |
| block_9 | BlockNode | B9 | 0x7b06a4 | — |
| block_10 | BlockNode | B10 | 0x7b06c0 | — |
| block_11 | BlockNode | B11 | 0x7b06e8 | — |
| stmt_0 | StmtNode | load | 0x7b05c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b05c8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b05c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b05c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b05c8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e3, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b05d0 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000253, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b05d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000253, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7b05d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000257, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b05d8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b05d8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b05d8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b05d8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000257, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7b05dc | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b05dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b05dc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x7b05e0 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7b05e0 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b05e0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b05e0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | load | 0x7b05e4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b05e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b05e4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b05e8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7b05ec | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b05ec | 24 |
| expr_49 | ExprNode | (unique, 0x100001bb, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b05ec | 25 |
| expr_51 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x1a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b05ec | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (unique, 0x100001c3, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x7b05ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000025f, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b05f0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (unique, 0x10000193, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b05f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100001ab, 8), (const, 0xb4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b05f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b05f0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7b05f4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_66 | StmtNode | load | 0x7b0600 | 33 |
| expr_67 | ExprNode | (unique, 0x10000277, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b0600 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b0600 | 35 |
| expr_71 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0600 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b0600 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000277, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0608 | 38 |
| expr_77 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0608 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7b060c | 40 |
| expr_81 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (reg... | — | — |
| stmt_82 | StmtNode | assignment | 0x7b060c | 41 |
| expr_83 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x7b0cc8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7b0624 | 42 |
| expr_85 | ExprNode | None (ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_86 | StmtNode | load | 0x7b0628 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b0628 | 44 |
| expr_89 | ExprNode | (unique, 0x100001db, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b0628 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x1a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b0628 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (unique, 0x100001e3, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x7b0628 | 47 |
| expr_95 | ExprNode | (unique, 0x10000287, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b062c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b0630 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b0650, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7b064c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b0668 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7b066c | 52 |
| expr_105 | ExprNode | None (register, 0x40b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b066c | 53 |
| expr_107 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b0670 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7b0674 | 55 |
| expr_111 | ExprNode | None (ram, 0x7b068c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b0678 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7b067c | 57 |
| expr_115 | ExprNode | None (ram, 0x7b068c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b0680 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7b0684 | 59 |
| expr_119 | ExprNode | None (ram, 0x7b068c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b0688 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7b068c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b068c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x7b068c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b068c | 64 |
| expr_129 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b0690 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7b0694 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b0694 | 67 |
| expr_135 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b0694 | 68 |
| expr_137 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x1a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b0694 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x1000021b, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x7b0694 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028f, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b0698 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b0698 | 72 |
| expr_145 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000020b, 8), (const, 0xb4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b0698 | 73 |
| expr_147 | ExprNode | (unique, 0x10000297, 8) (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b0698 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b069c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b06a0 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b06a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000243, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b06a0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b06a4 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000023b, 8), (unique, 0x10000243, 8), (uniq... | — | — |
| stmt_160 | StmtNode | call | 0x7b06b8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_162 | StmtNode | assignment | 0x7b06bc | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7b06bc | 82 |
| expr_165 | ExprNode | None (ram, 0x7b06e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x7b06d0 | 83 |
| expr_167 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (con... | — | — |
| stmt_168 | StmtNode | assignment | 0x7b06d0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x7ac20c, 8) | — | — |
| stmt_170 | StmtNode | call | 0x7b06e4 | 85 |
| expr_171 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (con... | — | — |
| stmt_172 | StmtNode | assignment | 0x7b06e4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x7ac258, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7b06e8 | 87 |
| expr_175 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b06e8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b06e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b06e8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b06e8 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000133, 8), (const, 0x32, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7b06ec | 92 |
| expr_185 | ExprNode | (unique, 0x100002a7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b06ec | 93 |
| expr_187 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b06ec | 94 |
| expr_189 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b06ec | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b06ec | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7b06f8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b06f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b06f8 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x7b0708 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b0708 | 101 |
| expr_203 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b0708 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b0708 | 103 |
| expr_207 | ExprNode | (unique, 0x100002af, 8) (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7b070c | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b070c | 105 |
| expr_211 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b070c | 106 |
| expr_213 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b070c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016b, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7b0714 | 108 |
| expr_217 | ExprNode | None (ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_218 | StmtNode | return | 0x7b0714 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b05c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b05c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7b05c8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b05c8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b05c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e3, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7b05d0 | (register, 0x40b8, 8) = int_zext((unique, 0x10000253, 4)) | (register, 0x40b8, 8) | (unique, 0x10000253, 4) | inferred |
| 6 | 0x7b05d0 | (unique, 0x10000253, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000253, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x7b05d8 | (unique, 0x10000257, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000257, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b05d8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b05d8 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b05d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7b05d8 | (register, 0x4000, 8) = cast((unique, 0x10000257, 8)) | (register, 0x4000, 8) | (unique, 0x10000257, 8) | inferred |
| 12 | 0x7b05dc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x7b05dc | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 14 | 0x7b05dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7b05e0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x7b05e0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7b05e0 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x7b05e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b05e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 20 | 0x7b05e4 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 21 | 0x7b05e4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b05e8 | (unique, 0x100001ab, 8) = int_mult((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100001ab, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7b05ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 24 | 0x7b05ec | (unique, 0x100001bb, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x100001bb, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7b05ec | (unique, 0x100001c3, 8) = (unique, 0x100001bb, 8) + (const, 0x1a, 8) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x1a, 8) | exact |
| 26 | 0x7b05ec | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7b05ec | (unique, 0x1000025f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000025f, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x7b05f0 | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (unique, 0x10000193, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (unique, 0x10000193, 8) | exact |
| 29 | 0x7b05f0 | (unique, 0x10000193, 8) = (unique, 0x100001ab, 8) + (const, 0xb4, 8) | (unique, 0x10000193, 8) | (unique, 0x100001ab, 8), (const, 0xb4, 8) | exact |
| 30 | 0x7b05f0 | (unique, 0x10000267, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x7b05f0 | (unique, 0x23700, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026f, 8) | inferred |
| 32 | 0x7b05f4 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 33 | 0x7b0600 | (unique, 0x10000277, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000277, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7b0600 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7b0600 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7b0600 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x20, 8) | inferred |
| 37 | 0x7b0600 | (register, 0x4000, 8) = cast((unique, 0x10000277, 8)) | (register, 0x4000, 8) | (unique, 0x10000277, 8) | inferred |
| 38 | 0x7b0608 | (unique, 0x1000027f, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x1000027f, 8) | (register, 0x4010, 4) | inferred |
| 39 | 0x7b0608 | (register, 0x4010, 8) = cast((unique, 0x1000027f, 8)) | (register, 0x4010, 8) | (unique, 0x1000027f, 8) | inferred |
| 40 | 0x7b060c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 41 | 0x7b060c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0cc8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x7b0cc8, 8) | inferred |
| 42 | 0x7b0624 | (ram, 0x7b0f7c, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 43 | 0x7b0628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 44 | 0x7b0628 | (unique, 0x100001db, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x100001db, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7b0628 | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (const, 0x1a, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x1a, 8) | exact |
| 46 | 0x7b0628 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7b0628 | (unique, 0x10000287, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000287, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x7b062c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 49 | 0x7b0630 | if ((register, 0x108, 1)) goto (ram, 0x7b0650, 1) |  | (ram, 0x7b0650, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7b064c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x7b0668 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 52 | 0x7b066c | goto *((register, 0x40b8, 8)) |  | (register, 0x40b8, 8) | inferred |
| 53 | 0x7b066c | (unique, 0x1000023b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023b, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x7b0670 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 55 | 0x7b0674 | branch((ram, 0x7b068c, 1)) |  | (ram, 0x7b068c, 1) | inferred |
| 56 | 0x7b0678 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 57 | 0x7b067c | branch((ram, 0x7b068c, 1)) |  | (ram, 0x7b068c, 1) | inferred |
| 58 | 0x7b0680 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 59 | 0x7b0684 | branch((ram, 0x7b068c, 1)) |  | (ram, 0x7b068c, 1) | inferred |
| 60 | 0x7b0688 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 61 | 0x7b068c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 62 | 0x7b068c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 63 | 0x7b068c | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 64 | 0x7b068c | (unique, 0x1000012b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7b0690 | (unique, 0x1000020b, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x7b0694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 67 | 0x7b0694 | (unique, 0x10000213, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7b0694 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x1a, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x1a, 8) | exact |
| 69 | 0x7b0694 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 70 | 0x7b0694 | (unique, 0x1000028f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000028f, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x7b0698 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (unique, 0x100001fb, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (unique, 0x100001fb, 8) | exact |
| 72 | 0x7b0698 | (unique, 0x100001fb, 8) = (unique, 0x1000020b, 8) + (const, 0xb4, 8) | (unique, 0x100001fb, 8) | (unique, 0x1000020b, 8), (const, 0xb4, 8) | exact |
| 73 | 0x7b0698 | (unique, 0x10000297, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000297, 8) | (register, 0x4048, 8) | inferred |
| 74 | 0x7b0698 | (unique, 0x23700, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029f, 8) | inferred |
| 75 | 0x7b069c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 76 | 0x7b06a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7b06a0 | (unique, 0x10000243, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000243, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x7b06a0 | (unique, 0x1000024b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024b, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x7b06a4 | (register, 0x40b0, 8) = phi((unique, 0x1000023b, 8), (unique, 0x10000243, 8), (unique, 0x1000024b, 8)) | (register, 0x40b0, 8) | (unique, 0x1000023b, 8), (unique, 0x10000243, 8), (unique, 0x100002... | inferred |
| 80 | 0x7b06b8 | (ram, 0x7b0f7c, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x7b0f7c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 81 | 0x7b06bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b06bc | if ((unique, 0x31600, 1)) goto (ram, 0x7b06e8, 1) |  | (ram, 0x7b06e8, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x7b06d0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000004b, 8), (const, 0x1, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8),... | inferred |
| 84 | 0x7b06d0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac20c, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x7ac20c, 8) | inferred |
| 85 | 0x7b06e4 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000053, 8), (const, 0x1, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000053, 8),... | inferred |
| 86 | 0x7b06e4 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x7ac258, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x7ac258, 8) | inferred |
| 87 | 0x7b06e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x7b06e8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 89 | 0x7b06e8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7b06e8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7b06e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000133, 8), (const, 0x32, 8) | inferred |
| 92 | 0x7b06ec | (unique, 0x100002a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7b06ec | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7b06ec | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7b06ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7b06ec | (register, 0x4000, 8) = cast((unique, 0x100002a7, 8)) | (register, 0x4000, 8) | (unique, 0x100002a7, 8) | inferred |
| 97 | 0x7b06f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x7b06f8 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 99 | 0x7b06f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7b0708 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 101 | 0x7b0708 | (unique, 0x10000153, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 102 | 0x7b0708 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7b0708 | (unique, 0x100002af, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002af, 8) | (unique, 0xc200, 8) | inferred |
| 104 | 0x7b070c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7b070c | (unique, 0x10000163, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 106 | 0x7b070c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0xc, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0xc, 8) | inferred |
| 107 | 0x7b070c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000016b, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016b, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 108 | 0x7b0714 | (ram, 0x320810, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)) |  | (ram, 0x320810, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 109 | 0x7b0714 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7b05a4\n0x7b0630"]
    BB1["Block 1\n0x7b0634\n0x7b064c"]
    BB2["Block 2\n0x7b0650\n0x7b066c"]
    BB3["Block 3\n0x7b0688\n0x7b0688"]
    BB4["Block 4\n0x7b0680\n0x7b0684"]
    BB5["Block 5\n0x7b0678\n0x7b067c"]
    BB6["Block 6\n0x7b0670\n0x7b0674"]
    BB7["Block 7\n0x7b068c\n0x7b06a0"]
    BB8["Block 8\n0x7b06a0\n0x7b06a0"]
    BB9["Block 9\n0x7b06a4\n0x7b06bc"]
    BB10["Block 10\n0x7b06c0\n0x7b06e4"]
    BB11["Block 11\n0x7b06e8\n0x7b0714"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b05a4 | 0x7b0630 | 0 | 2 |
| 1 | 0x7b0634 | 0x7b064c | 1 | 0 |
| 2 | 0x7b0650 | 0x7b066c | 1 | 6 |
| 3 | 0x7b0688 | 0x7b0688 | 1 | 1 |
| 4 | 0x7b0680 | 0x7b0684 | 1 | 1 |
| 5 | 0x7b0678 | 0x7b067c | 1 | 1 |
| 6 | 0x7b0670 | 0x7b0674 | 1 | 1 |
| 7 | 0x7b068c | 0x7b06a0 | 5 | 2 |
| 8 | 0x7b06a0 | 0x7b06a0 | 1 | 1 |
| 9 | 0x7b06a4 | 0x7b06bc | 3 | 2 |
| 10 | 0x7b06c0 | 0x7b06e4 | 1 | 1 |
| 11 | 0x7b06e8 | 0x7b0714 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7b05a4\n0x7b0633"]
    BB1["Block 1\n0x7b0634\n0x7b064f"]
    BB2["Block 2\n0x7b0650\n0x7b0657"]
    BB3["Block 3\n0x7b0658\n0x7b066b"]
    BB4["Block 4\n0x7b066c\n0x7b066f"]
    BB5["Block 5\n0x7b0670\n0x7b0677"]
    BB6["Block 6\n0x7b0678\n0x7b067f"]
    BB7["Block 7\n0x7b0680\n0x7b0687"]
    BB8["Block 8\n0x7b0688\n0x7b068b"]
    BB9["Block 9\n0x7b068c\n0x7b06a3"]
    BB10["Block 10\n0x7b06a4\n0x7b06bf"]
    BB11["Block 11\n0x7b06c0\n0x7b06e7"]
    BB12["Block 12\n0x7b06e8\n0x7b0717"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b05a4 | 0x7b0633 | 36 |
| 1 | 0x7b0634 | 0x7b064f | 7 |
| 2 | 0x7b0650 | 0x7b0657 | 2 |
| 3 | 0x7b0658 | 0x7b066b | 5 |
| 4 | 0x7b066c | 0x7b066f | 1 |
| 5 | 0x7b0670 | 0x7b0677 | 2 |
| 6 | 0x7b0678 | 0x7b067f | 2 |
| 7 | 0x7b0680 | 0x7b0687 | 2 |
| 8 | 0x7b0688 | 0x7b068b | 1 |
| 9 | 0x7b068c | 0x7b06a3 | 6 |
| 10 | 0x7b06a4 | 0x7b06bf | 7 |
| 11 | 0x7b06c0 | 0x7b06e7 | 10 |
| 12 | 0x7b06e8 | 0x7b0717 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 6, 7, 5, 9, 4, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x7b066c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | modelId | typedef int32 sdword |
| parameter | upgrade | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x7b0f7c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b0f7c, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x320810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddUpgrade["AddUpgrade"]
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> AddUpgrade
    GetFrameFromId_callee["GetFrameFromId"]
    AddUpgrade -->|"call"| GetFrameFromId_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    AddUpgrade -->|"call"| RpClumpForAllAtomics_callee
    CreateUpgradeAtomic_callee["CreateUpgradeAtomic"]
    AddUpgrade -->|"call"| CreateUpgradeAtomic_callee
    CreateUpgradeAtomic_callee["CreateUpgradeAtomic"]
    AddUpgrade -->|"call"| CreateUpgradeAtomic_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    AddUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    AddUpgrade -->|"call"| RwFrameForAllChildren_callee
    SetupClumpAfterVehicleUpgrade_callee["SetupClumpAfterVehicleUpgrade"]
    AddUpgrade -->|"call"| SetupClumpAfterVehicleUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b05f4` | No | Yes | GetFrameFromId |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7b060c` | No | Yes | RpClumpForAllAtomics |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` | `0x7b0624` | No | No |  |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` | `0x7b06b8` | No | No |  |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b06d0` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b06e4` | No | Yes | RwFrameForAllChildren |
| `SetupClumpAfterVehicleUpgrade` | `CCustomCarPlateMgr` | `0x320810` | `0x7b0714` | No | Yes | SetupClumpAfterVehicleUpgrade |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ac0` | — | — | INDIRECTION | No | Yes |
| `0x907498` | — | — | DATA | No | Yes |
| `0x7b015c` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0180` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CVehicle::AddUpgrade | CVehicle | WRITE | Yes | Yes |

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
