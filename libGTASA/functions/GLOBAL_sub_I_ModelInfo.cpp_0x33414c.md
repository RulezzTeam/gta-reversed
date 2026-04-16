# Function: `_GLOBAL__sub_I_ModelInfo.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33414c` |
| **Signature** | `void _GLOBAL__sub_I_ModelInfo.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x33414c` .. `0x33442f` |

## Function Metadata

**Comment:**

DWARF DIE: 80956e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33414c
 * Signature: void _GLOBAL__sub_I_ModelInfo.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBaseModelInfo @ 0x3288e0 | CBaseModelInfo
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CVehicleModelInfo @ 0x3261d0 | CVehicleModelInfo
 * TYPE: long | long
 * TYPE: undefined1 * | undefined1
 * TYPE: CStore<CClumpModelInfo,_92> * | CStore<CClumpModelInfo,_92>
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CStore<CDamageAtomicModelInfo,_70> * | CStore<CDamageAtomicModelInfo,_70>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CLodTimeModelInfo": ignoring overlapping field "m_time" */
/* DWARF DIE: 80956e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_ModelInfo_cpp(void)

{
  CStore<CDamageAtomicModelInfo,_70> *pCVar1;
  CStore<CClumpModelInfo,_92> *pCVar2;
  undefined1 *puVar3;
  CVehicleModelInfo *this;
  CBaseModelInfo *pCVar4;
  long lVar5;
  
  lVar5 = 0xf6180;
  pCVar4 = (CBaseModelInfo *)&ms_atomicModelStore.field_0x8;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CStore(CStore<CAtomicModelInfo,_14000> * this)
                       Begin: inline void CAtomicModelInfo(CAtomicModelInfo * this) */
    CBaseModelInfo::CBaseModelInfo(pCVar4);
    lVar5 = lVar5 + -0x48;
    pCVar4->_vptr_CBaseModelInfo = (_func_int **)&PTR__CBaseModelInfo_0092eee8;
    pCVar4 = pCVar4 + 1;
  } while (lVar5 != 0);
  ms_atomicModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CAtomicModelInfo,_14000>::~CStore,&ms_atomicModelStore,&__dso_handle);
  lVar5 = 0x15e0;
  pCVar1 = &ms_damageAtomicModelStore;
  do {
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CStore(CStore<CDamageAtomicModelInfo,_70> * this)
                       Begin: inline void CDamageAtomicModelInfo(CDamageAtomicModelInfo * this)
                       Begin: inline void CAtomicModelInfo(CAtomicModelInfo * this) */
    puVar3 = &pCVar1->field_0x8;
    CBaseModelInfo::CBaseModelInfo((CBaseModelInfo *)puVar3);
    lVar5 = lVar5 + -0x50;
    pCVar1 = (CStore<CDamageAtomicModelInfo,_70> *)(puVar3 + 0x48);
    *(undefined ***)puVar3 = &PTR__CBaseModelInfo_0092ef80;
  } while (lVar5 != 0);
  ms_damageAtomicModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CDamageAtomicModelInfo,_70>::~CStore,&ms_damageAtomicModelStore,&__dso_handle)
  ;
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CStore(CStore<CLodAtomicModelInfo,_1> * this)
                       Begin: inline void CLodAtomicModelInfo(CLodAtomicModelInfo * this)
                       Begin: inline void CAtomicModelInfo(CAtomicModelInfo * this) */
  CBaseModelInfo::CBaseModelInfo((CBaseModelInfo *)&ms_lodModelStore.field_0x8);
  ms_lodModelStore._80_4_ = 0;
  ms_lodModelStore.m_nextItem = 0;
  ms_lodModelStore._8_8_ = &PTR__CBaseModelInfo_0092f148;
  __cxa_atexit(CStore<CLodAtomicModelInfo,_1>::~CStore,&ms_lodModelStore,&__dso_handle);
  pCVar4 = (CBaseModelInfo *)ms_timeModelStore.m_storeArray;
  do {
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void CStore(CStore<CTimeModelInfo,_169> * this)
                       Begin: inline void CTimeModelInfo(CTimeModelInfo * this)
                       Begin: inline void CAtomicModelInfo(CAtomicModelInfo * this) */
    CBaseModelInfo::CBaseModelInfo(pCVar4);
    pCVar4->_vptr_CBaseModelInfo = (_func_int **)&PTR__CBaseModelInfo_0092f1e0;
    *(undefined2 *)((long)&pCVar4[1]._vptr_CBaseModelInfo + 2) = 0xffff;
    pCVar4 = (CBaseModelInfo *)&pCVar4[1].m_hashKey;
  } while ((CStore<CLodTimeModelInfo,_1> *)pCVar4 != &ms_lodTimeModelStore);
  ms_timeModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CTimeModelInfo,_169>::~CStore,&ms_timeModelStore,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.4(void)
                       Begin: inline void CStore(CStore<CLodTimeModelInfo,_1> * this)
                       Begin: inline void CLodTimeModelInfo(CLodTimeModelInfo * this)
                       Begin: inline void CLodAtomicModelInfo(CLodAtomicModelInfo * this)
                       Begin: inline void CAtomicModelInfo(CAtomicModelInfo * this) */
  CBaseModelInfo::CBaseModelInfo((CBaseModelInfo *)ms_lodTimeModelStore.m_storeArray);
  ms_lodTimeModelStore.m_storeArray[0].super_CLodAtomicModelInfo.numChildren = 0;
  ms_lodTimeModelStore.m_storeArray[0].super_CLodAtomicModelInfo.numChildrenRendered = 0;
                    /* Begin: inline void CTimeInfo(CTimeInfo * this) */
  ms_lodTimeModelStore.m_storeArray[0].super_CLodAtomicModelInfo._78_2_ = 0xffff;
  ms_lodTimeModelStore.m_nextItem = 0;
  ms_lodTimeModelStore.m_storeArray[0].super_CLodAtomicModelInfo.super_CAtomicModelInfo.
  super_CBaseModelInfo._vptr_CBaseModelInfo = (_func_int **)&PTR__CBaseModelInfo_0092f278;
  __cxa_atexit(CStore<CLodTimeModelInfo,_1>::~CStore,&ms_lodTimeModelStore,&__dso_handle);
  lVar5 = 0x1188;
  pCVar4 = (CBaseModelInfo *)&ms_weaponModelStore.field_0x8;
  do {
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CStore(CStore<CWeaponModelInfo,_51> * this)
                       Begin: inline void CWeaponModelInfo(CWeaponModelInfo * this)
                       Begin: inline void CClumpModelInfo(CClumpModelInfo * this) */
    CBaseModelInfo::CBaseModelInfo(pCVar4);
    lVar5 = lVar5 + -0x58;
    pCVar4->_vptr_CBaseModelInfo = (_func_int **)&PTR__CBaseModelInfo_0092f450;
    pCVar4 = (CBaseModelInfo *)(pCVar4[1].m_modelName + 4);
  } while (lVar5 != 0);
  ms_weaponModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CWeaponModelInfo,_51>::~CStore,&ms_weaponModelStore,&__dso_handle);
  lVar5 = 0x1cc0;
  pCVar2 = &ms_clumpModelStore;
  do {
                    /* Begin: inline void __cxx_global_var_init.6(void)
                       Begin: inline void CStore(CStore<CClumpModelInfo,_92> * this)
                       Begin: inline void CClumpModelInfo(CClumpModelInfo * this) */
    puVar3 = &pCVar2->field_0x8;
    CBaseModelInfo::CBaseModelInfo((CBaseModelInfo *)puVar3);
    lVar5 = lVar5 + -0x50;
    pCVar2 = (CStore<CClumpModelInfo,_92> *)(puVar3 + 0x48);
    *(undefined ***)puVar3 = &PTR__CBaseModelInfo_0092f0a8;
  } while (lVar5 != 0);
  ms_clumpModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CClumpModelInfo,_92>::~CStore,&ms_clumpModelStore,&__dso_handle);
  this = (CVehicleModelInfo *)&ms_vehicleModelStore.field_0x8;
  lVar5 = 0x589c0;
  do {
                    /* Begin: inline void __cxx_global_var_init.7(void)
                       Begin: inline void CStore(CStore<CVehicleModelInfo,_212> * this) */
    CVehicleModelInfo::CVehicleModelInfo(this);
    lVar5 = lVar5 + -0x6b0;
    this = this + 1;
  } while (lVar5 != 0);
  ms_vehicleModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CVehicleModelInfo,_212>::~CStore,&ms_vehicleModelStore,&__dso_handle);
  pCVar4 = (CBaseModelInfo *)&ms_pedModelStore.field_0x8;
  do {
                    /* Begin: inline void __cxx_global_var_init.8(void)
                       Begin: inline void CStore(CStore<CPedModelInfo,_278> * this)
                       Begin: inline void CPedModelInfo(CPedModelInfo * this)
                       Begin: inline void CClumpModelInfo(CClumpModelInfo * this) */
    CBaseModelInfo::CBaseModelInfo(pCVar4);
    pCVar4->_vptr_CBaseModelInfo = (_func_int **)&PTR__CPedModelInfo_0092f310;
    pCVar4[1].m_modelName[0xc] = '\0';
    pCVar4[1].m_modelName[0xd] = '\0';
    pCVar4[1].m_modelName[0xe] = '\0';
    pCVar4[1].m_modelName[0xf] = '\0';
    pCVar4[1].m_modelName[0x10] = '\0';
    pCVar4[1].m_modelName[0x11] = '\0';
    pCVar4[1].m_modelName[0x12] = '\0';
    pCVar4[1].m_modelName[0x13] = '\0';
    pCVar4 = (CBaseModelInfo *)&pCVar4[1].m_pColModel;
  } while ((CStore<C2dEffect,_100> *)pCVar4 != &ms_2dEffectStore);
  ms_pedModelStore.m_nextItem = 0;
  __cxa_atexit(CStore<CPedModelInfo,_278>::~CStore,&ms_pedModelStore,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.9(void)
                       Begin: inline void CStore(CStore<C2dEffect,_100> * this) */
  ms_2dEffectStore.m_nextItem = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334174` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xf6180, 8)` | Direct copy/assignment of a value |
| 1 | `0x334178` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x334178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33417c` | **COPY** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000046a, 8)` | Direct copy/assignment of a value |
| 4 | `0x33417c` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x334180` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000044a, 8), (unique, 0x10000452, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x334180` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x334180` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x334180` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x334180` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x334180` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x334180` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x334180` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x334180` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x334184` | **CALL** | `` | `(ram, 0x3288e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 23 | `0x334184` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x334184` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x334184` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x334184` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x334184` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x334184` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x334184` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x334184` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x334184` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x334184` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x334184` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x334184` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x334184` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x334184` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x334184` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x334188` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 39 | `0x33418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x10000472, 8)` | Store value to memory address |
| 40 | `0x33418c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33418c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x33418c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x33418c` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x33418c` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x33418c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x33418c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x33418c` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x33418c` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x33418c` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x33418c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33418c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x33418c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33418c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33418c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33418c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0x92eee8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x33418c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x33418c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x33418c` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 59 | `0x334190` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x334190` | **CBRANCH** | `` | `(ram, 0x334180, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x334190` | **COPY** | `(unique, 0x10000452, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 62 | `0x334194` | **COPY** | `(ram, 0xb06668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x3341ac` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000da, 8), (unique, 0x1000019a, 8),...` | Direct function call |
| 64 | `0x3341ac` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3341ac` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3341ac` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3341ac` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3341ac` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3341ac` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3341ac` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3341ac` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3341ac` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3341ac` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3341ac` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3341ac` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3341ac` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3341ac` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3341ac` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3341ac` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x55d124, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3341ac` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3341ac` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3341c0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x15e0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3341c4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xbfc7f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3341c4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3341cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3341cc` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3341cc` | **MULTIEQUAL** | `(unique, 0x1000035a, 8)` | `(unique, 0x100001b2, 8), (unique, 0x1000026a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3341d0` | **CALL** | `` | `(ram, 0x3288e0, 8), (unique, 0x1000047a, 8)` | Direct function call |
| 103 | `0x3341d0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3341d0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3341d0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3341d0` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3341d0` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3341d0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3341d0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3341d0` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3341d0` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3341d0` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3341d0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3341d0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3341d0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3341d0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3341d0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3341d0` | **CAST** | `(unique, 0x1000047a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 119 | `0x3341d4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 120 | `0x3341d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 121 | `0x3341d8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3341d8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3341d8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3341d8` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3341d8` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3341d8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3341d8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3341d8` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3341d8` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3341d8` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3341d8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3341d8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3341d8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3341d8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3341d8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3341d8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x92ef80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3341d8` | **PTRADD** | `(unique, 0x10000482, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3341d8` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 139 | `0x3341d8` | **CAST** | `(unique, 0x1000048a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 140 | `0x3341dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x3341dc` | **CBRANCH** | `` | `(ram, 0x3341cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3341e0` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x3341fc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000e2, 8), (unique, 0x100001aa, 8),...` | Direct function call |
| 144 | `0x3341fc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3341fc` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3341fc` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3341fc` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3341fc` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3341fc` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3341fc` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3341fc` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3341fc` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3341fc` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3341fc` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3341fc` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3341fc` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3341fc` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3341fc` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3341fc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x55d128, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3341fc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3341fc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xbfc7f0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x33420c` | **CALL** | `` | `(ram, 0x3288e0, 8), (unique, 0x10000492, 8)` | Direct function call |
| 163 | `0x33420c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x33420c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x33420c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x33420c` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x33420c` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x33420c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x33420c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x33420c` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x33420c` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x33420c` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x33420c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x33420c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x33420c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x33420c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x33420c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x33420c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xbfddd8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x33420c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x33420c` | **CAST** | `(unique, 0x10000492, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 181 | `0x334218` | **COPY** | `(ram, 0xbfde28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x33421c` | **COPY** | `(ram, 0xbfddd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x334224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92f148, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x334238` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000ea, 8), (unique, 0x100001ba, 8),...` | Direct function call |
| 185 | `0x334238` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x334238` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x334238` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x334238` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(unique, 0x1000045a, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x334238` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x334238` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x334238` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x334238` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x334238` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x334238` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x334238` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x334238` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x334238` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x334238` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x334238` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x334238` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x55d12c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x334238` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x334238` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xbfddd8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x334238` | **COPY** | `(unique, 0x1000045a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 204 | `0x334254` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xbfde30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x334254` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x334254` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 207 | `0x334260` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x334260` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x334260` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x334260` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x334260` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x334260` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x334260` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x334260` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x334264` | **CALL** | `` | `(ram, 0x3288e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 224 | `0x334264` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x334264` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x334264` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x334264` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x334264` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x334264` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x334264` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x334264` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x334264` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x334264` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x334264` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x334264` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x334264` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x334264` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x334264` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x334268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100004a2, 8)` | Store value to memory address |
| 240 | `0x334268` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x334268` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x334268` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x334268` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x334268` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x334268` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x334268` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x334268` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x334268` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x334268` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x334268` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x334268` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x334268` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x334268` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x334268` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x334268` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x92f1e0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x334268` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x334268` | **CAST** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 258 | `0x33426c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 259 | `0x33426c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x33426c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x33426c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x33426c` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x33426c` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x33426c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x33426c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x33426c` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x33426c` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x33426c` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x33426c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x33426c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x33426c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x33426c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x33426c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x33426c` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x33426c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x33426c` | **INT_ADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x2, 8)` | Integer addition |
| 277 | `0x33426c` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 278 | `0x33426c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b2, 8)` | Type cast without changing bit representation |
| 279 | `0x334270` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x334270` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x334270` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| 282 | `0x334274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004c2, 8), (unique, 0x100001ea, 8)` | Integer inequality comparison (!=) |
| 283 | `0x334274` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xc01308, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x334274` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x334278` | **CBRANCH** | `` | `(ram, 0x334260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x33427c` | **COPY** | `(ram, 0xbfde30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x334298` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000f2, 8), (unique, 0x100001d2, 8),...` | Direct function call |
| 288 | `0x334298` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x334298` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x334298` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x334298` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x334298` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x334298` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x334298` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x334298` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x334298` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x334298` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x334298` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x334298` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x334298` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x334298` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x334298` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x334298` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x55d130, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x334298` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x334298` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xbfde30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3342a8` | **CALL** | `` | `(ram, 0x3288e0, 8), (unique, 0x100004ca, 8)` | Direct function call |
| 307 | `0x3342a8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3342a8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3342a8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3342a8` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3342a8` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3342a8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3342a8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3342a8` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3342a8` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3342a8` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3342a8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3342a8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3342a8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3342a8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3342a8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3342a8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xc01308, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3342a8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3342a8` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 325 | `0x3342ac` | **PIECE** | `(ram, 0xc01358, 4)` | `(ram, 0xc0135a, 2), (ram, 0xc01358, 2)` | Concatenate two values into a larger one |
| 326 | `0x3342ac` | **COPY** | `(ram, 0xc01358, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 327 | `0x3342ac` | **COPY** | `(ram, 0xc0135a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 328 | `0x3342bc` | **COPY** | `(ram, 0xc0135e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 329 | `0x3342c0` | **COPY** | `(ram, 0xc01308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x3342c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92f278, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3342dc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000fa, 8), (unique, 0x100001e2, 8),...` | Direct function call |
| 332 | `0x3342dc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3342dc` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3342dc` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3342dc` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3342dc` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3342dc` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3342dc` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3342dc` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(unique, 0x10000462, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3342dc` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3342dc` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3342dc` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3342dc` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3342dc` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3342dc` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3342dc` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3342dc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x55d134, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3342dc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3342dc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xc01308, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3342dc` | **COPY** | `(unique, 0x10000462, 8)` | `(unique, 0x100004d2, 8)` | Direct copy/assignment of a value |
| 351 | `0x3342dc` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 352 | `0x3342f0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1188, 8)` | Direct copy/assignment of a value |
| 353 | `0x3342f4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xc01360, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3342f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3342f8` | **COPY** | `(unique, 0x1000043a, 8)` | `(unique, 0x100004da, 8)` | Direct copy/assignment of a value |
| 356 | `0x3342f8` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 357 | `0x3342fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000043a, 8), (unique, 0x10000442, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3342fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3342fc` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x334300` | **CALL** | `` | `(ram, 0x3288e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 375 | `0x334300` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x334300` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x334300` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x334300` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x334300` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x334300` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x334300` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x334300` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x334300` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x334300` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x334300` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x334300` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x334300` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x334300` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x334300` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x334304` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 391 | `0x334308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100004ea, 8)` | Store value to memory address |
| 392 | `0x334308` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x334308` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x334308` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x334308` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x334308` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x334308` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x334308` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x334308` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x334308` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x334308` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x334308` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x334308` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x334308` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x334308` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x334308` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x334308` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x92f450, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x334308` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x334308` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x334308` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x334308` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x334308` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 413 | `0x334308` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 414 | `0x33430c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x33430c` | **CBRANCH** | `` | `(ram, 0x3342fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x33430c` | **COPY** | `(unique, 0x10000442, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 417 | `0x334310` | **COPY** | `(ram, 0xc01360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x334328` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000102, 8), (unique, 0x10000202, 8),...` | Direct function call |
| 419 | `0x334328` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x334328` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x334328` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x334328` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x334328` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x334328` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x334328` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x334328` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x334328` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x334328` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x334328` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x334328` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x334328` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x334328` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x334328` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x334328` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x55d138, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x334328` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x334328` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xc01360, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x33433c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1cc0, 8)` | Direct copy/assignment of a value |
| 438 | `0x334340` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xc024f0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x334340` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000362, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x334348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x334348` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x334348` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x334348` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x334348` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x334348` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x334348` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x334348` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x334348` | **MULTIEQUAL** | `(unique, 0x10000362, 8)` | `(unique, 0x1000021a, 8), (unique, 0x100002fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x33434c` | **CALL** | `` | `(ram, 0x3288e0, 8), (unique, 0x100004f2, 8)` | Direct function call |
| 458 | `0x33434c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x33434c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x33434c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x33434c` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x33434c` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x33434c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x33434c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x33434c` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x33434c` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x33434c` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x33434c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x33434c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x33434c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x33434c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x33434c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x33434c` | **CAST** | `(unique, 0x100004f2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 474 | `0x334350` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 475 | `0x334354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000502, 8), (unique, 0x10000132, 8)` | Store value to memory address |
| 476 | `0x334354` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x334354` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x334354` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x334354` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x334354` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x334354` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x334354` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x334354` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x334354` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x334354` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x334354` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x334354` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x334354` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x334354` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x334354` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x334354` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x92f0a8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x334354` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x334354` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x100004fa, 8)` | Type cast without changing bit representation |
| 494 | `0x334354` | **CAST** | `(unique, 0x10000502, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 495 | `0x334358` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 496 | `0x334358` | **CBRANCH** | `` | `(ram, 0x334348, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 497 | `0x33435c` | **COPY** | `(ram, 0xc024f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 498 | `0x334374` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000010a, 8), (unique, 0x10000212, 8),...` | Direct function call |
| 499 | `0x334374` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x334374` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x334374` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x334374` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x334374` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x334374` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x334374` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x334374` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x334374` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x334374` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x334374` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x334374` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x334374` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x334374` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x334374` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x334374` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x55d13c, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x334374` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x334374` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xc024f0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x334384` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xc041b8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x334384` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x334384` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8)` | Type cast without changing bit representation |
| 520 | `0x334388` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x589c0, 8)` | Direct copy/assignment of a value |
| 521 | `0x33438c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x33438c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x33438c` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x334390` | **CALL** | `` | `(ram, 0x3261d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 539 | `0x334390` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x334390` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x334390` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x334390` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x334390` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x334390` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x334390` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x334390` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x334390` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x334390` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x334390` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x334390` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x334390` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x334390` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x334390` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x334394` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffff950, 8)` | Integer addition |
| 555 | `0x334398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x6b0, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x33439c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x33439c` | **CBRANCH** | `` | `(ram, 0x33438c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 558 | `0x3343a0` | **COPY** | `(ram, 0xc041b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 559 | `0x3343b8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000112, 8), (unique, 0x10000222, 8),...` | Direct function call |
| 560 | `0x3343b8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3343b8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3343b8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3343b8` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3343b8` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3343b8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3343b8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3343b8` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3343b8` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3343b8` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3343b8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3343b8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3343b8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3343b8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3343b8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3343b8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x55d140, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x3343b8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x3343b8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xc041b8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3343d0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xc5cb80, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3343d0` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3343d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000512, 8)` | Type cast without changing bit representation |
| 581 | `0x3343dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (ram, 0xbfde28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (ram, 0xc01310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (ram, 0xc01358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (ram, 0xc0135e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3343dc` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3343e0` | **CALL** | `` | `(ram, 0x3288e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 598 | `0x3343e0` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3343e0` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3343e0` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3343e0` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3343e0` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3343e0` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3343e0` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3343e0` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3343e0` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3343e0` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3343e0` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3343e0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3343e0` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3343e0` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3343e0` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3343e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (unique, 0x1000051a, 8)` | Store value to memory address |
| 614 | `0x3343e4` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3343e4` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3343e4` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3343e4` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3343e4` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3343e4` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3343e4` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3343e4` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3343e4` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3343e4` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3343e4` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3343e4` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3343e4` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3343e4` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3343e4` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3343e4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x92f310, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x3343e4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x3343e4` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 632 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1)` | Store value to memory address |
| 633 | `0x3343e8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3343e8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3343e8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3343e8` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3343e8` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3343e8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3343e8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3343e8` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3343e8` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3343e8` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3343e8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3343e8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3343e8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3343e8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3343e8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3343e8` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3343e8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x3343e8` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x3343e8` | **PTRADD** | `(unique, 0x10000392, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x3343e8` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3343e8` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3343e8` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x3343e8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x3343e8` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x3343e8` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x3343e8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x3343e8` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3343e8` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x3343e8` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3343e8` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x3343e8` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x3343e8` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3343e8` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x3343e8` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x3343e8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3343e8` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x3343e8` | **PTRADD** | `(unique, 0x10000422, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3343e8` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x3343e8` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 673 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 674 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 675 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 676 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1)` | Store value to memory address |
| 677 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1)` | Store value to memory address |
| 678 | `0x3343e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1)` | Store value to memory address |
| 679 | `0x3343ec` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3343ec` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000034a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3343ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 682 | `0x3343f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000052a, 8), (unique, 0x10000242, 8)` | Integer inequality comparison (!=) |
| 683 | `0x3343f0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xc64dd8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3343f0` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 685 | `0x3343f4` | **CBRANCH** | `` | `(ram, 0x3343dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 686 | `0x3343f8` | **COPY** | `(ram, 0xc5cb80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 687 | `0x334410` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000011a, 8), (unique, 0x10000232, 8),...` | Direct function call |
| 688 | `0x334410` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x334410` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x334410` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x334410` | **INDIRECT** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x334410` | **INDIRECT** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x334410` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x334410` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x334410` | **INDIRECT** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x334410` | **INDIRECT** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x334410` | **INDIRECT** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x334410` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x334410` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x334410` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x334410` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x334410` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x334410` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0x55d144, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x334410` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x334410` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xc5cb80, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x334424` | **COPY** | `(ram, 0xc64dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 707 | `0x33442c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 708 | `0x33442c` | **COPY** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4)` | Direct copy/assignment of a value |
| 709 | `0x33442c` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4)` | Direct copy/assignment of a value |
| 710 | `0x33442c` | **COPY** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4)` | Direct copy/assignment of a value |
| 711 | `0x33442c` | **COPY** | `(ram, 0xbfdde0, 8)` | `(ram, 0xbfdde0, 8)` | Direct copy/assignment of a value |
| 712 | `0x33442c` | **COPY** | `(ram, 0xbfde28, 4)` | `(ram, 0xbfde28, 4)` | Direct copy/assignment of a value |
| 713 | `0x33442c` | **COPY** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4)` | Direct copy/assignment of a value |
| 714 | `0x33442c` | **COPY** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4)` | Direct copy/assignment of a value |
| 715 | `0x33442c` | **COPY** | `(ram, 0xc01310, 8)` | `(ram, 0xc01310, 8)` | Direct copy/assignment of a value |
| 716 | `0x33442c` | **COPY** | `(ram, 0xc01358, 4)` | `(ram, 0xc01358, 4)` | Direct copy/assignment of a value |
| 717 | `0x33442c` | **COPY** | `(ram, 0xc0135e, 2)` | `(ram, 0xc0135e, 2)` | Direct copy/assignment of a value |
| 718 | `0x33442c` | **COPY** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4)` | Direct copy/assignment of a value |
| 719 | `0x33442c` | **COPY** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4)` | Direct copy/assignment of a value |
| 720 | `0x33442c` | **COPY** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4)` | Direct copy/assignment of a value |
| 721 | `0x33442c` | **COPY** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4)` | Direct copy/assignment of a value |
| 722 | `0x33442c` | **COPY** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (register, 0x40a8, 8) | ? | — | 60 | 998 | 938 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 42 | 998 | 956 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 60 | 998 | 938 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 113 | 997 | 884 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 95 | 997 | 902 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 113 | 997 | 884 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 337 | 996 | 659 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 319 | 996 | 677 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 337 | 996 | 659 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 390 | 995 | 605 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 372 | 995 | 623 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 390 | 995 | 605 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 436 | 994 | 558 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 432 | 994 | 562 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 436 | 994 | 558 |
| puVar3 | (register, 0x40a0, 8) | ? | — | 1750 | 1828 | 78 |
| puVar3 | (register, 0x40a0, 8) | ? | — | 1768 | 1843 | 75 |
| pCVar2 | (unique, 0x1000021a, 8) | ? | — | 1740 | 1781 | 41 |
| pCVar2 | (unique, 0x100002fa, 8) | ? | — | 1781 | 1842 | 61 |
| pCVar2 | (unique, 0x10000362, 8) | ? | — | 1781 | 1783 | 2 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 988 | 1830 | 842 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 988 | 1835 | 847 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 984 | 1845 | 861 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 984 | 1848 | 864 |
| pCVar4 | (unique, 0x1000043a, 8) | ? | — | 987 | 1818 | 831 |
| pCVar4 | (unique, 0x10000442, 8) | ? | — | 987 | 1819 | 832 |
| pCVar4 | (unique, 0x1000044a, 8) | ? | — | 990 | 1820 | 830 |
| pCVar4 | (unique, 0x10000452, 8) | ? | — | 990 | 1821 | 831 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 59 | 1748 | 1689 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 218 | 1759 | 1541 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 336 | 1766 | 1430 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 498 | 1808 | 1310 |
| this | (unique, 0x23700, 8) | ? | — | 985 | 1844 | 859 |
| this | (unique, 0x23700, 8) | ? | — | 985 | 1772 | 787 |
| this | (register, 0x40a0, 8) | ? | — | 435 | 1772 | 1337 |
| pCVar1 | (unique, 0x100001b2, 8) | ? | — | 1727 | 1780 | 53 |
| pCVar1 | (unique, 0x1000026a, 8) | ? | — | 1780 | 1827 | 47 |
| pCVar1 | (unique, 0x1000035a, 8) | ? | — | 1780 | 1782 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a8, 8) | 0x334180 | INT_ADD@0x334188 |
| lVar5 | (register, 0x40a8, 8) | 0x3341cc | INT_ADD@0x3341d4 |
| lVar5 | (register, 0x40a8, 8) | 0x3342fc | INT_ADD@0x334304 |
| lVar5 | (register, 0x40a8, 8) | 0x334348 | INT_ADD@0x334350 |
| lVar5 | (register, 0x40a8, 8) | 0x33438c | INT_ADD@0x334394 |
| pCVar2 | (unique, 0x10000362, 8) | 0x334348 | PTRSUB@0x334340 |
| pCVar4 | (register, 0x40a0, 8) | 0x334180 | CALL@0x334184, PTRADD@0x33418c, PTRSUB@0x33418c |
| pCVar4 | (register, 0x40a0, 8) | 0x334260 | CALL@0x334264, PTRSUB@0x334268, PTRADD@0x33426c, PTRADD@0x334270 |
| pCVar4 | (register, 0x40a0, 8) | 0x3342fc | CALL@0x334300, PTRADD@0x334308, PTRSUB@0x334308 |
| pCVar4 | (register, 0x40a0, 8) | 0x3343dc | CALL@0x3343e0, PTRSUB@0x3343e4, PTRADD@0x3343e8, PTRADD@0x3343e8, PTRADD@0x3343e8, PTRA... |
| this | (register, 0x40a0, 8) | 0x33438c | CALL@0x334390, PTRADD@0x334398 |
| pCVar1 | (unique, 0x1000035a, 8) | 0x3341cc | PTRSUB@0x3341c4 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 105

## Decompiler AST

Nodes: 1462 | Edges: 1461

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33414c | — |
| block_1 | BlockNode | B1 | 0x334180 | — |
| block_2 | BlockNode | B2 | 0x334194 | — |
| block_3 | BlockNode | B3 | 0x3341cc | — |
| block_4 | BlockNode | B4 | 0x3341e0 | — |
| block_5 | BlockNode | B5 | 0x334260 | — |
| block_6 | BlockNode | B6 | 0x33427c | — |
| block_7 | BlockNode | B7 | 0x3342fc | — |
| block_8 | BlockNode | B8 | 0x334310 | — |
| block_9 | BlockNode | B9 | 0x334348 | — |
| block_10 | BlockNode | B10 | 0x33435c | — |
| block_11 | BlockNode | B11 | 0x33438c | — |
| block_12 | BlockNode | B12 | 0x3343a0 | — |
| block_13 | BlockNode | B13 | 0x3343dc | — |
| block_14 | BlockNode | B14 | 0x3343f8 | — |
| stmt_0 | StmtNode | assignment | 0x334174 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0xf6180, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x334178 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x334178 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33417c | 3 |
| expr_7 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000046a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33417c | 4 |
| expr_9 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x334180 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000044a, 8), (unique, 0x10000452, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x334180 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x334180 | 7 |
| expr_15 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x334180 | 8 |
| expr_17 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334180 | 9 |
| expr_19 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334180 | 10 |
| expr_21 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x334180 | 11 |
| expr_23 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x334180 | 12 |
| expr_25 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334180 | 13 |
| expr_27 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x334180 | 14 |
| expr_29 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (ram, 0xc01310, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x334180 | 15 |
| expr_31 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (ram, 0xc01358, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334180 | 16 |
| expr_33 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x334180 | 17 |
| expr_35 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x334180 | 18 |
| expr_37 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x334180 | 19 |
| expr_39 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x334180 | 20 |
| expr_41 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x334180 | 21 |
| expr_43 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_44 | StmtNode | call | 0x334184 | 22 |
| expr_45 | ExprNode | None (ram, 0x3288e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x334184 | 23 |
| expr_47 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x334184 | 24 |
| expr_49 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x334184 | 25 |
| expr_51 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x334184 | 26 |
| expr_53 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334184 | 27 |
| expr_55 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x334184 | 28 |
| expr_57 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x334184 | 29 |
| expr_59 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x334184 | 30 |
| expr_61 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x334184 | 31 |
| expr_63 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x334184 | 32 |
| expr_65 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334184 | 33 |
| expr_67 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x334184 | 34 |
| expr_69 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x334184 | 35 |
| expr_71 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x334184 | 36 |
| expr_73 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x3b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x334184 | 37 |
| expr_75 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x334188 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x33418c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x10000472, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33418c | 40 |
| expr_81 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33418c | 41 |
| expr_83 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33418c | 42 |
| expr_85 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33418c | 43 |
| expr_87 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33418c | 44 |
| expr_89 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33418c | 45 |
| expr_91 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33418c | 46 |
| expr_93 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33418c | 47 |
| expr_95 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33418c | 48 |
| expr_97 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33418c | 49 |
| expr_99 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33418c | 50 |
| expr_101 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33418c | 51 |
| expr_103 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33418c | 52 |
| expr_105 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33418c | 53 |
| expr_107 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33418c | 54 |
| expr_109 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33418c | 55 |
| expr_111 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0x92eee8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33418c | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33418c | 57 |
| expr_115 | ExprNode | (unique, 0x1000025a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33418c | 58 |
| expr_117 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000122, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x334190 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x334190 | 60 |
| expr_121 | ExprNode | None (ram, 0x334180, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x334190 | 61 |
| expr_123 | ExprNode | (unique, 0x10000452, 8) (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x334194 | 62 |
| expr_125 | ExprNode | (ram, 0xb06668, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x3341ac | 63 |
| expr_127 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000da, 8), (unique, 0x1000019a, 8), (u... | — | — |
| stmt_128 | StmtNode | assignment | 0x3341ac | 64 |
| expr_129 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3341ac | 65 |
| expr_131 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3341ac | 66 |
| expr_133 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3341ac | 67 |
| expr_135 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3341ac | 68 |
| expr_137 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3341ac | 69 |
| expr_139 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3341ac | 70 |
| expr_141 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3341ac | 71 |
| expr_143 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3341ac | 72 |
| expr_145 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3341ac | 73 |
| expr_147 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3341ac | 74 |
| expr_149 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3341ac | 75 |
| expr_151 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3341ac | 76 |
| expr_153 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3341ac | 77 |
| expr_155 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3341ac | 78 |
| expr_157 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3341ac | 79 |
| expr_159 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x55d124, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3341ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3341ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3341c0 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (const, 0x15e0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3341c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xbfc7f0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3341c4 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3341cc | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3341cc | 86 |
| expr_173 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3341cc | 87 |
| expr_175 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3341cc | 88 |
| expr_177 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3341cc | 89 |
| expr_179 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3341cc | 90 |
| expr_181 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3341cc | 91 |
| expr_183 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3341cc | 92 |
| expr_185 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3341cc | 93 |
| expr_187 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (ram, 0xc01310, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3341cc | 94 |
| expr_189 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (ram, 0xc01358, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3341cc | 95 |
| expr_191 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x3341cc | 96 |
| expr_193 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3341cc | 97 |
| expr_195 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3341cc | 98 |
| expr_197 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3341cc | 99 |
| expr_199 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3341cc | 100 |
| expr_201 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3341cc | 101 |
| expr_203 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100001b2, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_204 | StmtNode | call | 0x3341d0 | 102 |
| expr_205 | ExprNode | None (ram, 0x3288e0, 8), (unique, 0x1000047a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3341d0 | 103 |
| expr_207 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x70, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3341d0 | 104 |
| expr_209 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x70, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3341d0 | 105 |
| expr_211 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x70, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3341d0 | 106 |
| expr_213 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x70, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3341d0 | 107 |
| expr_215 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x70, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3341d0 | 108 |
| expr_217 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x70, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3341d0 | 109 |
| expr_219 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x70, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3341d0 | 110 |
| expr_221 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x70, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3341d0 | 111 |
| expr_223 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3341d0 | 112 |
| expr_225 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3341d0 | 113 |
| expr_227 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3341d0 | 114 |
| expr_229 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3341d0 | 115 |
| expr_231 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3341d0 | 116 |
| expr_233 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3341d0 | 117 |
| expr_235 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3341d0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000047a, 8) (register, 0x40a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3341d4 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3341d8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3341d8 | 121 |
| expr_243 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x75, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3341d8 | 122 |
| expr_245 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x75, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3341d8 | 123 |
| expr_247 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x75, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3341d8 | 124 |
| expr_249 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x75, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3341d8 | 125 |
| expr_251 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x75, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3341d8 | 126 |
| expr_253 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x75, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3341d8 | 127 |
| expr_255 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x75, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3341d8 | 128 |
| expr_257 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x75, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3341d8 | 129 |
| expr_259 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x75, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3341d8 | 130 |
| expr_261 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x75, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3341d8 | 131 |
| expr_263 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x75, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3341d8 | 132 |
| expr_265 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x75, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3341d8 | 133 |
| expr_267 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x75, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3341d8 | 134 |
| expr_269 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x75, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3341d8 | 135 |
| expr_271 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x75, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3341d8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0x92ef80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3341d8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000482, 8) (register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3341d8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000482, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3341d8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000048a, 8) (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3341dc | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3341dc | 141 |
| expr_283 | ExprNode | None (ram, 0x3341cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3341e0 | 142 |
| expr_285 | ExprNode | (ram, 0xbfc7f0, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | call | 0x3341fc | 143 |
| expr_287 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000e2, 8), (unique, 0x100001aa, 8), (u... | — | — |
| stmt_288 | StmtNode | assignment | 0x3341fc | 144 |
| expr_289 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x89, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3341fc | 145 |
| expr_291 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x89, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3341fc | 146 |
| expr_293 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x89, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3341fc | 147 |
| expr_295 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x89, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3341fc | 148 |
| expr_297 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x89, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3341fc | 149 |
| expr_299 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x89, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3341fc | 150 |
| expr_301 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x89, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3341fc | 151 |
| expr_303 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x89, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3341fc | 152 |
| expr_305 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x89, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3341fc | 153 |
| expr_307 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x89, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3341fc | 154 |
| expr_309 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x89, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3341fc | 155 |
| expr_311 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x89, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3341fc | 156 |
| expr_313 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x89, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3341fc | 157 |
| expr_315 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x89, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3341fc | 158 |
| expr_317 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x89, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3341fc | 159 |
| expr_319 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x55d128, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3341fc | 160 |
| expr_321 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3341fc | 161 |
| expr_323 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xbfc7f0, 8) | — | — |
| stmt_324 | StmtNode | call | 0x33420c | 162 |
| expr_325 | ExprNode | None (ram, 0x3288e0, 8), (unique, 0x10000492, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33420c | 163 |
| expr_327 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x9a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33420c | 164 |
| expr_329 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x9a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x33420c | 165 |
| expr_331 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x9a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33420c | 166 |
| expr_333 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0x9a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33420c | 167 |
| expr_335 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0x9a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33420c | 168 |
| expr_337 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x9a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33420c | 169 |
| expr_339 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x9a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33420c | 170 |
| expr_341 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0x9a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33420c | 171 |
| expr_343 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0x9a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33420c | 172 |
| expr_345 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0x9a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33420c | 173 |
| expr_347 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x9a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33420c | 174 |
| expr_349 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x9a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33420c | 175 |
| expr_351 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x9a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33420c | 176 |
| expr_353 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x9a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33420c | 177 |
| expr_355 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x9a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33420c | 178 |
| expr_357 | ExprNode | (unique, 0x100001c2, 8) (const, 0x0, 8), (const, 0xbfddd8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33420c | 179 |
| expr_359 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33420c | 180 |
| expr_361 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x334218 | 181 |
| expr_363 | ExprNode | (ram, 0xbfde28, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33421c | 182 |
| expr_365 | ExprNode | (ram, 0xbfddd8, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x334224 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92f148, 8) | — | — |
| stmt_368 | StmtNode | call | 0x334238 | 184 |
| expr_369 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000ea, 8), (unique, 0x100001ba, 8), (u... | — | — |
| stmt_370 | StmtNode | assignment | 0x334238 | 185 |
| expr_371 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xb3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x334238 | 186 |
| expr_373 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xb3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x334238 | 187 |
| expr_375 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xb3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x334238 | 188 |
| expr_377 | ExprNode | (ram, 0xbfdde0, 8) (unique, 0x1000045a, 8), (const, 0xb3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x334238 | 189 |
| expr_379 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0xb3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x334238 | 190 |
| expr_381 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xb3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x334238 | 191 |
| expr_383 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xb3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x334238 | 192 |
| expr_385 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0xb3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x334238 | 193 |
| expr_387 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0xb3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x334238 | 194 |
| expr_389 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0xb3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x334238 | 195 |
| expr_391 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xb3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x334238 | 196 |
| expr_393 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xb3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x334238 | 197 |
| expr_395 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xb3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x334238 | 198 |
| expr_397 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xb3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x334238 | 199 |
| expr_399 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xb3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x334238 | 200 |
| expr_401 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x55d12c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x334238 | 201 |
| expr_403 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x334238 | 202 |
| expr_405 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xbfddd8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x334238 | 203 |
| expr_407 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x334254 | 204 |
| expr_409 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0xbfde30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x334254 | 205 |
| expr_411 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x334254 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x334260 | 207 |
| expr_415 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x334260 | 208 |
| expr_417 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x334260 | 209 |
| expr_419 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x334260 | 210 |
| expr_421 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x334260 | 211 |
| expr_423 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x334260 | 212 |
| expr_425 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x334260 | 213 |
| expr_427 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x334260 | 214 |
| expr_429 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x334260 | 215 |
| expr_431 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (ram, 0xc01310, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x334260 | 216 |
| expr_433 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (ram, 0xc01358, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x334260 | 217 |
| expr_435 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x334260 | 218 |
| expr_437 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x334260 | 219 |
| expr_439 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x334260 | 220 |
| expr_441 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x334260 | 221 |
| expr_443 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x334260 | 222 |
| expr_445 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_446 | StmtNode | call | 0x334264 | 223 |
| expr_447 | ExprNode | None (ram, 0x3288e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x334264 | 224 |
| expr_449 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xda, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x334264 | 225 |
| expr_451 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xda, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x334264 | 226 |
| expr_453 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xda, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x334264 | 227 |
| expr_455 | ExprNode | (ram, 0xbfdde0, 8) (ram, 0xbfdde0, 8), (const, 0xda, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x334264 | 228 |
| expr_457 | ExprNode | (ram, 0xbfde28, 4) (ram, 0xbfde28, 4), (const, 0xda, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x334264 | 229 |
| expr_459 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xda, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x334264 | 230 |
| expr_461 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xda, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x334264 | 231 |
| expr_463 | ExprNode | (ram, 0xc01310, 8) (ram, 0xc01310, 8), (const, 0xda, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x334264 | 232 |
| expr_465 | ExprNode | (ram, 0xc01358, 4) (ram, 0xc01358, 4), (const, 0xda, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x334264 | 233 |
| expr_467 | ExprNode | (ram, 0xc0135e, 2) (ram, 0xc0135e, 2), (const, 0xda, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x334264 | 234 |
| expr_469 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xda, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x334264 | 235 |
| expr_471 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xda, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x334264 | 236 |
| expr_473 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xda, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x334264 | 237 |
| expr_475 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xda, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x334264 | 238 |
| expr_477 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xda, 4) | — | — |
| stmt_478 | StmtNode | store | 0x334268 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100004a2, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x334268 | 240 |
| expr_481 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xdc, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x334268 | 241 |
| expr_483 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xdc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334174 | (register, 0x40a8, 8) = copy((const, 0xf6180, 8)) | (register, 0x40a8, 8) | (const, 0xf6180, 8) | inferred |
| 1 | 0x334178 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 2 | 0x334178 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 3 | 0x33417c | (unique, 0x1000044a, 8) = copy((unique, 0x1000046a, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000046a, 8) | inferred |
| 4 | 0x33417c | (unique, 0x1000046a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046a, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x334180 | (register, 0x40a0, 8) = phi((unique, 0x1000044a, 8), (unique, 0x10000452, 8)) | (register, 0x40a0, 8) | (unique, 0x1000044a, 8), (unique, 0x10000452, 8) | inferred |
| 6 | 0x334180 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x334180 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 8 | 0x334180 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 9 | 0x334180 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 10 | 0x334180 | (ram, 0xbfdde0, 8) = phi((ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | inferred |
| 11 | 0x334180 | (ram, 0xbfde28, 4) = phi((ram, 0xbfde28, 4), (ram, 0xbfde28, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | inferred |
| 12 | 0x334180 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 13 | 0x334180 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 14 | 0x334180 | (ram, 0xc01310, 8) = phi((ram, 0xc01310, 8), (ram, 0xc01310, 8)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (ram, 0xc01310, 8) | inferred |
| 15 | 0x334180 | (ram, 0xc01358, 4) = phi((ram, 0xc01358, 4), (ram, 0xc01358, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (ram, 0xc01358, 4) | inferred |
| 16 | 0x334180 | (ram, 0xc0135e, 2) = phi((ram, 0xc0135e, 2), (ram, 0xc0135e, 2)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | inferred |
| 17 | 0x334180 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 18 | 0x334180 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 19 | 0x334180 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 20 | 0x334180 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 21 | 0x334180 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 22 | 0x334184 | (ram, 0x3288e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3288e0, 8), (register, 0x40a0, 8) | inferred |
| 23 | 0x334184 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x3b, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x3b, 4) | inferred |
| 24 | 0x334184 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x3b, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x334184 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x3b, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x334184 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x3b, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x334184 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x3b, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x3b, 4) | inferred |
| 28 | 0x334184 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x3b, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x3b, 4) | inferred |
| 29 | 0x334184 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x3b, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x3b, 4) | inferred |
| 30 | 0x334184 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x3b, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x3b, 4) | inferred |
| 31 | 0x334184 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x3b, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x3b, 4) | inferred |
| 32 | 0x334184 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x3b, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x3b, 4) | inferred |
| 33 | 0x334184 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x3b, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x3b, 4) | inferred |
| 34 | 0x334184 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x3b, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x3b, 4) | inferred |
| 35 | 0x334184 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x3b, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x3b, 4) | inferred |
| 36 | 0x334184 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x3b, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x3b, 4) | inferred |
| 37 | 0x334184 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x3b, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x3b, 4) | inferred |
| 38 | 0x334188 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffb8, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 39 | 0x33418c | *((unique, 0x1000025a, 8)) = (unique, 0x10000472, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x10000472, 8) | exact |
| 40 | 0x33418c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x40, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x40, 4) | inferred |
| 41 | 0x33418c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x40, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x40, 4) | inferred |
| 42 | 0x33418c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x40, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x40, 4) | inferred |
| 43 | 0x33418c | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x40, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x40, 4) | inferred |
| 44 | 0x33418c | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x40, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x40, 4) | inferred |
| 45 | 0x33418c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x40, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x40, 4) | inferred |
| 46 | 0x33418c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x40, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x40, 4) | inferred |
| 47 | 0x33418c | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x40, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x40, 4) | inferred |
| 48 | 0x33418c | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x40, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x40, 4) | inferred |
| 49 | 0x33418c | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x40, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x40, 4) | inferred |
| 50 | 0x33418c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x40, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x40, 4) | inferred |
| 51 | 0x33418c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x40, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x40, 4) | inferred |
| 52 | 0x33418c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x40, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x40, 4) | inferred |
| 53 | 0x33418c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x40, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x40, 4) | inferred |
| 54 | 0x33418c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x40, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x40, 4) | inferred |
| 55 | 0x33418c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0x92eee8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0x92eee8, 8) | inferred |
| 56 | 0x33418c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 57 | 0x33418c | (unique, 0x1000025a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x33418c | (unique, 0x10000472, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000122, 8) | inferred |
| 59 | 0x334190 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x334190 | if ((unique, 0x31400, 1)) goto (ram, 0x334180, 1) |  | (ram, 0x334180, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x334190 | (unique, 0x10000452, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000452, 8) | (register, 0x40a0, 8) | inferred |
| 62 | 0x334194 | (ram, 0xb06668, 4) = copy((const, 0x0, 4)) | (ram, 0xb06668, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x3341ac | (ram, 0x326810, 8)((unique, 0x100000da, 8), (unique, 0x1000019a, 8), (unique, 0x10000152, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000da, 8), (unique, 0x1000019a, 8... | inferred |
| 64 | 0x3341ac | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x53, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x53, 4) | inferred |
| 65 | 0x3341ac | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x53, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x53, 4) | inferred |
| 66 | 0x3341ac | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x53, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x53, 4) | inferred |
| 67 | 0x3341ac | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x53, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x53, 4) | inferred |
| 68 | 0x3341ac | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x53, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x53, 4) | inferred |
| 69 | 0x3341ac | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x53, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x53, 4) | inferred |
| 70 | 0x3341ac | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x53, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x53, 4) | inferred |
| 71 | 0x3341ac | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x53, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x53, 4) | inferred |
| 72 | 0x3341ac | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x53, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x53, 4) | inferred |
| 73 | 0x3341ac | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x53, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x53, 4) | inferred |
| 74 | 0x3341ac | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x53, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x53, 4) | inferred |
| 75 | 0x3341ac | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x53, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x53, 4) | inferred |
| 76 | 0x3341ac | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x53, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x53, 4) | inferred |
| 77 | 0x3341ac | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x53, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x53, 4) | inferred |
| 78 | 0x3341ac | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x53, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x53, 4) | inferred |
| 79 | 0x3341ac | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x55d124, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x55d124, 8) | inferred |
| 80 | 0x3341ac | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 81 | 0x3341ac | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 82 | 0x3341c0 | (register, 0x40a8, 8) = copy((const, 0x15e0, 8)) | (register, 0x40a8, 8) | (const, 0x15e0, 8) | inferred |
| 83 | 0x3341c4 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xbfc7f0, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xbfc7f0, 8) | inferred |
| 84 | 0x3341c4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3341cc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x3341cc | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 87 | 0x3341cc | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 88 | 0x3341cc | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 89 | 0x3341cc | (ram, 0xbfdde0, 8) = phi((ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | inferred |
| 90 | 0x3341cc | (ram, 0xbfde28, 4) = phi((ram, 0xbfde28, 4), (ram, 0xbfde28, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | inferred |
| 91 | 0x3341cc | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 92 | 0x3341cc | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 93 | 0x3341cc | (ram, 0xc01310, 8) = phi((ram, 0xc01310, 8), (ram, 0xc01310, 8)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (ram, 0xc01310, 8) | inferred |
| 94 | 0x3341cc | (ram, 0xc01358, 4) = phi((ram, 0xc01358, 4), (ram, 0xc01358, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (ram, 0xc01358, 4) | inferred |
| 95 | 0x3341cc | (ram, 0xc0135e, 2) = phi((ram, 0xc0135e, 2), (ram, 0xc0135e, 2)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | inferred |
| 96 | 0x3341cc | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 97 | 0x3341cc | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 98 | 0x3341cc | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 99 | 0x3341cc | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 100 | 0x3341cc | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 101 | 0x3341cc | (unique, 0x1000035a, 8) = phi((unique, 0x100001b2, 8), (unique, 0x1000026a, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100001b2, 8), (unique, 0x1000026a, 8) | inferred |
| 102 | 0x3341d0 | (ram, 0x3288e0, 8)((unique, 0x1000047a, 8)) |  | (ram, 0x3288e0, 8), (unique, 0x1000047a, 8) | inferred |
| 103 | 0x3341d0 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x70, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x70, 4) | inferred |
| 104 | 0x3341d0 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x70, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x70, 4) | inferred |
| 105 | 0x3341d0 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x70, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x70, 4) | inferred |
| 106 | 0x3341d0 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x70, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x70, 4) | inferred |
| 107 | 0x3341d0 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x70, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x70, 4) | inferred |
| 108 | 0x3341d0 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x70, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x70, 4) | inferred |
| 109 | 0x3341d0 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x70, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x70, 4) | inferred |
| 110 | 0x3341d0 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x70, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x70, 4) | inferred |
| 111 | 0x3341d0 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x70, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x70, 4) | inferred |
| 112 | 0x3341d0 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x70, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x70, 4) | inferred |
| 113 | 0x3341d0 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x70, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x70, 4) | inferred |
| 114 | 0x3341d0 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x70, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x70, 4) | inferred |
| 115 | 0x3341d0 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x70, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x70, 4) | inferred |
| 116 | 0x3341d0 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x70, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x70, 4) | inferred |
| 117 | 0x3341d0 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x70, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x70, 4) | inferred |
| 118 | 0x3341d0 | (unique, 0x1000047a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000047a, 8) | (register, 0x40a0, 8) | inferred |
| 119 | 0x3341d4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffb0, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 120 | 0x3341d8 | *((unique, 0x1000048a, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x1000012a, 8) | exact |
| 121 | 0x3341d8 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x75, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x75, 4) | inferred |
| 122 | 0x3341d8 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x75, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x75, 4) | inferred |
| 123 | 0x3341d8 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x75, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x75, 4) | inferred |
| 124 | 0x3341d8 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x75, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x75, 4) | inferred |
| 125 | 0x3341d8 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x75, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x75, 4) | inferred |
| 126 | 0x3341d8 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x75, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x75, 4) | inferred |
| 127 | 0x3341d8 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x75, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x75, 4) | inferred |
| 128 | 0x3341d8 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x75, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x75, 4) | inferred |
| 129 | 0x3341d8 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x75, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x75, 4) | inferred |
| 130 | 0x3341d8 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x75, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x75, 4) | inferred |
| 131 | 0x3341d8 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x75, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x75, 4) | inferred |
| 132 | 0x3341d8 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x75, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x75, 4) | inferred |
| 133 | 0x3341d8 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x75, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x75, 4) | inferred |
| 134 | 0x3341d8 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x75, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x75, 4) | inferred |
| 135 | 0x3341d8 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x75, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x75, 4) | inferred |
| 136 | 0x3341d8 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0x92ef80, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0x92ef80, 8) | inferred |
| 137 | 0x3341d8 | (unique, 0x10000482, 8) = ptradd((register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0x10000482, 8) | (register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3341d8 | (unique, 0x1000026a, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000482, 8) | inferred |
| 139 | 0x3341d8 | (unique, 0x1000048a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000048a, 8) | (register, 0x40a0, 8) | inferred |
| 140 | 0x3341dc | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3341dc | if ((unique, 0x31400, 1)) goto (ram, 0x3341cc, 1) |  | (ram, 0x3341cc, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x3341e0 | (ram, 0xbfc7f0, 4) = copy((const, 0x0, 4)) | (ram, 0xbfc7f0, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x3341fc | (ram, 0x326810, 8)((unique, 0x100000e2, 8), (unique, 0x100001aa, 8), (unique, 0x1000015a, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000e2, 8), (unique, 0x100001aa, 8... | inferred |
| 144 | 0x3341fc | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x89, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x89, 4) | inferred |
| 145 | 0x3341fc | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x89, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x89, 4) | inferred |
| 146 | 0x3341fc | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x89, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x89, 4) | inferred |
| 147 | 0x3341fc | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x89, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x89, 4) | inferred |
| 148 | 0x3341fc | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x89, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x89, 4) | inferred |
| 149 | 0x3341fc | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x89, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x89, 4) | inferred |
| 150 | 0x3341fc | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x89, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x89, 4) | inferred |
| 151 | 0x3341fc | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x89, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x89, 4) | inferred |
| 152 | 0x3341fc | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x89, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x89, 4) | inferred |
| 153 | 0x3341fc | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x89, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x89, 4) | inferred |
| 154 | 0x3341fc | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x89, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x89, 4) | inferred |
| 155 | 0x3341fc | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x89, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x89, 4) | inferred |
| 156 | 0x3341fc | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x89, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x89, 4) | inferred |
| 157 | 0x3341fc | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x89, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x89, 4) | inferred |
| 158 | 0x3341fc | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x89, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x89, 4) | inferred |
| 159 | 0x3341fc | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x55d128, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x55d128, 8) | inferred |
| 160 | 0x3341fc | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 161 | 0x3341fc | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xbfc7f0, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xbfc7f0, 8) | inferred |
| 162 | 0x33420c | (ram, 0x3288e0, 8)((unique, 0x10000492, 8)) |  | (ram, 0x3288e0, 8), (unique, 0x10000492, 8) | inferred |
| 163 | 0x33420c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x9a, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x9a, 4) | inferred |
| 164 | 0x33420c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x9a, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x9a, 4) | inferred |
| 165 | 0x33420c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x9a, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x9a, 4) | inferred |
| 166 | 0x33420c | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x9a, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x9a, 4) | inferred |
| 167 | 0x33420c | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x9a, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x9a, 4) | inferred |
| 168 | 0x33420c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x9a, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x9a, 4) | inferred |
| 169 | 0x33420c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x9a, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x9a, 4) | inferred |
| 170 | 0x33420c | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x9a, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x9a, 4) | inferred |
| 171 | 0x33420c | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x9a, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x9a, 4) | inferred |
| 172 | 0x33420c | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x9a, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x9a, 4) | inferred |
| 173 | 0x33420c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x9a, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x9a, 4) | inferred |
| 174 | 0x33420c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x9a, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x9a, 4) | inferred |
| 175 | 0x33420c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x9a, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x9a, 4) | inferred |
| 176 | 0x33420c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x9a, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x9a, 4) | inferred |
| 177 | 0x33420c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x9a, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x9a, 4) | inferred |
| 178 | 0x33420c | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xbfddd8, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xbfddd8, 8) | inferred |
| 179 | 0x33420c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 180 | 0x33420c | (unique, 0x10000492, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x10000492, 8) | (unique, 0x100001ca, 8) | inferred |
| 181 | 0x334218 | (ram, 0xbfde28, 4) = copy((const, 0x0, 4)) | (ram, 0xbfde28, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x33421c | (ram, 0xbfddd8, 4) = copy((const, 0x0, 4)) | (ram, 0xbfddd8, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x334224 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92f148, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92f148, 8) | inferred |
| 184 | 0x334238 | (ram, 0x326810, 8)((unique, 0x100000ea, 8), (unique, 0x100001ba, 8), (unique, 0x10000162, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000ea, 8), (unique, 0x100001ba, 8... | inferred |
| 185 | 0x334238 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xb3, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xb3, 4) | inferred |
| 186 | 0x334238 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xb3, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xb3, 4) | inferred |
| 187 | 0x334238 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xb3, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xb3, 4) | inferred |
| 188 | 0x334238 | (ram, 0xbfdde0, 8) = indirect((unique, 0x1000045a, 8), (const, 0xb3, 4)) | (ram, 0xbfdde0, 8) | (unique, 0x1000045a, 8), (const, 0xb3, 4) | inferred |
| 189 | 0x334238 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0xb3, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0xb3, 4) | inferred |
| 190 | 0x334238 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xb3, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xb3, 4) | inferred |
| 191 | 0x334238 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xb3, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xb3, 4) | inferred |
| 192 | 0x334238 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0xb3, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0xb3, 4) | inferred |
| 193 | 0x334238 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0xb3, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0xb3, 4) | inferred |
| 194 | 0x334238 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0xb3, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0xb3, 4) | inferred |
| 195 | 0x334238 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xb3, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xb3, 4) | inferred |
| 196 | 0x334238 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xb3, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xb3, 4) | inferred |
| 197 | 0x334238 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xb3, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xb3, 4) | inferred |
| 198 | 0x334238 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xb3, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xb3, 4) | inferred |
| 199 | 0x334238 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xb3, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xb3, 4) | inferred |
| 200 | 0x334238 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x55d12c, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x55d12c, 8) | inferred |
| 201 | 0x334238 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 202 | 0x334238 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xbfddd8, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xbfddd8, 8) | inferred |
| 203 | 0x334238 | (unique, 0x1000045a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045a, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x334254 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xbfde30, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xbfde30, 8) | inferred |
| 205 | 0x334254 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 206 | 0x334254 | (unique, 0x23700, 8) = cast((unique, 0x1000049a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8) | inferred |
| 207 | 0x334260 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x334260 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 209 | 0x334260 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 210 | 0x334260 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 211 | 0x334260 | (ram, 0xbfdde0, 8) = phi((ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | inferred |
| 212 | 0x334260 | (ram, 0xbfde28, 4) = phi((ram, 0xbfde28, 4), (ram, 0xbfde28, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | inferred |
| 213 | 0x334260 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 214 | 0x334260 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 215 | 0x334260 | (ram, 0xc01310, 8) = phi((ram, 0xc01310, 8), (ram, 0xc01310, 8)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (ram, 0xc01310, 8) | inferred |
| 216 | 0x334260 | (ram, 0xc01358, 4) = phi((ram, 0xc01358, 4), (ram, 0xc01358, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (ram, 0xc01358, 4) | inferred |
| 217 | 0x334260 | (ram, 0xc0135e, 2) = phi((ram, 0xc0135e, 2), (ram, 0xc0135e, 2)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | inferred |
| 218 | 0x334260 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 219 | 0x334260 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 220 | 0x334260 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 221 | 0x334260 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 222 | 0x334260 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 223 | 0x334264 | (ram, 0x3288e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3288e0, 8), (register, 0x40a0, 8) | inferred |
| 224 | 0x334264 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xda, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xda, 4) | inferred |
| 225 | 0x334264 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xda, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xda, 4) | inferred |
| 226 | 0x334264 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xda, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xda, 4) | inferred |
| 227 | 0x334264 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0xda, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0xda, 4) | inferred |
| 228 | 0x334264 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0xda, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0xda, 4) | inferred |
| 229 | 0x334264 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xda, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xda, 4) | inferred |
| 230 | 0x334264 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xda, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xda, 4) | inferred |
| 231 | 0x334264 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0xda, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0xda, 4) | inferred |
| 232 | 0x334264 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0xda, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0xda, 4) | inferred |
| 233 | 0x334264 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0xda, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0xda, 4) | inferred |
| 234 | 0x334264 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xda, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xda, 4) | inferred |
| 235 | 0x334264 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xda, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xda, 4) | inferred |
| 236 | 0x334264 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xda, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xda, 4) | inferred |
| 237 | 0x334264 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xda, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xda, 4) | inferred |
| 238 | 0x334264 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xda, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xda, 4) | inferred |
| 239 | 0x334268 | *((unique, 0x10000292, 8)) = (unique, 0x100004a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100004a2, 8) | exact |
| 240 | 0x334268 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xdc, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xdc, 4) | inferred |
| 241 | 0x334268 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xdc, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xdc, 4) | inferred |
| 242 | 0x334268 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xdc, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xdc, 4) | inferred |
| 243 | 0x334268 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0xdc, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0xdc, 4) | inferred |
| 244 | 0x334268 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0xdc, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0xdc, 4) | inferred |
| 245 | 0x334268 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xdc, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xdc, 4) | inferred |
| 246 | 0x334268 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xdc, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xdc, 4) | inferred |
| 247 | 0x334268 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0xdc, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0xdc, 4) | inferred |
| 248 | 0x334268 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0xdc, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0xdc, 4) | inferred |
| 249 | 0x334268 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0xdc, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0xdc, 4) | inferred |
| 250 | 0x334268 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xdc, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xdc, 4) | inferred |
| 251 | 0x334268 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xdc, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xdc, 4) | inferred |
| 252 | 0x334268 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xdc, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xdc, 4) | inferred |
| 253 | 0x334268 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xdc, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xdc, 4) | inferred |
| 254 | 0x334268 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xdc, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xdc, 4) | inferred |
| 255 | 0x334268 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f1e0, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x92f1e0, 8) | inferred |
| 256 | 0x334268 | (unique, 0x10000292, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 257 | 0x334268 | (unique, 0x100004a2, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000013a, 8) | inferred |
| 258 | 0x33426c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 259 | 0x33426c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xdf, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xdf, 4) | inferred |
| 260 | 0x33426c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xdf, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xdf, 4) | inferred |
| 261 | 0x33426c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xdf, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xdf, 4) | inferred |
| 262 | 0x33426c | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0xdf, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0xdf, 4) | inferred |
| 263 | 0x33426c | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0xdf, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0xdf, 4) | inferred |
| 264 | 0x33426c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xdf, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xdf, 4) | inferred |
| 265 | 0x33426c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xdf, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xdf, 4) | inferred |
| 266 | 0x33426c | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0xdf, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0xdf, 4) | inferred |
| 267 | 0x33426c | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0xdf, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0xdf, 4) | inferred |
| 268 | 0x33426c | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0xdf, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0xdf, 4) | inferred |
| 269 | 0x33426c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xdf, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xdf, 4) | inferred |
| 270 | 0x33426c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xdf, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xdf, 4) | inferred |
| 271 | 0x33426c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xdf, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xdf, 4) | inferred |
| 272 | 0x33426c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xdf, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xdf, 4) | inferred |
| 273 | 0x33426c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xdf, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xdf, 4) | inferred |
| 274 | 0x33426c | (unique, 0x1000029a, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000029a, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 275 | 0x33426c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 276 | 0x33426c | (unique, 0x100004b2, 8) = (unique, 0x100004aa, 8) + (const, 0x2, 8) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x2, 8) | exact |
| 277 | 0x33426c | (unique, 0x100004aa, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100002a2, 8) | inferred |
| 278 | 0x33426c | (unique, 0xbe00, 8) = cast((unique, 0x100004b2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b2, 8) | inferred |
| 279 | 0x334270 | (unique, 0x100002b2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100002b2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 280 | 0x334270 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x8, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8) | inferred |
| 281 | 0x334270 | (unique, 0x23700, 8) = cast((unique, 0x100004ba, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ba, 8) | inferred |
| 282 | 0x334274 | (register, 0x108, 1) = int_notequal((unique, 0x100004c2, 8), (unique, 0x100001ea, 8)) | (register, 0x108, 1) | (unique, 0x100004c2, 8), (unique, 0x100001ea, 8) | inferred |
| 283 | 0x334274 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xc01308, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xc01308, 8) | inferred |
| 284 | 0x334274 | (unique, 0x100004c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c2, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x334278 | if ((register, 0x108, 1)) goto (ram, 0x334260, 1) |  | (ram, 0x334260, 1), (register, 0x108, 1) | inferred |
| 286 | 0x33427c | (ram, 0xbfde30, 4) = copy((const, 0x0, 4)) | (ram, 0xbfde30, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x334298 | (ram, 0x326810, 8)((unique, 0x100000f2, 8), (unique, 0x100001d2, 8), (unique, 0x1000016a, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000f2, 8), (unique, 0x100001d2, 8... | inferred |
| 288 | 0x334298 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x103, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x103, 4) | inferred |
| 289 | 0x334298 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x103, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x103, 4) | inferred |
| 290 | 0x334298 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x103, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x103, 4) | inferred |
| 291 | 0x334298 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x103, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x103, 4) | inferred |
| 292 | 0x334298 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x103, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x103, 4) | inferred |
| 293 | 0x334298 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x103, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x103, 4) | inferred |
| 294 | 0x334298 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x103, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x103, 4) | inferred |
| 295 | 0x334298 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x103, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x103, 4) | inferred |
| 296 | 0x334298 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x103, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x103, 4) | inferred |
| 297 | 0x334298 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x103, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x103, 4) | inferred |
| 298 | 0x334298 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x103, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x103, 4) | inferred |
| 299 | 0x334298 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x103, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x103, 4) | inferred |
| 300 | 0x334298 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x103, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x103, 4) | inferred |
| 301 | 0x334298 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x103, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x103, 4) | inferred |
| 302 | 0x334298 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x103, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x103, 4) | inferred |
| 303 | 0x334298 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x55d130, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x55d130, 8) | inferred |
| 304 | 0x334298 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 305 | 0x334298 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xbfde30, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xbfde30, 8) | inferred |
| 306 | 0x3342a8 | (ram, 0x3288e0, 8)((unique, 0x100004ca, 8)) |  | (ram, 0x3288e0, 8), (unique, 0x100004ca, 8) | inferred |
| 307 | 0x3342a8 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x114, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x114, 4) | inferred |
| 308 | 0x3342a8 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x114, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x114, 4) | inferred |
| 309 | 0x3342a8 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x114, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x114, 4) | inferred |
| 310 | 0x3342a8 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x114, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x114, 4) | inferred |
| 311 | 0x3342a8 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x114, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x114, 4) | inferred |
| 312 | 0x3342a8 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x114, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x114, 4) | inferred |
| 313 | 0x3342a8 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x114, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x114, 4) | inferred |
| 314 | 0x3342a8 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x114, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x114, 4) | inferred |
| 315 | 0x3342a8 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x114, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x114, 4) | inferred |
| 316 | 0x3342a8 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x114, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x114, 4) | inferred |
| 317 | 0x3342a8 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x114, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x114, 4) | inferred |
| 318 | 0x3342a8 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x114, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x114, 4) | inferred |
| 319 | 0x3342a8 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x114, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x114, 4) | inferred |
| 320 | 0x3342a8 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x114, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x114, 4) | inferred |
| 321 | 0x3342a8 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x114, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x114, 4) | inferred |
| 322 | 0x3342a8 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xc01308, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xc01308, 8) | inferred |
| 323 | 0x3342a8 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3342a8 | (unique, 0x100004ca, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100001fa, 8) | inferred |
| 325 | 0x3342ac | (ram, 0xc01358, 4) = piece((ram, 0xc0135a, 2), (ram, 0xc01358, 2)) | (ram, 0xc01358, 4) | (ram, 0xc0135a, 2), (ram, 0xc01358, 2) | inferred |
| 326 | 0x3342ac | (ram, 0xc01358, 2) = copy((const, 0x0, 2)) | (ram, 0xc01358, 2) | (const, 0x0, 2) | inferred |
| 327 | 0x3342ac | (ram, 0xc0135a, 2) = copy((const, 0x0, 2)) | (ram, 0xc0135a, 2) | (const, 0x0, 2) | inferred |
| 328 | 0x3342bc | (ram, 0xc0135e, 2) = copy((const, 0xffff, 2)) | (ram, 0xc0135e, 2) | (const, 0xffff, 2) | inferred |
| 329 | 0x3342c0 | (ram, 0xc01308, 4) = copy((const, 0x0, 4)) | (ram, 0xc01308, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x3342c4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92f278, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92f278, 8) | inferred |
| 331 | 0x3342dc | (ram, 0x326810, 8)((unique, 0x100000fa, 8), (unique, 0x100001e2, 8), (unique, 0x10000172, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000fa, 8), (unique, 0x100001e2, 8... | inferred |
| 332 | 0x3342dc | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x133, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x133, 4) | inferred |
| 333 | 0x3342dc | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x133, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x133, 4) | inferred |
| 334 | 0x3342dc | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x133, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x133, 4) | inferred |
| 335 | 0x3342dc | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x133, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x133, 4) | inferred |
| 336 | 0x3342dc | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x133, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x133, 4) | inferred |
| 337 | 0x3342dc | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x133, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x133, 4) | inferred |
| 338 | 0x3342dc | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x133, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x133, 4) | inferred |
| 339 | 0x3342dc | (ram, 0xc01310, 8) = indirect((unique, 0x10000462, 8), (const, 0x133, 4)) | (ram, 0xc01310, 8) | (unique, 0x10000462, 8), (const, 0x133, 4) | inferred |
| 340 | 0x3342dc | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x133, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x133, 4) | inferred |
| 341 | 0x3342dc | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x133, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x133, 4) | inferred |
| 342 | 0x3342dc | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x133, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x133, 4) | inferred |
| 343 | 0x3342dc | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x133, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x133, 4) | inferred |
| 344 | 0x3342dc | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x133, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x133, 4) | inferred |
| 345 | 0x3342dc | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x133, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x133, 4) | inferred |
| 346 | 0x3342dc | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x133, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x133, 4) | inferred |
| 347 | 0x3342dc | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x55d134, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x55d134, 8) | inferred |
| 348 | 0x3342dc | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 349 | 0x3342dc | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xc01308, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xc01308, 8) | inferred |
| 350 | 0x3342dc | (unique, 0x10000462, 8) = copy((unique, 0x100004d2, 8)) | (unique, 0x10000462, 8) | (unique, 0x100004d2, 8) | inferred |
| 351 | 0x3342dc | (unique, 0x100004d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d2, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x3342f0 | (register, 0x40a8, 8) = copy((const, 0x1188, 8)) | (register, 0x40a8, 8) | (const, 0x1188, 8) | inferred |
| 353 | 0x3342f4 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xc01360, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xc01360, 8) | inferred |
| 354 | 0x3342f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 355 | 0x3342f8 | (unique, 0x1000043a, 8) = copy((unique, 0x100004da, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100004da, 8) | inferred |
| 356 | 0x3342f8 | (unique, 0x100004da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004da, 8) | (unique, 0x23700, 8) | inferred |
| 357 | 0x3342fc | (register, 0x40a0, 8) = phi((unique, 0x1000043a, 8), (unique, 0x10000442, 8)) | (register, 0x40a0, 8) | (unique, 0x1000043a, 8), (unique, 0x10000442, 8) | inferred |
| 358 | 0x3342fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 359 | 0x3342fc | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 360 | 0x3342fc | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 361 | 0x3342fc | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 362 | 0x3342fc | (ram, 0xbfdde0, 8) = phi((ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | inferred |
| 363 | 0x3342fc | (ram, 0xbfde28, 4) = phi((ram, 0xbfde28, 4), (ram, 0xbfde28, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | inferred |
| 364 | 0x3342fc | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 365 | 0x3342fc | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 366 | 0x3342fc | (ram, 0xc01310, 8) = phi((ram, 0xc01310, 8), (ram, 0xc01310, 8)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (ram, 0xc01310, 8) | inferred |
| 367 | 0x3342fc | (ram, 0xc01358, 4) = phi((ram, 0xc01358, 4), (ram, 0xc01358, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (ram, 0xc01358, 4) | inferred |
| 368 | 0x3342fc | (ram, 0xc0135e, 2) = phi((ram, 0xc0135e, 2), (ram, 0xc0135e, 2)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | inferred |
| 369 | 0x3342fc | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 370 | 0x3342fc | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 371 | 0x3342fc | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 372 | 0x3342fc | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 373 | 0x3342fc | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 374 | 0x334300 | (ram, 0x3288e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3288e0, 8), (register, 0x40a0, 8) | inferred |
| 375 | 0x334300 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x150, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x150, 4) | inferred |
| 376 | 0x334300 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x150, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x150, 4) | inferred |
| 377 | 0x334300 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x150, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x150, 4) | inferred |
| 378 | 0x334300 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x150, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x150, 4) | inferred |
| 379 | 0x334300 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x150, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x150, 4) | inferred |
| 380 | 0x334300 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x150, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x150, 4) | inferred |
| 381 | 0x334300 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x150, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x150, 4) | inferred |
| 382 | 0x334300 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x150, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x150, 4) | inferred |
| 383 | 0x334300 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x150, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x150, 4) | inferred |
| 384 | 0x334300 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x150, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x150, 4) | inferred |
| 385 | 0x334300 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x150, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x150, 4) | inferred |
| 386 | 0x334300 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x150, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x150, 4) | inferred |
| 387 | 0x334300 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x150, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x150, 4) | inferred |
| 388 | 0x334300 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x150, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x150, 4) | inferred |
| 389 | 0x334300 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x150, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x150, 4) | inferred |
| 390 | 0x334304 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffa8, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8) | exact |
| 391 | 0x334308 | *((unique, 0x100002ea, 8)) = (unique, 0x100004ea, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100004ea, 8) | exact |
| 392 | 0x334308 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x155, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x155, 4) | inferred |
| 393 | 0x334308 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x155, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x155, 4) | inferred |
| 394 | 0x334308 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x155, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x155, 4) | inferred |
| 395 | 0x334308 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x155, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x155, 4) | inferred |
| 396 | 0x334308 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x155, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x155, 4) | inferred |
| 397 | 0x334308 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x155, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x155, 4) | inferred |
| 398 | 0x334308 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x155, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x155, 4) | inferred |
| 399 | 0x334308 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x155, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x155, 4) | inferred |
| 400 | 0x334308 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x155, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x155, 4) | inferred |
| 401 | 0x334308 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x155, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x155, 4) | inferred |
| 402 | 0x334308 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x155, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x155, 4) | inferred |
| 403 | 0x334308 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x155, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x155, 4) | inferred |
| 404 | 0x334308 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x155, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x155, 4) | inferred |
| 405 | 0x334308 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x155, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x155, 4) | inferred |
| 406 | 0x334308 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x155, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x155, 4) | inferred |
| 407 | 0x334308 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f450, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x92f450, 8) | inferred |
| 408 | 0x334308 | (unique, 0x100002d2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100002d2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 409 | 0x334308 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0xc, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0xc, 8) | inferred |
| 410 | 0x334308 | (unique, 0x100004e2, 8) = ptradd((unique, 0x100002da, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002da, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 411 | 0x334308 | (unique, 0x100002ea, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 412 | 0x334308 | (register, 0x40a0, 8) = cast((unique, 0x100004e2, 8)) | (register, 0x40a0, 8) | (unique, 0x100004e2, 8) | inferred |
| 413 | 0x334308 | (unique, 0x100004ea, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000014a, 8) | inferred |
| 414 | 0x33430c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 415 | 0x33430c | if ((unique, 0x31400, 1)) goto (ram, 0x3342fc, 1) |  | (ram, 0x3342fc, 1), (unique, 0x31400, 1) | inferred |
| 416 | 0x33430c | (unique, 0x10000442, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000442, 8) | (register, 0x40a0, 8) | inferred |
| 417 | 0x334310 | (ram, 0xc01360, 4) = copy((const, 0x0, 4)) | (ram, 0xc01360, 4) | (const, 0x0, 4) | inferred |
| 418 | 0x334328 | (ram, 0x326810, 8)((unique, 0x10000102, 8), (unique, 0x10000202, 8), (unique, 0x1000017a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000102, 8), (unique, 0x10000202, 8... | inferred |
| 419 | 0x334328 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x168, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x168, 4) | inferred |
| 420 | 0x334328 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x168, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x168, 4) | inferred |
| 421 | 0x334328 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x168, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x168, 4) | inferred |
| 422 | 0x334328 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x168, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x168, 4) | inferred |
| 423 | 0x334328 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x168, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x168, 4) | inferred |
| 424 | 0x334328 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x168, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x168, 4) | inferred |
| 425 | 0x334328 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x168, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x168, 4) | inferred |
| 426 | 0x334328 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x168, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x168, 4) | inferred |
| 427 | 0x334328 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x168, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x168, 4) | inferred |
| 428 | 0x334328 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x168, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x168, 4) | inferred |
| 429 | 0x334328 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x168, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x168, 4) | inferred |
| 430 | 0x334328 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x168, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x168, 4) | inferred |
| 431 | 0x334328 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x168, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x168, 4) | inferred |
| 432 | 0x334328 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x168, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x168, 4) | inferred |
| 433 | 0x334328 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x168, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x168, 4) | inferred |
| 434 | 0x334328 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x55d138, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x55d138, 8) | inferred |
| 435 | 0x334328 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 436 | 0x334328 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xc01360, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xc01360, 8) | inferred |
| 437 | 0x33433c | (register, 0x40a8, 8) = copy((const, 0x1cc0, 8)) | (register, 0x40a8, 8) | (const, 0x1cc0, 8) | inferred |
| 438 | 0x334340 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xc024f0, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xc024f0, 8) | inferred |
| 439 | 0x334340 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000362, 8), (const, 0x8, 8) | inferred |
| 440 | 0x334348 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 441 | 0x334348 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 442 | 0x334348 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 443 | 0x334348 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 444 | 0x334348 | (ram, 0xbfdde0, 8) = phi((ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (ram, 0xbfdde0, 8) | inferred |
| 445 | 0x334348 | (ram, 0xbfde28, 4) = phi((ram, 0xbfde28, 4), (ram, 0xbfde28, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (ram, 0xbfde28, 4) | inferred |
| 446 | 0x334348 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 447 | 0x334348 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 448 | 0x334348 | (ram, 0xc01310, 8) = phi((ram, 0xc01310, 8), (ram, 0xc01310, 8)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (ram, 0xc01310, 8) | inferred |
| 449 | 0x334348 | (ram, 0xc01358, 4) = phi((ram, 0xc01358, 4), (ram, 0xc01358, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (ram, 0xc01358, 4) | inferred |
| 450 | 0x334348 | (ram, 0xc0135e, 2) = phi((ram, 0xc0135e, 2), (ram, 0xc0135e, 2)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (ram, 0xc0135e, 2) | inferred |
| 451 | 0x334348 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 452 | 0x334348 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 453 | 0x334348 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 454 | 0x334348 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 455 | 0x334348 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 456 | 0x334348 | (unique, 0x10000362, 8) = phi((unique, 0x1000021a, 8), (unique, 0x100002fa, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000021a, 8), (unique, 0x100002fa, 8) | inferred |
| 457 | 0x33434c | (ram, 0x3288e0, 8)((unique, 0x100004f2, 8)) |  | (ram, 0x3288e0, 8), (unique, 0x100004f2, 8) | inferred |
| 458 | 0x33434c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x185, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x185, 4) | inferred |
| 459 | 0x33434c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x185, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x185, 4) | inferred |
| 460 | 0x33434c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x185, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x185, 4) | inferred |
| 461 | 0x33434c | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x185, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x185, 4) | inferred |
| 462 | 0x33434c | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x185, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x185, 4) | inferred |
| 463 | 0x33434c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x185, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x185, 4) | inferred |
| 464 | 0x33434c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x185, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x185, 4) | inferred |
| 465 | 0x33434c | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x185, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x185, 4) | inferred |
| 466 | 0x33434c | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x185, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x185, 4) | inferred |
| 467 | 0x33434c | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x185, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x185, 4) | inferred |
| 468 | 0x33434c | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x185, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x185, 4) | inferred |
| 469 | 0x33434c | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x185, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x185, 4) | inferred |
| 470 | 0x33434c | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x185, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x185, 4) | inferred |
| 471 | 0x33434c | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x185, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x185, 4) | inferred |
| 472 | 0x33434c | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x185, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x185, 4) | inferred |
| 473 | 0x33434c | (unique, 0x100004f2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004f2, 8) | (register, 0x40a0, 8) | inferred |
| 474 | 0x334350 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffb0, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 475 | 0x334354 | *((unique, 0x10000502, 8)) = (unique, 0x10000132, 8) |  | (const, 0x1b1, 4), (unique, 0x10000502, 8), (unique, 0x10000132, 8) | exact |
| 476 | 0x334354 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x18a, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x18a, 4) | inferred |
| 477 | 0x334354 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x18a, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x18a, 4) | inferred |
| 478 | 0x334354 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x18a, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x18a, 4) | inferred |
| 479 | 0x334354 | (ram, 0xbfdde0, 8) = indirect((ram, 0xbfdde0, 8), (const, 0x18a, 4)) | (ram, 0xbfdde0, 8) | (ram, 0xbfdde0, 8), (const, 0x18a, 4) | inferred |
| 480 | 0x334354 | (ram, 0xbfde28, 4) = indirect((ram, 0xbfde28, 4), (const, 0x18a, 4)) | (ram, 0xbfde28, 4) | (ram, 0xbfde28, 4), (const, 0x18a, 4) | inferred |
| 481 | 0x334354 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x18a, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x18a, 4) | inferred |
| 482 | 0x334354 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x18a, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x18a, 4) | inferred |
| 483 | 0x334354 | (ram, 0xc01310, 8) = indirect((ram, 0xc01310, 8), (const, 0x18a, 4)) | (ram, 0xc01310, 8) | (ram, 0xc01310, 8), (const, 0x18a, 4) | inferred |
| 484 | 0x334354 | (ram, 0xc01358, 4) = indirect((ram, 0xc01358, 4), (const, 0x18a, 4)) | (ram, 0xc01358, 4) | (ram, 0xc01358, 4), (const, 0x18a, 4) | inferred |
| 485 | 0x334354 | (ram, 0xc0135e, 2) = indirect((ram, 0xc0135e, 2), (const, 0x18a, 4)) | (ram, 0xc0135e, 2) | (ram, 0xc0135e, 2), (const, 0x18a, 4) | inferred |
| 486 | 0x334354 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x18a, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x18a, 4) | inferred |
| 487 | 0x334354 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x18a, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x18a, 4) | inferred |
| 488 | 0x334354 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x18a, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x18a, 4) | inferred |
| 489 | 0x334354 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x18a, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x18a, 4) | inferred |
| 490 | 0x334354 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x18a, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x18a, 4) | inferred |
| 491 | 0x334354 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0x92f0a8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0x92f0a8, 8) | inferred |
| 492 | 0x334354 | (unique, 0x100004fa, 8) = ptradd((register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0x100004fa, 8) | (register, 0x40a0, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 493 | 0x334354 | (unique, 0x100002fa, 8) = cast((unique, 0x100004fa, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100004fa, 8) | inferred |
| 494 | 0x334354 | (unique, 0x10000502, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000502, 8) | (register, 0x40a0, 8) | inferred |
| 495 | 0x334358 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 496 | 0x334358 | if ((unique, 0x31400, 1)) goto (ram, 0x334348, 1) |  | (ram, 0x334348, 1), (unique, 0x31400, 1) | inferred |
| 497 | 0x33435c | (ram, 0xc024f0, 4) = copy((const, 0x0, 4)) | (ram, 0xc024f0, 4) | (const, 0x0, 4) | inferred |
| 498 | 0x334374 | (ram, 0x326810, 8)((unique, 0x1000010a, 8), (unique, 0x10000212, 8), (unique, 0x10000182, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000010a, 8), (unique, 0x10000212, 8... | inferred |
| 499 | 0x334374 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x19d, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x19d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33414c\n0x33417c"]
    BB1["Block 1\n0x334180\n0x334190"]
    BB2["Block 2\n0x334194\n0x3341c8"]
    BB3["Block 3\n0x3341cc\n0x3341dc"]
    BB4["Block 4\n0x3341e0\n0x33425c"]
    BB5["Block 5\n0x334260\n0x334278"]
    BB6["Block 6\n0x33427c\n0x3342f8"]
    BB7["Block 7\n0x3342fc\n0x33430c"]
    BB8["Block 8\n0x334310\n0x334344"]
    BB9["Block 9\n0x334348\n0x334358"]
    BB10["Block 10\n0x33435c\n0x334388"]
    BB11["Block 11\n0x33438c\n0x33439c"]
    BB12["Block 12\n0x3343a0\n0x3343d8"]
    BB13["Block 13\n0x3343dc\n0x3343f4"]
    BB14["Block 14\n0x3343f8\n0x33442c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33414c | 0x33417c | 0 | 1 |
| 1 | 0x334180 | 0x334190 | 2 | 2 |
| 2 | 0x334194 | 0x3341c8 | 1 | 1 |
| 3 | 0x3341cc | 0x3341dc | 2 | 2 |
| 4 | 0x3341e0 | 0x33425c | 1 | 1 |
| 5 | 0x334260 | 0x334278 | 2 | 2 |
| 6 | 0x33427c | 0x3342f8 | 1 | 1 |
| 7 | 0x3342fc | 0x33430c | 2 | 2 |
| 8 | 0x334310 | 0x334344 | 1 | 1 |
| 9 | 0x334348 | 0x334358 | 2 | 2 |
| 10 | 0x33435c | 0x334388 | 1 | 1 |
| 11 | 0x33438c | 0x33439c | 2 | 2 |
| 12 | 0x3343a0 | 0x3343d8 | 1 | 1 |
| 13 | 0x3343dc | 0x3343f4 | 2 | 2 |
| 14 | 0x3343f8 | 0x33442c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33414c\n0x33417f"]
    BB1["Block 1\n0x334180\n0x334193"]
    BB2["Block 2\n0x334194\n0x3341cb"]
    BB3["Block 3\n0x3341cc\n0x3341df"]
    BB4["Block 4\n0x3341e0\n0x33425f"]
    BB5["Block 5\n0x334260\n0x33427b"]
    BB6["Block 6\n0x33427c\n0x3342fb"]
    BB7["Block 7\n0x3342fc\n0x33430f"]
    BB8["Block 8\n0x334310\n0x334347"]
    BB9["Block 9\n0x334348\n0x33435b"]
    BB10["Block 10\n0x33435c\n0x33438b"]
    BB11["Block 11\n0x33438c\n0x33439f"]
    BB12["Block 12\n0x3343a0\n0x3343db"]
    BB13["Block 13\n0x3343dc\n0x3343f7"]
    BB14["Block 14\n0x3343f8\n0x33442f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33414c | 0x33417f | 13 |
| 1 | 0x334180 | 0x334193 | 5 |
| 2 | 0x334194 | 0x3341cb | 14 |
| 3 | 0x3341cc | 0x3341df | 5 |
| 4 | 0x3341e0 | 0x33425f | 32 |
| 5 | 0x334260 | 0x33427b | 7 |
| 6 | 0x33427c | 0x3342fb | 32 |
| 7 | 0x3342fc | 0x33430f | 5 |
| 8 | 0x334310 | 0x334347 | 14 |
| 9 | 0x334348 | 0x33435b | 5 |
| 10 | 0x33435c | 0x33438b | 12 |
| 11 | 0x33438c | 0x33439f | 5 |
| 12 | 0x3343a0 | 0x3343db | 15 |
| 13 | 0x3343dc | 0x3343f7 | 7 |
| 14 | 0x3343f8 | 0x33442f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x10000502, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3261d0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3288e0, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x100003a2, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x100003d2, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| global_write | addr: (unique, 0x10000402, 8) |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_ModelInfo_cpp["_GLOBAL__sub_I_ModelInfo.cpp"]
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CVehicleModelInfo_callee["CVehicleModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CVehicleModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
    CBaseModelInfo_callee["CBaseModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| CBaseModelInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ModelInfo_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x334184` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3341ac` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x3341d0` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3341fc` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x33420c` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334238` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x334264` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334298` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x3342a8` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3342dc` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x334300` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334328` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x33434c` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334374` | No | Yes | __cxa_atexit |
| `CVehicleModelInfo` | `CVehicleModelInfo` | `0x3261d0` | `0x334390` | No | Yes | CVehicleModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3343b8` | No | Yes | __cxa_atexit |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` | `0x3343e0` | No | Yes | CBaseModelInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334410` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ae8` | — | — | DATA | No | Yes |
| `0x866910` | — | — | INDIRECTION | No | Yes |
| `0x8c3df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | Yes | Yes |
