# Function: `Initialise`

> **Qualified Name:** `CModelInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf80` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x55bf80` .. `0x55c2ab` |

## Function Metadata

**Comment:**

ModelInfo.cpp:67
DWARF DIE: 8076e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bf80
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: SetTexDictionary @ 0x322a10 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 */

/* WARNING: Struct "CLodTimeModelInfo": ignoring overlapping field "m_time" */
/* ModelInfo.cpp:67
   DWARF DIE: 8076e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CModelInfo::Initialise(void)

{
  long lVar1;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo1@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo2@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo3@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo4@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo5@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo6@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo7@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo8@[???] */
  memset(ms_modelInfoPtrs,0,160000);
                    /* Begin: inline void Init(CStore<CDamageAtomicModelInfo,_70> * this) */
                    /* Begin: inline void Init(CStore<CLodAtomicModelInfo,_1> * this) */
                    /* Begin: inline void Init(CStore<CTimeModelInfo,_169> * this) */
  ms_damageAtomicModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<CLodTimeModelInfo,_1> * this) */
  ms_lodModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<CWeaponModelInfo,_51> * this) */
  ms_timeModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<CClumpModelInfo,_92> * this) */
  ms_lodTimeModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<CVehicleModelInfo,_212> * this) */
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  ms_weaponModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<CPedModelInfo,_278> * this) */
  ms_clumpModelStore.m_nextItem = 0;
                    /* Begin: inline void Init(CStore<C2dEffect,_100> * this) */
  ms_vehicleModelStore.m_nextItem = 0;
  ms_pedModelStore.m_nextItem = 0;
  ms_2dEffectStore.m_nextItem = 0;
  ms_atomicModelStore.m_nextItem = 1;
  (**(code **)(ms_atomicModelStore._8_8_ + 0x38))(0xb06670);
  ms_modelInfoPtrs[0x176] = (CBaseModelInfo *)&ms_atomicModelStore.field_0x8;
  CBaseModelInfo::SetColModel
            ((CBaseModelInfo *)&ms_atomicModelStore.field_0x8,&CTempColModels::ms_colModelDoor1,
             false);
  CBaseModelInfo::SetTexDictionary((CBaseModelInfo *)&ms_atomicModelStore.field_0x8,"generic","txd")
  ;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
                    /* Begin: inline void SetLodDistance(CBaseModelInfo * this, float dist) */
  ms_atomicModelStore._64_4_ = 0x42a00000;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x177] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelBumper1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x178] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelPanel1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x179] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelBonnet1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x17a] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelBoot1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x17b] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelWheel1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x17c] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelBodyPart1,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
                    /* Begin: inline CAtomicModelInfo * AddAtomicModel(int32 index)
                       Begin: inline CAtomicModelInfo * GetNextItem(CStore<CAtomicModelInfo,_14000>
                       * this) */
  lVar1 = (long)ms_atomicModelStore.m_nextItem;
  ms_atomicModelStore.m_nextItem = ms_atomicModelStore.m_nextItem + 1;
  pCVar2 = (CBaseModelInfo *)(&ms_atomicModelStore.field_0x8 + lVar1 * 0x48);
  (*pCVar2->_vptr_CBaseModelInfo[7])(pCVar2);
  ms_modelInfoPtrs[0x17d] = pCVar2;
  CBaseModelInfo::SetColModel(pCVar2,&CTempColModels::ms_colModelBodyPart2,false);
  CBaseModelInfo::SetTexDictionary(pCVar2,"generic","txd");
  *(undefined4 *)(&ms_atomicModelStore.field_0x40 + lVar1 * 0x48) = 0x42a00000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bfb0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100002a9, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x55bfb0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55bfb0` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x55bfb0` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x55bfb0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x55bfb0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x55bfb0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55bfb0` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55bfb0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55bfc0` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x55bfc8` | **COPY** | `(ram, 0xbfddd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x55bfd0` | **COPY** | `(ram, 0xbfde30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x55bfd8` | **COPY** | `(ram, 0xc01308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x55bfe4` | **COPY** | `(ram, 0xc01360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x55bfec` | **COPY** | `(ram, 0xc024f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x55bff4` | **COPY** | `(ram, 0xc041b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x55c000` | **COPY** | `(ram, 0xc5cb80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x55c004` | **COPY** | `(ram, 0xc64dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x55c008` | **COPY** | `(ram, 0xb06668, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x55c014` | **INT_ADD** | `(unique, 0x10000531, 8)` | `(ram, 0xb06670, 8), (const, 0x38, 8)` | Integer addition |
