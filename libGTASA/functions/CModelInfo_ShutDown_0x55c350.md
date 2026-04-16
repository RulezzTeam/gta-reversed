# Function: `ShutDown`

> **Qualified Name:** `CModelInfo::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c350` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x55c350` .. `0x55c6cb` |

## Function Metadata

**Comment:**

ModelInfo.cpp:173
DWARF DIE: 807f3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c350
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwTexture * * | RwTexture
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 * TYPE: CLodTimeModelInfo * | CLodTimeModelInfo
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CLodTimeModelInfo": ignoring overlapping field "m_time" */
/* ModelInfo.cpp:173
   DWARF DIE: 807f3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CModelInfo::ShutDown(void)

{
  long lVar1;
  long *plVar2;
  RpAtomic *atomic;
  CTimeModelInfo *pCVar3;
  CLodTimeModelInfo *pCVar4;
  RwFrame *frame;
  RwTexture **ppRVar5;
  
                    /* Begin: inline void ForAllItemsUsed(CStore<CAtomicModelInfo,_14000> * this,
                       offset_in_CAtomicModelInfo_to_subr func)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_atomicModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_atomicModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 9;
    } while (lVar1 < ms_atomicModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CDamageAtomicModelInfo,_70> * this,
                       offset_in_CDamageAtomicModelInfo_to_subr func)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_damageAtomicModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_damageAtomicModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 10;
    } while (lVar1 < ms_damageAtomicModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CLodAtomicModelInfo,_1> * this,
                       offset_in_CLodAtomicModelInfo_to_subr func)
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_lodModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_lodModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 10;
    } while (lVar1 < ms_lodModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CTimeModelInfo,_169> * this,
                       offset_in_CTimeModelInfo_to_subr func)
                       Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_timeModelStore.m_nextItem) {
    lVar1 = 0;
    pCVar3 = ms_timeModelStore.m_storeArray;
    do {
      (*(pCVar3->super_CAtomicModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[8])(pCVar3);
      lVar1 = lVar1 + 1;
      pCVar3 = pCVar3 + 1;
    } while (lVar1 < ms_timeModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CLodTimeModelInfo,_1> * this,
                       offset_in_CLodTimeModelInfo_to_subr func)
                       Begin: lexical_block_4_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_lodTimeModelStore.m_nextItem) {
    lVar1 = 0;
    pCVar4 = ms_lodTimeModelStore.m_storeArray;
    do {
      (*(pCVar4->super_CLodAtomicModelInfo).super_CAtomicModelInfo.super_CBaseModelInfo.
        _vptr_CBaseModelInfo[8])(pCVar4);
      lVar1 = lVar1 + 1;
      pCVar4 = pCVar4 + 1;
    } while (lVar1 < ms_lodTimeModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CWeaponModelInfo,_51> * this,
                       offset_in_CWeaponModelInfo_to_subr func)
                       Begin: lexical_block_5_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_weaponModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_weaponModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 0xb;
    } while (lVar1 < ms_weaponModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CClumpModelInfo,_92> * this,
                       offset_in_CClumpModelInfo_to_subr func)
                       Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_clumpModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_clumpModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 10;
    } while (lVar1 < ms_clumpModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CVehicleModelInfo,_212> * this,
                       offset_in_CVehicleModelInfo_to_subr func)
                       Begin: lexical_block_7_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_vehicleModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_vehicleModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 0xd6;
    } while (lVar1 < ms_vehicleModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<CPedModelInfo,_278> * this,
                       offset_in_CPedModelInfo_to_subr func)
                       Begin: lexical_block_8_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_pedModelStore.m_nextItem) {
    lVar1 = 0;
    plVar2 = (long *)&ms_pedModelStore.field_0x8;
    do {
      (**(code **)(*plVar2 + 0x40))(plVar2);
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 0xf;
    } while (lVar1 < ms_pedModelStore.m_nextItem);
  }
                    /* Begin: inline void ForAllItemsUsed(CStore<C2dEffect,_100> * this,
                       offset_in_C2dEffect_to_subr func)
                       Begin: lexical_block_9_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_2dEffectStore.m_nextItem) {
    lVar1 = 0;
    ppRVar5 = &ms_2dEffectStore.m_storeArray[0].attr.l.m_pShadowTex;
    do {
                    /* Begin: inline void Shutdown(C2dEffect * this) */
      if (*(char *)((long)ppRVar5 + -0x2c) == '\a') {
        if (ppRVar5[-2] != (void *)0x0) {
          CMemoryMgr::Free(ppRVar5[-2]);
          ppRVar5[-2] = (RwTexture *)0x0;
        }
        atomic = (RpAtomic *)ppRVar5[-1];
        if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline void DESTROYATOMIC(RpAtomic * pAtomic)
                       Begin: lexical_block_9_0_0_0_0
                       Unresolved local var: RwFrame * pFrame@[???] */
          frame = (atomic->object).object.parent;
          if (frame != (RwFrame *)0x0) {
            RpAtomicSetFrame(atomic,(RwFrame *)0x0);
            RwFrameDestroy(frame);
          }
          RpAtomicDestroy(atomic);
          ppRVar5[-1] = (RwTexture *)0x0;
        }
      }
      else if (*(char *)((long)ppRVar5 + -0x2c) == '\0') {
        if (ppRVar5[-1] != (RwTexture *)0x0) {
          RwTextureDestroy(ppRVar5[-1]);
          ppRVar5[-1] = (RwTexture *)0x0;
        }
        if (*ppRVar5 != (RwTexture *)0x0) {
          RwTextureDestroy(*ppRVar5);
          *ppRVar5 = (RwTexture *)0x0;
        }
      }
      lVar1 = lVar1 + 1;
      ppRVar5 = ppRVar5 + 8;
    } while (lVar1 < ms_2dEffectStore.m_nextItem);
  }
                    /* Begin: inline void SetItemsUsed(CStore<CAtomicModelInfo,_14000> * this, int32
                       num) */
  ms_atomicModelStore.m_nextItem = 0;
                    /* Begin: inline void SetItemsUsed(CStore<CDamageAtomicModelInfo,_70> * this,
                       int32 num) */
  ms_lodTimeModelStore.m_nextItem = 0;
  ms_weaponModelStore.m_nextItem = 0;
  ms_pedModelStore.m_nextItem = 0;
  ms_2dEffectStore.m_nextItem = 0;
  ms_damageAtomicModelStore.m_nextItem = 0;
                    /* Begin: inline void SetItemsUsed(CStore<CLodAtomicModelInfo,_1> * this, int32
                       num) */
  ms_lodModelStore.m_nextItem = 0;
                    /* Begin: inline void SetItemsUsed(CStore<CTimeModelInfo,_169> * this, int32
                       num) */
  ms_timeModelStore.m_nextItem = 0;
  ms_clumpModelStore.m_nextItem = 0;
  ms_vehicleModelStore.m_nextItem = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c378` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb06668, 4)` | Signed integer less-than (<) |
| 1 | `0x55c378` | **CBRANCH** | `` | `(ram, 0x55c3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55c384` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xb06668, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55c384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55c388` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x55c38c` | **COPY** | `(unique, 0x10000343, 8)` | `(unique, 0x10000353, 8)` | Direct copy/assignment of a value |
| 6 | `0x55c38c` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x55c390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x55c390` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x55c390` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000343, 8), (unique, 0x1000034b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x55c390` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x55c390` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55c394` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 22 | `0x55c394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x55c394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 24 | `0x55c398` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x55c398` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x55c398` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55c398` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x55c398` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55c398` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55c398` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55c398` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x55c398` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x55c398` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x55c398` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55c39c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb06668, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x55c3a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x55c3ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 38 | `0x55c3ac` | **CBRANCH** | `` | `(ram, 0x55c390, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x55c3ac` | **COPY** | `(unique, 0x1000034b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 40 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x55c3b0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x55c3bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xbfc7f0, 4)` | Signed integer less-than (<) |
| 51 | `0x55c3bc` | **CBRANCH** | `` | `(ram, 0x55c3f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55c3c8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xbfc7f0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55c3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55c3cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x55c3d0` | **COPY** | `(unique, 0x10000333, 8)` | `(unique, 0x10000363, 8)` | Direct copy/assignment of a value |
| 56 | `0x55c3d0` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x55c3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 58 | `0x55c3d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x55c3d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000333, 8), (unique, 0x1000033b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x55c3d4` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x55c3d4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x55c3d8` | **INT_ADD** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 72 | `0x55c3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x55c3d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 74 | `0x55c3dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x55c3dc` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55c3dc` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55c3dc` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55c3dc` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x55c3dc` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x55c3e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xbfc7f0, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x55c3e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x55c3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 88 | `0x55c3f0` | **CBRANCH** | `` | `(ram, 0x55c3d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x55c3f0` | **COPY** | `(unique, 0x1000033b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 90 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x55c3f4` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x55c400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xbfddd8, 4)` | Signed integer less-than (<) |
| 101 | `0x55c400` | **CBRANCH** | `` | `(ram, 0x55c438, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x55c40c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xbfddd8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x55c40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55c410` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x55c414` | **COPY** | `(unique, 0x10000323, 8)` | `(unique, 0x10000373, 8)` | Direct copy/assignment of a value |
| 106 | `0x55c414` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x55c418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 108 | `0x55c418` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x55c418` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000323, 8), (unique, 0x1000032b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x55c418` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x55c418` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x55c41c` | **INT_ADD** | `(unique, 0x1000037b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 122 | `0x55c41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x55c41c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 124 | `0x55c420` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x55c420` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x55c420` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55c420` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x55c420` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x55c420` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55c420` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55c420` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x55c420` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55c420` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x55c420` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x55c424` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xbfddd8, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x55c428` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 137 | `0x55c434` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 138 | `0x55c434` | **CBRANCH** | `` | `(ram, 0x55c418, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x55c434` | **COPY** | `(unique, 0x1000032b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 140 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x55c438` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x55c444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xbfde30, 4)` | Signed integer less-than (<) |
| 151 | `0x55c444` | **CBRANCH** | `` | `(ram, 0x55c47c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x55c450` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xbfde30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x55c450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x55c454` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x55c458` | **COPY** | `(unique, 0x10000313, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x55c45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 157 | `0x55c45c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x55c45c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000313, 8), (unique, 0x1000031b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x55c45c` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x55c45c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x55c45c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x55c45c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x55c45c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x55c460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x55c460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x55c464` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 176 | `0x55c464` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x55c464` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x55c464` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x55c464` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x55c464` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x55c464` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x55c464` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x55c464` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x55c464` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x55c464` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x55c468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xbfde30, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x55c46c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 188 | `0x55c478` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 189 | `0x55c478` | **CBRANCH** | `` | `(ram, 0x55c45c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x55c478` | **COPY** | `(unique, 0x1000031b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 191 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x55c47c` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x55c488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc01308, 4)` | Signed integer less-than (<) |
| 202 | `0x55c488` | **CBRANCH** | `` | `(ram, 0x55c4c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x55c494` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xc01308, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x55c494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x55c498` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x55c49c` | **COPY** | `(unique, 0x10000303, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 207 | `0x55c4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 208 | `0x55c4a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x55c4a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000303, 8), (unique, 0x1000030b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x55c4a0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x55c4a0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x55c4a0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x55c4a0` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55c4a0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x55c4a0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x55c4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x55c4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x55c4a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 228 | `0x55c4a8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x55c4a8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x55c4a8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x55c4a8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x55c4a8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x55c4ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc01308, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x55c4b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 240 | `0x55c4bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 241 | `0x55c4bc` | **CBRANCH** | `` | `(ram, 0x55c4a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x55c4bc` | **COPY** | `(unique, 0x1000030b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 243 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x55c4c0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x55c4cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc01360, 4)` | Signed integer less-than (<) |
| 254 | `0x55c4cc` | **CBRANCH** | `` | `(ram, 0x55c504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x55c4d8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xc01360, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x55c4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x55c4dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x55c4e0` | **COPY** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000383, 8)` | Direct copy/assignment of a value |
| 259 | `0x55c4e0` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 260 | `0x55c4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 261 | `0x55c4e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x55c4e4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100002f3, 8), (unique, 0x100002fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x55c4e4` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x55c4e4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x55c4e8` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 275 | `0x55c4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x55c4e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 277 | `0x55c4ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 278 | `0x55c4ec` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x55c4ec` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x55c4ec` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55c4ec` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x55c4ec` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x55c4f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc01360, 4)` | Sign-extend integer to a larger bit-width |
| 289 | `0x55c4f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 290 | `0x55c500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 291 | `0x55c500` | **CBRANCH** | `` | `(ram, 0x55c4e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x55c500` | **COPY** | `(unique, 0x100002fb, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 293 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x55c504` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x55c510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc024f0, 4)` | Signed integer less-than (<) |
| 304 | `0x55c510` | **CBRANCH** | `` | `(ram, 0x55c548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x55c51c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xc024f0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x55c51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x55c520` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 308 | `0x55c524` | **COPY** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000393, 8)` | Direct copy/assignment of a value |
| 309 | `0x55c524` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x55c528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 311 | `0x55c528` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x55c528` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100002e3, 8), (unique, 0x100002eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x55c528` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x55c528` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x55c52c` | **INT_ADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 325 | `0x55c52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x55c52c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 327 | `0x55c530` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 328 | `0x55c530` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x55c530` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x55c530` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x55c530` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x55c530` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x55c530` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x55c530` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x55c530` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x55c530` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x55c530` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x55c534` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc024f0, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x55c538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 340 | `0x55c544` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 341 | `0x55c544` | **CBRANCH** | `` | `(ram, 0x55c528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 342 | `0x55c544` | **COPY** | `(unique, 0x100002eb, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 343 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x55c548` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x55c554` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc041b8, 4)` | Signed integer less-than (<) |
| 354 | `0x55c554` | **CBRANCH** | `` | `(ram, 0x55c58c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 355 | `0x55c560` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 356 | `0x55c564` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xc041b8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x55c564` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x55c564` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 359 | `0x55c568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 360 | `0x55c568` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x55c568` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x55c568` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x55c570` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 373 | `0x55c570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x55c570` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 375 | `0x55c574` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 376 | `0x55c574` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x55c574` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x55c574` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x55c574` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x55c574` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x55c574` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x55c574` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x55c574` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x55c574` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x55c574` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x55c578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc041b8, 4)` | Sign-extend integer to a larger bit-width |
| 387 | `0x55c57c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 388 | `0x55c580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0xd6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x55c588` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 390 | `0x55c588` | **CBRANCH** | `` | `(ram, 0x55c568, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 391 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x55c58c` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x55c598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc5cb80, 4)` | Signed integer less-than (<) |
| 402 | `0x55c598` | **CBRANCH** | `` | `(ram, 0x55c5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x55c5a4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xc5cb80, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x55c5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x55c5a8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x55c5ac` | **COPY** | `(unique, 0x100002d3, 8)` | `(unique, 0x100003b3, 8)` | Direct copy/assignment of a value |
| 407 | `0x55c5ac` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x55c5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 409 | `0x55c5b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x55c5b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x55c5b0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x55c5b0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x55c5b4` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 423 | `0x55c5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x55c5b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 425 | `0x55c5b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 426 | `0x55c5b8` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x55c5b8` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x55c5b8` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x55c5b8` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x55c5b8` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x55c5bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc5cb80, 4)` | Sign-extend integer to a larger bit-width |
| 437 | `0x55c5c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 438 | `0x55c5cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 439 | `0x55c5cc` | **CBRANCH** | `` | `(ram, 0x55c5b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 440 | `0x55c5cc` | **COPY** | `(unique, 0x100002db, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 441 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x55c5d0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x55c5dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xc64dd8, 4)` | Signed integer less-than (<) |
| 452 | `0x55c5dc` | **CBRANCH** | `` | `(ram, 0x55c678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 453 | `0x55c5e8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 454 | `0x55c5ec` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xc64dd8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x55c5ec` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x55c5ec` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x55c5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x55c5ec` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x55c5f0` | **INT_ADD** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 460 | `0x55c5f0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 461 | `0x55c5f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x55c5f0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x55c5f0` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x55c5f0` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 474 | `0x55c5f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 475 | `0x55c5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 476 | `0x55c5f8` | **CBRANCH** | `` | `(ram, 0x55c624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x55c5fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 478 | `0x55c5fc` | **CBRANCH** | `` | `(ram, 0x55c664, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 479 | `0x55c600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 480 | `0x55c600` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x55c604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 482 | `0x55c604` | **CBRANCH** | `` | `(ram, 0x55c610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 483 | `0x55c608` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 484 | `0x55c608` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x55c608` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x55c608` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x55c608` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x55c608` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x55c608` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x55c608` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x55c608` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x55c608` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x55c608` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x55c60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 495 | `0x55c60c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x55c60c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x55c60c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x55c60c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x55c60c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x55c60c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x55c60c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x55c60c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x55c60c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x55c60c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x55c60c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x55c610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 507 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x55c610` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x55c614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x55c614` | **CBRANCH** | `` | `(ram, 0x55c664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 519 | `0x55c618` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 520 | `0x55c618` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x55c618` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x55c618` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x55c618` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x55c618` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x55c618` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x55c618` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x55c618` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x55c618` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x55c618` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x55c61c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 531 | `0x55c61c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x55c61c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x55c61c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x55c61c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x55c61c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x55c61c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x55c61c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x55c61c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x55c61c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x55c61c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x55c620` | **BRANCH** | `` | `(ram, 0x55c664, 1)` | Unconditional jump to target address |
| 542 | `0x55c624` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 543 | `0x55c624` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x55c628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x55c628` | **CBRANCH** | `` | `(ram, 0x55c634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x55c62c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 547 | `0x55c62c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x55c62c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x55c62c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x55c62c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x55c62c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x55c62c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x55c62c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x55c62c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x55c62c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x55c62c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x55c630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 558 | `0x55c630` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x55c630` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x55c630` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x55c630` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x55c630` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x55c630` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x55c630` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x55c630` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x55c630` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x55c630` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x55c630` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x55c634` | **LOAD** | `(unique, 0x100003db, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 570 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x55c634` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x55c634` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x55c634` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 582 | `0x55c638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 583 | `0x55c638` | **CBRANCH** | `` | `(ram, 0x55c664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 584 | `0x55c63c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x55c63c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x55c63c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x55c63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x55c640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 589 | `0x55c640` | **CBRANCH** | `` | `(ram, 0x55c658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 590 | `0x55c64c` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4098, 8), (const, 0x0, 8)` | Direct function call |
| 591 | `0x55c64c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x55c64c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x55c64c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x55c64c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x55c64c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x55c64c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x55c64c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x55c64c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x55c64c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x55c64c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x55c654` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 602 | `0x55c654` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x55c654` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x55c654` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x55c654` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x55c654` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x55c654` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x55c654` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x55c654` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x55c654` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x55c654` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x55c658` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x55c65c` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4098, 8)` | Direct function call |
| 623 | `0x55c65c` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x55c65c` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x55c65c` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x55c65c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x55c65c` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x55c65c` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x55c65c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x55c65c` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x55c65c` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x55c65c` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x55c660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 634 | `0x55c660` | **INDIRECT** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x55c660` | **INDIRECT** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x55c660` | **INDIRECT** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x55c660` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x55c660` | **INDIRECT** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x55c660` | **INDIRECT** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x55c660` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x55c660` | **INDIRECT** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x55c660` | **INDIRECT** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x55c660` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x55c660` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x55c664` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xc64dd8, 4)` | Sign-extend integer to a larger bit-width |
| 646 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4), (ram, 0xb06668, 4), (ram, 0xb06668, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (ram, 0xbfde30, 4), (ram, 0xbfde30, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4), (ram, 0xc01308, 4), (ram, 0xc01308, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4), (ram, 0xc01360, 4), (ram, 0xc01360, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (ram, 0xc024f0, 4), (ram, 0xc024f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4), (ram, 0xc041b8, 4), (ram, 0xc041b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x55c664` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x55c668` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 657 | `0x55c66c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x55c674` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 659 | `0x55c674` | **CBRANCH** | `` | `(ram, 0x55c5f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 660 | `0x55c67c` | **COPY** | `(ram, 0xb06668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 661 | `0x55c684` | **COPY** | `(ram, 0xc01308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 662 | `0x55c688` | **COPY** | `(ram, 0xc01360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 663 | `0x55c68c` | **COPY** | `(ram, 0xc5cb80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x55c690` | **COPY** | `(ram, 0xc64dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x55c6a8` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 666 | `0x55c6b0` | **COPY** | `(ram, 0xbfddd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 667 | `0x55c6b8` | **COPY** | `(ram, 0xbfde30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 668 | `0x55c6bc` | **COPY** | `(ram, 0xc024f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 669 | `0x55c6c0` | **COPY** | `(ram, 0xc041b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 670 | `0x55c6c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 671 | `0x55c6c8` | **COPY** | `(ram, 0xb06668, 4)` | `(ram, 0xb06668, 4)` | Direct copy/assignment of a value |
| 672 | `0x55c6c8` | **COPY** | `(ram, 0xbfc7f0, 4)` | `(ram, 0xbfc7f0, 4)` | Direct copy/assignment of a value |
| 673 | `0x55c6c8` | **COPY** | `(ram, 0xbfddd8, 4)` | `(ram, 0xbfddd8, 4)` | Direct copy/assignment of a value |
| 674 | `0x55c6c8` | **COPY** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4)` | Direct copy/assignment of a value |
| 675 | `0x55c6c8` | **COPY** | `(ram, 0xc01308, 4)` | `(ram, 0xc01308, 4)` | Direct copy/assignment of a value |
| 676 | `0x55c6c8` | **COPY** | `(ram, 0xc01360, 4)` | `(ram, 0xc01360, 4)` | Direct copy/assignment of a value |
| 677 | `0x55c6c8` | **COPY** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4)` | Direct copy/assignment of a value |
| 678 | `0x55c6c8` | **COPY** | `(ram, 0xc041b8, 4)` | `(ram, 0xc041b8, 4)` | Direct copy/assignment of a value |
| 679 | `0x55c6c8` | **COPY** | `(ram, 0xc5cb80, 4)` | `(ram, 0xc5cb80, 4)` | Direct copy/assignment of a value |
| 680 | `0x55c6c8` | **COPY** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 90 | 1580 | 1490 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 153 | 1578 | 1425 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 216 | 1576 | 1360 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 279 | 1574 | 1295 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 342 | 1572 | 1230 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 405 | 1570 | 1165 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 468 | 1568 | 1100 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 530 | 1587 | 1057 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 599 | 1564 | 965 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 689 | 1603 | 914 |
| lVar1 | (register, 0x4098, 8) | ? | — | 90 | 1580 | 1490 |
| lVar1 | (register, 0x4098, 8) | ? | — | 74 | 1580 | 1506 |
| lVar1 | (register, 0x4098, 8) | ? | — | 153 | 1578 | 1425 |
| lVar1 | (register, 0x4098, 8) | ? | — | 137 | 1578 | 1441 |
| lVar1 | (register, 0x4098, 8) | ? | — | 216 | 1576 | 1360 |
| lVar1 | (register, 0x4098, 8) | ? | — | 200 | 1576 | 1376 |
| lVar1 | (register, 0x4098, 8) | ? | — | 279 | 1574 | 1295 |
| lVar1 | (register, 0x4098, 8) | ? | — | 263 | 1574 | 1311 |
| lVar1 | (register, 0x4098, 8) | ? | — | 342 | 1572 | 1230 |
| lVar1 | (register, 0x4098, 8) | ? | — | 326 | 1572 | 1246 |
| lVar1 | (register, 0x4098, 8) | ? | — | 405 | 1570 | 1165 |
| lVar1 | (register, 0x4098, 8) | ? | — | 389 | 1570 | 1181 |
| lVar1 | (register, 0x4098, 8) | ? | — | 468 | 1568 | 1100 |
| lVar1 | (register, 0x4098, 8) | ? | — | 452 | 1568 | 1116 |
| lVar1 | (register, 0x4098, 8) | ? | — | 599 | 1564 | 965 |
| lVar1 | (register, 0x4098, 8) | ? | — | 583 | 1564 | 981 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 530 | 1587 | 1057 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 508 | 1587 | 1079 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 689 | 1603 | 914 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 639 | 1603 | 964 |
| frame | (register, 0x40a0, 8) | ? | — | 799 | 808 | 9 |
| ppRVar5 | (unique, 0x23700, 8) | ? | — | 1605 | 2634 | 1029 |
| ppRVar5 | (unique, 0x23700, 8) | ? | — | 1605 | 2629 | 1024 |
| ppRVar5 | (register, 0x40c0, 8) | ? | — | 674 | 2673 | 1999 |
| pCVar3 | (unique, 0x10000313, 8) | ? | — | 1595 | 2650 | 1055 |
| pCVar3 | (unique, 0x1000031b, 8) | ? | — | 1595 | 2651 | 1056 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 272 | 2631 | 2359 |
| pCVar4 | (unique, 0x10000303, 8) | ? | — | 1593 | 2648 | 1055 |
| pCVar4 | (unique, 0x1000030b, 8) | ? | — | 1593 | 2649 | 1056 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 335 | 2633 | 2298 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 1566 | 2668 | 1102 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 1566 | 2611 | 1045 |
| plVar2 | (unique, 0x100002d3, 8) | ? | — | 1585 | 2642 | 1057 |
| plVar2 | (unique, 0x100002db, 8) | ? | — | 1585 | 2643 | 1058 |
| plVar2 | (unique, 0x100002e3, 8) | ? | — | 1589 | 2644 | 1055 |
| plVar2 | (unique, 0x100002eb, 8) | ? | — | 1589 | 2645 | 1056 |
| plVar2 | (unique, 0x100002f3, 8) | ? | — | 1591 | 2646 | 1055 |
| plVar2 | (unique, 0x100002fb, 8) | ? | — | 1591 | 2647 | 1056 |
| plVar2 | (unique, 0x10000323, 8) | ? | — | 1597 | 2652 | 1055 |
| plVar2 | (unique, 0x1000032b, 8) | ? | — | 1597 | 2653 | 1056 |
| plVar2 | (unique, 0x10000333, 8) | ? | — | 1599 | 2654 | 1055 |
| plVar2 | (unique, 0x1000033b, 8) | ? | — | 1599 | 2655 | 1056 |
| plVar2 | (unique, 0x10000343, 8) | ? | — | 1601 | 2656 | 1055 |
| plVar2 | (unique, 0x1000034b, 8) | ? | — | 1601 | 2657 | 1056 |
| plVar2 | (register, 0x4098, 8) | ? | — | 517 | 2611 | 2094 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 78 | 2597 | 2519 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 141 | 2599 | 2458 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 204 | 2601 | 2397 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 393 | 2607 | 2214 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 456 | 2609 | 2153 |
| plVar2 | (register, 0x40a0, 8) | ? | — | 587 | 2613 | 2026 |
| atomic | (register, 0x4098, 8) | ? | — | 796 | 2675 | 1879 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x55c390 | INT_ADD@0x55c3a0 |
| lVar1 | (register, 0x4098, 8) | 0x55c3d4 | INT_ADD@0x55c3e4 |
| lVar1 | (register, 0x4098, 8) | 0x55c418 | INT_ADD@0x55c428 |
| lVar1 | (register, 0x4098, 8) | 0x55c45c | INT_ADD@0x55c46c |
| lVar1 | (register, 0x4098, 8) | 0x55c4a0 | INT_ADD@0x55c4b0 |
| lVar1 | (register, 0x4098, 8) | 0x55c4e4 | INT_ADD@0x55c4f4 |
| lVar1 | (register, 0x4098, 8) | 0x55c528 | INT_ADD@0x55c538 |
| lVar1 | (register, 0x4098, 8) | 0x55c5b0 | INT_ADD@0x55c5c0 |
| lVar1 | (register, 0x40a0, 8) | 0x55c568 | INT_ADD@0x55c57c |
| lVar1 | (register, 0x40b8, 8) | 0x55c5f0 | INT_ADD@0x55c668 |
| ppRVar5 | (register, 0x40c0, 8) | 0x55c5f0 | CAST@0x55c5f0, PTRADD@0x55c624, PTRADD@0x55c630, PTRADD@0x55c634, PTRADD@0x55c660, PTRA... |
| pCVar3 | (register, 0x40a0, 8) | 0x55c45c | PTRADD@0x55c45c, PTRSUB@0x55c45c, CALLIND@0x55c464 |
| pCVar4 | (register, 0x40a0, 8) | 0x55c4a0 | PTRADD@0x55c4a0, PTRSUB@0x55c4a0, CALLIND@0x55c4a8 |
| plVar2 | (register, 0x4098, 8) | 0x55c568 | LOAD@0x55c568, CALLIND@0x55c574, PTRADD@0x55c580 |
| plVar2 | (register, 0x40a0, 8) | 0x55c390 | PTRADD@0x55c390, LOAD@0x55c390, CALLIND@0x55c398 |
| plVar2 | (register, 0x40a0, 8) | 0x55c3d4 | PTRADD@0x55c3d4, LOAD@0x55c3d4, CALLIND@0x55c3dc |
| plVar2 | (register, 0x40a0, 8) | 0x55c418 | PTRADD@0x55c418, LOAD@0x55c418, CALLIND@0x55c420 |
| plVar2 | (register, 0x40a0, 8) | 0x55c4e4 | PTRADD@0x55c4e4, LOAD@0x55c4e4, CALLIND@0x55c4ec |
| plVar2 | (register, 0x40a0, 8) | 0x55c528 | PTRADD@0x55c528, LOAD@0x55c528, CALLIND@0x55c530 |
| plVar2 | (register, 0x40a0, 8) | 0x55c5b0 | PTRADD@0x55c5b0, LOAD@0x55c5b0, CALLIND@0x55c5b8 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 165

## Decompiler AST

Nodes: 1406 | Edges: 1405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c350 | — |
| block_1 | BlockNode | B1 | 0x55c37c | — |
| block_2 | BlockNode | B2 | 0x55c390 | — |
| block_3 | BlockNode | B3 | 0x55c3b0 | — |
| block_4 | BlockNode | B4 | 0x55c3c0 | — |
| block_5 | BlockNode | B5 | 0x55c3d4 | — |
| block_6 | BlockNode | B6 | 0x55c3f4 | — |
| block_7 | BlockNode | B7 | 0x55c404 | — |
| block_8 | BlockNode | B8 | 0x55c418 | — |
| block_9 | BlockNode | B9 | 0x55c438 | — |
| block_10 | BlockNode | B10 | 0x55c448 | — |
| block_11 | BlockNode | B11 | 0x55c45c | — |
| block_12 | BlockNode | B12 | 0x55c47c | — |
| block_13 | BlockNode | B13 | 0x55c48c | — |
| block_14 | BlockNode | B14 | 0x55c4a0 | — |
| block_15 | BlockNode | B15 | 0x55c4c0 | — |
| block_16 | BlockNode | B16 | 0x55c4d0 | — |
| block_17 | BlockNode | B17 | 0x55c4e4 | — |
| block_18 | BlockNode | B18 | 0x55c504 | — |
| block_19 | BlockNode | B19 | 0x55c514 | — |
| block_20 | BlockNode | B20 | 0x55c528 | — |
| block_21 | BlockNode | B21 | 0x55c548 | — |
| block_22 | BlockNode | B22 | 0x55c558 | — |
| block_23 | BlockNode | B23 | 0x55c568 | — |
| block_24 | BlockNode | B24 | 0x55c58c | — |
| block_25 | BlockNode | B25 | 0x55c59c | — |
| block_26 | BlockNode | B26 | 0x55c5b0 | — |
| block_27 | BlockNode | B27 | 0x55c5d0 | — |
| block_28 | BlockNode | B28 | 0x55c5e0 | — |
| block_29 | BlockNode | B29 | 0x55c5f0 | — |
| block_30 | BlockNode | B30 | 0x55c624 | — |
| block_31 | BlockNode | B31 | 0x55c62c | — |
| block_32 | BlockNode | B32 | 0x55c634 | — |
| block_33 | BlockNode | B33 | 0x55c63c | — |
| block_34 | BlockNode | B34 | 0x55c644 | — |
| block_35 | BlockNode | B35 | 0x55c658 | — |
| block_36 | BlockNode | B36 | 0x55c5fc | — |
| block_37 | BlockNode | B37 | 0x55c600 | — |
| block_38 | BlockNode | B38 | 0x55c608 | — |
| block_39 | BlockNode | B39 | 0x55c610 | — |
| block_40 | BlockNode | B40 | 0x55c618 | — |
| block_41 | BlockNode | B41 | 0x55c664 | — |
| block_42 | BlockNode | B42 | 0x55c678 | — |
| stmt_0 | StmtNode | assignment | 0x55c378 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb06668, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x55c378 | 1 |
| expr_3 | ExprNode | None (ram, 0x55c3b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c384 | 2 |
| expr_5 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xb06668, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55c384 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c388 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c38c | 5 |
| expr_11 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000353, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55c38c | 6 |
| expr_13 | ExprNode | (unique, 0x10000353, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x55c390 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55c390 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55c390 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000343, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55c390 | 10 |
| expr_21 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55c390 | 11 |
| expr_23 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55c390 | 12 |
| expr_25 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c390 | 13 |
| expr_27 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55c390 | 14 |
| expr_29 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55c390 | 15 |
| expr_31 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55c390 | 16 |
| expr_33 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c390 | 17 |
| expr_35 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55c390 | 18 |
| expr_37 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55c390 | 19 |
| expr_39 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c390 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55c394 | 21 |
| expr_43 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | load | 0x55c394 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55c394 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_48 | StmtNode | call | 0x55c398 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55c398 | 25 |
| expr_51 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55c398 | 26 |
| expr_53 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55c398 | 27 |
| expr_55 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x55c398 | 28 |
| expr_57 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55c398 | 29 |
| expr_59 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55c398 | 30 |
| expr_61 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55c398 | 31 |
| expr_63 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55c398 | 32 |
| expr_65 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55c398 | 33 |
| expr_67 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55c398 | 34 |
| expr_69 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55c39c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (ram, 0xb06668, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55c3a0 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55c3ac | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x55c3ac | 38 |
| expr_77 | ExprNode | None (ram, 0x55c390, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x55c3ac | 39 |
| expr_79 | ExprNode | (unique, 0x1000034b, 8) (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55c3b0 | 40 |
| expr_81 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55c3b0 | 41 |
| expr_83 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55c3b0 | 42 |
| expr_85 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55c3b0 | 43 |
| expr_87 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55c3b0 | 44 |
| expr_89 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55c3b0 | 45 |
| expr_91 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55c3b0 | 46 |
| expr_93 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55c3b0 | 47 |
| expr_95 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55c3b0 | 48 |
| expr_97 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55c3b0 | 49 |
| expr_99 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55c3bc | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55c3bc | 51 |
| expr_103 | ExprNode | None (ram, 0x55c3f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x55c3c8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xbfc7f0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55c3c8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55c3cc | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55c3d0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000363, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55c3d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000363, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x55c3d4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55c3d4 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55c3d4 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000333, 8), (unique, 0x1000033b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55c3d4 | 60 |
| expr_121 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55c3d4 | 61 |
| expr_123 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55c3d4 | 62 |
| expr_125 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55c3d4 | 63 |
| expr_127 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55c3d4 | 64 |
| expr_129 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55c3d4 | 65 |
| expr_131 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55c3d4 | 66 |
| expr_133 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55c3d4 | 67 |
| expr_135 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55c3d4 | 68 |
| expr_137 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x55c3d4 | 69 |
| expr_139 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55c3d4 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55c3d8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | load | 0x55c3d8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55c3d8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_148 | StmtNode | call | 0x55c3dc | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55c3dc | 75 |
| expr_151 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55c3dc | 76 |
| expr_153 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55c3dc | 77 |
| expr_155 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x92, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55c3dc | 78 |
| expr_157 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x92, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55c3dc | 79 |
| expr_159 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x92, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55c3dc | 80 |
| expr_161 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x55c3dc | 81 |
| expr_163 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x55c3dc | 82 |
| expr_165 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55c3dc | 83 |
| expr_167 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55c3dc | 84 |
| expr_169 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55c3e0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (ram, 0xbfc7f0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55c3e4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55c3f0 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x55c3f0 | 88 |
| expr_177 | ExprNode | None (ram, 0x55c3d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x55c3f0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000033b, 8) (register, 0x40a0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55c3f4 | 90 |
| expr_181 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55c3f4 | 91 |
| expr_183 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55c3f4 | 92 |
| expr_185 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55c3f4 | 93 |
| expr_187 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55c3f4 | 94 |
| expr_189 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55c3f4 | 95 |
| expr_191 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55c3f4 | 96 |
| expr_193 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55c3f4 | 97 |
| expr_195 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55c3f4 | 98 |
| expr_197 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55c3f4 | 99 |
| expr_199 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55c400 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x55c400 | 101 |
| expr_203 | ExprNode | None (ram, 0x55c438, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x55c40c | 102 |
| expr_205 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xbfddd8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55c40c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55c410 | 104 |
| expr_209 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55c414 | 105 |
| expr_211 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000373, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55c414 | 106 |
| expr_213 | ExprNode | (unique, 0x10000373, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x55c418 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55c418 | 108 |
| expr_217 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55c418 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000323, 8), (unique, 0x1000032b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55c418 | 110 |
| expr_221 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x55c418 | 111 |
| expr_223 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x55c418 | 112 |
| expr_225 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x55c418 | 113 |
| expr_227 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x55c418 | 114 |
| expr_229 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x55c418 | 115 |
| expr_231 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x55c418 | 116 |
| expr_233 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55c418 | 117 |
| expr_235 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x55c418 | 118 |
| expr_237 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55c418 | 119 |
| expr_239 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x55c418 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55c41c | 121 |
| expr_243 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | load | 0x55c41c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x55c41c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_248 | StmtNode | call | 0x55c420 | 124 |
| expr_249 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x55c420 | 125 |
| expr_251 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0xd1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x55c420 | 126 |
| expr_253 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0xd1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x55c420 | 127 |
| expr_255 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0xd1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x55c420 | 128 |
| expr_257 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0xd1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x55c420 | 129 |
| expr_259 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0xd1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55c420 | 130 |
| expr_261 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0xd1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55c420 | 131 |
| expr_263 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0xd1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55c420 | 132 |
| expr_265 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0xd1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55c420 | 133 |
| expr_267 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0xd1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x55c420 | 134 |
| expr_269 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0xd1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x55c424 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (ram, 0xbfddd8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55c428 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x55c434 | 137 |
| expr_275 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x55c434 | 138 |
| expr_277 | ExprNode | None (ram, 0x55c418, 1), (unique, 0x2400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x55c434 | 139 |
| expr_279 | ExprNode | (unique, 0x1000032b, 8) (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x55c438 | 140 |
| expr_281 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55c438 | 141 |
| expr_283 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55c438 | 142 |
| expr_285 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x55c438 | 143 |
| expr_287 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x55c438 | 144 |
| expr_289 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x55c438 | 145 |
| expr_291 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x55c438 | 146 |
| expr_293 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55c438 | 147 |
| expr_295 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55c438 | 148 |
| expr_297 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55c438 | 149 |
| expr_299 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55c444 | 150 |
| expr_301 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x55c444 | 151 |
| expr_303 | ExprNode | None (ram, 0x55c47c, 1), (unique, 0x2400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x55c450 | 152 |
| expr_305 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xbfde30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55c450 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x55c454 | 154 |
| expr_309 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x55c458 | 155 |
| expr_311 | ExprNode | (unique, 0x10000313, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x55c45c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x55c45c | 157 |
| expr_315 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55c45c | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55c45c | 159 |
| expr_319 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x55c45c | 160 |
| expr_321 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55c45c | 161 |
| expr_323 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55c45c | 162 |
| expr_325 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x55c45c | 163 |
| expr_327 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x55c45c | 164 |
| expr_329 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x55c45c | 165 |
| expr_331 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55c45c | 166 |
| expr_333 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x55c45c | 167 |
| expr_335 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55c45c | 168 |
| expr_337 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55c45c | 169 |
| expr_339 | ExprNode | (unique, 0x10000273, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x55c45c | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x55c45c | 171 |
| expr_343 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55c45c | 172 |
| expr_345 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x55c460 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55c460 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | call | 0x55c464 | 175 |
| expr_351 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x55c464 | 176 |
| expr_353 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (const, 0x110, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x55c464 | 177 |
| expr_355 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (const, 0x110, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x55c464 | 178 |
| expr_357 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (const, 0x110, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x55c464 | 179 |
| expr_359 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x110, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x55c464 | 180 |
| expr_361 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (const, 0x110, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x55c464 | 181 |
| expr_363 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (const, 0x110, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x55c464 | 182 |
| expr_365 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55c464 | 183 |
| expr_367 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (const, 0x110, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x55c464 | 184 |
| expr_369 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (const, 0x110, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x55c464 | 185 |
| expr_371 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x110, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x55c468 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (ram, 0xbfde30, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x55c46c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x55c478 | 188 |
| expr_377 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x55c478 | 189 |
| expr_379 | ExprNode | None (ram, 0x55c45c, 1), (unique, 0x2400, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x55c478 | 190 |
| expr_381 | ExprNode | (unique, 0x1000031b, 8) (register, 0x40a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x55c47c | 191 |
| expr_383 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x55c47c | 192 |
| expr_385 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x55c47c | 193 |
| expr_387 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x55c47c | 194 |
| expr_389 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55c47c | 195 |
| expr_391 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55c47c | 196 |
| expr_393 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x55c47c | 197 |
| expr_395 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x55c47c | 198 |
| expr_397 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x55c47c | 199 |
| expr_399 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x55c47c | 200 |
| expr_401 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x55c488 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xc01308, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x55c488 | 202 |
| expr_405 | ExprNode | None (ram, 0x55c4c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x55c494 | 203 |
| expr_407 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xc01308, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x55c494 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x55c498 | 205 |
| expr_411 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x55c49c | 206 |
| expr_413 | ExprNode | (unique, 0x10000303, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | load | 0x55c4a0 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55c4a0 | 208 |
| expr_417 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x55c4a0 | 209 |
| expr_419 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x55c4a0 | 210 |
| expr_421 | ExprNode | (ram, 0xb06668, 4) (ram, 0xb06668, 4), (ram, 0xb06668, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x55c4a0 | 211 |
| expr_423 | ExprNode | (ram, 0xbfc7f0, 4) (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x55c4a0 | 212 |
| expr_425 | ExprNode | (ram, 0xbfddd8, 4) (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x55c4a0 | 213 |
| expr_427 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x55c4a0 | 214 |
| expr_429 | ExprNode | (ram, 0xc01308, 4) (ram, 0xc01308, 4), (ram, 0xc01308, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x55c4a0 | 215 |
| expr_431 | ExprNode | (ram, 0xc01360, 4) (ram, 0xc01360, 4), (ram, 0xc01360, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x55c4a0 | 216 |
| expr_433 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55c4a0 | 217 |
| expr_435 | ExprNode | (ram, 0xc041b8, 4) (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x55c4a0 | 218 |
| expr_437 | ExprNode | (ram, 0xc5cb80, 4) (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x55c4a0 | 219 |
| expr_439 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x55c4a0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000283, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x55c4a0 | 221 |
| expr_443 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x55c4a0 | 222 |
| expr_445 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x55c4a0 | 223 |
| expr_447 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x55c4a0 | 224 |
| expr_449 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | load | 0x55c4a4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x55c4a4 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | call | 0x55c4a8 | 227 |
| expr_455 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c378 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb06668, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb06668, 4) | inferred |
| 1 | 0x55c378 | if ((unique, 0x2400, 1)) goto (ram, 0x55c3b0, 1) |  | (ram, 0x55c3b0, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x55c384 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xb06668, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xb06668, 8) | inferred |
| 3 | 0x55c384 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55c388 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x55c38c | (unique, 0x10000343, 8) = copy((unique, 0x10000353, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000353, 8) | inferred |
| 6 | 0x55c38c | (unique, 0x10000353, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000353, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x55c390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x55c390 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x55c390 | (register, 0x40a0, 8) = phi((unique, 0x10000343, 8), (unique, 0x1000034b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000343, 8), (unique, 0x1000034b, 8) | inferred |
| 10 | 0x55c390 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 11 | 0x55c390 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 12 | 0x55c390 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 13 | 0x55c390 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 14 | 0x55c390 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 15 | 0x55c390 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 16 | 0x55c390 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 17 | 0x55c390 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 18 | 0x55c390 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 19 | 0x55c390 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 20 | 0x55c390 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 21 | 0x55c394 | (unique, 0x1000035b, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000035b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 22 | 0x55c394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x55c394 | (unique, 0xc200, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035b, 8) | inferred |
| 24 | 0x55c398 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x55c398 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x53, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x53, 4) | inferred |
| 26 | 0x55c398 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x53, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x53, 4) | inferred |
| 27 | 0x55c398 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x53, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x53, 4) | inferred |
| 28 | 0x55c398 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x53, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x53, 4) | inferred |
| 29 | 0x55c398 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x53, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x53, 4) | inferred |
| 30 | 0x55c398 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x53, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x53, 4) | inferred |
| 31 | 0x55c398 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x53, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x53, 4) | inferred |
| 32 | 0x55c398 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x53, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x53, 4) | inferred |
| 33 | 0x55c398 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x53, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x53, 4) | inferred |
| 34 | 0x55c398 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x53, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x53, 4) | inferred |
| 35 | 0x55c39c | (register, 0x4040, 8) = int_sext((ram, 0xb06668, 4)) | (register, 0x4040, 8) | (ram, 0xb06668, 4) | inferred |
| 36 | 0x55c3a0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 37 | 0x55c3ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x55c3ac | if ((unique, 0x2400, 1)) goto (ram, 0x55c390, 1) |  | (ram, 0x55c390, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x55c3ac | (unique, 0x1000034b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000034b, 8) | (register, 0x40a0, 8) | inferred |
| 40 | 0x55c3b0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 41 | 0x55c3b0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 42 | 0x55c3b0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 43 | 0x55c3b0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 44 | 0x55c3b0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 45 | 0x55c3b0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 46 | 0x55c3b0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 47 | 0x55c3b0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 48 | 0x55c3b0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 49 | 0x55c3b0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 50 | 0x55c3bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xbfc7f0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 51 | 0x55c3bc | if ((unique, 0x2400, 1)) goto (ram, 0x55c3f4, 1) |  | (ram, 0x55c3f4, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x55c3c8 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xbfc7f0, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xbfc7f0, 8) | inferred |
| 53 | 0x55c3c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 54 | 0x55c3cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x55c3d0 | (unique, 0x10000333, 8) = copy((unique, 0x10000363, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000363, 8) | inferred |
| 56 | 0x55c3d0 | (unique, 0x10000363, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000363, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x55c3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 58 | 0x55c3d4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x55c3d4 | (register, 0x40a0, 8) = phi((unique, 0x10000333, 8), (unique, 0x1000033b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000333, 8), (unique, 0x1000033b, 8) | inferred |
| 60 | 0x55c3d4 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 61 | 0x55c3d4 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 62 | 0x55c3d4 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 63 | 0x55c3d4 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 64 | 0x55c3d4 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 65 | 0x55c3d4 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 66 | 0x55c3d4 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 67 | 0x55c3d4 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 68 | 0x55c3d4 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 69 | 0x55c3d4 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 70 | 0x55c3d4 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 71 | 0x55c3d8 | (unique, 0x1000036b, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000036b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 72 | 0x55c3d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x55c3d8 | (unique, 0xc200, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8) | inferred |
| 74 | 0x55c3dc | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 75 | 0x55c3dc | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x92, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x92, 4) | inferred |
| 76 | 0x55c3dc | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x92, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x92, 4) | inferred |
| 77 | 0x55c3dc | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x92, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x92, 4) | inferred |
| 78 | 0x55c3dc | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x92, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x92, 4) | inferred |
| 79 | 0x55c3dc | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x92, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x92, 4) | inferred |
| 80 | 0x55c3dc | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x92, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x92, 4) | inferred |
| 81 | 0x55c3dc | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x92, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x92, 4) | inferred |
| 82 | 0x55c3dc | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x92, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x92, 4) | inferred |
| 83 | 0x55c3dc | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x92, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x92, 4) | inferred |
| 84 | 0x55c3dc | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x92, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x92, 4) | inferred |
| 85 | 0x55c3e0 | (register, 0x4040, 8) = int_sext((ram, 0xbfc7f0, 4)) | (register, 0x4040, 8) | (ram, 0xbfc7f0, 4) | inferred |
| 86 | 0x55c3e4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 87 | 0x55c3f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x55c3f0 | if ((unique, 0x2400, 1)) goto (ram, 0x55c3d4, 1) |  | (ram, 0x55c3d4, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x55c3f0 | (unique, 0x1000033b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000033b, 8) | (register, 0x40a0, 8) | inferred |
| 90 | 0x55c3f4 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 91 | 0x55c3f4 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 92 | 0x55c3f4 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 93 | 0x55c3f4 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 94 | 0x55c3f4 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 95 | 0x55c3f4 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 96 | 0x55c3f4 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 97 | 0x55c3f4 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 98 | 0x55c3f4 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 99 | 0x55c3f4 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 100 | 0x55c400 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xbfddd8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xbfddd8, 4) | inferred |
| 101 | 0x55c400 | if ((unique, 0x2400, 1)) goto (ram, 0x55c438, 1) |  | (ram, 0x55c438, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x55c40c | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xbfddd8, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xbfddd8, 8) | inferred |
| 103 | 0x55c40c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 104 | 0x55c410 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x55c414 | (unique, 0x10000323, 8) = copy((unique, 0x10000373, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000373, 8) | inferred |
| 106 | 0x55c414 | (unique, 0x10000373, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000373, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x55c418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 108 | 0x55c418 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x55c418 | (register, 0x40a0, 8) = phi((unique, 0x10000323, 8), (unique, 0x1000032b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000323, 8), (unique, 0x1000032b, 8) | inferred |
| 110 | 0x55c418 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 111 | 0x55c418 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 112 | 0x55c418 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 113 | 0x55c418 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 114 | 0x55c418 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 115 | 0x55c418 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 116 | 0x55c418 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 117 | 0x55c418 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 118 | 0x55c418 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 119 | 0x55c418 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 120 | 0x55c418 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 121 | 0x55c41c | (unique, 0x1000037b, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000037b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 122 | 0x55c41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x55c41c | (unique, 0xc200, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037b, 8) | inferred |
| 124 | 0x55c420 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 125 | 0x55c420 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0xd1, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0xd1, 4) | inferred |
| 126 | 0x55c420 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0xd1, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0xd1, 4) | inferred |
| 127 | 0x55c420 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0xd1, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0xd1, 4) | inferred |
| 128 | 0x55c420 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0xd1, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0xd1, 4) | inferred |
| 129 | 0x55c420 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0xd1, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0xd1, 4) | inferred |
| 130 | 0x55c420 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0xd1, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0xd1, 4) | inferred |
| 131 | 0x55c420 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0xd1, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0xd1, 4) | inferred |
| 132 | 0x55c420 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0xd1, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0xd1, 4) | inferred |
| 133 | 0x55c420 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0xd1, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0xd1, 4) | inferred |
| 134 | 0x55c420 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0xd1, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0xd1, 4) | inferred |
| 135 | 0x55c424 | (register, 0x4040, 8) = int_sext((ram, 0xbfddd8, 4)) | (register, 0x4040, 8) | (ram, 0xbfddd8, 4) | inferred |
| 136 | 0x55c428 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 137 | 0x55c434 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 138 | 0x55c434 | if ((unique, 0x2400, 1)) goto (ram, 0x55c418, 1) |  | (ram, 0x55c418, 1), (unique, 0x2400, 1) | inferred |
| 139 | 0x55c434 | (unique, 0x1000032b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000032b, 8) | (register, 0x40a0, 8) | inferred |
| 140 | 0x55c438 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 141 | 0x55c438 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 142 | 0x55c438 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 143 | 0x55c438 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 144 | 0x55c438 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 145 | 0x55c438 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 146 | 0x55c438 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 147 | 0x55c438 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 148 | 0x55c438 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 149 | 0x55c438 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 150 | 0x55c444 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xbfde30, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xbfde30, 4) | inferred |
| 151 | 0x55c444 | if ((unique, 0x2400, 1)) goto (ram, 0x55c47c, 1) |  | (ram, 0x55c47c, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x55c450 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xbfde30, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xbfde30, 8) | inferred |
| 153 | 0x55c450 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 154 | 0x55c454 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x55c458 | (unique, 0x10000313, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000313, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x55c45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 157 | 0x55c45c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x55c45c | (register, 0x40a0, 8) = phi((unique, 0x10000313, 8), (unique, 0x1000031b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | inferred |
| 159 | 0x55c45c | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 160 | 0x55c45c | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 161 | 0x55c45c | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 162 | 0x55c45c | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 163 | 0x55c45c | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 164 | 0x55c45c | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 165 | 0x55c45c | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 166 | 0x55c45c | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 167 | 0x55c45c | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 168 | 0x55c45c | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 169 | 0x55c45c | (unique, 0x10000273, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x55c45c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 171 | 0x55c45c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 172 | 0x55c45c | (unique, 0x100002ab, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 173 | 0x55c460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x55c460 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 175 | 0x55c464 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 176 | 0x55c464 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x110, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x110, 4) | inferred |
| 177 | 0x55c464 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x110, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x110, 4) | inferred |
| 178 | 0x55c464 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x110, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x110, 4) | inferred |
| 179 | 0x55c464 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x110, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x110, 4) | inferred |
| 180 | 0x55c464 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x110, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x110, 4) | inferred |
| 181 | 0x55c464 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x110, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x110, 4) | inferred |
| 182 | 0x55c464 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x110, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x110, 4) | inferred |
| 183 | 0x55c464 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x110, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x110, 4) | inferred |
| 184 | 0x55c464 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x110, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x110, 4) | inferred |
| 185 | 0x55c464 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x110, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x110, 4) | inferred |
| 186 | 0x55c468 | (register, 0x4040, 8) = int_sext((ram, 0xbfde30, 4)) | (register, 0x4040, 8) | (ram, 0xbfde30, 4) | inferred |
| 187 | 0x55c46c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 188 | 0x55c478 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 189 | 0x55c478 | if ((unique, 0x2400, 1)) goto (ram, 0x55c45c, 1) |  | (ram, 0x55c45c, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x55c478 | (unique, 0x1000031b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000031b, 8) | (register, 0x40a0, 8) | inferred |
| 191 | 0x55c47c | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 192 | 0x55c47c | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 193 | 0x55c47c | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 194 | 0x55c47c | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 195 | 0x55c47c | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 196 | 0x55c47c | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 197 | 0x55c47c | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 198 | 0x55c47c | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 199 | 0x55c47c | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 200 | 0x55c47c | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 201 | 0x55c488 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc01308, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc01308, 4) | inferred |
| 202 | 0x55c488 | if ((unique, 0x2400, 1)) goto (ram, 0x55c4c0, 1) |  | (ram, 0x55c4c0, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x55c494 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xc01308, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xc01308, 8) | inferred |
| 204 | 0x55c494 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 205 | 0x55c498 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x55c49c | (unique, 0x10000303, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000303, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x55c4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 208 | 0x55c4a0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 209 | 0x55c4a0 | (register, 0x40a0, 8) = phi((unique, 0x10000303, 8), (unique, 0x1000030b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | inferred |
| 210 | 0x55c4a0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 211 | 0x55c4a0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 212 | 0x55c4a0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 213 | 0x55c4a0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 214 | 0x55c4a0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 215 | 0x55c4a0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 216 | 0x55c4a0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 217 | 0x55c4a0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 218 | 0x55c4a0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 219 | 0x55c4a0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 220 | 0x55c4a0 | (unique, 0x10000283, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x55c4a0 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 222 | 0x55c4a0 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 223 | 0x55c4a0 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 224 | 0x55c4a0 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 225 | 0x55c4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x55c4a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 227 | 0x55c4a8 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 228 | 0x55c4a8 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x14f, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x14f, 4) | inferred |
| 229 | 0x55c4a8 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x14f, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x14f, 4) | inferred |
| 230 | 0x55c4a8 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x14f, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x14f, 4) | inferred |
| 231 | 0x55c4a8 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x14f, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x14f, 4) | inferred |
| 232 | 0x55c4a8 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x14f, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x14f, 4) | inferred |
| 233 | 0x55c4a8 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x14f, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x14f, 4) | inferred |
| 234 | 0x55c4a8 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x14f, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x14f, 4) | inferred |
| 235 | 0x55c4a8 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x14f, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x14f, 4) | inferred |
| 236 | 0x55c4a8 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x14f, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x14f, 4) | inferred |
| 237 | 0x55c4a8 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x14f, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x14f, 4) | inferred |
| 238 | 0x55c4ac | (register, 0x4040, 8) = int_sext((ram, 0xc01308, 4)) | (register, 0x4040, 8) | (ram, 0xc01308, 4) | inferred |
| 239 | 0x55c4b0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 240 | 0x55c4bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 241 | 0x55c4bc | if ((unique, 0x2400, 1)) goto (ram, 0x55c4a0, 1) |  | (ram, 0x55c4a0, 1), (unique, 0x2400, 1) | inferred |
| 242 | 0x55c4bc | (unique, 0x1000030b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000030b, 8) | (register, 0x40a0, 8) | inferred |
| 243 | 0x55c4c0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 244 | 0x55c4c0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 245 | 0x55c4c0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 246 | 0x55c4c0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 247 | 0x55c4c0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 248 | 0x55c4c0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 249 | 0x55c4c0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 250 | 0x55c4c0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 251 | 0x55c4c0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 252 | 0x55c4c0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 253 | 0x55c4cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc01360, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc01360, 4) | inferred |
| 254 | 0x55c4cc | if ((unique, 0x2400, 1)) goto (ram, 0x55c504, 1) |  | (ram, 0x55c504, 1), (unique, 0x2400, 1) | inferred |
| 255 | 0x55c4d8 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xc01360, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xc01360, 8) | inferred |
| 256 | 0x55c4d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 257 | 0x55c4dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x55c4e0 | (unique, 0x100002f3, 8) = copy((unique, 0x10000383, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000383, 8) | inferred |
| 259 | 0x55c4e0 | (unique, 0x10000383, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000383, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x55c4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 261 | 0x55c4e4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x55c4e4 | (register, 0x40a0, 8) = phi((unique, 0x100002f3, 8), (unique, 0x100002fb, 8)) | (register, 0x40a0, 8) | (unique, 0x100002f3, 8), (unique, 0x100002fb, 8) | inferred |
| 263 | 0x55c4e4 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 264 | 0x55c4e4 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 265 | 0x55c4e4 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 266 | 0x55c4e4 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 267 | 0x55c4e4 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 268 | 0x55c4e4 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 269 | 0x55c4e4 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 270 | 0x55c4e4 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 271 | 0x55c4e4 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 272 | 0x55c4e4 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 273 | 0x55c4e4 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 274 | 0x55c4e8 | (unique, 0x1000038b, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 275 | 0x55c4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x55c4e8 | (unique, 0xc200, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038b, 8) | inferred |
| 277 | 0x55c4ec | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 278 | 0x55c4ec | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x18e, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x18e, 4) | inferred |
| 279 | 0x55c4ec | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x18e, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x18e, 4) | inferred |
| 280 | 0x55c4ec | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x18e, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x18e, 4) | inferred |
| 281 | 0x55c4ec | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x18e, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x18e, 4) | inferred |
| 282 | 0x55c4ec | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x18e, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x18e, 4) | inferred |
| 283 | 0x55c4ec | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x18e, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x18e, 4) | inferred |
| 284 | 0x55c4ec | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x18e, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x18e, 4) | inferred |
| 285 | 0x55c4ec | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x18e, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x18e, 4) | inferred |
| 286 | 0x55c4ec | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x18e, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x18e, 4) | inferred |
| 287 | 0x55c4ec | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x18e, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x18e, 4) | inferred |
| 288 | 0x55c4f0 | (register, 0x4040, 8) = int_sext((ram, 0xc01360, 4)) | (register, 0x4040, 8) | (ram, 0xc01360, 4) | inferred |
| 289 | 0x55c4f4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 290 | 0x55c500 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 291 | 0x55c500 | if ((unique, 0x2400, 1)) goto (ram, 0x55c4e4, 1) |  | (ram, 0x55c4e4, 1), (unique, 0x2400, 1) | inferred |
| 292 | 0x55c500 | (unique, 0x100002fb, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002fb, 8) | (register, 0x40a0, 8) | inferred |
| 293 | 0x55c504 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 294 | 0x55c504 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 295 | 0x55c504 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 296 | 0x55c504 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 297 | 0x55c504 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 298 | 0x55c504 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 299 | 0x55c504 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 300 | 0x55c504 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 301 | 0x55c504 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 302 | 0x55c504 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 303 | 0x55c510 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc024f0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc024f0, 4) | inferred |
| 304 | 0x55c510 | if ((unique, 0x2400, 1)) goto (ram, 0x55c548, 1) |  | (ram, 0x55c548, 1), (unique, 0x2400, 1) | inferred |
| 305 | 0x55c51c | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xc024f0, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xc024f0, 8) | inferred |
| 306 | 0x55c51c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 307 | 0x55c520 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 308 | 0x55c524 | (unique, 0x100002e3, 8) = copy((unique, 0x10000393, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000393, 8) | inferred |
| 309 | 0x55c524 | (unique, 0x10000393, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x55c528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 311 | 0x55c528 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x55c528 | (register, 0x40a0, 8) = phi((unique, 0x100002e3, 8), (unique, 0x100002eb, 8)) | (register, 0x40a0, 8) | (unique, 0x100002e3, 8), (unique, 0x100002eb, 8) | inferred |
| 313 | 0x55c528 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 314 | 0x55c528 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 315 | 0x55c528 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 316 | 0x55c528 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 317 | 0x55c528 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 318 | 0x55c528 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 319 | 0x55c528 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 320 | 0x55c528 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 321 | 0x55c528 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 322 | 0x55c528 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 323 | 0x55c528 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 324 | 0x55c52c | (unique, 0x1000039b, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000039b, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 325 | 0x55c52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x55c52c | (unique, 0xc200, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8) | inferred |
| 327 | 0x55c530 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 328 | 0x55c530 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x1cd, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x1cd, 4) | inferred |
| 329 | 0x55c530 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x1cd, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x1cd, 4) | inferred |
| 330 | 0x55c530 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x1cd, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x1cd, 4) | inferred |
| 331 | 0x55c530 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x1cd, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x1cd, 4) | inferred |
| 332 | 0x55c530 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x1cd, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x1cd, 4) | inferred |
| 333 | 0x55c530 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x1cd, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x1cd, 4) | inferred |
| 334 | 0x55c530 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x1cd, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x1cd, 4) | inferred |
| 335 | 0x55c530 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x1cd, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x1cd, 4) | inferred |
| 336 | 0x55c530 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x1cd, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x1cd, 4) | inferred |
| 337 | 0x55c530 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x1cd, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x1cd, 4) | inferred |
| 338 | 0x55c534 | (register, 0x4040, 8) = int_sext((ram, 0xc024f0, 4)) | (register, 0x4040, 8) | (ram, 0xc024f0, 4) | inferred |
| 339 | 0x55c538 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 340 | 0x55c544 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 341 | 0x55c544 | if ((unique, 0x2400, 1)) goto (ram, 0x55c528, 1) |  | (ram, 0x55c528, 1), (unique, 0x2400, 1) | inferred |
| 342 | 0x55c544 | (unique, 0x100002eb, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002eb, 8) | (register, 0x40a0, 8) | inferred |
| 343 | 0x55c548 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 344 | 0x55c548 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 345 | 0x55c548 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 346 | 0x55c548 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 347 | 0x55c548 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 348 | 0x55c548 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 349 | 0x55c548 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 350 | 0x55c548 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 351 | 0x55c548 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 352 | 0x55c548 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 353 | 0x55c554 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc041b8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc041b8, 4) | inferred |
| 354 | 0x55c554 | if ((unique, 0x2400, 1)) goto (ram, 0x55c58c, 1) |  | (ram, 0x55c58c, 1), (unique, 0x2400, 1) | inferred |
| 355 | 0x55c560 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 356 | 0x55c564 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xc041b8, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xc041b8, 8) | inferred |
| 357 | 0x55c564 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 358 | 0x55c564 | (unique, 0x23700, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a3, 8) | inferred |
| 359 | 0x55c568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 360 | 0x55c568 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 361 | 0x55c568 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x55c568 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 363 | 0x55c568 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 364 | 0x55c568 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 365 | 0x55c568 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 366 | 0x55c568 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 367 | 0x55c568 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 368 | 0x55c568 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 369 | 0x55c568 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 370 | 0x55c568 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 371 | 0x55c568 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 372 | 0x55c570 | (unique, 0x100003ab, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100003ab, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 373 | 0x55c570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x55c570 | (unique, 0xc200, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8) | inferred |
| 375 | 0x55c574 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 376 | 0x55c574 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x20b, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x20b, 4) | inferred |
| 377 | 0x55c574 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x20b, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x20b, 4) | inferred |
| 378 | 0x55c574 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x20b, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x20b, 4) | inferred |
| 379 | 0x55c574 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x20b, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x20b, 4) | inferred |
| 380 | 0x55c574 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x20b, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x20b, 4) | inferred |
| 381 | 0x55c574 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x20b, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x20b, 4) | inferred |
| 382 | 0x55c574 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x20b, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x20b, 4) | inferred |
| 383 | 0x55c574 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x20b, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x20b, 4) | inferred |
| 384 | 0x55c574 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x20b, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x20b, 4) | inferred |
| 385 | 0x55c574 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x20b, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x20b, 4) | inferred |
| 386 | 0x55c578 | (register, 0x4040, 8) = int_sext((ram, 0xc041b8, 4)) | (register, 0x4040, 8) | (ram, 0xc041b8, 4) | inferred |
| 387 | 0x55c57c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 388 | 0x55c580 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0xd6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0xd6, 8), (const, 0x8, 8) | inferred |
| 389 | 0x55c588 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 390 | 0x55c588 | if ((unique, 0x2400, 1)) goto (ram, 0x55c568, 1) |  | (ram, 0x55c568, 1), (unique, 0x2400, 1) | inferred |
| 391 | 0x55c58c | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 392 | 0x55c58c | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 393 | 0x55c58c | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 394 | 0x55c58c | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 395 | 0x55c58c | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 396 | 0x55c58c | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 397 | 0x55c58c | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 398 | 0x55c58c | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 399 | 0x55c58c | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 400 | 0x55c58c | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 401 | 0x55c598 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc5cb80, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc5cb80, 4) | inferred |
| 402 | 0x55c598 | if ((unique, 0x2400, 1)) goto (ram, 0x55c5d0, 1) |  | (ram, 0x55c5d0, 1), (unique, 0x2400, 1) | inferred |
| 403 | 0x55c5a4 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xc5cb80, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xc5cb80, 8) | inferred |
| 404 | 0x55c5a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 405 | 0x55c5a8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x55c5ac | (unique, 0x100002d3, 8) = copy((unique, 0x100003b3, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100003b3, 8) | inferred |
| 407 | 0x55c5ac | (unique, 0x100003b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b3, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x55c5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 409 | 0x55c5b0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x55c5b0 | (register, 0x40a0, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002db, 8)) | (register, 0x40a0, 8) | (unique, 0x100002d3, 8), (unique, 0x100002db, 8) | inferred |
| 411 | 0x55c5b0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 412 | 0x55c5b0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 413 | 0x55c5b0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 414 | 0x55c5b0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 415 | 0x55c5b0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 416 | 0x55c5b0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 417 | 0x55c5b0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 418 | 0x55c5b0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 419 | 0x55c5b0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 420 | 0x55c5b0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 421 | 0x55c5b0 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xf, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 422 | 0x55c5b4 | (unique, 0x100003bb, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100003bb, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 423 | 0x55c5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x55c5b4 | (unique, 0xc200, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8) | inferred |
| 425 | 0x55c5b8 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 426 | 0x55c5b8 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x250, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x250, 4) | inferred |
| 427 | 0x55c5b8 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x250, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x250, 4) | inferred |
| 428 | 0x55c5b8 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x250, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x250, 4) | inferred |
| 429 | 0x55c5b8 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x250, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x250, 4) | inferred |
| 430 | 0x55c5b8 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x250, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x250, 4) | inferred |
| 431 | 0x55c5b8 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x250, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x250, 4) | inferred |
| 432 | 0x55c5b8 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x250, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x250, 4) | inferred |
| 433 | 0x55c5b8 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x250, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x250, 4) | inferred |
| 434 | 0x55c5b8 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x250, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x250, 4) | inferred |
| 435 | 0x55c5b8 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x250, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x250, 4) | inferred |
| 436 | 0x55c5bc | (register, 0x4040, 8) = int_sext((ram, 0xc5cb80, 4)) | (register, 0x4040, 8) | (ram, 0xc5cb80, 4) | inferred |
| 437 | 0x55c5c0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 438 | 0x55c5cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 439 | 0x55c5cc | if ((unique, 0x2400, 1)) goto (ram, 0x55c5b0, 1) |  | (ram, 0x55c5b0, 1), (unique, 0x2400, 1) | inferred |
| 440 | 0x55c5cc | (unique, 0x100002db, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002db, 8) | (register, 0x40a0, 8) | inferred |
| 441 | 0x55c5d0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 442 | 0x55c5d0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 443 | 0x55c5d0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 444 | 0x55c5d0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 445 | 0x55c5d0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 446 | 0x55c5d0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 447 | 0x55c5d0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 448 | 0x55c5d0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 449 | 0x55c5d0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 450 | 0x55c5d0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 451 | 0x55c5dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xc64dd8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xc64dd8, 4) | inferred |
| 452 | 0x55c5dc | if ((unique, 0x2400, 1)) goto (ram, 0x55c678, 1) |  | (ram, 0x55c678, 1), (unique, 0x2400, 1) | inferred |
| 453 | 0x55c5e8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 454 | 0x55c5ec | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xc64dd8, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xc64dd8, 8) | inferred |
| 455 | 0x55c5ec | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 456 | 0x55c5ec | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x10, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001f3, 8), (const, 0x10, 8) | inferred |
| 457 | 0x55c5ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c3, 8), (const, 0x28, 8) | inferred |
| 458 | 0x55c5ec | (unique, 0x100003c3, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (unique, 0x10000203, 8), (const, 0x0, 4) | inferred |
| 459 | 0x55c5f0 | (unique, 0x100003d3, 8) = (unique, 0x100003cb, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 460 | 0x55c5f0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 461 | 0x55c5f0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x55c5f0 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x55c5f0 | (ram, 0xb06668, 4) = phi((ram, 0xb06668, 4), (ram, 0xb06668, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (ram, 0xb06668, 4) | inferred |
| 464 | 0x55c5f0 | (ram, 0xbfc7f0, 4) = phi((ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (ram, 0xbfc7f0, 4) | inferred |
| 465 | 0x55c5f0 | (ram, 0xbfddd8, 4) = phi((ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (ram, 0xbfddd8, 4) | inferred |
| 466 | 0x55c5f0 | (ram, 0xbfde30, 4) = phi((ram, 0xbfde30, 4), (ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (ram, 0xbfde30, 4) | inferred |
| 467 | 0x55c5f0 | (ram, 0xc01308, 4) = phi((ram, 0xc01308, 4), (ram, 0xc01308, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (ram, 0xc01308, 4) | inferred |
| 468 | 0x55c5f0 | (ram, 0xc01360, 4) = phi((ram, 0xc01360, 4), (ram, 0xc01360, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (ram, 0xc01360, 4) | inferred |
| 469 | 0x55c5f0 | (ram, 0xc024f0, 4) = phi((ram, 0xc024f0, 4), (ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (ram, 0xc024f0, 4) | inferred |
| 470 | 0x55c5f0 | (ram, 0xc041b8, 4) = phi((ram, 0xc041b8, 4), (ram, 0xc041b8, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (ram, 0xc041b8, 4) | inferred |
| 471 | 0x55c5f0 | (ram, 0xc5cb80, 4) = phi((ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (ram, 0xc5cb80, 4) | inferred |
| 472 | 0x55c5f0 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 473 | 0x55c5f0 | (unique, 0x100003cb, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100003cb, 8) | (register, 0x40c0, 8) | inferred |
| 474 | 0x55c5f0 | (unique, 0xcb00, 8) = cast((unique, 0x100003d3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d3, 8) | inferred |
| 475 | 0x55c5f4 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x7, 1) | inferred |
| 476 | 0x55c5f8 | if ((register, 0x108, 1)) goto (ram, 0x55c624, 1) |  | (ram, 0x55c624, 1), (register, 0x108, 1) | inferred |
| 477 | 0x55c5fc | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 478 | 0x55c5fc | if ((unique, 0x31300, 1)) goto (ram, 0x55c664, 1) |  | (ram, 0x55c664, 1), (unique, 0x31300, 1) | inferred |
| 479 | 0x55c600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 480 | 0x55c600 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 481 | 0x55c604 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x55c604 | if ((unique, 0x31600, 1)) goto (ram, 0x55c610, 1) |  | (ram, 0x55c610, 1), (unique, 0x31600, 1) | inferred |
| 483 | 0x55c608 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x55c608 | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x29c, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x29c, 4) | inferred |
| 485 | 0x55c608 | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x29c, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x29c, 4) | inferred |
| 486 | 0x55c608 | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x29c, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x29c, 4) | inferred |
| 487 | 0x55c608 | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x29c, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x29c, 4) | inferred |
| 488 | 0x55c608 | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x29c, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x29c, 4) | inferred |
| 489 | 0x55c608 | (ram, 0xc01360, 4) = indirect((ram, 0xc01360, 4), (const, 0x29c, 4)) | (ram, 0xc01360, 4) | (ram, 0xc01360, 4), (const, 0x29c, 4) | inferred |
| 490 | 0x55c608 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x29c, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x29c, 4) | inferred |
| 491 | 0x55c608 | (ram, 0xc041b8, 4) = indirect((ram, 0xc041b8, 4), (const, 0x29c, 4)) | (ram, 0xc041b8, 4) | (ram, 0xc041b8, 4), (const, 0x29c, 4) | inferred |
| 492 | 0x55c608 | (ram, 0xc5cb80, 4) = indirect((ram, 0xc5cb80, 4), (const, 0x29c, 4)) | (ram, 0xc5cb80, 4) | (ram, 0xc5cb80, 4), (const, 0x29c, 4) | inferred |
| 493 | 0x55c608 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x29c, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x29c, 4) | inferred |
| 494 | 0x55c60c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 495 | 0x55c60c | (ram, 0xb06668, 4) = indirect((ram, 0xb06668, 4), (const, 0x2a0, 4)) | (ram, 0xb06668, 4) | (ram, 0xb06668, 4), (const, 0x2a0, 4) | inferred |
| 496 | 0x55c60c | (ram, 0xbfc7f0, 4) = indirect((ram, 0xbfc7f0, 4), (const, 0x2a0, 4)) | (ram, 0xbfc7f0, 4) | (ram, 0xbfc7f0, 4), (const, 0x2a0, 4) | inferred |
| 497 | 0x55c60c | (ram, 0xbfddd8, 4) = indirect((ram, 0xbfddd8, 4), (const, 0x2a0, 4)) | (ram, 0xbfddd8, 4) | (ram, 0xbfddd8, 4), (const, 0x2a0, 4) | inferred |
| 498 | 0x55c60c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x2a0, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x2a0, 4) | inferred |
| 499 | 0x55c60c | (ram, 0xc01308, 4) = indirect((ram, 0xc01308, 4), (const, 0x2a0, 4)) | (ram, 0xc01308, 4) | (ram, 0xc01308, 4), (const, 0x2a0, 4) | inferred |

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

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x55c350\n0x55c378"]
    BB1["Block 1\n0x55c37c\n0x55c38c"]
    BB2["Block 2\n0x55c390\n0x55c3ac"]
    BB3["Block 3\n0x55c3b0\n0x55c3bc"]
    BB4["Block 4\n0x55c3c0\n0x55c3d0"]
    BB5["Block 5\n0x55c3d4\n0x55c3f0"]
    BB6["Block 6\n0x55c3f4\n0x55c400"]
    BB7["Block 7\n0x55c404\n0x55c414"]
    BB8["Block 8\n0x55c418\n0x55c434"]
    BB9["Block 9\n0x55c438\n0x55c444"]
    BB10["Block 10\n0x55c448\n0x55c458"]
    BB11["Block 11\n0x55c45c\n0x55c478"]
    BB12["Block 12\n0x55c47c\n0x55c488"]
    BB13["Block 13\n0x55c48c\n0x55c49c"]
    BB14["Block 14\n0x55c4a0\n0x55c4bc"]
    BB15["Block 15\n0x55c4c0\n0x55c4cc"]
    BB16["Block 16\n0x55c4d0\n0x55c4e0"]
    BB17["Block 17\n0x55c4e4\n0x55c500"]
    BB18["Block 18\n0x55c504\n0x55c510"]
    BB19["Block 19\n0x55c514\n0x55c524"]
    BB20["Block 20\n0x55c528\n0x55c544"]
    BB21["Block 21\n0x55c548\n0x55c554"]
    BB22["Block 22\n0x55c558\n0x55c564"]
    BB23["Block 23\n0x55c568\n0x55c588"]
    BB24["Block 24\n0x55c58c\n0x55c598"]
    BB25["Block 25\n0x55c59c\n0x55c5ac"]
    BB26["Block 26\n0x55c5b0\n0x55c5cc"]
    BB27["Block 27\n0x55c5d0\n0x55c5dc"]
    BB28["Block 28\n0x55c5e0\n0x55c5ec"]
    BB29["Block 29\n0x55c5f0\n0x55c5f8"]
    BB30["Block 30\n0x55c624\n0x55c628"]
    BB31["Block 31\n0x55c62c\n0x55c630"]
    BB32["Block 32\n0x55c634\n0x55c638"]
    BB33["Block 33\n0x55c63c\n0x55c640"]
    BB34["Block 34\n0x55c644\n0x55c654"]
    BB35["Block 35\n0x55c658\n0x55c660"]
    BB36["Block 36\n0x55c5fc\n0x55c5fc"]
    BB37["Block 37\n0x55c600\n0x55c604"]
    BB38["Block 38\n0x55c608\n0x55c60c"]
    BB39["Block 39\n0x55c610\n0x55c614"]
    BB40["Block 40\n0x55c618\n0x55c620"]
    BB41["Block 41\n0x55c664\n0x55c674"]
    BB42["Block 42\n0x55c678\n0x55c6c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c350 | 0x55c378 | 0 | 2 |
| 1 | 0x55c37c | 0x55c38c | 1 | 1 |
| 2 | 0x55c390 | 0x55c3ac | 2 | 2 |
| 3 | 0x55c3b0 | 0x55c3bc | 2 | 2 |
| 4 | 0x55c3c0 | 0x55c3d0 | 1 | 1 |
| 5 | 0x55c3d4 | 0x55c3f0 | 2 | 2 |
| 6 | 0x55c3f4 | 0x55c400 | 2 | 2 |
| 7 | 0x55c404 | 0x55c414 | 1 | 1 |
| 8 | 0x55c418 | 0x55c434 | 2 | 2 |
| 9 | 0x55c438 | 0x55c444 | 2 | 2 |
| 10 | 0x55c448 | 0x55c458 | 1 | 1 |
| 11 | 0x55c45c | 0x55c478 | 2 | 2 |
| 12 | 0x55c47c | 0x55c488 | 2 | 2 |
| 13 | 0x55c48c | 0x55c49c | 1 | 1 |
| 14 | 0x55c4a0 | 0x55c4bc | 2 | 2 |
| 15 | 0x55c4c0 | 0x55c4cc | 2 | 2 |
| 16 | 0x55c4d0 | 0x55c4e0 | 1 | 1 |
| 17 | 0x55c4e4 | 0x55c500 | 2 | 2 |
| 18 | 0x55c504 | 0x55c510 | 2 | 2 |
| 19 | 0x55c514 | 0x55c524 | 1 | 1 |
| 20 | 0x55c528 | 0x55c544 | 2 | 2 |
| 21 | 0x55c548 | 0x55c554 | 2 | 2 |
| 22 | 0x55c558 | 0x55c564 | 1 | 1 |
| 23 | 0x55c568 | 0x55c588 | 2 | 2 |
| 24 | 0x55c58c | 0x55c598 | 2 | 2 |
| 25 | 0x55c59c | 0x55c5ac | 1 | 1 |
| 26 | 0x55c5b0 | 0x55c5cc | 2 | 2 |
| 27 | 0x55c5d0 | 0x55c5dc | 2 | 2 |
| 28 | 0x55c5e0 | 0x55c5ec | 1 | 1 |
| 29 | 0x55c5f0 | 0x55c5f8 | 2 | 2 |
| 30 | 0x55c624 | 0x55c628 | 1 | 2 |
| 31 | 0x55c62c | 0x55c630 | 1 | 1 |
| 32 | 0x55c634 | 0x55c638 | 2 | 2 |
| 33 | 0x55c63c | 0x55c640 | 1 | 2 |
| 34 | 0x55c644 | 0x55c654 | 1 | 1 |
| 35 | 0x55c658 | 0x55c660 | 2 | 1 |
| 36 | 0x55c5fc | 0x55c5fc | 1 | 2 |
| 37 | 0x55c600 | 0x55c604 | 1 | 2 |
| 38 | 0x55c608 | 0x55c60c | 1 | 1 |
| 39 | 0x55c610 | 0x55c614 | 2 | 2 |
| 40 | 0x55c618 | 0x55c620 | 1 | 1 |
| 41 | 0x55c664 | 0x55c674 | 5 | 2 |
| 42 | 0x55c678 | 0x55c6c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x55c350\n0x55c37b"]
    BB1["Block 1\n0x55c37c\n0x55c38f"]
    BB2["Block 2\n0x55c390\n0x55c3af"]
    BB3["Block 3\n0x55c3b0\n0x55c3bf"]
    BB4["Block 4\n0x55c3c0\n0x55c3d3"]
    BB5["Block 5\n0x55c3d4\n0x55c3f3"]
    BB6["Block 6\n0x55c3f4\n0x55c403"]
    BB7["Block 7\n0x55c404\n0x55c417"]
    BB8["Block 8\n0x55c418\n0x55c437"]
    BB9["Block 9\n0x55c438\n0x55c447"]
    BB10["Block 10\n0x55c448\n0x55c45b"]
    BB11["Block 11\n0x55c45c\n0x55c47b"]
    BB12["Block 12\n0x55c47c\n0x55c48b"]
    BB13["Block 13\n0x55c48c\n0x55c49f"]
    BB14["Block 14\n0x55c4a0\n0x55c4bf"]
    BB15["Block 15\n0x55c4c0\n0x55c4cf"]
    BB16["Block 16\n0x55c4d0\n0x55c4e3"]
    BB17["Block 17\n0x55c4e4\n0x55c503"]
    BB18["Block 18\n0x55c504\n0x55c513"]
    BB19["Block 19\n0x55c514\n0x55c527"]
    BB20["Block 20\n0x55c528\n0x55c547"]
    BB21["Block 21\n0x55c548\n0x55c557"]
    BB22["Block 22\n0x55c558\n0x55c567"]
    BB23["Block 23\n0x55c568\n0x55c58b"]
    BB24["Block 24\n0x55c58c\n0x55c59b"]
    BB25["Block 25\n0x55c59c\n0x55c5af"]
    BB26["Block 26\n0x55c5b0\n0x55c5cf"]
    BB27["Block 27\n0x55c5d0\n0x55c5df"]
    BB28["Block 28\n0x55c5e0\n0x55c5ef"]
    BB29["Block 29\n0x55c5f0\n0x55c5fb"]
    BB30["Block 30\n0x55c5fc\n0x55c5ff"]
    BB31["Block 31\n0x55c600\n0x55c607"]
    BB32["Block 32\n0x55c608\n0x55c60f"]
    BB33["Block 33\n0x55c610\n0x55c617"]
    BB34["Block 34\n0x55c618\n0x55c623"]
    BB35["Block 35\n0x55c624\n0x55c62b"]
    BB36["Block 36\n0x55c62c\n0x55c633"]
    BB37["Block 37\n0x55c634\n0x55c63b"]
    BB38["Block 38\n0x55c63c\n0x55c643"]
    BB39["Block 39\n0x55c644\n0x55c657"]
    BB40["Block 40\n0x55c658\n0x55c663"]
    BB41["Block 41\n0x55c664\n0x55c677"]
    BB42["Block 42\n0x55c678\n0x55c6cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB41
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c350 | 0x55c37b | 11 |
| 1 | 0x55c37c | 0x55c38f | 5 |
| 2 | 0x55c390 | 0x55c3af | 8 |
| 3 | 0x55c3b0 | 0x55c3bf | 4 |
| 4 | 0x55c3c0 | 0x55c3d3 | 5 |
| 5 | 0x55c3d4 | 0x55c3f3 | 8 |
| 6 | 0x55c3f4 | 0x55c403 | 4 |
| 7 | 0x55c404 | 0x55c417 | 5 |
| 8 | 0x55c418 | 0x55c437 | 8 |
| 9 | 0x55c438 | 0x55c447 | 4 |
| 10 | 0x55c448 | 0x55c45b | 5 |
| 11 | 0x55c45c | 0x55c47b | 8 |
| 12 | 0x55c47c | 0x55c48b | 4 |
| 13 | 0x55c48c | 0x55c49f | 5 |
| 14 | 0x55c4a0 | 0x55c4bf | 8 |
| 15 | 0x55c4c0 | 0x55c4cf | 4 |
| 16 | 0x55c4d0 | 0x55c4e3 | 5 |
| 17 | 0x55c4e4 | 0x55c503 | 8 |
| 18 | 0x55c504 | 0x55c513 | 4 |
| 19 | 0x55c514 | 0x55c527 | 5 |
| 20 | 0x55c528 | 0x55c547 | 8 |
| 21 | 0x55c548 | 0x55c557 | 4 |
| 22 | 0x55c558 | 0x55c567 | 4 |
| 23 | 0x55c568 | 0x55c58b | 9 |
| 24 | 0x55c58c | 0x55c59b | 4 |
| 25 | 0x55c59c | 0x55c5af | 5 |
| 26 | 0x55c5b0 | 0x55c5cf | 8 |
| 27 | 0x55c5d0 | 0x55c5df | 4 |
| 28 | 0x55c5e0 | 0x55c5ef | 4 |
| 29 | 0x55c5f0 | 0x55c5fb | 3 |
| 30 | 0x55c5fc | 0x55c5ff | 1 |
| 31 | 0x55c600 | 0x55c607 | 2 |
| 32 | 0x55c608 | 0x55c60f | 2 |
| 33 | 0x55c610 | 0x55c617 | 2 |
| 34 | 0x55c618 | 0x55c623 | 3 |
| 35 | 0x55c624 | 0x55c62b | 2 |
| 36 | 0x55c62c | 0x55c633 | 2 |
| 37 | 0x55c634 | 0x55c63b | 2 |
| 38 | 0x55c63c | 0x55c643 | 2 |
| 39 | 0x55c644 | 0x55c657 | 5 |
| 40 | 0x55c658 | 0x55c663 | 3 |
| 41 | 0x55c664 | 0x55c677 | 5 |
| 42 | 0x55c678 | 0x55c6cb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 29 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 29 | 41 |
| 27 | 42 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> ShutDown
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    ShutDown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    ShutDown -->|"call"| RwTextureDestroy_callee
    Free_callee["Free"]
    ShutDown -->|"call"| Free_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    ShutDown -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    ShutDown -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    ShutDown -->|"call"| RpAtomicDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDown` | `CModelInfo` | `0x31dcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c398` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c3dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c420` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c464` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c4a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c4ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c530` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c574` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55c5b8` | Yes | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x55c608` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x55c618` | No | Yes | RwTextureDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x55c62c` | No | Yes | Free |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55c64c` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55c654` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x55c65c` | No | Yes | RpAtomicDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff10` | — | — | DATA | No | Yes |
| `0x31dccc` | CModelInfo::ShutDown | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756b0` | — | — | INDIRECTION | No | Yes |
| `0x8c39f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CModelInfo::ShutDown | CModelInfo | WRITE | Yes | Yes |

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