| 33 | `0x55c014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x55c014` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 35 | `0x55c01c` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0xb06670, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x55c01c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x55c01c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x55c01c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x55c01c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x55c01c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x55c01c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x55c01c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55c01c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x55c01c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55c01c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55c01c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55c01c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55c01c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55c01c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55c01c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x55c020` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55c020` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x55c020` | **CAST** | `(ram, 0xc67290, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 59 | `0x55c034` | **CALL** | `` | `(ram, 0x319370, 8), (unique, 0x10000541, 8), (unique, 0x10000161, 8),...` | Direct function call |
| 60 | `0x55c034` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55c034` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x55c034` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x55c034` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55c034` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x55c034` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x55c034` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x55c034` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55c034` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x55c034` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55c034` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55c034` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55c034` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55c034` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x55c034` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x55c034` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55c034` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55c034` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55c034` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x55c034` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x55c034` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xa765d0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55c034` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55c034` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55c034` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 84 | `0x55c054` | **CALL** | `` | `(ram, 0x322a10, 8), (unique, 0x10000549, 8), (unique, 0x100000e1, 8),...` | Direct function call |
| 85 | `0x55c054` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55c054` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x55c054` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x55c054` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x55c054` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x55c054` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x55c054` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x55c054` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x55c054` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x55c054` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55c054` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x55c054` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x55c054` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x55c054` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x55c054` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55c054` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55c054` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x55c054` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x55c054` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x55c054` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x55c054` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 106 | `0x55c054` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 107 | `0x55c054` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x55c054` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x55c054` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 110 | `0x55c058` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x55c064` | **COPY** | `(ram, 0xb066a8, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 112 | `0x55c068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x55c074` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 114 | `0x55c074` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x55c074` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x55c074` | **PTRADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000379, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x55c074` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000551, 8)` | Type cast without changing bit representation |
| 118 | `0x55c078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 119 | `0x55c078` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x55c080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x55c080` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x55c084` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x55c084` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x55c084` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55c084` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x55c084` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55c084` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x55c084` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x55c084` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55c084` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55c084` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x55c084` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55c084` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x55c084` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x55c084` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x55c084` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55c084` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x55c084` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55c084` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55c084` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x55c084` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x55c084` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x55c09c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000169, 8), (...` | Direct function call |
| 144 | `0x55c09c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x55c09c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x55c09c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x55c09c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55c09c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55c09c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x55c09c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x55c09c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x55c09c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x55c09c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55c09c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x55c09c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x55c09c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x55c09c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(unique, 0x100004f9, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55c09c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x55c09c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xa76608, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x55c09c` | **COPY** | `(unique, 0x100004f9, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 166 | `0x55c0ac` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000e9, 8), (...` | Direct function call |
| 167 | `0x55c0ac` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55c0ac` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x55c0ac` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x55c0ac` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x55c0ac` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x55c0ac` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x55c0ac` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x55c0ac` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 188 | `0x55c0ac` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 189 | `0x55c0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 190 | `0x55c0b0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x55c0b0` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x55c0b0` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x55c0b0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x55c0b0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x55c0b0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x55c0b0` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x55c0b0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x55c0b0` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000239, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x55c0b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x55c0b0` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 214 | `0x55c0b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x55c0b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x55c0c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 217 | `0x55c0c4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x55c0c4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x55c0c4` | **PTRADD** | `(unique, 0x10000561, 8)` | `(unique, 0x100003a9, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x55c0c4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 221 | `0x55c0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 222 | `0x55c0c8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55c0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x55c0d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x55c0d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x55c0d4` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x55c0d4` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x55c0d4` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x55c0d4` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x55c0d4` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x55c0d4` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x55c0d4` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x55c0ec` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000171, 8), (...` | Direct function call |
| 247 | `0x55c0ec` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x55c0ec` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x55c0ec` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x55c0ec` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x55c0ec` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x55c0ec` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(unique, 0x10000501, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x55c0ec` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x55c0ec` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xa76640, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x55c0ec` | **COPY** | `(unique, 0x10000501, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 269 | `0x55c0fc` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000f1, 8), (...` | Direct function call |
| 270 | `0x55c0fc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x55c0fc` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x55c0fc` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x55c0fc` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x55c0fc` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x55c0fc` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x55c0fc` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x55c0fc` | **COPY** | `(unique, 0x100000f1, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 291 | `0x55c0fc` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 292 | `0x55c100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 293 | `0x55c100` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x55c100` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x55c100` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x55c100` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x55c100` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x55c100` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x55c100` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x55c100` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x55c100` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x55c100` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x55c100` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x55c100` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x55c100` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x55c100` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x55c100` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x55c100` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x55c100` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x55c100` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x55c100` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x55c100` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x55c100` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x55c100` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000249, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x55c100` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x55c100` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 317 | `0x55c104` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x55c108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 319 | `0x55c114` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 320 | `0x55c114` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x55c114` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x55c114` | **PTRADD** | `(unique, 0x10000571, 8)` | `(unique, 0x100003d9, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x55c114` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 324 | `0x55c118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 325 | `0x55c118` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x55c120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x55c120` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x55c124` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 329 | `0x55c124` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x55c124` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x55c124` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x55c124` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x55c124` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x55c124` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x55c124` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x55c124` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x55c124` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x55c124` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x55c124` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x55c124` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x55c124` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x55c124` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x55c124` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x55c124` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x55c124` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x55c124` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x55c124` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x55c124` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x55c13c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000179, 8), (...` | Direct function call |
| 350 | `0x55c13c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x55c13c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x55c13c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x55c13c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x55c13c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x55c13c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x55c13c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x55c13c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x55c13c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x55c13c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x55c13c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x55c13c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x55c13c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x55c13c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(unique, 0x10000509, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x55c13c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x55c13c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xa76678, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x55c13c` | **COPY** | `(unique, 0x10000509, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 372 | `0x55c14c` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000f9, 8), (...` | Direct function call |
| 373 | `0x55c14c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x55c14c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x55c14c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x55c14c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x55c14c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x55c14c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x55c14c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x55c14c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x55c14c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x55c14c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x55c14c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x55c14c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x55c14c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x55c14c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x55c14c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x55c14c` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 394 | `0x55c14c` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 395 | `0x55c150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 396 | `0x55c150` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x55c150` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x55c150` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x55c150` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x55c150` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x55c150` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x55c150` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x55c150` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x55c150` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x55c150` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x55c150` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x55c150` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x55c150` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x55c150` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x55c150` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x55c150` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x55c150` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x55c150` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x55c150` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x55c150` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x55c150` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x55c150` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000259, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x55c150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x55c150` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 420 | `0x55c154` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 421 | `0x55c158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 422 | `0x55c164` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 423 | `0x55c164` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x55c164` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x55c164` | **PTRADD** | `(unique, 0x10000581, 8)` | `(unique, 0x10000409, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x55c164` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 427 | `0x55c168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 428 | `0x55c168` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x55c170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x55c170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x55c174` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 432 | `0x55c174` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x55c174` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x55c174` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x55c174` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x55c174` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x55c174` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x55c174` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x55c174` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x55c174` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x55c174` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x55c174` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x55c174` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x55c174` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x55c174` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x55c174` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x55c174` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x55c174` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x55c174` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x55c174` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x55c174` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x55c18c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000181, 8), (...` | Direct function call |
| 453 | `0x55c18c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x55c18c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x55c18c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x55c18c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x55c18c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x55c18c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x55c18c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x55c18c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x55c18c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x55c18c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x55c18c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x55c18c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x55c18c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x55c18c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(unique, 0x10000511, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x55c18c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x55c18c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xa766b0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x55c18c` | **COPY** | `(unique, 0x10000511, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 475 | `0x55c19c` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x10000101, 8), (...` | Direct function call |
| 476 | `0x55c19c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x55c19c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x55c19c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x55c19c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x55c19c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x55c19c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x55c19c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x55c19c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x55c19c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x55c19c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x55c19c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x55c19c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x55c19c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x55c19c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x55c19c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x55c19c` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 497 | `0x55c19c` | **COPY** | `(unique, 0x10000139, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 498 | `0x55c1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000589, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 499 | `0x55c1a0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x55c1a0` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x55c1a0` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x55c1a0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x55c1a0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x55c1a0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x55c1a0` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x55c1a0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x55c1a0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000269, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x55c1a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000421, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x55c1a0` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 523 | `0x55c1a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x55c1a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 525 | `0x55c1b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 526 | `0x55c1b4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x55c1b4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x55c1b4` | **PTRADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000439, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x55c1b4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 530 | `0x55c1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 531 | `0x55c1b8` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x55c1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x55c1c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x55c1c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 535 | `0x55c1c4` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x55c1c4` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x55c1c4` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x55c1c4` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x55c1c4` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x55c1c4` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x55c1c4` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x55c1dc` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000189, 8), (...` | Direct function call |
| 556 | `0x55c1dc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x55c1dc` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x55c1dc` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x55c1dc` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x55c1dc` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x55c1dc` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(unique, 0x10000519, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x55c1dc` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x55c1dc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xa766e8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x55c1dc` | **COPY** | `(unique, 0x10000519, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 578 | `0x55c1ec` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x10000109, 8), (...` | Direct function call |
| 579 | `0x55c1ec` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x55c1ec` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x55c1ec` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x55c1ec` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x55c1ec` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x55c1ec` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x55c1ec` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x55c1ec` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 600 | `0x55c1ec` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 601 | `0x55c1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000599, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 602 | `0x55c1f0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x55c1f0` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x55c1f0` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x55c1f0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x55c1f0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x55c1f0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x55c1f0` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x55c1f0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x55c1f0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000279, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x55c1f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000451, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x55c1f0` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 626 | `0x55c1f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 627 | `0x55c1f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 628 | `0x55c204` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 629 | `0x55c204` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x55c204` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x55c204` | **PTRADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000469, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x55c204` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 633 | `0x55c208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 634 | `0x55c208` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x55c210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x55c210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x55c214` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 638 | `0x55c214` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x55c214` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x55c214` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x55c214` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x55c214` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x55c214` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x55c214` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x55c214` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x55c214` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x55c214` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x55c214` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x55c214` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x55c214` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x55c214` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x55c214` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x55c214` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x55c214` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x55c214` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x55c214` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x55c214` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x55c22c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000191, 8), (...` | Direct function call |
| 659 | `0x55c22c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x55c22c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x55c22c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x55c22c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x55c22c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x55c22c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x55c22c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x55c22c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x55c22c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x55c22c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x55c22c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x55c22c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x55c22c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x55c22c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(unique, 0x10000521, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x55c22c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x55c22c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xa76720, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x55c22c` | **COPY** | `(unique, 0x10000521, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 681 | `0x55c23c` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x10000111, 8), (...` | Direct function call |
| 682 | `0x55c23c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x55c23c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x55c23c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x55c23c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x55c23c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x55c23c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x55c23c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x55c23c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x55c23c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x55c23c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x55c23c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x55c23c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x55c23c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x55c23c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x55c23c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x55c23c` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 703 | `0x55c23c` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 704 | `0x55c240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 705 | `0x55c240` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x55c240` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x55c240` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x55c240` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x55c240` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x55c240` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x55c240` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x55c240` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x55c240` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x55c240` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x55c240` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x55c240` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x55c240` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x55c240` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x55c240` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x55c240` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x55c240` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x55c240` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x55c240` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x55c240` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x55c240` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x55c240` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000289, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x55c240` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x55c240` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 729 | `0x55c244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 730 | `0x55c248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06668, 4), (const, 0x1, 4)` | Integer addition |
| 731 | `0x55c254` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer multiplication |
| 732 | `0x55c254` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x55c254` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x55c254` | **PTRADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000499, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x55c254` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 736 | `0x55c258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 737 | `0x55c258` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x55c260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x55c260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x55c264` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 741 | `0x55c264` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(unique, 0x22f00, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x55c264` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x55c264` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x55c264` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x55c264` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x55c264` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x55c264` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x55c264` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x55c264` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x55c264` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x55c264` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x55c264` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x55c264` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x55c264` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x55c264` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x55c264` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x55c264` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x55c264` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x55c264` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x55c264` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x55c27c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40b0, 8), (unique, 0x10000199, 8), (...` | Direct function call |
| 762 | `0x55c27c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x55c27c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x55c27c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x55c27c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x55c27c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x55c27c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x55c27c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x55c27c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x55c27c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x55c27c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x55c27c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x55c27c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x55c27c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x55c27c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x55c27c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(unique, 0x10000529, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x55c27c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xa76758, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x55c27c` | **COPY** | `(unique, 0x10000529, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 784 | `0x55c28c` | **CALL** | `` | `(ram, 0x322a10, 8), (register, 0x40b0, 8), (unique, 0x10000119, 8), (...` | Direct function call |
| 785 | `0x55c28c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x55c28c` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x55c28c` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x55c28c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x55c28c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x55c28c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x55c28c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x55c28c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x55c28c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x55c28c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x55c28c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x55c28c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x55c28c` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x55c28c` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x55c28c` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x55c28c` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 806 | `0x55c28c` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 807 | `0x55c290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 808 | `0x55c290` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x55c290` | **INDIRECT** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x55c290` | **INDIRECT** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x55c290` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x55c290` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x55c290` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x55c290` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x55c290` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x55c290` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x55c290` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x55c290` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x55c290` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x55c290` | **INDIRECT** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x55c290` | **INDIRECT** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x55c290` | **INDIRECT** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x55c290` | **INDIRECT** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x55c290` | **INDIRECT** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x55c290` | **INDIRECT** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x55c290` | **INDIRECT** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x55c290` | **INDIRECT** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x55c290` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x55c290` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000299, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x55c290` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b1, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x55c290` | **CAST** | `(unique, 0x100005b9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 832 | `0x55c2a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 833 | `0x55c2a8` | **COPY** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4)` | Direct copy/assignment of a value |
| 834 | `0x55c2a8` | **COPY** | `(ram, 0xb06670, 8)` | `(ram, 0xb06670, 8)` | Direct copy/assignment of a value |
| 835 | `0x55c2a8` | **COPY** | `(ram, 0xb066a8, 4)` | `(ram, 0xb066a8, 4)` | Direct copy/assignment of a value |
| 836 | `0x55c2a8` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4)` | Direct copy/assignment of a value |
| 837 | `0x55c2a8` | **COPY** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4)` | Direct copy/assignment of a value |
| 838 | `0x55c2a8` | **COPY** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4)` | Direct copy/assignment of a value |
| 839 | `0x55c2a8` | **COPY** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4)` | Direct copy/assignment of a value |
| 840 | `0x55c2a8` | **COPY** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4)` | Direct copy/assignment of a value |
| 841 | `0x55c2a8` | **COPY** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4)` | Direct copy/assignment of a value |
| 842 | `0x55c2a8` | **COPY** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4)` | Direct copy/assignment of a value |
| 843 | `0x55c2a8` | **COPY** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4)` | Direct copy/assignment of a value |
| 844 | `0x55c2a8` | **COPY** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4)` | Direct copy/assignment of a value |
| 845 | `0x55c2a8` | **COPY** | `(ram, 0xc67290, 8)` | `(ram, 0xc67290, 8)` | Direct copy/assignment of a value |
| 846 | `0x55c2a8` | **COPY** | `(ram, 0xc67298, 8)` | `(ram, 0xc67298, 8)` | Direct copy/assignment of a value |
| 847 | `0x55c2a8` | **COPY** | `(ram, 0xc672a0, 8)` | `(ram, 0xc672a0, 8)` | Direct copy/assignment of a value |
| 848 | `0x55c2a8` | **COPY** | `(ram, 0xc672a8, 8)` | `(ram, 0xc672a8, 8)` | Direct copy/assignment of a value |
| 849 | `0x55c2a8` | **COPY** | `(ram, 0xc672b0, 8)` | `(ram, 0xc672b0, 8)` | Direct copy/assignment of a value |
| 850 | `0x55c2a8` | **COPY** | `(ram, 0xc672b8, 8)` | `(ram, 0xc672b8, 8)` | Direct copy/assignment of a value |
| 851 | `0x55c2a8` | **COPY** | `(ram, 0xc672c0, 8)` | `(ram, 0xc672c0, 8)` | Direct copy/assignment of a value |
| 852 | `0x55c2a8` | **COPY** | `(ram, 0xc672c8, 8)` | `(ram, 0xc672c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 395 | 2021 | 1626 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 161 | 2009 | 1848 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 200 | 2011 | 1811 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 239 | 2013 | 1774 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 278 | 2015 | 1737 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 317 | 2017 | 1700 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 356 | 2019 | 1663 |
| lVar1 | (register, 0x4040, 8) | ? | — | 138 | 152 | 14 |
| lVar1 | (register, 0x4040, 8) | ? | — | 181 | 191 | 10 |
| lVar1 | (register, 0x4040, 8) | ? | — | 220 | 230 | 10 |
| lVar1 | (register, 0x4040, 8) | ? | — | 259 | 269 | 10 |
| lVar1 | (register, 0x4040, 8) | ? | — | 298 | 308 | 10 |
| lVar1 | (register, 0x4040, 8) | ? | — | 337 | 347 | 10 |
| lVar1 | (register, 0x4040, 8) | ? | — | 376 | 386 | 10 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 56

## Decompiler AST

Nodes: 1708 | Edges: 1707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bf80 | — |
| stmt_0 | StmtNode | call | 0x55bfb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100002a9, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x55bfb0 | 1 |
| expr_3 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bfb0 | 2 |
| expr_5 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55bfb0 | 3 |
| expr_7 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55bfb0 | 4 |
| expr_9 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55bfb0 | 5 |
| expr_11 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55bfb0 | 6 |
| expr_13 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55bfb0 | 7 |
| expr_15 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55bfb0 | 8 |
| expr_17 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55bfb0 | 9 |
| expr_19 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55bfb0 | 10 |
| expr_21 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55bfb0 | 11 |
| expr_23 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55bfb0 | 12 |
| expr_25 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55bfb0 | 13 |
| expr_27 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55bfb0 | 14 |
| expr_29 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55bfb0 | 15 |
| expr_31 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55bfb0 | 16 |
| expr_33 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55bfb0 | 17 |
| expr_35 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bfb0 | 18 |
| expr_37 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55bfb0 | 19 |
| expr_39 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55bfb0 | 20 |
| expr_41 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55bfb0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55bfc0 | 22 |
| expr_45 | ExprNode | (ram, 0xbfc7f0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55bfc8 | 23 |
| expr_47 | ExprNode | (ram, 0xbfddd8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55bfd0 | 24 |
| expr_49 | ExprNode | (ram, 0xbfde30, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55bfd8 | 25 |
| expr_51 | ExprNode | (ram, 0xc01308, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55bfe4 | 26 |
| expr_53 | ExprNode | (ram, 0xc01360, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55bfec | 27 |
| expr_55 | ExprNode | (ram, 0xc024f0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x55bff4 | 28 |
| expr_57 | ExprNode | (ram, 0xc041b8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55c000 | 29 |
| expr_59 | ExprNode | (ram, 0xc5cb80, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55c004 | 30 |
| expr_61 | ExprNode | (ram, 0xc64dd8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55c008 | 31 |
| expr_63 | ExprNode | (ram, 0xb06668, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55c014 | 32 |
| expr_65 | ExprNode | (unique, 0x10000531, 8) (ram, 0xb06670, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | load | 0x55c014 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55c014 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000531, 8) | — | — |
| stmt_70 | StmtNode | call | 0x55c01c | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (const, 0xb06670, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55c01c | 36 |
| expr_73 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x55c01c | 37 |
| expr_75 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x55c01c | 38 |
| expr_77 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55c01c | 39 |
| expr_79 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x55c01c | 40 |
| expr_81 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55c01c | 41 |
| expr_83 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55c01c | 42 |
| expr_85 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55c01c | 43 |
| expr_87 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55c01c | 44 |
| expr_89 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55c01c | 45 |
| expr_91 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55c01c | 46 |
| expr_93 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55c01c | 47 |
| expr_95 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x68, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55c01c | 48 |
| expr_97 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0x68, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55c01c | 49 |
| expr_99 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55c01c | 50 |
| expr_101 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55c01c | 51 |
| expr_103 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0x68, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55c01c | 52 |
| expr_105 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0x68, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55c01c | 53 |
| expr_107 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0x68, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55c01c | 54 |
| expr_109 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0x68, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55c01c | 55 |
| expr_111 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55c020 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55c020 | 57 |
| expr_115 | ExprNode | (unique, 0x10000539, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55c020 | 58 |
| expr_117 | ExprNode | (ram, 0xc67290, 8) (unique, 0x10000539, 8) | — | — |
| stmt_118 | StmtNode | call | 0x55c034 | 59 |
| expr_119 | ExprNode | None (ram, 0x319370, 8), (unique, 0x10000541, 8), (unique, 0x10000161, 8), (c... | — | — |
| stmt_120 | StmtNode | assignment | 0x55c034 | 60 |
| expr_121 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55c034 | 61 |
| expr_123 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55c034 | 62 |
| expr_125 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55c034 | 63 |
| expr_127 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55c034 | 64 |
| expr_129 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55c034 | 65 |
| expr_131 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55c034 | 66 |
| expr_133 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55c034 | 67 |
| expr_135 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55c034 | 68 |
| expr_137 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55c034 | 69 |
| expr_139 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55c034 | 70 |
| expr_141 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55c034 | 71 |
| expr_143 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55c034 | 72 |
| expr_145 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55c034 | 73 |
| expr_147 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55c034 | 74 |
| expr_149 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55c034 | 75 |
| expr_151 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0x72, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55c034 | 76 |
| expr_153 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55c034 | 77 |
| expr_155 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0x72, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55c034 | 78 |
| expr_157 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55c034 | 79 |
| expr_159 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55c034 | 80 |
| expr_161 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xa765d0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55c034 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55c034 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55c034 | 83 |
| expr_167 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_168 | StmtNode | call | 0x55c054 | 84 |
| expr_169 | ExprNode | None (ram, 0x322a10, 8), (unique, 0x10000549, 8), (unique, 0x100000e1, 8), (u... | — | — |
| stmt_170 | StmtNode | assignment | 0x55c054 | 85 |
| expr_171 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55c054 | 86 |
| expr_173 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55c054 | 87 |
| expr_175 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x55c054 | 88 |
| expr_177 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55c054 | 89 |
| expr_179 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x55c054 | 90 |
| expr_181 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55c054 | 91 |
| expr_183 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x87, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55c054 | 92 |
| expr_185 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x87, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55c054 | 93 |
| expr_187 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x87, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55c054 | 94 |
| expr_189 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x87, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55c054 | 95 |
| expr_191 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x87, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55c054 | 96 |
| expr_193 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x87, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55c054 | 97 |
| expr_195 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0x87, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55c054 | 98 |
| expr_197 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0x87, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55c054 | 99 |
| expr_199 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0x87, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55c054 | 100 |
| expr_201 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0x87, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55c054 | 101 |
| expr_203 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0x87, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x55c054 | 102 |
| expr_205 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0x87, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x55c054 | 103 |
| expr_207 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0x87, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x55c054 | 104 |
| expr_209 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0x87, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x55c054 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e1, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55c054 | 106 |
| expr_213 | ExprNode | (unique, 0x10000159, 8) (const, 0x85451f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55c054 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55c054 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55c054 | 109 |
| expr_219 | ExprNode | (unique, 0x10000549, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55c058 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (ram, 0xb06668, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x55c064 | 111 |
| expr_223 | ExprNode | (ram, 0xb066a8, 4) (const, 0x42a00000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x55c068 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06668, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x55c074 | 113 |
| expr_227 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55c074 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55c074 | 115 |
| expr_231 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55c074 | 116 |
| expr_233 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000379, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_234 | StmtNode | assignment | 0x55c074 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000551, 8) | — | — |
| stmt_236 | StmtNode | load | 0x55c078 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x55c078 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x55c080 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55c080 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x55c084 | 122 |
| expr_245 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x55c084 | 123 |
| expr_247 | ExprNode | (ram, 0xb06668, 4) (unique, 0x22f00, 4), (const, 0xa1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55c084 | 124 |
| expr_249 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xa1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x55c084 | 125 |
| expr_251 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0xa1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x55c084 | 126 |
| expr_253 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xa1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x55c084 | 127 |
| expr_255 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xa1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x55c084 | 128 |
| expr_257 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xa1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x55c084 | 129 |
| expr_259 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xa1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55c084 | 130 |
| expr_261 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xa1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55c084 | 131 |
| expr_263 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xa1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55c084 | 132 |
| expr_265 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xa1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55c084 | 133 |
| expr_267 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xa1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x55c084 | 134 |
| expr_269 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xa1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x55c084 | 135 |
| expr_271 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0xa1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55c084 | 136 |
| expr_273 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0xa1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x55c084 | 137 |
| expr_275 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0xa1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x55c084 | 138 |
| expr_277 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0xa1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55c084 | 139 |
| expr_279 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0xa1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55c084 | 140 |
| expr_281 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0xa1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55c084 | 141 |
| expr_283 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0xa1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55c084 | 142 |
| expr_285 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0xa1, 4) | — | — |
| stmt_286 | StmtNode | call | 0x55c09c | 143 |
| expr_287 | ExprNode | None (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000169, 8), (con... | — | — |
| stmt_288 | StmtNode | assignment | 0x55c09c | 144 |
| expr_289 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xab, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x55c09c | 145 |
| expr_291 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xab, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x55c09c | 146 |
| expr_293 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0xab, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55c09c | 147 |
| expr_295 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xab, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55c09c | 148 |
| expr_297 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xab, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55c09c | 149 |
| expr_299 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xab, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55c09c | 150 |
| expr_301 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xab, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55c09c | 151 |
| expr_303 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xab, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x55c09c | 152 |
| expr_305 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xab, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x55c09c | 153 |
| expr_307 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xab, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55c09c | 154 |
| expr_309 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xab, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55c09c | 155 |
| expr_311 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xab, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x55c09c | 156 |
| expr_313 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0xab, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x55c09c | 157 |
| expr_315 | ExprNode | (ram, 0xc67298, 8) (unique, 0x100004f9, 8), (const, 0xab, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x55c09c | 158 |
| expr_317 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0xab, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x55c09c | 159 |
| expr_319 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0xab, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x55c09c | 160 |
| expr_321 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0xab, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55c09c | 161 |
| expr_323 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55c09c | 162 |
| expr_325 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0xab, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x55c09c | 163 |
| expr_327 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0xab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x55c09c | 164 |
| expr_329 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xa76608, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55c09c | 165 |
| expr_331 | ExprNode | (unique, 0x100004f9, 8) (register, 0x40b8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x55c0ac | 166 |
| expr_333 | ExprNode | None (ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000e9, 8), (uni... | — | — |
| stmt_334 | StmtNode | assignment | 0x55c0ac | 167 |
| expr_335 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xb0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55c0ac | 168 |
| expr_337 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xb0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55c0ac | 169 |
| expr_339 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0xb0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x55c0ac | 170 |
| expr_341 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xb0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x55c0ac | 171 |
| expr_343 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xb0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x55c0ac | 172 |
| expr_345 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xb0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x55c0ac | 173 |
| expr_347 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xb0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x55c0ac | 174 |
| expr_349 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xb0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x55c0ac | 175 |
| expr_351 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xb0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x55c0ac | 176 |
| expr_353 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xb0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x55c0ac | 177 |
| expr_355 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xb0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x55c0ac | 178 |
| expr_357 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xb0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x55c0ac | 179 |
| expr_359 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0xb0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x55c0ac | 180 |
| expr_361 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0xb0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x55c0ac | 181 |
| expr_363 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0xb0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x55c0ac | 182 |
| expr_365 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0xb0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55c0ac | 183 |
| expr_367 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0xb0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x55c0ac | 184 |
| expr_369 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0xb0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x55c0ac | 185 |
| expr_371 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0xb0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x55c0ac | 186 |
| expr_373 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0xb0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x55c0ac | 187 |
| expr_375 | ExprNode | (unique, 0x100000e9, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x55c0ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000121, 8) (const, 0x85451f, 8) | — | — |
| stmt_378 | StmtNode | store | 0x55c0b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x42a00000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x55c0b0 | 190 |
| expr_381 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xb2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x55c0b0 | 191 |
| expr_383 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xb2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x55c0b0 | 192 |
| expr_385 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0xb2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x55c0b0 | 193 |
| expr_387 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xb2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x55c0b0 | 194 |
| expr_389 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xb2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55c0b0 | 195 |
| expr_391 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xb2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55c0b0 | 196 |
| expr_393 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xb2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x55c0b0 | 197 |
| expr_395 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xb2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x55c0b0 | 198 |
| expr_397 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xb2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x55c0b0 | 199 |
| expr_399 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xb2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x55c0b0 | 200 |
| expr_401 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xb2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x55c0b0 | 201 |
| expr_403 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xb2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x55c0b0 | 202 |
| expr_405 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0xb2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x55c0b0 | 203 |
| expr_407 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0xb2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x55c0b0 | 204 |
| expr_409 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0xb2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x55c0b0 | 205 |
| expr_411 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0xb2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x55c0b0 | 206 |
| expr_413 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0xb2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x55c0b0 | 207 |
| expr_415 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0xb2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x55c0b0 | 208 |
| expr_417 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0xb2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x55c0b0 | 209 |
| expr_419 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0xb2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x55c0b0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000239, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x55c0b0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000239, 8), (const, 0x40, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x55c0b0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000391, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | assignment | 0x55c0b0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000559, 8) (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x55c0b4 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (ram, 0xb06668, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x55c0b8 | 215 |
| expr_431 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06668, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x55c0c4 | 216 |
| expr_433 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x55c0c4 | 217 |
| expr_435 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x55c0c4 | 218 |
| expr_437 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x55c0c4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000561, 8) (unique, 0x100003a9, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_440 | StmtNode | assignment | 0x55c0c4 | 220 |
| expr_441 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000561, 8) | — | — |
| stmt_442 | StmtNode | load | 0x55c0c8 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x55c0c8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002e9, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x55c0d0 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x55c0d0 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x55c0d4 | 225 |
| expr_451 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x55c0d4 | 226 |
| expr_453 | ExprNode | (ram, 0xb06668, 4) (unique, 0x22f00, 4), (const, 0xc8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x55c0d4 | 227 |
| expr_455 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xc8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x55c0d4 | 228 |
| expr_457 | ExprNode | (ram, 0xb066a8, 4) (ram, 0xb066a8, 4), (const, 0xc8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x55c0d4 | 229 |
| expr_459 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xc8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x55c0d4 | 230 |
| expr_461 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xc8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x55c0d4 | 231 |
| expr_463 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xc8, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x55c0d4 | 232 |
| expr_465 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xc8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x55c0d4 | 233 |
| expr_467 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xc8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x55c0d4 | 234 |
| expr_469 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xc8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x55c0d4 | 235 |
| expr_471 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xc8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x55c0d4 | 236 |
| expr_473 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xc8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x55c0d4 | 237 |
| expr_475 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xc8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x55c0d4 | 238 |
| expr_477 | ExprNode | (ram, 0xc67290, 8) (ram, 0xc67290, 8), (const, 0xc8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x55c0d4 | 239 |
| expr_479 | ExprNode | (ram, 0xc67298, 8) (ram, 0xc67298, 8), (const, 0xc8, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x55c0d4 | 240 |
| expr_481 | ExprNode | (ram, 0xc672a0, 8) (ram, 0xc672a0, 8), (const, 0xc8, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x55c0d4 | 241 |
| expr_483 | ExprNode | (ram, 0xc672a8, 8) (ram, 0xc672a8, 8), (const, 0xc8, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x55c0d4 | 242 |
| expr_485 | ExprNode | (ram, 0xc672b0, 8) (ram, 0xc672b0, 8), (const, 0xc8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x55c0d4 | 243 |
| expr_487 | ExprNode | (ram, 0xc672b8, 8) (ram, 0xc672b8, 8), (const, 0xc8, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x55c0d4 | 244 |
| expr_489 | ExprNode | (ram, 0xc672c0, 8) (ram, 0xc672c0, 8), (const, 0xc8, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x55c0d4 | 245 |
| expr_491 | ExprNode | (ram, 0xc672c8, 8) (ram, 0xc672c8, 8), (const, 0xc8, 4) | — | — |
| stmt_492 | StmtNode | call | 0x55c0ec | 246 |
| expr_493 | ExprNode | None (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000171, 8), (con... | — | — |
| stmt_494 | StmtNode | assignment | 0x55c0ec | 247 |
| expr_495 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xd2, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x55c0ec | 248 |
| expr_497 | ExprNode | (ram, 0xb06670, 8) (ram, 0xb06670, 8), (const, 0xd2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bfb0 | (ram, 0x31fff0, 8)((unique, 0x100002a9, 8), (const, 0x0, 4), (const, 0x27100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100002a9, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x55bfb0 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x30, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x30, 4) | inferred |
| 2 | 0x55bfb0 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x30, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x30, 4) | inferred |
| 3 | 0x55bfb0 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x30, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x30, 4) | inferred |
| 4 | 0x55bfb0 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x30, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x30, 4) | inferred |
| 5 | 0x55bfb0 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x30, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x30, 4) | inferred |
| 6 | 0x55bfb0 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x30, 4) | inferred |
| 7 | 0x55bfb0 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x30, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x30, 4) | inferred |
| 8 | 0x55bfb0 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x30, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x30, 4) | inferred |
| 9 | 0x55bfb0 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x30, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x30, 4) | inferred |
| 10 | 0x55bfb0 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x30, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x30, 4) | inferred |
| 11 | 0x55bfb0 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x30, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x30, 4) | inferred |
| 12 | 0x55bfb0 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x30, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x30, 4) | inferred |
| 13 | 0x55bfb0 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x30, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x30, 4) | inferred |
| 14 | 0x55bfb0 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x30, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x30, 4) | inferred |
| 15 | 0x55bfb0 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x30, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x30, 4) | inferred |
| 16 | 0x55bfb0 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x30, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x30, 4) | inferred |
| 17 | 0x55bfb0 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x30, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x30, 4) | inferred |
| 18 | 0x55bfb0 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x30, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x30, 4) | inferred |
| 19 | 0x55bfb0 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x30, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x30, 4) | inferred |
| 20 | 0x55bfb0 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x30, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x30, 4) | inferred |
| 21 | 0x55bfb0 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x55bfc0 | (ram, 0xbfc7f0, 4) = copy((const, 0x0, 4)) | (ram, 0xbfc7f0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x55bfc8 | (ram, 0xbfddd8, 4) = copy((const, 0x0, 4)) | (ram, 0xbfddd8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x55bfd0 | (ram, 0xbfde30, 4) = copy((const, 0x0, 4)) | (ram, 0xbfde30, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x55bfd8 | (ram, 0xc01308, 4) = copy((const, 0x0, 4)) | (ram, 0xc01308, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x55bfe4 | (ram, 0xc01360, 4) = copy((const, 0x0, 4)) | (ram, 0xc01360, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x55bfec | (ram, 0xc024f0, 4) = copy((const, 0x0, 4)) | (ram, 0xc024f0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x55bff4 | (ram, 0xc041b8, 4) = copy((const, 0x0, 4)) | (ram, 0xc041b8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x55c000 | (ram, 0xc5cb80, 4) = copy((const, 0x0, 4)) | (ram, 0xc5cb80, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x55c004 | (ram, 0xc64dd8, 4) = copy((const, 0x0, 4)) | (ram, 0xc64dd8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x55c008 | (ram, 0xb06668, 4) = copy((const, 0x1, 4)) | (ram, 0xb06668, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x55c014 | (unique, 0x10000531, 8) = (ram, 0xb06670, 8) + (const, 0x38, 8) | (unique, 0x10000531, 8) | (ram, 0xb06670, 8), (const, 0x38, 8) | exact |
| 33 | 0x55c014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x55c014 | (unique, 0xc200, 8) = cast((unique, 0x10000531, 8)) | (unique, 0xc200, 8) | (unique, 0x10000531, 8) | inferred |
| 35 | 0x55c01c | (register, 0x4040, 8)((const, 0xb06670, 8)) |  | (register, 0x4040, 8), (const, 0xb06670, 8) | inferred |
| 36 | 0x55c01c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x68, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x68, 4) | inferred |
| 37 | 0x55c01c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x68, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x68, 4) | inferred |
| 38 | 0x55c01c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x68, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x68, 4) | inferred |
| 39 | 0x55c01c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x68, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x68, 4) | inferred |
| 40 | 0x55c01c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x68, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x68, 4) | inferred |
| 41 | 0x55c01c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x68, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x68, 4) | inferred |
| 42 | 0x55c01c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x68, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x68, 4) | inferred |
| 43 | 0x55c01c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x68, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x68, 4) | inferred |
| 44 | 0x55c01c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x68, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x68, 4) | inferred |
| 45 | 0x55c01c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x68, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x68, 4) | inferred |
| 46 | 0x55c01c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x68, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x68, 4) | inferred |
| 47 | 0x55c01c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x68, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x68, 4) | inferred |
| 48 | 0x55c01c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x68, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x68, 4) | inferred |
| 49 | 0x55c01c | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x68, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x68, 4) | inferred |
| 50 | 0x55c01c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x68, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x68, 4) | inferred |
| 51 | 0x55c01c | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x68, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x68, 4) | inferred |
| 52 | 0x55c01c | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x68, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x68, 4) | inferred |
| 53 | 0x55c01c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x68, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x68, 4) | inferred |
| 54 | 0x55c01c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x68, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x68, 4) | inferred |
| 55 | 0x55c01c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x68, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x68, 4) | inferred |
| 56 | 0x55c020 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 57 | 0x55c020 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x10000539, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x55c020 | (ram, 0xc67290, 8) = cast((unique, 0x10000539, 8)) | (ram, 0xc67290, 8) | (unique, 0x10000539, 8) | inferred |
| 59 | 0x55c034 | (ram, 0x319370, 8)((unique, 0x10000541, 8), (unique, 0x10000161, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (unique, 0x10000541, 8), (unique, 0x10000161, 8... | inferred |
| 60 | 0x55c034 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x72, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x72, 4) | inferred |
| 61 | 0x55c034 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x72, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x72, 4) | inferred |
| 62 | 0x55c034 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x72, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x72, 4) | inferred |
| 63 | 0x55c034 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x72, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x72, 4) | inferred |
| 64 | 0x55c034 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x72, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x72, 4) | inferred |
| 65 | 0x55c034 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x72, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x72, 4) | inferred |
| 66 | 0x55c034 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x72, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x72, 4) | inferred |
| 67 | 0x55c034 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x72, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x72, 4) | inferred |
| 68 | 0x55c034 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x72, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x72, 4) | inferred |
| 69 | 0x55c034 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x72, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x72, 4) | inferred |
| 70 | 0x55c034 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x72, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x72, 4) | inferred |
| 71 | 0x55c034 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x72, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x72, 4) | inferred |
| 72 | 0x55c034 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x72, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x72, 4) | inferred |
| 73 | 0x55c034 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x72, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x72, 4) | inferred |
| 74 | 0x55c034 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x72, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x72, 4) | inferred |
| 75 | 0x55c034 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x72, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x72, 4) | inferred |
| 76 | 0x55c034 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x72, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x72, 4) | inferred |
| 77 | 0x55c034 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x72, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x72, 4) | inferred |
| 78 | 0x55c034 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x72, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x72, 4) | inferred |
| 79 | 0x55c034 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x72, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x72, 4) | inferred |
| 80 | 0x55c034 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xa765d0, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xa765d0, 8) | inferred |
| 81 | 0x55c034 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 82 | 0x55c034 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 83 | 0x55c034 | (unique, 0x10000541, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000541, 8) | (unique, 0x100001b1, 8) | inferred |
| 84 | 0x55c054 | (ram, 0x322a10, 8)((unique, 0x10000549, 8), (unique, 0x100000e1, 8), (unique, 0x10000159, 8)) |  | (ram, 0x322a10, 8), (unique, 0x10000549, 8), (unique, 0x100000e1, 8... | inferred |
| 85 | 0x55c054 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x87, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x87, 4) | inferred |
| 86 | 0x55c054 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x87, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x87, 4) | inferred |
| 87 | 0x55c054 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x87, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x87, 4) | inferred |
| 88 | 0x55c054 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x87, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x87, 4) | inferred |
| 89 | 0x55c054 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x87, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x87, 4) | inferred |
| 90 | 0x55c054 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x87, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x87, 4) | inferred |
| 91 | 0x55c054 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x87, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x87, 4) | inferred |
| 92 | 0x55c054 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x87, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x87, 4) | inferred |
| 93 | 0x55c054 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x87, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x87, 4) | inferred |
| 94 | 0x55c054 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x87, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x87, 4) | inferred |
| 95 | 0x55c054 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x87, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x87, 4) | inferred |
| 96 | 0x55c054 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x87, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x87, 4) | inferred |
| 97 | 0x55c054 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x87, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x87, 4) | inferred |
| 98 | 0x55c054 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x87, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x87, 4) | inferred |
| 99 | 0x55c054 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x87, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x87, 4) | inferred |
| 100 | 0x55c054 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x87, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x87, 4) | inferred |
| 101 | 0x55c054 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x87, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x87, 4) | inferred |
| 102 | 0x55c054 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x87, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x87, 4) | inferred |
| 103 | 0x55c054 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x87, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x87, 4) | inferred |
| 104 | 0x55c054 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x87, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x87, 4) | inferred |
| 105 | 0x55c054 | (unique, 0x100000e1, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x100000e1, 8) | (const, 0x81e0ce, 8) | inferred |
| 106 | 0x55c054 | (unique, 0x10000159, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000159, 8) | (const, 0x85451f, 8) | inferred |
| 107 | 0x55c054 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 108 | 0x55c054 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 109 | 0x55c054 | (unique, 0x10000549, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10000549, 8) | (unique, 0x100001c1, 8) | inferred |
| 110 | 0x55c058 | (register, 0x4040, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4040, 8) | (ram, 0xb06668, 4) | inferred |
| 111 | 0x55c064 | (ram, 0xb066a8, 4) = copy((const, 0x42a00000, 4)) | (ram, 0xb066a8, 4) | (const, 0x42a00000, 4) | inferred |
| 112 | 0x55c068 | (unique, 0x22f00, 4) = (ram, 0xb06668, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06668, 4), (const, 0x1, 4) | exact |
| 113 | 0x55c074 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 114 | 0x55c074 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 115 | 0x55c074 | (unique, 0x10000379, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0x10000379, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 116 | 0x55c074 | (unique, 0x10000551, 8) = ptradd((unique, 0x10000379, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000379, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 117 | 0x55c074 | (register, 0x40b8, 8) = cast((unique, 0x10000551, 8)) | (register, 0x40b8, 8) | (unique, 0x10000551, 8) | inferred |
| 118 | 0x55c078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 119 | 0x55c078 | (unique, 0x100002d1, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x55c080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x55c080 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 122 | 0x55c084 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 123 | 0x55c084 | (ram, 0xb06668, 4) = indirect((unique, 0x22f00, 4), (const, 0xa1, 4)) | (ram, 0xb06668, 4) | (unique, 0x22f00, 4), (const, 0xa1, 4) | inferred |
| 124 | 0x55c084 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xa1, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xa1, 4) | inferred |
| 125 | 0x55c084 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xa1, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xa1, 4) | inferred |
| 126 | 0x55c084 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xa1, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xa1, 4) | inferred |
| 127 | 0x55c084 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xa1, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xa1, 4) | inferred |
| 128 | 0x55c084 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xa1, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xa1, 4) | inferred |
| 129 | 0x55c084 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xa1, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xa1, 4) | inferred |
| 130 | 0x55c084 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xa1, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xa1, 4) | inferred |
| 131 | 0x55c084 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xa1, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xa1, 4) | inferred |
| 132 | 0x55c084 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xa1, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xa1, 4) | inferred |
| 133 | 0x55c084 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xa1, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xa1, 4) | inferred |
| 134 | 0x55c084 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xa1, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xa1, 4) | inferred |
| 135 | 0x55c084 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xa1, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xa1, 4) | inferred |
| 136 | 0x55c084 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xa1, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xa1, 4) | inferred |
| 137 | 0x55c084 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xa1, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xa1, 4) | inferred |
| 138 | 0x55c084 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xa1, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xa1, 4) | inferred |
| 139 | 0x55c084 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xa1, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xa1, 4) | inferred |
| 140 | 0x55c084 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xa1, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xa1, 4) | inferred |
| 141 | 0x55c084 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xa1, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xa1, 4) | inferred |
| 142 | 0x55c084 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xa1, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xa1, 4) | inferred |
| 143 | 0x55c09c | (ram, 0x319370, 8)((register, 0x40b8, 8), (unique, 0x10000169, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000169, 8),... | inferred |
| 144 | 0x55c09c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xab, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xab, 4) | inferred |
| 145 | 0x55c09c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xab, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xab, 4) | inferred |
| 146 | 0x55c09c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xab, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xab, 4) | inferred |
| 147 | 0x55c09c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xab, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xab, 4) | inferred |
| 148 | 0x55c09c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xab, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xab, 4) | inferred |
| 149 | 0x55c09c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xab, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xab, 4) | inferred |
| 150 | 0x55c09c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xab, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xab, 4) | inferred |
| 151 | 0x55c09c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xab, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xab, 4) | inferred |
| 152 | 0x55c09c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xab, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xab, 4) | inferred |
| 153 | 0x55c09c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xab, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xab, 4) | inferred |
| 154 | 0x55c09c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xab, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xab, 4) | inferred |
| 155 | 0x55c09c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xab, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xab, 4) | inferred |
| 156 | 0x55c09c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xab, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xab, 4) | inferred |
| 157 | 0x55c09c | (ram, 0xc67298, 8) = indirect((unique, 0x100004f9, 8), (const, 0xab, 4)) | (ram, 0xc67298, 8) | (unique, 0x100004f9, 8), (const, 0xab, 4) | inferred |
| 158 | 0x55c09c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xab, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xab, 4) | inferred |
| 159 | 0x55c09c | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xab, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xab, 4) | inferred |
| 160 | 0x55c09c | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xab, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xab, 4) | inferred |
| 161 | 0x55c09c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xab, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xab, 4) | inferred |
| 162 | 0x55c09c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xab, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xab, 4) | inferred |
| 163 | 0x55c09c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xab, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xab, 4) | inferred |
| 164 | 0x55c09c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xa76608, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xa76608, 8) | inferred |
| 165 | 0x55c09c | (unique, 0x100004f9, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100004f9, 8) | (register, 0x40b8, 8) | inferred |
| 166 | 0x55c0ac | (ram, 0x322a10, 8)((register, 0x40b8, 8), (unique, 0x100000e9, 8), (unique, 0x10000121, 8)) |  | (ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000e9, 8),... | inferred |
| 167 | 0x55c0ac | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xb0, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xb0, 4) | inferred |
| 168 | 0x55c0ac | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xb0, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xb0, 4) | inferred |
| 169 | 0x55c0ac | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xb0, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xb0, 4) | inferred |
| 170 | 0x55c0ac | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xb0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xb0, 4) | inferred |
| 171 | 0x55c0ac | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xb0, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xb0, 4) | inferred |
| 172 | 0x55c0ac | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xb0, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xb0, 4) | inferred |
| 173 | 0x55c0ac | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xb0, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xb0, 4) | inferred |
| 174 | 0x55c0ac | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xb0, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xb0, 4) | inferred |
| 175 | 0x55c0ac | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xb0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xb0, 4) | inferred |
| 176 | 0x55c0ac | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xb0, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xb0, 4) | inferred |
| 177 | 0x55c0ac | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xb0, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xb0, 4) | inferred |
| 178 | 0x55c0ac | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xb0, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xb0, 4) | inferred |
| 179 | 0x55c0ac | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xb0, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xb0, 4) | inferred |
| 180 | 0x55c0ac | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xb0, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xb0, 4) | inferred |
| 181 | 0x55c0ac | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xb0, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xb0, 4) | inferred |
| 182 | 0x55c0ac | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xb0, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xb0, 4) | inferred |
| 183 | 0x55c0ac | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xb0, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xb0, 4) | inferred |
| 184 | 0x55c0ac | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xb0, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xb0, 4) | inferred |
| 185 | 0x55c0ac | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xb0, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xb0, 4) | inferred |
| 186 | 0x55c0ac | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xb0, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xb0, 4) | inferred |
| 187 | 0x55c0ac | (unique, 0x100000e9, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x100000e9, 8) | (const, 0x81e0ce, 8) | inferred |
| 188 | 0x55c0ac | (unique, 0x10000121, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000121, 8) | (const, 0x85451f, 8) | inferred |
| 189 | 0x55c0b0 | *((unique, 0x10000559, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (const, 0x42a00000, 4) | exact |
| 190 | 0x55c0b0 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xb2, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xb2, 4) | inferred |
| 191 | 0x55c0b0 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xb2, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xb2, 4) | inferred |
| 192 | 0x55c0b0 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xb2, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xb2, 4) | inferred |
| 193 | 0x55c0b0 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xb2, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xb2, 4) | inferred |
| 194 | 0x55c0b0 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xb2, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xb2, 4) | inferred |
| 195 | 0x55c0b0 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xb2, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xb2, 4) | inferred |
| 196 | 0x55c0b0 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xb2, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xb2, 4) | inferred |
| 197 | 0x55c0b0 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xb2, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xb2, 4) | inferred |
| 198 | 0x55c0b0 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xb2, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xb2, 4) | inferred |
| 199 | 0x55c0b0 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xb2, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xb2, 4) | inferred |
| 200 | 0x55c0b0 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xb2, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xb2, 4) | inferred |
| 201 | 0x55c0b0 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xb2, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xb2, 4) | inferred |
| 202 | 0x55c0b0 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xb2, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xb2, 4) | inferred |
| 203 | 0x55c0b0 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xb2, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xb2, 4) | inferred |
| 204 | 0x55c0b0 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xb2, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xb2, 4) | inferred |
| 205 | 0x55c0b0 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xb2, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xb2, 4) | inferred |
| 206 | 0x55c0b0 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xb2, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xb2, 4) | inferred |
| 207 | 0x55c0b0 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xb2, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xb2, 4) | inferred |
| 208 | 0x55c0b0 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xb2, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xb2, 4) | inferred |
| 209 | 0x55c0b0 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xb2, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xb2, 4) | inferred |
| 210 | 0x55c0b0 | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 211 | 0x55c0b0 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x40, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000239, 8), (const, 0x40, 8) | inferred |
| 212 | 0x55c0b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000391, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 213 | 0x55c0b0 | (unique, 0x10000559, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000559, 8) | (unique, 0xc000, 8) | inferred |
| 214 | 0x55c0b4 | (register, 0x4040, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4040, 8) | (ram, 0xb06668, 4) | inferred |
| 215 | 0x55c0b8 | (unique, 0x22f00, 4) = (ram, 0xb06668, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06668, 4), (const, 0x1, 4) | exact |
| 216 | 0x55c0c4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 217 | 0x55c0c4 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 218 | 0x55c0c4 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 219 | 0x55c0c4 | (unique, 0x10000561, 8) = ptradd((unique, 0x100003a9, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000561, 8) | (unique, 0x100003a9, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 220 | 0x55c0c4 | (register, 0x40b8, 8) = cast((unique, 0x10000561, 8)) | (register, 0x40b8, 8) | (unique, 0x10000561, 8) | inferred |
| 221 | 0x55c0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 222 | 0x55c0c8 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x55c0d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x55c0d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 225 | 0x55c0d4 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 226 | 0x55c0d4 | (ram, 0xb06668, 4) = indirect((unique, 0x22f00, 4), (const, 0xc8, 4)) | (ram, 0xb06668, 4) | (unique, 0x22f00, 4), (const, 0xc8, 4) | inferred |
| 227 | 0x55c0d4 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xc8, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xc8, 4) | inferred |
| 228 | 0x55c0d4 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xc8, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xc8, 4) | inferred |
| 229 | 0x55c0d4 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xc8, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xc8, 4) | inferred |
| 230 | 0x55c0d4 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xc8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xc8, 4) | inferred |
| 231 | 0x55c0d4 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xc8, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xc8, 4) | inferred |
| 232 | 0x55c0d4 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xc8, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xc8, 4) | inferred |
| 233 | 0x55c0d4 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xc8, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xc8, 4) | inferred |
| 234 | 0x55c0d4 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xc8, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xc8, 4) | inferred |
| 235 | 0x55c0d4 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xc8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xc8, 4) | inferred |
| 236 | 0x55c0d4 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xc8, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xc8, 4) | inferred |
| 237 | 0x55c0d4 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xc8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xc8, 4) | inferred |
| 238 | 0x55c0d4 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xc8, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xc8, 4) | inferred |
| 239 | 0x55c0d4 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xc8, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xc8, 4) | inferred |
| 240 | 0x55c0d4 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xc8, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xc8, 4) | inferred |
| 241 | 0x55c0d4 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xc8, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xc8, 4) | inferred |
| 242 | 0x55c0d4 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xc8, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xc8, 4) | inferred |
| 243 | 0x55c0d4 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xc8, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xc8, 4) | inferred |
| 244 | 0x55c0d4 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xc8, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xc8, 4) | inferred |
| 245 | 0x55c0d4 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xc8, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xc8, 4) | inferred |
| 246 | 0x55c0ec | (ram, 0x319370, 8)((register, 0x40b8, 8), (unique, 0x10000171, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000171, 8),... | inferred |
| 247 | 0x55c0ec | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xd2, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xd2, 4) | inferred |
| 248 | 0x55c0ec | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xd2, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xd2, 4) | inferred |
| 249 | 0x55c0ec | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xd2, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xd2, 4) | inferred |
| 250 | 0x55c0ec | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xd2, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xd2, 4) | inferred |
| 251 | 0x55c0ec | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xd2, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xd2, 4) | inferred |
| 252 | 0x55c0ec | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xd2, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xd2, 4) | inferred |
| 253 | 0x55c0ec | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xd2, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xd2, 4) | inferred |
| 254 | 0x55c0ec | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xd2, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xd2, 4) | inferred |
| 255 | 0x55c0ec | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xd2, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xd2, 4) | inferred |
| 256 | 0x55c0ec | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xd2, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xd2, 4) | inferred |
| 257 | 0x55c0ec | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xd2, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xd2, 4) | inferred |
| 258 | 0x55c0ec | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xd2, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xd2, 4) | inferred |
| 259 | 0x55c0ec | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xd2, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xd2, 4) | inferred |
| 260 | 0x55c0ec | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xd2, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xd2, 4) | inferred |
| 261 | 0x55c0ec | (ram, 0xc672a0, 8) = indirect((unique, 0x10000501, 8), (const, 0xd2, 4)) | (ram, 0xc672a0, 8) | (unique, 0x10000501, 8), (const, 0xd2, 4) | inferred |
| 262 | 0x55c0ec | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xd2, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xd2, 4) | inferred |
| 263 | 0x55c0ec | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xd2, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xd2, 4) | inferred |
| 264 | 0x55c0ec | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xd2, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xd2, 4) | inferred |
| 265 | 0x55c0ec | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xd2, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xd2, 4) | inferred |
| 266 | 0x55c0ec | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xd2, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xd2, 4) | inferred |
| 267 | 0x55c0ec | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xa76640, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xa76640, 8) | inferred |
| 268 | 0x55c0ec | (unique, 0x10000501, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000501, 8) | (register, 0x40b8, 8) | inferred |
| 269 | 0x55c0fc | (ram, 0x322a10, 8)((register, 0x40b8, 8), (unique, 0x100000f1, 8), (unique, 0x10000129, 8)) |  | (ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000f1, 8),... | inferred |
| 270 | 0x55c0fc | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xd7, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xd7, 4) | inferred |
| 271 | 0x55c0fc | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xd7, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xd7, 4) | inferred |
| 272 | 0x55c0fc | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xd7, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xd7, 4) | inferred |
| 273 | 0x55c0fc | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xd7, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xd7, 4) | inferred |
| 274 | 0x55c0fc | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xd7, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xd7, 4) | inferred |
| 275 | 0x55c0fc | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xd7, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xd7, 4) | inferred |
| 276 | 0x55c0fc | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xd7, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xd7, 4) | inferred |
| 277 | 0x55c0fc | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xd7, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xd7, 4) | inferred |
| 278 | 0x55c0fc | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xd7, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xd7, 4) | inferred |
| 279 | 0x55c0fc | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xd7, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xd7, 4) | inferred |
| 280 | 0x55c0fc | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xd7, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xd7, 4) | inferred |
| 281 | 0x55c0fc | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xd7, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xd7, 4) | inferred |
| 282 | 0x55c0fc | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xd7, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xd7, 4) | inferred |
| 283 | 0x55c0fc | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xd7, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xd7, 4) | inferred |
| 284 | 0x55c0fc | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xd7, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xd7, 4) | inferred |
| 285 | 0x55c0fc | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xd7, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xd7, 4) | inferred |
| 286 | 0x55c0fc | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xd7, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xd7, 4) | inferred |
| 287 | 0x55c0fc | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xd7, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xd7, 4) | inferred |
| 288 | 0x55c0fc | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xd7, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xd7, 4) | inferred |
| 289 | 0x55c0fc | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xd7, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xd7, 4) | inferred |
| 290 | 0x55c0fc | (unique, 0x100000f1, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x100000f1, 8) | (const, 0x81e0ce, 8) | inferred |
| 291 | 0x55c0fc | (unique, 0x10000129, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000129, 8) | (const, 0x85451f, 8) | inferred |
| 292 | 0x55c100 | *((unique, 0x10000569, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000569, 8), (const, 0x42a00000, 4) | exact |
| 293 | 0x55c100 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xd9, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xd9, 4) | inferred |
| 294 | 0x55c100 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xd9, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xd9, 4) | inferred |
| 295 | 0x55c100 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xd9, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xd9, 4) | inferred |
| 296 | 0x55c100 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xd9, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xd9, 4) | inferred |
| 297 | 0x55c100 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xd9, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xd9, 4) | inferred |
| 298 | 0x55c100 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xd9, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xd9, 4) | inferred |
| 299 | 0x55c100 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xd9, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xd9, 4) | inferred |
| 300 | 0x55c100 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xd9, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xd9, 4) | inferred |
| 301 | 0x55c100 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xd9, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xd9, 4) | inferred |
| 302 | 0x55c100 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xd9, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xd9, 4) | inferred |
| 303 | 0x55c100 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xd9, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xd9, 4) | inferred |
| 304 | 0x55c100 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xd9, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xd9, 4) | inferred |
| 305 | 0x55c100 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xd9, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xd9, 4) | inferred |
| 306 | 0x55c100 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xd9, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xd9, 4) | inferred |
| 307 | 0x55c100 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xd9, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xd9, 4) | inferred |
| 308 | 0x55c100 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xd9, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xd9, 4) | inferred |
| 309 | 0x55c100 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xd9, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xd9, 4) | inferred |
| 310 | 0x55c100 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xd9, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xd9, 4) | inferred |
| 311 | 0x55c100 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xd9, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xd9, 4) | inferred |
| 312 | 0x55c100 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xd9, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xd9, 4) | inferred |
| 313 | 0x55c100 | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 314 | 0x55c100 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x40, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000249, 8), (const, 0x40, 8) | inferred |
| 315 | 0x55c100 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c1, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 316 | 0x55c100 | (unique, 0x10000569, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000569, 8) | (unique, 0xc000, 8) | inferred |
| 317 | 0x55c104 | (register, 0x4040, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4040, 8) | (ram, 0xb06668, 4) | inferred |
| 318 | 0x55c108 | (unique, 0x22f00, 4) = (ram, 0xb06668, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06668, 4), (const, 0x1, 4) | exact |
| 319 | 0x55c114 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 320 | 0x55c114 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 321 | 0x55c114 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 322 | 0x55c114 | (unique, 0x10000571, 8) = ptradd((unique, 0x100003d9, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000571, 8) | (unique, 0x100003d9, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 323 | 0x55c114 | (register, 0x40b8, 8) = cast((unique, 0x10000571, 8)) | (register, 0x40b8, 8) | (unique, 0x10000571, 8) | inferred |
| 324 | 0x55c118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 325 | 0x55c118 | (unique, 0x10000301, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 326 | 0x55c120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x55c120 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 328 | 0x55c124 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 329 | 0x55c124 | (ram, 0xb06668, 4) = indirect((unique, 0x22f00, 4), (const, 0xef, 4)) | (ram, 0xb06668, 4) | (unique, 0x22f00, 4), (const, 0xef, 4) | inferred |
| 330 | 0x55c124 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xef, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xef, 4) | inferred |
| 331 | 0x55c124 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xef, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xef, 4) | inferred |
| 332 | 0x55c124 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xef, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xef, 4) | inferred |
| 333 | 0x55c124 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xef, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xef, 4) | inferred |
| 334 | 0x55c124 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xef, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xef, 4) | inferred |
| 335 | 0x55c124 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xef, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xef, 4) | inferred |
| 336 | 0x55c124 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xef, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xef, 4) | inferred |
| 337 | 0x55c124 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xef, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xef, 4) | inferred |
| 338 | 0x55c124 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xef, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xef, 4) | inferred |
| 339 | 0x55c124 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xef, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xef, 4) | inferred |
| 340 | 0x55c124 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xef, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xef, 4) | inferred |
| 341 | 0x55c124 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xef, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xef, 4) | inferred |
| 342 | 0x55c124 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xef, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xef, 4) | inferred |
| 343 | 0x55c124 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xef, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xef, 4) | inferred |
| 344 | 0x55c124 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xef, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xef, 4) | inferred |
| 345 | 0x55c124 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xef, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xef, 4) | inferred |
| 346 | 0x55c124 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xef, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xef, 4) | inferred |
| 347 | 0x55c124 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xef, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xef, 4) | inferred |
| 348 | 0x55c124 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xef, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xef, 4) | inferred |
| 349 | 0x55c13c | (ram, 0x319370, 8)((register, 0x40b8, 8), (unique, 0x10000179, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000179, 8),... | inferred |
| 350 | 0x55c13c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xf9, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xf9, 4) | inferred |
| 351 | 0x55c13c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xf9, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xf9, 4) | inferred |
| 352 | 0x55c13c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xf9, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xf9, 4) | inferred |
| 353 | 0x55c13c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xf9, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xf9, 4) | inferred |
| 354 | 0x55c13c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xf9, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xf9, 4) | inferred |
| 355 | 0x55c13c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xf9, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xf9, 4) | inferred |
| 356 | 0x55c13c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xf9, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xf9, 4) | inferred |
| 357 | 0x55c13c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xf9, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xf9, 4) | inferred |
| 358 | 0x55c13c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xf9, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xf9, 4) | inferred |
| 359 | 0x55c13c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xf9, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xf9, 4) | inferred |
| 360 | 0x55c13c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xf9, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xf9, 4) | inferred |
| 361 | 0x55c13c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xf9, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xf9, 4) | inferred |
| 362 | 0x55c13c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xf9, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xf9, 4) | inferred |
| 363 | 0x55c13c | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xf9, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xf9, 4) | inferred |
| 364 | 0x55c13c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xf9, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xf9, 4) | inferred |
| 365 | 0x55c13c | (ram, 0xc672a8, 8) = indirect((unique, 0x10000509, 8), (const, 0xf9, 4)) | (ram, 0xc672a8, 8) | (unique, 0x10000509, 8), (const, 0xf9, 4) | inferred |
| 366 | 0x55c13c | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xf9, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xf9, 4) | inferred |
| 367 | 0x55c13c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xf9, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xf9, 4) | inferred |
| 368 | 0x55c13c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xf9, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xf9, 4) | inferred |
| 369 | 0x55c13c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xf9, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xf9, 4) | inferred |
| 370 | 0x55c13c | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xa76678, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xa76678, 8) | inferred |
| 371 | 0x55c13c | (unique, 0x10000509, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000509, 8) | (register, 0x40b8, 8) | inferred |
| 372 | 0x55c14c | (ram, 0x322a10, 8)((register, 0x40b8, 8), (unique, 0x100000f9, 8), (unique, 0x10000131, 8)) |  | (ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x100000f9, 8),... | inferred |
| 373 | 0x55c14c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xfe, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xfe, 4) | inferred |
| 374 | 0x55c14c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0xfe, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0xfe, 4) | inferred |
| 375 | 0x55c14c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0xfe, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0xfe, 4) | inferred |
| 376 | 0x55c14c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xfe, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xfe, 4) | inferred |
| 377 | 0x55c14c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xfe, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xfe, 4) | inferred |
| 378 | 0x55c14c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xfe, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xfe, 4) | inferred |
| 379 | 0x55c14c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xfe, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xfe, 4) | inferred |
| 380 | 0x55c14c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xfe, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xfe, 4) | inferred |
| 381 | 0x55c14c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xfe, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xfe, 4) | inferred |
| 382 | 0x55c14c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xfe, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xfe, 4) | inferred |
| 383 | 0x55c14c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xfe, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xfe, 4) | inferred |
| 384 | 0x55c14c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xfe, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xfe, 4) | inferred |
| 385 | 0x55c14c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0xfe, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0xfe, 4) | inferred |
| 386 | 0x55c14c | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0xfe, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0xfe, 4) | inferred |
| 387 | 0x55c14c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0xfe, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0xfe, 4) | inferred |
| 388 | 0x55c14c | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0xfe, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0xfe, 4) | inferred |
| 389 | 0x55c14c | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0xfe, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0xfe, 4) | inferred |
| 390 | 0x55c14c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0xfe, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0xfe, 4) | inferred |
| 391 | 0x55c14c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0xfe, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0xfe, 4) | inferred |
| 392 | 0x55c14c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0xfe, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0xfe, 4) | inferred |
| 393 | 0x55c14c | (unique, 0x100000f9, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x100000f9, 8) | (const, 0x81e0ce, 8) | inferred |
| 394 | 0x55c14c | (unique, 0x10000131, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000131, 8) | (const, 0x85451f, 8) | inferred |
| 395 | 0x55c150 | *((unique, 0x10000579, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (const, 0x42a00000, 4) | exact |
| 396 | 0x55c150 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x100, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x100, 4) | inferred |
| 397 | 0x55c150 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x100, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x100, 4) | inferred |
| 398 | 0x55c150 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x100, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x100, 4) | inferred |
| 399 | 0x55c150 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x100, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x100, 4) | inferred |
| 400 | 0x55c150 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x100, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x100, 4) | inferred |
| 401 | 0x55c150 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x100, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x100, 4) | inferred |
| 402 | 0x55c150 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x100, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x100, 4) | inferred |
| 403 | 0x55c150 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x100, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x100, 4) | inferred |
| 404 | 0x55c150 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x100, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x100, 4) | inferred |
| 405 | 0x55c150 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x100, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x100, 4) | inferred |
| 406 | 0x55c150 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x100, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x100, 4) | inferred |
| 407 | 0x55c150 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x100, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x100, 4) | inferred |
| 408 | 0x55c150 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x100, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x100, 4) | inferred |
| 409 | 0x55c150 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x100, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x100, 4) | inferred |
| 410 | 0x55c150 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x100, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x100, 4) | inferred |
| 411 | 0x55c150 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x100, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x100, 4) | inferred |
| 412 | 0x55c150 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x100, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x100, 4) | inferred |
| 413 | 0x55c150 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x100, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x100, 4) | inferred |
| 414 | 0x55c150 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x100, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x100, 4) | inferred |
| 415 | 0x55c150 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x100, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x100, 4) | inferred |
| 416 | 0x55c150 | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 417 | 0x55c150 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x40, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000259, 8), (const, 0x40, 8) | inferred |
| 418 | 0x55c150 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f1, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 419 | 0x55c150 | (unique, 0x10000579, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000579, 8) | (unique, 0xc000, 8) | inferred |
| 420 | 0x55c154 | (register, 0x4040, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4040, 8) | (ram, 0xb06668, 4) | inferred |
| 421 | 0x55c158 | (unique, 0x22f00, 4) = (ram, 0xb06668, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06668, 4), (const, 0x1, 4) | exact |
| 422 | 0x55c164 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 423 | 0x55c164 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 424 | 0x55c164 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0x10000409, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 425 | 0x55c164 | (unique, 0x10000581, 8) = ptradd((unique, 0x10000409, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000409, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 426 | 0x55c164 | (register, 0x40b8, 8) = cast((unique, 0x10000581, 8)) | (register, 0x40b8, 8) | (unique, 0x10000581, 8) | inferred |
| 427 | 0x55c168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 428 | 0x55c168 | (unique, 0x10000319, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 429 | 0x55c170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x55c170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 431 | 0x55c174 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 432 | 0x55c174 | (ram, 0xb06668, 4) = indirect((unique, 0x22f00, 4), (const, 0x116, 4)) | (ram, 0xb06668, 4) | (unique, 0x22f00, 4), (const, 0x116, 4) | inferred |
| 433 | 0x55c174 | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x116, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x116, 4) | inferred |
| 434 | 0x55c174 | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x116, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x116, 4) | inferred |
| 435 | 0x55c174 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x116, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x116, 4) | inferred |
| 436 | 0x55c174 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x116, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x116, 4) | inferred |
| 437 | 0x55c174 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x116, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x116, 4) | inferred |
| 438 | 0x55c174 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x116, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x116, 4) | inferred |
| 439 | 0x55c174 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x116, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x116, 4) | inferred |
| 440 | 0x55c174 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x116, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x116, 4) | inferred |
| 441 | 0x55c174 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x116, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x116, 4) | inferred |
| 442 | 0x55c174 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x116, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x116, 4) | inferred |
| 443 | 0x55c174 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x116, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x116, 4) | inferred |
| 444 | 0x55c174 | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x116, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x116, 4) | inferred |
| 445 | 0x55c174 | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x116, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x116, 4) | inferred |
| 446 | 0x55c174 | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x116, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x116, 4) | inferred |
| 447 | 0x55c174 | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x116, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x116, 4) | inferred |
| 448 | 0x55c174 | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x116, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x116, 4) | inferred |
| 449 | 0x55c174 | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x116, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x116, 4) | inferred |
| 450 | 0x55c174 | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x116, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x116, 4) | inferred |
| 451 | 0x55c174 | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x116, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x116, 4) | inferred |
| 452 | 0x55c18c | (ram, 0x319370, 8)((register, 0x40b8, 8), (unique, 0x10000181, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x40b8, 8), (unique, 0x10000181, 8),... | inferred |
| 453 | 0x55c18c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x120, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x120, 4) | inferred |
| 454 | 0x55c18c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x120, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x120, 4) | inferred |
| 455 | 0x55c18c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x120, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x120, 4) | inferred |
| 456 | 0x55c18c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x120, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x120, 4) | inferred |
| 457 | 0x55c18c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x120, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x120, 4) | inferred |
| 458 | 0x55c18c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x120, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x120, 4) | inferred |
| 459 | 0x55c18c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x120, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x120, 4) | inferred |
| 460 | 0x55c18c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x120, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x120, 4) | inferred |
| 461 | 0x55c18c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x120, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x120, 4) | inferred |
| 462 | 0x55c18c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x120, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x120, 4) | inferred |
| 463 | 0x55c18c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x120, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x120, 4) | inferred |
| 464 | 0x55c18c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x120, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x120, 4) | inferred |
| 465 | 0x55c18c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x120, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x120, 4) | inferred |
| 466 | 0x55c18c | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x120, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x120, 4) | inferred |
| 467 | 0x55c18c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x120, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x120, 4) | inferred |
| 468 | 0x55c18c | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x120, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x120, 4) | inferred |
| 469 | 0x55c18c | (ram, 0xc672b0, 8) = indirect((unique, 0x10000511, 8), (const, 0x120, 4)) | (ram, 0xc672b0, 8) | (unique, 0x10000511, 8), (const, 0x120, 4) | inferred |
| 470 | 0x55c18c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x120, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x120, 4) | inferred |
| 471 | 0x55c18c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x120, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x120, 4) | inferred |
| 472 | 0x55c18c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x120, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x120, 4) | inferred |
| 473 | 0x55c18c | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xa766b0, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xa766b0, 8) | inferred |
| 474 | 0x55c18c | (unique, 0x10000511, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000511, 8) | (register, 0x40b8, 8) | inferred |
| 475 | 0x55c19c | (ram, 0x322a10, 8)((register, 0x40b8, 8), (unique, 0x10000101, 8), (unique, 0x10000139, 8)) |  | (ram, 0x322a10, 8), (register, 0x40b8, 8), (unique, 0x10000101, 8),... | inferred |
| 476 | 0x55c19c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x125, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x125, 4) | inferred |
| 477 | 0x55c19c | (ram, 0xb06670, 8) = indirect((ram, 0xb06670, 8), (const, 0x125, 4)) | (ram, 0xb06670, 8) | (ram, 0xb06670, 8), (const, 0x125, 4) | inferred |
| 478 | 0x55c19c | (ram, 0xb066a8, 4) = indirect((ram, 0xb066a8, 4), (const, 0x125, 4)) | (ram, 0xb066a8, 4) | (ram, 0xb066a8, 4), (const, 0x125, 4) | inferred |
| 479 | 0x55c19c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x125, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x125, 4) | inferred |
| 480 | 0x55c19c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x125, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x125, 4) | inferred |
| 481 | 0x55c19c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x125, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x125, 4) | inferred |
| 482 | 0x55c19c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x125, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x125, 4) | inferred |
| 483 | 0x55c19c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x125, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x125, 4) | inferred |
| 484 | 0x55c19c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x125, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x125, 4) | inferred |
| 485 | 0x55c19c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x125, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x125, 4) | inferred |
| 486 | 0x55c19c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x125, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x125, 4) | inferred |
| 487 | 0x55c19c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x125, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x125, 4) | inferred |
| 488 | 0x55c19c | (ram, 0xc67290, 8) = indirect((ram, 0xc67290, 8), (const, 0x125, 4)) | (ram, 0xc67290, 8) | (ram, 0xc67290, 8), (const, 0x125, 4) | inferred |
| 489 | 0x55c19c | (ram, 0xc67298, 8) = indirect((ram, 0xc67298, 8), (const, 0x125, 4)) | (ram, 0xc67298, 8) | (ram, 0xc67298, 8), (const, 0x125, 4) | inferred |
| 490 | 0x55c19c | (ram, 0xc672a0, 8) = indirect((ram, 0xc672a0, 8), (const, 0x125, 4)) | (ram, 0xc672a0, 8) | (ram, 0xc672a0, 8), (const, 0x125, 4) | inferred |
| 491 | 0x55c19c | (ram, 0xc672a8, 8) = indirect((ram, 0xc672a8, 8), (const, 0x125, 4)) | (ram, 0xc672a8, 8) | (ram, 0xc672a8, 8), (const, 0x125, 4) | inferred |
| 492 | 0x55c19c | (ram, 0xc672b0, 8) = indirect((ram, 0xc672b0, 8), (const, 0x125, 4)) | (ram, 0xc672b0, 8) | (ram, 0xc672b0, 8), (const, 0x125, 4) | inferred |
| 493 | 0x55c19c | (ram, 0xc672b8, 8) = indirect((ram, 0xc672b8, 8), (const, 0x125, 4)) | (ram, 0xc672b8, 8) | (ram, 0xc672b8, 8), (const, 0x125, 4) | inferred |
| 494 | 0x55c19c | (ram, 0xc672c0, 8) = indirect((ram, 0xc672c0, 8), (const, 0x125, 4)) | (ram, 0xc672c0, 8) | (ram, 0xc672c0, 8), (const, 0x125, 4) | inferred |
| 495 | 0x55c19c | (ram, 0xc672c8, 8) = indirect((ram, 0xc672c8, 8), (const, 0x125, 4)) | (ram, 0xc672c8, 8) | (ram, 0xc672c8, 8), (const, 0x125, 4) | inferred |
| 496 | 0x55c19c | (unique, 0x10000101, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x10000101, 8) | (const, 0x81e0ce, 8) | inferred |
| 497 | 0x55c19c | (unique, 0x10000139, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000139, 8) | (const, 0x85451f, 8) | inferred |
| 498 | 0x55c1a0 | *((unique, 0x10000589, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000589, 8), (const, 0x42a00000, 4) | exact |
| 499 | 0x55c1a0 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x127, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x127, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf80\n0x55c2a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bf80 | 0x55c2a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf80\n0x55c2ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bf80 | 0x55c2ab | 203 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x10000559, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x10000569, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x10000589, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x10000599, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x322a10, 8) |
| global_write | addr: (unique, 0x100005a9, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319370, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
    SetColModel_callee["SetColModel"]
    Initialise -->|"call"| SetColModel_callee
    SetTexDictionary_callee["SetTexDictionary"]
    Initialise -->|"call"| SetTexDictionary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CModelInfo` | `0x31b250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55bfb0` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c01c` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c034` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c054` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c084` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c09c` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c0ac` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c0d4` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c0ec` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c0fc` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c124` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c13c` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c14c` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c174` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c18c` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c19c` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c1c4` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c1dc` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c1ec` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c214` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c22c` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c23c` | No | Yes | SetTexDictionary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c264` | Yes | No |  |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x55c27c` | No | Yes | SetColModel |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` | `0x55c28c` | No | Yes | SetTexDictionary |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9d8` | — | — | DATA | No | Yes |
| `0x31b25c` | CModelInfo::Initialise | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875690` | — | — | INDIRECTION | No | Yes |
| `0x8c3970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CModelInfo::Initialise | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

