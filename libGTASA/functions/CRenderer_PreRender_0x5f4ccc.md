# Function: `PreRender`

> **Qualified Name:** `CRenderer::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4ccc` |
| **Signature** | `void PreRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x5f4ccc` .. `0x5f4f37` |

## Function Metadata

**Comment:**

Renderer.cpp:294
DWARF DIE: a817de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4ccc
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void PreRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RenderExtraPlayerShadows @ 0x3233d0 | CShadows
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: long | long
 * TYPE: void * | void
 */

/* Renderer.cpp:294
   DWARF DIE: a817de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::PreRender(void)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  void *pvVar2;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???] */
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  FadeDistMult = 1.0;
  if ((RQCaps[5] || RQCaps[4]) || RQCaps[0xe]) {
    if (MobileSettings::settings[0].value == 2) {
      FadeDistMult = 0.6;
      goto LAB_005f4d5c;
    }
    if (MobileSettings::settings[0].value == 1) {
      FadeDistMult = 0.25;
      goto LAB_005f4d5c;
    }
  }
  else if (MobileSettings::settings[0].value == 1) {
    FadeDistMult = 0.5;
    goto LAB_005f4d5c;
  }
  if (MobileSettings::settings[0].value == 0) {
    FadeDistMult = 0.0;
  }
LAB_005f4d5c:
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleLods) {
    lVar4 = 0;
    do {
      (**(code **)(*(long *)ms_aVisibleLodPtrs[lVar4] + 0x90))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < ms_nNoOfVisibleLods);
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleEntities) {
    lVar4 = 0;
    do {
      (**(code **)(*(long *)ms_aVisibleEntityPtrs[lVar4] + 0x90))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < ms_nNoOfVisibleEntities);
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleSuperLods) {
    lVar4 = 0;
    do {
      (**(code **)(*(long *)ms_aVisibleSuperLodPtrs[lVar4] + 0x90))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < ms_nNoOfVisibleSuperLods);
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfInVisibleEntities) {
    lVar4 = 0;
    do {
      (**(code **)(*(long *)ms_aInVisibleEntityPtrs[lVar4] + 0x90))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < ms_nNoOfInVisibleEntities);
  }
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetNext(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  pCVar3 = CVisibilityPlugins::m_alphaEntityList.m_firstLink.m_pNext;
  if (CVisibilityPlugins::m_alphaEntityList.m_firstLink.m_pNext !=
      &CVisibilityPlugins::m_alphaEntityList.m_lastLink) {
    do {
      if ((pCVar3->item).RenderFn == CVisibilityPlugins::RenderEntity) {
        pvVar2 = (pCVar3->item).pObj;
        *(ulong *)((long)pvVar2 + 0x28) = *(ulong *)((long)pvVar2 + 0x28) & 0xfffffffffffdffff;
        (**(code **)(*(long *)(pCVar3->item).pObj + 0x90))();
      }
      ppCVar1 = &pCVar3->m_pNext;
      pCVar3 = *ppCVar1;
    } while (*ppCVar1 != &CVisibilityPlugins::m_alphaEntityList.m_lastLink);
  }
                    /* Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       GetNext(CLink<CVisibilityPlugins::AlphaObjectInfo> * this) */
  pCVar3 = CVisibilityPlugins::m_alphaUnderwaterEntityList.m_firstLink.m_pNext;
  if (CVisibilityPlugins::m_alphaUnderwaterEntityList.m_firstLink.m_pNext !=
      &CVisibilityPlugins::m_alphaUnderwaterEntityList.m_lastLink) {
    do {
      if ((pCVar3->item).RenderFn == CVisibilityPlugins::RenderEntity) {
        pvVar2 = (pCVar3->item).pObj;
        *(ulong *)((long)pvVar2 + 0x28) = *(ulong *)((long)pvVar2 + 0x28) & 0xfffffffffffdffff;
        (**(code **)(*(long *)(pCVar3->item).pObj + 0x90))();
      }
      ppCVar1 = &pCVar3->m_pNext;
      pCVar3 = *ppCVar1;
    } while (*ppCVar1 != &CVisibilityPlugins::m_alphaUnderwaterEntityList.m_lastLink);
  }
  if (MobileSettings::settings[5].value != 2) {
    CShadows::RenderExtraPlayerShadows();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f4d04` | **COPY** | `(ram, 0x98636c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5f4d18` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(unique, 0x100000b1, 1), (ram, 0x99613e, 1)` | Boolean OR |
| 2 | `0x5f4d18` | **CBRANCH** | `` | `(ram, 0x5f4d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5f4d18` | **BOOL_OR** | `(unique, 0x100000b1, 1)` | `(ram, 0x996135, 1), (ram, 0x996134, 1)` | Boolean OR |
| 4 | `0x5f4d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x5f4d20` | **CBRANCH** | `` | `(ram, 0x5f4d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f4d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x5f4d28` | **CBRANCH** | `` | `(ram, 0x5f4d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f4d2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x5f4d30` | **BRANCH** | `` | `(ram, 0x5f4d58, 1)` | Unconditional jump to target address |
| 10 | `0x5f4d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x5f4d38` | **CBRANCH** | `` | `(ram, 0x5f4d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f4d3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x5f4d3c` | **CBRANCH** | `` | `(ram, 0x5f4d5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f4d40` | **COPY** | `(ram, 0x98636c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5f4d44` | **BRANCH** | `` | `(ram, 0x5f4d5c, 1)` | Unconditional jump to target address |
| 16 | `0x5f4d4c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f4d50` | **BRANCH** | `` | `(ram, 0x5f4d58, 1)` | Unconditional jump to target address |
| 18 | `0x5f4d54` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 19 | `0x5f4d5c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (register, 0x4048, 4), (uniqu...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f4d6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e8, 4)` | Signed integer less-than (<) |
| 21 | `0x5f4d6c` | **CBRANCH** | `` | `(ram, 0x5f4d9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f4d78` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5f4d7c` | **LOAD** | `(unique, 0x10000213, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x5f4d7c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f4d7c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f4d7c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xcd1840, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f4d7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f4d7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 40 | `0x5f4d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 41 | `0x5f4d84` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 42 | `0x5f4d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5f4d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 44 | `0x5f4d88` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x5f4d88` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f4d88` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f4d88` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f4d88` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f4d88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f4d88` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f4d88` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f4d88` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f4d88` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f4d88` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f4d88` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f4d88` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f4d8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e8, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x5f4d90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x5f4d98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 60 | `0x5f4d98` | **CBRANCH** | `` | `(ram, 0x5f4d7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f4d9c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f4dac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 74 | `0x5f4dac` | **CBRANCH** | `` | `(ram, 0x5f4ddc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5f4db8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x5f4dbc` | **LOAD** | `(unique, 0x10000223, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x5f4dbc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f4dbc` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f4dbc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f4dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5f4dbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 93 | `0x5f4dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 94 | `0x5f4dc4` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 95 | `0x5f4dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x5f4dc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 97 | `0x5f4dc8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f4dc8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f4dc8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f4dcc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x5f4dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x5f4dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 113 | `0x5f4dd8` | **CBRANCH** | `` | `(ram, 0x5f4dbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f4ddc` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5f4dec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8f0, 4)` | Signed integer less-than (<) |
| 127 | `0x5f4dec` | **CBRANCH** | `` | `(ram, 0x5f4e1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5f4df8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x5f4dfc` | **LOAD** | `(unique, 0x10000233, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x5f4dfc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f4dfc` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f4dfc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xcd3780, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5f4dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5f4dfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 146 | `0x5f4e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 147 | `0x5f4e04` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 148 | `0x5f4e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x5f4e04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 150 | `0x5f4e08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x5f4e08` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f4e08` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f4e08` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f4e08` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f4e08` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f4e08` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f4e08` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f4e08` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f4e08` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f4e08` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f4e08` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f4e08` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f4e0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8f0, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x5f4e10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 165 | `0x5f4e18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 166 | `0x5f4e18` | **CBRANCH** | `` | `(ram, 0x5f4dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f4e1c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f4e2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8ec, 4)` | Signed integer less-than (<) |
| 180 | `0x5f4e2c` | **CBRANCH** | `` | `(ram, 0x5f4e5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5f4e38` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x5f4e3c` | **LOAD** | `(unique, 0x10000243, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x5f4e3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5f4e3c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f4e3c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xcd3940, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f4e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5f4e3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 199 | `0x5f4e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 200 | `0x5f4e44` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 201 | `0x5f4e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x5f4e44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 203 | `0x5f4e48` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 204 | `0x5f4e48` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f4e48` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f4e48` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f4e48` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f4e48` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f4e48` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f4e48` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f4e48` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f4e48` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f4e48` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f4e48` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f4e48` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f4e4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8ec, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x5f4e50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 218 | `0x5f4e58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 219 | `0x5f4e58` | **CBRANCH** | `` | `(ram, 0x5f4e3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f4e5c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f4e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28798, 8), (unique, 0x100000f8, 8)` | Integer inequality comparison (!=) |
| 233 | `0x5f4e6c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5f4e6c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5f4e70` | **CBRANCH** | `` | `(ram, 0x5f4eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5f4e70` | **COPY** | `(unique, 0x1000020b, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 237 | `0x5f4e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x5f4e7c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000203, 8), (unique, 0x1000020b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5f4e7c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5f4e7c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5f4e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5f4e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000c0, 8)` | Integer equality comparison (==) |
| 254 | `0x5f4e80` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x7fbcb4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5f4e84` | **CBRANCH** | `` | `(ram, 0x5f4ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5f4e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 257 | `0x5f4e88` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5f4e88` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5f4e8c` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x28, 8)` | Integer addition |
| 260 | `0x5f4e8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x5f4e8c` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 262 | `0x5f4e8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 263 | `0x5f4e90` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffdffff, 8)` | Bitwise AND |
| 264 | `0x5f4e94` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x28, 8)` | Integer addition |
| 265 | `0x5f4e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 266 | `0x5f4e94` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5f4e94` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5f4e94` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f4e94` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5f4e94` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f4e94` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f4e94` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f4e94` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f4e94` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f4e94` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f4e94` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f4e94` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f4e94` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 279 | `0x5f4e94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 280 | `0x5f4e98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 281 | `0x5f4e98` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f4e98` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5f4e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 284 | `0x5f4e9c` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 285 | `0x5f4ea0` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 286 | `0x5f4ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x5f4ea0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 288 | `0x5f4ea4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 289 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f4ea4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f4ea4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f4ea8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5f4ea8` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5f4ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5f4eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000108, 8)` | Integer inequality comparison (!=) |
| 316 | `0x5f4eac` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5f4eac` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5f4eb0` | **CBRANCH** | `` | `(ram, 0x5f4e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5f4eb0` | **COPY** | `(unique, 0x10000203, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 320 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5f4eb4` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5f4ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28840, 8), (unique, 0x10000118, 8)` | Integer inequality comparison (!=) |
| 333 | `0x5f4ec4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5f4ec4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5f4ec8` | **CBRANCH** | `` | `(ram, 0x5f4f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5f4ec8` | **COPY** | `(unique, 0x100001fb, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |
| 337 | `0x5f4ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x5f4ed4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001f3, 8), (unique, 0x100001fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5f4ed4` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5f4ed4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f4ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5f4ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000c8, 8)` | Integer equality comparison (==) |
| 354 | `0x5f4ed8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x7fbcb4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5f4edc` | **CBRANCH** | `` | `(ram, 0x5f4f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5f4ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 357 | `0x5f4ee0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5f4ee0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5f4ee4` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x28, 8)` | Integer addition |
| 360 | `0x5f4ee4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x5f4ee4` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 362 | `0x5f4ee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 363 | `0x5f4ee8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffdffff, 8)` | Bitwise AND |
| 364 | `0x5f4eec` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x28, 8)` | Integer addition |
| 365 | `0x5f4eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 366 | `0x5f4eec` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f4eec` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f4eec` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f4eec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f4eec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5f4eec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f4eec` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5f4eec` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5f4eec` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5f4eec` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5f4eec` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5f4eec` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f4eec` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 379 | `0x5f4eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 380 | `0x5f4ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 381 | `0x5f4ef0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5f4ef0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5f4ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 384 | `0x5f4ef4` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 385 | `0x5f4ef8` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer addition |
| 386 | `0x5f4ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x5f4ef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 388 | `0x5f4efc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 389 | `0x5f4efc` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f4efc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f4efc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f4efc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f4efc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f4efc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f4efc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5f4efc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f4efc` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f4efc` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f4efc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5f4efc` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f4f00` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5f4f00` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5f4f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5f4f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000128, 8)` | Integer inequality comparison (!=) |
| 416 | `0x5f4f04` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5f4f04` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5f4f08` | **CBRANCH** | `` | `(ram, 0x5f4ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5f4f08` | **COPY** | `(unique, 0x100001f3, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 420 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5f4f0c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5f4f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 433 | `0x5f4f14` | **CBRANCH** | `` | `(ram, 0x5f4f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5f4f24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 435 | `0x5f4f24` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 436 | `0x5f4f24` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 437 | `0x5f4f24` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 438 | `0x5f4f24` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 439 | `0x5f4f24` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 440 | `0x5f4f24` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 441 | `0x5f4f24` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 442 | `0x5f4f24` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 443 | `0x5f4f24` | **COPY** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4)` | Direct copy/assignment of a value |
| 444 | `0x5f4f24` | **COPY** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4)` | Direct copy/assignment of a value |
| 445 | `0x5f4f24` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 446 | `0x5f4f24` | **COPY** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |
| 447 | `0x5f4f34` | **CALL** | `` | `(ram, 0x3233d0, 8)` | Direct function call |
| 448 | `0x5f4f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 449 | `0x5f4f34` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5f4f34` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 451 | `0x5f4f34` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5f4f34` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 453 | `0x5f4f34` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5f4f34` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 455 | `0x5f4f34` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5f4f34` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 457 | `0x5f4f34` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5f4f34` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 459 | `0x5f4f34` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5f4f34` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 461 | `0x5f4f34` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5f4f34` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 463 | `0x5f4f34` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5f4f34` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 465 | `0x5f4f34` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5f4f34` | **COPY** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4)` | Direct copy/assignment of a value |
| 467 | `0x5f4f34` | **INDIRECT** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5f4f34` | **COPY** | `(ram, 0xccf8f0, 4)` | `(ram, 0xccf8f0, 4)` | Direct copy/assignment of a value |
| 469 | `0x5f4f34` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5f4f34` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 471 | `0x5f4f34` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f4f34` | **COPY** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x100001f3, 8) | ? | — | 1059 | 1606 | 547 |
| pCVar3 | (unique, 0x100001fb, 8) | ? | — | 1059 | 1607 | 548 |
| pCVar3 | (unique, 0x10000203, 8) | ? | — | 1061 | 1608 | 547 |
| pCVar3 | (unique, 0x1000020b, 8) | ? | — | 1061 | 1609 | 548 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 1061 | 1588 | 527 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 1059 | 1595 | 536 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 126 | 1069 | 943 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 181 | 1067 | 886 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 236 | 1065 | 829 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 291 | 1063 | 772 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 126 | 1579 | 1453 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 107 | 1069 | 962 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 181 | 1580 | 1399 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 162 | 1067 | 905 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 236 | 1581 | 1345 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 217 | 1065 | 848 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 291 | 1582 | 1291 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 272 | 1063 | 791 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 361 | 1588 | 1227 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 428 | 1595 | 1167 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 345 | 1620 | 1275 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 412 | 1626 | 1214 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x5f4e7c | PTRSUB@0x5f4e7c, PTRSUB@0x5f4e88, PTRSUB@0x5f4e98, PTRSUB@0x5f4ea8 |
| pCVar3 | (register, 0x40a0, 8) | 0x5f4ed4 | PTRSUB@0x5f4ed4, PTRSUB@0x5f4ee0, PTRSUB@0x5f4ef0, PTRSUB@0x5f4f00 |
| lVar4 | (register, 0x40a8, 8) | 0x5f4d7c | PTRADD@0x5f4d7c, INT_ADD@0x5f4d90 |
| lVar4 | (register, 0x40a8, 8) | 0x5f4dbc | PTRADD@0x5f4dbc, INT_ADD@0x5f4dd0 |
| lVar4 | (register, 0x40a8, 8) | 0x5f4dfc | PTRADD@0x5f4dfc, INT_ADD@0x5f4e10 |
| lVar4 | (register, 0x40a8, 8) | 0x5f4e3c | PTRADD@0x5f4e3c, INT_ADD@0x5f4e50 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 979 | Edges: 978

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4ccc | — |
| block_1 | BlockNode | B1 | 0x5f4d34 | — |
| block_2 | BlockNode | B2 | 0x5f4d54 | — |
| block_3 | BlockNode | B3 | 0x5f4d1c | — |
| block_4 | BlockNode | B4 | 0x5f4d48 | — |
| block_5 | BlockNode | B5 | 0x5f4d24 | — |
| block_6 | BlockNode | B6 | 0x5f4d3c | — |
| block_7 | BlockNode | B7 | 0x5f4d40 | — |
| block_8 | BlockNode | B8 | 0x5f4d2c | — |
| block_9 | BlockNode | B9 | 0x5f4d5c | — |
| block_10 | BlockNode | B10 | 0x5f4d70 | — |
| block_11 | BlockNode | B11 | 0x5f4d7c | — |
| block_12 | BlockNode | B12 | 0x5f4d9c | — |
| block_13 | BlockNode | B13 | 0x5f4db0 | — |
| block_14 | BlockNode | B14 | 0x5f4dbc | — |
| block_15 | BlockNode | B15 | 0x5f4ddc | — |
| block_16 | BlockNode | B16 | 0x5f4df0 | — |
| block_17 | BlockNode | B17 | 0x5f4dfc | — |
| block_18 | BlockNode | B18 | 0x5f4e1c | — |
| block_19 | BlockNode | B19 | 0x5f4e30 | — |
| block_20 | BlockNode | B20 | 0x5f4e3c | — |
| block_21 | BlockNode | B21 | 0x5f4e5c | — |
| block_22 | BlockNode | B22 | 0x5f4e7c | — |
| block_23 | BlockNode | B23 | 0x5f4e88 | — |
| block_24 | BlockNode | B24 | 0x5f4ea8 | — |
| block_25 | BlockNode | B25 | 0x5f4eb4 | — |
| block_26 | BlockNode | B26 | 0x5f4ed4 | — |
| block_27 | BlockNode | B27 | 0x5f4ee0 | — |
| block_28 | BlockNode | B28 | 0x5f4f00 | — |
| block_29 | BlockNode | B29 | 0x5f4f0c | — |
| block_30 | BlockNode | B30 | 0x5f4f18 | — |
| block_31 | BlockNode | B31 | 0x5f4f28 | — |
| stmt_0 | StmtNode | assignment | 0x5f4d04 | 0 |
| expr_1 | ExprNode | (ram, 0x98636c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f4d18 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000b1, 1), (ram, 0x99613e, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5f4d18 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f4d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f4d18 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b1, 1) (ram, 0x996135, 1), (ram, 0x996134, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f4d1c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5f4d20 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f4d48, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f4d24 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5f4d28 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f4d3c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f4d2c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x3e800000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5f4d30 | 9 |
| expr_19 | ExprNode | None (ram, 0x5f4d58, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f4d34 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5f4d38 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f4d54, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f4d3c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5f4d3c | 13 |
| expr_27 | ExprNode | None (ram, 0x5f4d5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f4d40 | 14 |
| expr_29 | ExprNode | (ram, 0x98636c, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5f4d44 | 15 |
| expr_31 | ExprNode | None (ram, 0x5f4d5c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f4d4c | 16 |
| expr_33 | ExprNode | (unique, 0x53700, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5f4d50 | 17 |
| expr_35 | ExprNode | None (ram, 0x5f4d58, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f4d54 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4d5c | 19 |
| expr_39 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4), (register, 0x4048,... | — | — |
| stmt_40 | StmtNode | assignment | 0x5f4d6c | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f4d6c | 21 |
| expr_43 | ExprNode | None (ram, 0x5f4d9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f4d78 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f4d7c | 23 |
| expr_47 | ExprNode | (unique, 0x10000213, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4d7c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4d7c | 25 |
| expr_51 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4d7c | 26 |
| expr_53 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f4d7c | 27 |
| expr_55 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4d7c | 28 |
| expr_57 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4d7c | 29 |
| expr_59 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4d7c | 30 |
| expr_61 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4d7c | 31 |
| expr_63 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4d7c | 32 |
| expr_65 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4d7c | 33 |
| expr_67 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f4d7c | 34 |
| expr_69 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f4d7c | 35 |
| expr_71 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4d7c | 36 |
| expr_73 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f4d7c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xcd1840, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4d7c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f4d7c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x10000213, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f4d80 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f4d84 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f4d84 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4d84 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5f4d88 | 44 |
| expr_89 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f4d88 | 45 |
| expr_91 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x77, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f4d88 | 46 |
| expr_93 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f4d88 | 47 |
| expr_95 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f4d88 | 48 |
| expr_97 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f4d88 | 49 |
| expr_99 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f4d88 | 50 |
| expr_101 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f4d88 | 51 |
| expr_103 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f4d88 | 52 |
| expr_105 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f4d88 | 53 |
| expr_107 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f4d88 | 54 |
| expr_109 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f4d88 | 55 |
| expr_111 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f4d88 | 56 |
| expr_113 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f4d8c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8e8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f4d90 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f4d98 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5f4d98 | 60 |
| expr_121 | ExprNode | None (ram, 0x5f4d7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f4d9c | 61 |
| expr_123 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f4d9c | 62 |
| expr_125 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f4d9c | 63 |
| expr_127 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f4d9c | 64 |
| expr_129 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f4d9c | 65 |
| expr_131 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f4d9c | 66 |
| expr_133 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f4d9c | 67 |
| expr_135 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f4d9c | 68 |
| expr_137 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f4d9c | 69 |
| expr_139 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f4d9c | 70 |
| expr_141 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f4d9c | 71 |
| expr_143 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f4d9c | 72 |
| expr_145 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f4dac | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5f4dac | 74 |
| expr_149 | ExprNode | None (ram, 0x5f4ddc, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f4db8 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5f4dbc | 76 |
| expr_153 | ExprNode | (unique, 0x10000223, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f4dbc | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f4dbc | 78 |
| expr_157 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f4dbc | 79 |
| expr_159 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f4dbc | 80 |
| expr_161 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f4dbc | 81 |
| expr_163 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f4dbc | 82 |
| expr_165 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f4dbc | 83 |
| expr_167 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f4dbc | 84 |
| expr_169 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f4dbc | 85 |
| expr_171 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f4dbc | 86 |
| expr_173 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f4dbc | 87 |
| expr_175 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f4dbc | 88 |
| expr_177 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f4dbc | 89 |
| expr_179 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f4dbc | 90 |
| expr_181 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xccf900, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f4dbc | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x5f4dbc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x10000223, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5f4dc0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f4dc4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5f4dc4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f4dc4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5f4dc8 | 97 |
| expr_195 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f4dc8 | 98 |
| expr_197 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f4dc8 | 99 |
| expr_199 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f4dc8 | 100 |
| expr_201 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f4dc8 | 101 |
| expr_203 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f4dc8 | 102 |
| expr_205 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f4dc8 | 103 |
| expr_207 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xae, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f4dc8 | 104 |
| expr_209 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xae, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f4dc8 | 105 |
| expr_211 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f4dc8 | 106 |
| expr_213 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0xae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f4dc8 | 107 |
| expr_215 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (const, 0xae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f4dc8 | 108 |
| expr_217 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f4dc8 | 109 |
| expr_219 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xae, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f4dcc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8e4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f4dd0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f4dd8 | 112 |
| expr_225 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5f4dd8 | 113 |
| expr_227 | ExprNode | None (ram, 0x5f4dbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f4ddc | 114 |
| expr_229 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f4ddc | 115 |
| expr_231 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f4ddc | 116 |
| expr_233 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f4ddc | 117 |
| expr_235 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f4ddc | 118 |
| expr_237 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f4ddc | 119 |
| expr_239 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f4ddc | 120 |
| expr_241 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f4ddc | 121 |
| expr_243 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f4ddc | 122 |
| expr_245 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f4ddc | 123 |
| expr_247 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f4ddc | 124 |
| expr_249 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f4ddc | 125 |
| expr_251 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f4dec | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5f4dec | 127 |
| expr_255 | ExprNode | None (ram, 0x5f4e1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f4df8 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5f4dfc | 129 |
| expr_259 | ExprNode | (unique, 0x10000233, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f4dfc | 130 |
| expr_261 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f4dfc | 131 |
| expr_263 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f4dfc | 132 |
| expr_265 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f4dfc | 133 |
| expr_267 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f4dfc | 134 |
| expr_269 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f4dfc | 135 |
| expr_271 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f4dfc | 136 |
| expr_273 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f4dfc | 137 |
| expr_275 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f4dfc | 138 |
| expr_277 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f4dfc | 139 |
| expr_279 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f4dfc | 140 |
| expr_281 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f4dfc | 141 |
| expr_283 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f4dfc | 142 |
| expr_285 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f4dfc | 143 |
| expr_287 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xcd3780, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f4dfc | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x5f4dfc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (unique, 0x10000233, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5f4e00 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f4e04 | 147 |
| expr_295 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5f4e04 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f4e04 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_300 | StmtNode | call | 0x5f4e08 | 150 |
| expr_301 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f4e08 | 151 |
| expr_303 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0xe5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f4e08 | 152 |
| expr_305 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xe5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f4e08 | 153 |
| expr_307 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xe5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f4e08 | 154 |
| expr_309 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xe5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f4e08 | 155 |
| expr_311 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xe5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f4e08 | 156 |
| expr_313 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xe5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f4e08 | 157 |
| expr_315 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xe5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f4e08 | 158 |
| expr_317 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0xe5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f4e08 | 159 |
| expr_319 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0xe5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f4e08 | 160 |
| expr_321 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (const, 0xe5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f4e08 | 161 |
| expr_323 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0xe5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f4e08 | 162 |
| expr_325 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0xe5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f4e0c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8f0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f4e10 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f4e18 | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5f4e18 | 166 |
| expr_333 | ExprNode | None (ram, 0x5f4dfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f4e1c | 167 |
| expr_335 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f4e1c | 168 |
| expr_337 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f4e1c | 169 |
| expr_339 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f4e1c | 170 |
| expr_341 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f4e1c | 171 |
| expr_343 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f4e1c | 172 |
| expr_345 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f4e1c | 173 |
| expr_347 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f4e1c | 174 |
| expr_349 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f4e1c | 175 |
| expr_351 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f4e1c | 176 |
| expr_353 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f4e1c | 177 |
| expr_355 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f4e1c | 178 |
| expr_357 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f4e2c | 179 |
| expr_359 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x5f4e2c | 180 |
| expr_361 | ExprNode | None (ram, 0x5f4e5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f4e38 | 181 |
| expr_363 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5f4e3c | 182 |
| expr_365 | ExprNode | (unique, 0x10000243, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f4e3c | 183 |
| expr_367 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f4e3c | 184 |
| expr_369 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f4e3c | 185 |
| expr_371 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f4e3c | 186 |
| expr_373 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f4e3c | 187 |
| expr_375 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f4e3c | 188 |
| expr_377 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f4e3c | 189 |
| expr_379 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f4e3c | 190 |
| expr_381 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f4e3c | 191 |
| expr_383 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f4e3c | 192 |
| expr_385 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f4e3c | 193 |
| expr_387 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f4e3c | 194 |
| expr_389 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f4e3c | 195 |
| expr_391 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f4e3c | 196 |
| expr_393 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xcd3940, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f4e3c | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | assignment | 0x5f4e3c | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (unique, 0x10000243, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5f4e40 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f4e44 | 200 |
| expr_401 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_402 | StmtNode | load | 0x5f4e44 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f4e44 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_406 | StmtNode | call | 0x5f4e48 | 203 |
| expr_407 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f4e48 | 204 |
| expr_409 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x11c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f4e48 | 205 |
| expr_411 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x11c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f4e48 | 206 |
| expr_413 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x11c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f4e48 | 207 |
| expr_415 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x11c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f4e48 | 208 |
| expr_417 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x11c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f4e48 | 209 |
| expr_419 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x11c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f4e48 | 210 |
| expr_421 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x11c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f4e48 | 211 |
| expr_423 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x11c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f4e48 | 212 |
| expr_425 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x11c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f4e48 | 213 |
| expr_427 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (const, 0x11c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f4e48 | 214 |
| expr_429 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x11c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f4e48 | 215 |
| expr_431 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x11c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f4e4c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8ec, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f4e50 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f4e58 | 218 |
| expr_437 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x5f4e58 | 219 |
| expr_439 | ExprNode | None (ram, 0x5f4e3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f4e5c | 220 |
| expr_441 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f4e5c | 221 |
| expr_443 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f4e5c | 222 |
| expr_445 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f4e5c | 223 |
| expr_447 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f4e5c | 224 |
| expr_449 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f4e5c | 225 |
| expr_451 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f4e5c | 226 |
| expr_453 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f4e5c | 227 |
| expr_455 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f4e5c | 228 |
| expr_457 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f4e5c | 229 |
| expr_459 | ExprNode | (ram, 0xccf8f0, 4) (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f4e5c | 230 |
| expr_461 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (ram, 0xe28798, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f4e5c | 231 |
| expr_463 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (ram, 0xe28840, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f4e6c | 232 |
| expr_465 | ExprNode | (register, 0x108, 1) (ram, 0xe28798, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f4e6c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f4d04 | (ram, 0x98636c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98636c, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x5f4d18 | (unique, 0x31500, 1) = bool_or((unique, 0x100000b1, 1), (ram, 0x99613e, 1)) | (unique, 0x31500, 1) | (unique, 0x100000b1, 1), (ram, 0x99613e, 1) | inferred |
| 2 | 0x5f4d18 | if ((unique, 0x31500, 1)) goto (ram, 0x5f4d34, 1) |  | (ram, 0x5f4d34, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5f4d18 | (unique, 0x100000b1, 1) = bool_or((ram, 0x996135, 1), (ram, 0x996134, 1)) | (unique, 0x100000b1, 1) | (ram, 0x996135, 1), (ram, 0x996134, 1) | inferred |
| 4 | 0x5f4d1c | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x2, 4) | inferred |
| 5 | 0x5f4d20 | if ((register, 0x108, 1)) goto (ram, 0x5f4d48, 1) |  | (ram, 0x5f4d48, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5f4d24 | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x1, 4) | inferred |
| 7 | 0x5f4d28 | if ((register, 0x108, 1)) goto (ram, 0x5f4d3c, 1) |  | (ram, 0x5f4d3c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5f4d2c | (register, 0x4048, 4) = copy((const, 0x3e800000, 4)) | (register, 0x4048, 4) | (const, 0x3e800000, 4) | inferred |
| 9 | 0x5f4d30 | branch((ram, 0x5f4d58, 1)) |  | (ram, 0x5f4d58, 1) | inferred |
| 10 | 0x5f4d34 | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5f4d38 | if ((register, 0x108, 1)) goto (ram, 0x5f4d54, 1) |  | (ram, 0x5f4d54, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5f4d3c | (unique, 0x31300, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5f4d3c | if ((unique, 0x31300, 1)) goto (ram, 0x5f4d5c, 1) |  | (ram, 0x5f4d5c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5f4d40 | (ram, 0x98636c, 4) = copy((const, 0x0, 4)) | (ram, 0x98636c, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5f4d44 | branch((ram, 0x5f4d5c, 1)) |  | (ram, 0x5f4d5c, 1) | inferred |
| 16 | 0x5f4d4c | (unique, 0x53700, 4) = copy((const, 0x3f19999a, 4)) | (unique, 0x53700, 4) | (const, 0x3f19999a, 4) | inferred |
| 17 | 0x5f4d50 | branch((ram, 0x5f4d58, 1)) |  | (ram, 0x5f4d58, 1) | inferred |
| 18 | 0x5f4d54 | (register, 0x4048, 4) = copy((const, 0x3f000000, 4)) | (register, 0x4048, 4) | (const, 0x3f000000, 4) | inferred |
| 19 | 0x5f4d5c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (register, 0x4048, 4), (unique, 0x53700, 4), (register, 0x4048, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (register, 0x4048, 4), (uni... | inferred |
| 20 | 0x5f4d6c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e8, 4) | inferred |
| 21 | 0x5f4d6c | if ((unique, 0x2400, 1)) goto (ram, 0x5f4d9c, 1) |  | (ram, 0x5f4d9c, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x5f4d78 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x5f4d7c | (unique, 0x10000213, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000213, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x5f4d7c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x5f4d7c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 26 | 0x5f4d7c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 27 | 0x5f4d7c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 28 | 0x5f4d7c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 29 | 0x5f4d7c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 30 | 0x5f4d7c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 31 | 0x5f4d7c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 32 | 0x5f4d7c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 33 | 0x5f4d7c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 34 | 0x5f4d7c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 35 | 0x5f4d7c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 36 | 0x5f4d7c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 37 | 0x5f4d7c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd1840, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xcd1840, 8) | inferred |
| 38 | 0x5f4d7c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5f4d7c | (register, 0x4000, 8) = cast((unique, 0x10000213, 8)) | (register, 0x4000, 8) | (unique, 0x10000213, 8) | inferred |
| 40 | 0x5f4d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 41 | 0x5f4d84 | (unique, 0x1000021b, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x1000021b, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 42 | 0x5f4d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5f4d84 | (unique, 0xc200, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8) | inferred |
| 44 | 0x5f4d88 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 45 | 0x5f4d88 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x77, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x77, 4) | inferred |
| 46 | 0x5f4d88 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x77, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x77, 4) | inferred |
| 47 | 0x5f4d88 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x77, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x77, 4) | inferred |
| 48 | 0x5f4d88 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x77, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x77, 4) | inferred |
| 49 | 0x5f4d88 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x77, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x77, 4) | inferred |
| 50 | 0x5f4d88 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x77, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x77, 4) | inferred |
| 51 | 0x5f4d88 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x77, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x77, 4) | inferred |
| 52 | 0x5f4d88 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x77, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x77, 4) | inferred |
| 53 | 0x5f4d88 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x77, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x77, 4) | inferred |
| 54 | 0x5f4d88 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x77, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x77, 4) | inferred |
| 55 | 0x5f4d88 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x77, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x77, 4) | inferred |
| 56 | 0x5f4d88 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x77, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x77, 4) | inferred |
| 57 | 0x5f4d8c | (register, 0x4040, 8) = int_sext((ram, 0xccf8e8, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e8, 4) | inferred |
| 58 | 0x5f4d90 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 59 | 0x5f4d98 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x5f4d98 | if ((unique, 0x2400, 1)) goto (ram, 0x5f4d7c, 1) |  | (ram, 0x5f4d7c, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x5f4d9c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 62 | 0x5f4d9c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 63 | 0x5f4d9c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 64 | 0x5f4d9c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 65 | 0x5f4d9c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 66 | 0x5f4d9c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 67 | 0x5f4d9c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 68 | 0x5f4d9c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 69 | 0x5f4d9c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 70 | 0x5f4d9c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 71 | 0x5f4d9c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 72 | 0x5f4d9c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 73 | 0x5f4dac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e4, 4) | inferred |
| 74 | 0x5f4dac | if ((unique, 0x2400, 1)) goto (ram, 0x5f4ddc, 1) |  | (ram, 0x5f4ddc, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x5f4db8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x5f4dbc | (unique, 0x10000223, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000223, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x5f4dbc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x5f4dbc | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 79 | 0x5f4dbc | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 80 | 0x5f4dbc | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 81 | 0x5f4dbc | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 82 | 0x5f4dbc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 83 | 0x5f4dbc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 84 | 0x5f4dbc | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 85 | 0x5f4dbc | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 86 | 0x5f4dbc | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 87 | 0x5f4dbc | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 88 | 0x5f4dbc | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 89 | 0x5f4dbc | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 90 | 0x5f4dbc | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 91 | 0x5f4dbc | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5f4dbc | (register, 0x4000, 8) = cast((unique, 0x10000223, 8)) | (register, 0x4000, 8) | (unique, 0x10000223, 8) | inferred |
| 93 | 0x5f4dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 94 | 0x5f4dc4 | (unique, 0x1000022b, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 95 | 0x5f4dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x5f4dc4 | (unique, 0xc200, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8) | inferred |
| 97 | 0x5f4dc8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 98 | 0x5f4dc8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xae, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xae, 4) | inferred |
| 99 | 0x5f4dc8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xae, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xae, 4) | inferred |
| 100 | 0x5f4dc8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xae, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xae, 4) | inferred |
| 101 | 0x5f4dc8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xae, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xae, 4) | inferred |
| 102 | 0x5f4dc8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xae, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xae, 4) | inferred |
| 103 | 0x5f4dc8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xae, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xae, 4) | inferred |
| 104 | 0x5f4dc8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xae, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xae, 4) | inferred |
| 105 | 0x5f4dc8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0xae, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0xae, 4) | inferred |
| 106 | 0x5f4dc8 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0xae, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0xae, 4) | inferred |
| 107 | 0x5f4dc8 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0xae, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0xae, 4) | inferred |
| 108 | 0x5f4dc8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xae, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xae, 4) | inferred |
| 109 | 0x5f4dc8 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xae, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xae, 4) | inferred |
| 110 | 0x5f4dcc | (register, 0x4040, 8) = int_sext((ram, 0xccf8e4, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e4, 4) | inferred |
| 111 | 0x5f4dd0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 112 | 0x5f4dd8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x5f4dd8 | if ((unique, 0x2400, 1)) goto (ram, 0x5f4dbc, 1) |  | (ram, 0x5f4dbc, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x5f4ddc | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 115 | 0x5f4ddc | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 116 | 0x5f4ddc | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 117 | 0x5f4ddc | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 118 | 0x5f4ddc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 119 | 0x5f4ddc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 120 | 0x5f4ddc | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 121 | 0x5f4ddc | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 122 | 0x5f4ddc | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 123 | 0x5f4ddc | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 124 | 0x5f4ddc | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 125 | 0x5f4ddc | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 126 | 0x5f4dec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8f0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8f0, 4) | inferred |
| 127 | 0x5f4dec | if ((unique, 0x2400, 1)) goto (ram, 0x5f4e1c, 1) |  | (ram, 0x5f4e1c, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x5f4df8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x5f4dfc | (unique, 0x10000233, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000233, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x5f4dfc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x5f4dfc | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 132 | 0x5f4dfc | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 133 | 0x5f4dfc | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 134 | 0x5f4dfc | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 135 | 0x5f4dfc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 136 | 0x5f4dfc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 137 | 0x5f4dfc | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 138 | 0x5f4dfc | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 139 | 0x5f4dfc | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 140 | 0x5f4dfc | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 141 | 0x5f4dfc | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 142 | 0x5f4dfc | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 143 | 0x5f4dfc | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3780, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xcd3780, 8) | inferred |
| 144 | 0x5f4dfc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 145 | 0x5f4dfc | (register, 0x4000, 8) = cast((unique, 0x10000233, 8)) | (register, 0x4000, 8) | (unique, 0x10000233, 8) | inferred |
| 146 | 0x5f4e00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 147 | 0x5f4e04 | (unique, 0x1000023b, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 148 | 0x5f4e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x5f4e04 | (unique, 0xc200, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8) | inferred |
| 150 | 0x5f4e08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 151 | 0x5f4e08 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xe5, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xe5, 4) | inferred |
| 152 | 0x5f4e08 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xe5, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xe5, 4) | inferred |
| 153 | 0x5f4e08 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xe5, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xe5, 4) | inferred |
| 154 | 0x5f4e08 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xe5, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xe5, 4) | inferred |
| 155 | 0x5f4e08 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe5, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe5, 4) | inferred |
| 156 | 0x5f4e08 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xe5, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xe5, 4) | inferred |
| 157 | 0x5f4e08 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xe5, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xe5, 4) | inferred |
| 158 | 0x5f4e08 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0xe5, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0xe5, 4) | inferred |
| 159 | 0x5f4e08 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0xe5, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0xe5, 4) | inferred |
| 160 | 0x5f4e08 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0xe5, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0xe5, 4) | inferred |
| 161 | 0x5f4e08 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0xe5, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0xe5, 4) | inferred |
| 162 | 0x5f4e08 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0xe5, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0xe5, 4) | inferred |
| 163 | 0x5f4e0c | (register, 0x4040, 8) = int_sext((ram, 0xccf8f0, 4)) | (register, 0x4040, 8) | (ram, 0xccf8f0, 4) | inferred |
| 164 | 0x5f4e10 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 165 | 0x5f4e18 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 166 | 0x5f4e18 | if ((unique, 0x2400, 1)) goto (ram, 0x5f4dfc, 1) |  | (ram, 0x5f4dfc, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x5f4e1c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 168 | 0x5f4e1c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 169 | 0x5f4e1c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 170 | 0x5f4e1c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 171 | 0x5f4e1c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 172 | 0x5f4e1c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 173 | 0x5f4e1c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 174 | 0x5f4e1c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 175 | 0x5f4e1c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 176 | 0x5f4e1c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 177 | 0x5f4e1c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 178 | 0x5f4e1c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 179 | 0x5f4e2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8ec, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8ec, 4) | inferred |
| 180 | 0x5f4e2c | if ((unique, 0x2400, 1)) goto (ram, 0x5f4e5c, 1) |  | (ram, 0x5f4e5c, 1), (unique, 0x2400, 1) | inferred |
| 181 | 0x5f4e38 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x5f4e3c | (unique, 0x10000243, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x5f4e3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x5f4e3c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 185 | 0x5f4e3c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 186 | 0x5f4e3c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 187 | 0x5f4e3c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 188 | 0x5f4e3c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 189 | 0x5f4e3c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 190 | 0x5f4e3c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 191 | 0x5f4e3c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 192 | 0x5f4e3c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 193 | 0x5f4e3c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 194 | 0x5f4e3c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 195 | 0x5f4e3c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 196 | 0x5f4e3c | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3940, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xcd3940, 8) | inferred |
| 197 | 0x5f4e3c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5f4e3c | (register, 0x4000, 8) = cast((unique, 0x10000243, 8)) | (register, 0x4000, 8) | (unique, 0x10000243, 8) | inferred |
| 199 | 0x5f4e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 200 | 0x5f4e44 | (unique, 0x1000024b, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x1000024b, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 201 | 0x5f4e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x5f4e44 | (unique, 0xc200, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8) | inferred |
| 203 | 0x5f4e48 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 204 | 0x5f4e48 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x11c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x11c, 4) | inferred |
| 205 | 0x5f4e48 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x11c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x11c, 4) | inferred |
| 206 | 0x5f4e48 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x11c, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x11c, 4) | inferred |
| 207 | 0x5f4e48 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x11c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x11c, 4) | inferred |
| 208 | 0x5f4e48 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x11c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x11c, 4) | inferred |
| 209 | 0x5f4e48 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x11c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x11c, 4) | inferred |
| 210 | 0x5f4e48 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x11c, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x11c, 4) | inferred |
| 211 | 0x5f4e48 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x11c, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x11c, 4) | inferred |
| 212 | 0x5f4e48 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x11c, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x11c, 4) | inferred |
| 213 | 0x5f4e48 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x11c, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x11c, 4) | inferred |
| 214 | 0x5f4e48 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x11c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x11c, 4) | inferred |
| 215 | 0x5f4e48 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x11c, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x11c, 4) | inferred |
| 216 | 0x5f4e4c | (register, 0x4040, 8) = int_sext((ram, 0xccf8ec, 4)) | (register, 0x4040, 8) | (ram, 0xccf8ec, 4) | inferred |
| 217 | 0x5f4e50 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 218 | 0x5f4e58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 219 | 0x5f4e58 | if ((unique, 0x2400, 1)) goto (ram, 0x5f4e3c, 1) |  | (ram, 0x5f4e3c, 1), (unique, 0x2400, 1) | inferred |
| 220 | 0x5f4e5c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 221 | 0x5f4e5c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 222 | 0x5f4e5c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 223 | 0x5f4e5c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 224 | 0x5f4e5c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 225 | 0x5f4e5c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 226 | 0x5f4e5c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 227 | 0x5f4e5c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 228 | 0x5f4e5c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 229 | 0x5f4e5c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 230 | 0x5f4e5c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 231 | 0x5f4e5c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 232 | 0x5f4e6c | (register, 0x108, 1) = int_notequal((ram, 0xe28798, 8), (unique, 0x100000f8, 8)) | (register, 0x108, 1) | (ram, 0xe28798, 8), (unique, 0x100000f8, 8) | inferred |
| 233 | 0x5f4e6c | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 234 | 0x5f4e6c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x28, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x28, 8) | inferred |
| 235 | 0x5f4e70 | if ((register, 0x108, 1)) goto (ram, 0x5f4eb4, 1) |  | (ram, 0x5f4eb4, 1), (register, 0x108, 1) | inferred |
| 236 | 0x5f4e70 | (unique, 0x1000020b, 8) = copy((ram, 0xe28798, 8)) | (unique, 0x1000020b, 8) | (ram, 0xe28798, 8) | inferred |
| 237 | 0x5f4e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x5f4e7c | (register, 0x40a0, 8) = phi((unique, 0x10000203, 8), (unique, 0x1000020b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | inferred |
| 239 | 0x5f4e7c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 240 | 0x5f4e7c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 241 | 0x5f4e7c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 242 | 0x5f4e7c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 243 | 0x5f4e7c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 244 | 0x5f4e7c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 245 | 0x5f4e7c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 246 | 0x5f4e7c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 247 | 0x5f4e7c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 248 | 0x5f4e7c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 249 | 0x5f4e7c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 250 | 0x5f4e7c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 251 | 0x5f4e7c | (unique, 0x10000158, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5f4e7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 253 | 0x5f4e80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000c0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000c0, 8) | inferred |
| 254 | 0x5f4e80 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbcb4, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x7fbcb4, 8) | inferred |
| 255 | 0x5f4e84 | if ((register, 0x108, 1)) goto (ram, 0x5f4ea8, 1) |  | (ram, 0x5f4ea8, 1), (register, 0x108, 1) | inferred |
| 256 | 0x5f4e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 257 | 0x5f4e88 | (unique, 0x10000168, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5f4e88 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5f4e8c | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x28, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x28, 8) | exact |
| 260 | 0x5f4e8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x5f4e8c | (unique, 0x10000253, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000253, 8) | (register, 0x4040, 8) | inferred |
| 262 | 0x5f4e8c | (unique, 0xc200, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8) | inferred |
| 263 | 0x5f4e90 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffdffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffdffff, 8) | inferred |
| 264 | 0x5f4e94 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (const, 0x28, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x28, 8) | exact |
| 265 | 0x5f4e94 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 266 | 0x5f4e94 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x15e, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x15e, 4) | inferred |
| 267 | 0x5f4e94 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x15e, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x15e, 4) | inferred |
| 268 | 0x5f4e94 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x15e, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x15e, 4) | inferred |
| 269 | 0x5f4e94 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x15e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x15e, 4) | inferred |
| 270 | 0x5f4e94 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x15e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x15e, 4) | inferred |
| 271 | 0x5f4e94 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x15e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x15e, 4) | inferred |
| 272 | 0x5f4e94 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x15e, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x15e, 4) | inferred |
| 273 | 0x5f4e94 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x15e, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x15e, 4) | inferred |
| 274 | 0x5f4e94 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x15e, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x15e, 4) | inferred |
| 275 | 0x5f4e94 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x15e, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x15e, 4) | inferred |
| 276 | 0x5f4e94 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x15e, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x15e, 4) | inferred |
| 277 | 0x5f4e94 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x15e, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x15e, 4) | inferred |
| 278 | 0x5f4e94 | (unique, 0x10000263, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8) | inferred |
| 279 | 0x5f4e94 | (unique, 0xc200, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8) | inferred |
| 280 | 0x5f4e98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 281 | 0x5f4e98 | (unique, 0x10000170, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5f4e98 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5f4e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 284 | 0x5f4e9c | (unique, 0x10000273, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8) | inferred |
| 285 | 0x5f4ea0 | (unique, 0x1000027b, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 286 | 0x5f4ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x5f4ea0 | (unique, 0xc200, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8) | inferred |
| 288 | 0x5f4ea4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 289 | 0x5f4ea4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x167, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x167, 4) | inferred |
| 290 | 0x5f4ea4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x167, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x167, 4) | inferred |
| 291 | 0x5f4ea4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x167, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x167, 4) | inferred |
| 292 | 0x5f4ea4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x167, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x167, 4) | inferred |
| 293 | 0x5f4ea4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x167, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x167, 4) | inferred |
| 294 | 0x5f4ea4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x167, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x167, 4) | inferred |
| 295 | 0x5f4ea4 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x167, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x167, 4) | inferred |
| 296 | 0x5f4ea4 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x167, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x167, 4) | inferred |
| 297 | 0x5f4ea4 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x167, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x167, 4) | inferred |
| 298 | 0x5f4ea4 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x167, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x167, 4) | inferred |
| 299 | 0x5f4ea4 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x167, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x167, 4) | inferred |
| 300 | 0x5f4ea4 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x167, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x167, 4) | inferred |
| 301 | 0x5f4ea8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x5f4ea8 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 303 | 0x5f4ea8 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 304 | 0x5f4ea8 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 305 | 0x5f4ea8 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 306 | 0x5f4ea8 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 307 | 0x5f4ea8 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 308 | 0x5f4ea8 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 309 | 0x5f4ea8 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 310 | 0x5f4ea8 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 311 | 0x5f4ea8 | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 312 | 0x5f4ea8 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 313 | 0x5f4ea8 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 314 | 0x5f4ea8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 315 | 0x5f4eac | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x10000108, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000108, 8) | inferred |
| 316 | 0x5f4eac | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xe28778, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xe28778, 8) | inferred |
| 317 | 0x5f4eac | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x28, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x28, 8) | inferred |
| 318 | 0x5f4eb0 | if ((register, 0x108, 1)) goto (ram, 0x5f4e7c, 1) |  | (ram, 0x5f4e7c, 1), (register, 0x108, 1) | inferred |
| 319 | 0x5f4eb0 | (unique, 0x10000203, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000203, 8) | (register, 0x40a0, 8) | inferred |
| 320 | 0x5f4eb4 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 321 | 0x5f4eb4 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 322 | 0x5f4eb4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 323 | 0x5f4eb4 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 324 | 0x5f4eb4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 325 | 0x5f4eb4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 326 | 0x5f4eb4 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 327 | 0x5f4eb4 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 328 | 0x5f4eb4 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 329 | 0x5f4eb4 | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 330 | 0x5f4eb4 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 331 | 0x5f4eb4 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 332 | 0x5f4ec4 | (register, 0x108, 1) = int_notequal((ram, 0xe28840, 8), (unique, 0x10000118, 8)) | (register, 0x108, 1) | (ram, 0xe28840, 8), (unique, 0x10000118, 8) | inferred |
| 333 | 0x5f4ec4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 334 | 0x5f4ec4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x28, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x28, 8) | inferred |
| 335 | 0x5f4ec8 | if ((register, 0x108, 1)) goto (ram, 0x5f4f0c, 1) |  | (ram, 0x5f4f0c, 1), (register, 0x108, 1) | inferred |
| 336 | 0x5f4ec8 | (unique, 0x100001fb, 8) = copy((ram, 0xe28840, 8)) | (unique, 0x100001fb, 8) | (ram, 0xe28840, 8) | inferred |
| 337 | 0x5f4ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x5f4ed4 | (register, 0x40a0, 8) = phi((unique, 0x100001f3, 8), (unique, 0x100001fb, 8)) | (register, 0x40a0, 8) | (unique, 0x100001f3, 8), (unique, 0x100001fb, 8) | inferred |
| 339 | 0x5f4ed4 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 340 | 0x5f4ed4 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 341 | 0x5f4ed4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 342 | 0x5f4ed4 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 343 | 0x5f4ed4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 344 | 0x5f4ed4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 345 | 0x5f4ed4 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 346 | 0x5f4ed4 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 347 | 0x5f4ed4 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 348 | 0x5f4ed4 | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 349 | 0x5f4ed4 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 350 | 0x5f4ed4 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 351 | 0x5f4ed4 | (unique, 0x10000190, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5f4ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 353 | 0x5f4ed8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000c8, 8) | inferred |
| 354 | 0x5f4ed8 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbcb4, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x7fbcb4, 8) | inferred |
| 355 | 0x5f4edc | if ((register, 0x108, 1)) goto (ram, 0x5f4f00, 1) |  | (ram, 0x5f4f00, 1), (register, 0x108, 1) | inferred |
| 356 | 0x5f4ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 357 | 0x5f4ee0 | (unique, 0x100001a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5f4ee0 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5f4ee4 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (const, 0x28, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x28, 8) | exact |
| 360 | 0x5f4ee4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x5f4ee4 | (unique, 0x10000283, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8) | inferred |
| 362 | 0x5f4ee4 | (unique, 0xc200, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8) | inferred |
| 363 | 0x5f4ee8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffdffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffdffff, 8) | inferred |
| 364 | 0x5f4eec | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (const, 0x28, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x28, 8) | exact |
| 365 | 0x5f4eec | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 366 | 0x5f4eec | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1a1, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1a1, 4) | inferred |
| 367 | 0x5f4eec | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1a1, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1a1, 4) | inferred |
| 368 | 0x5f4eec | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1a1, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1a1, 4) | inferred |
| 369 | 0x5f4eec | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1a1, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1a1, 4) | inferred |
| 370 | 0x5f4eec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a1, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a1, 4) | inferred |
| 371 | 0x5f4eec | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1a1, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1a1, 4) | inferred |
| 372 | 0x5f4eec | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1a1, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1a1, 4) | inferred |
| 373 | 0x5f4eec | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1a1, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1a1, 4) | inferred |
| 374 | 0x5f4eec | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x1a1, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x1a1, 4) | inferred |
| 375 | 0x5f4eec | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x1a1, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x1a1, 4) | inferred |
| 376 | 0x5f4eec | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x1a1, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x1a1, 4) | inferred |
| 377 | 0x5f4eec | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x1a1, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x1a1, 4) | inferred |
| 378 | 0x5f4eec | (unique, 0x10000293, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8) | inferred |
| 379 | 0x5f4eec | (unique, 0xc200, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8) | inferred |
| 380 | 0x5f4ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 381 | 0x5f4ef0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5f4ef0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5f4ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 384 | 0x5f4ef4 | (unique, 0x100002a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x5f4ef8 | (unique, 0x100002ab, 8) = (register, 0x4040, 8) + (const, 0x90, 8) | (unique, 0x100002ab, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 386 | 0x5f4ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x5f4ef8 | (unique, 0xc200, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8) | inferred |
| 388 | 0x5f4efc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 389 | 0x5f4efc | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1aa, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1aa, 4) | inferred |
| 390 | 0x5f4efc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1aa, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1aa, 4) | inferred |
| 391 | 0x5f4efc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1aa, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1aa, 4) | inferred |
| 392 | 0x5f4efc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1aa, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1aa, 4) | inferred |
| 393 | 0x5f4efc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1aa, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1aa, 4) | inferred |
| 394 | 0x5f4efc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1aa, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1aa, 4) | inferred |
| 395 | 0x5f4efc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1aa, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1aa, 4) | inferred |
| 396 | 0x5f4efc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1aa, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1aa, 4) | inferred |
| 397 | 0x5f4efc | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x1aa, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x1aa, 4) | inferred |
| 398 | 0x5f4efc | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x1aa, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x1aa, 4) | inferred |
| 399 | 0x5f4efc | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x1aa, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x1aa, 4) | inferred |
| 400 | 0x5f4efc | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x1aa, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x1aa, 4) | inferred |
| 401 | 0x5f4f00 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x5f4f00 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 403 | 0x5f4f00 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 404 | 0x5f4f00 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 405 | 0x5f4f00 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 406 | 0x5f4f00 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 407 | 0x5f4f00 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 408 | 0x5f4f00 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 409 | 0x5f4f00 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 410 | 0x5f4f00 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 411 | 0x5f4f00 | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 412 | 0x5f4f00 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 413 | 0x5f4f00 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 414 | 0x5f4f00 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 415 | 0x5f4f04 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x10000128, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000128, 8) | inferred |
| 416 | 0x5f4f04 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xe28820, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xe28820, 8) | inferred |
| 417 | 0x5f4f04 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x28, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x28, 8) | inferred |
| 418 | 0x5f4f08 | if ((register, 0x108, 1)) goto (ram, 0x5f4ed4, 1) |  | (ram, 0x5f4ed4, 1), (register, 0x108, 1) | inferred |
| 419 | 0x5f4f08 | (unique, 0x100001f3, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001f3, 8) | (register, 0x40a0, 8) | inferred |
| 420 | 0x5f4f0c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 421 | 0x5f4f0c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 422 | 0x5f4f0c | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 423 | 0x5f4f0c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 424 | 0x5f4f0c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 425 | 0x5f4f0c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 426 | 0x5f4f0c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 427 | 0x5f4f0c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 428 | 0x5f4f0c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 429 | 0x5f4f0c | (ram, 0xccf8f0, 4) = phi((ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (ram, 0xccf8f0, 4) | inferred |
| 430 | 0x5f4f0c | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 431 | 0x5f4f0c | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 432 | 0x5f4f10 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 433 | 0x5f4f14 | if ((register, 0x108, 1)) goto (ram, 0x5f4f28, 1) |  | (ram, 0x5f4f28, 1), (register, 0x108, 1) | inferred |
| 434 | 0x5f4f24 | return  |  | (const, 0x0, 8) | inferred |
| 435 | 0x5f4f24 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 436 | 0x5f4f24 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 437 | 0x5f4f24 | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 438 | 0x5f4f24 | (ram, 0x99613e, 1) = copy((ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1) | inferred |
| 439 | 0x5f4f24 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 440 | 0x5f4f24 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 441 | 0x5f4f24 | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 442 | 0x5f4f24 | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 443 | 0x5f4f24 | (ram, 0xccf8ec, 4) = copy((ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4) | inferred |
| 444 | 0x5f4f24 | (ram, 0xccf8f0, 4) = copy((ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4) | inferred |
| 445 | 0x5f4f24 | (ram, 0xe28798, 8) = copy((ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8) | inferred |
| 446 | 0x5f4f24 | (ram, 0xe28840, 8) = copy((ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8) | inferred |
| 447 | 0x5f4f34 | (ram, 0x3233d0, 8)() |  | (ram, 0x3233d0, 8) | inferred |
| 448 | 0x5f4f34 | return  |  | (const, 0x0, 8) | inferred |
| 449 | 0x5f4f34 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1ef, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1ef, 4) | inferred |
| 450 | 0x5f4f34 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 451 | 0x5f4f34 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1ef, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1ef, 4) | inferred |
| 452 | 0x5f4f34 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 453 | 0x5f4f34 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1ef, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1ef, 4) | inferred |
| 454 | 0x5f4f34 | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 455 | 0x5f4f34 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1ef, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1ef, 4) | inferred |
| 456 | 0x5f4f34 | (ram, 0x99613e, 1) = copy((ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1) | inferred |
| 457 | 0x5f4f34 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1ef, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1ef, 4) | inferred |
| 458 | 0x5f4f34 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 459 | 0x5f4f34 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1ef, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1ef, 4) | inferred |
| 460 | 0x5f4f34 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 461 | 0x5f4f34 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1ef, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1ef, 4) | inferred |
| 462 | 0x5f4f34 | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 463 | 0x5f4f34 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1ef, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1ef, 4) | inferred |
| 464 | 0x5f4f34 | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 465 | 0x5f4f34 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x1ef, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x1ef, 4) | inferred |
| 466 | 0x5f4f34 | (ram, 0xccf8ec, 4) = copy((ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4) | inferred |
| 467 | 0x5f4f34 | (ram, 0xccf8f0, 4) = indirect((ram, 0xccf8f0, 4), (const, 0x1ef, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4), (const, 0x1ef, 4) | inferred |
| 468 | 0x5f4f34 | (ram, 0xccf8f0, 4) = copy((ram, 0xccf8f0, 4)) | (ram, 0xccf8f0, 4) | (ram, 0xccf8f0, 4) | inferred |
| 469 | 0x5f4f34 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x1ef, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x1ef, 4) | inferred |
| 470 | 0x5f4f34 | (ram, 0xe28798, 8) = copy((ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8) | inferred |
| 471 | 0x5f4f34 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x1ef, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x1ef, 4) | inferred |
| 472 | 0x5f4f34 | (ram, 0xe28840, 8) = copy((ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4ccc\n0x5f4d18"]
    BB1["Block 1\n0x5f4d34\n0x5f4d38"]
    BB2["Block 2\n0x5f4d54\n0x5f4d54"]
    BB3["Block 3\n0x5f4d1c\n0x5f4d20"]
    BB4["Block 4\n0x5f4d48\n0x5f4d50"]
    BB5["Block 5\n0x5f4d24\n0x5f4d28"]
    BB6["Block 6\n0x5f4d3c\n0x5f4d3c"]
    BB7["Block 7\n0x5f4d40\n0x5f4d44"]
    BB8["Block 8\n0x5f4d2c\n0x5f4d30"]
    BB9["Block 9\n0x5f4d5c\n0x5f4d6c"]
    BB10["Block 10\n0x5f4d70\n0x5f4d78"]
    BB11["Block 11\n0x5f4d7c\n0x5f4d98"]
    BB12["Block 12\n0x5f4d9c\n0x5f4dac"]
    BB13["Block 13\n0x5f4db0\n0x5f4db8"]
    BB14["Block 14\n0x5f4dbc\n0x5f4dd8"]
    BB15["Block 15\n0x5f4ddc\n0x5f4dec"]
    BB16["Block 16\n0x5f4df0\n0x5f4df8"]
    BB17["Block 17\n0x5f4dfc\n0x5f4e18"]
    BB18["Block 18\n0x5f4e1c\n0x5f4e2c"]
    BB19["Block 19\n0x5f4e30\n0x5f4e38"]
    BB20["Block 20\n0x5f4e3c\n0x5f4e58"]
    BB21["Block 21\n0x5f4e5c\n0x5f4e70"]
    BB22["Block 22\n0x5f4e7c\n0x5f4e84"]
    BB23["Block 23\n0x5f4e88\n0x5f4ea4"]
    BB24["Block 24\n0x5f4ea8\n0x5f4eb0"]
    BB25["Block 25\n0x5f4eb4\n0x5f4ec8"]
    BB26["Block 26\n0x5f4ed4\n0x5f4edc"]
    BB27["Block 27\n0x5f4ee0\n0x5f4efc"]
    BB28["Block 28\n0x5f4f00\n0x5f4f08"]
    BB29["Block 29\n0x5f4f0c\n0x5f4f14"]
    BB30["Block 30\n0x5f4f18\n0x5f4f24"]
    BB31["Block 31\n0x5f4f28\n0x5f4f34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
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
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4ccc | 0x5f4d18 | 0 | 2 |
| 1 | 0x5f4d34 | 0x5f4d38 | 1 | 2 |
| 2 | 0x5f4d54 | 0x5f4d54 | 1 | 1 |
| 3 | 0x5f4d1c | 0x5f4d20 | 1 | 2 |
| 4 | 0x5f4d48 | 0x5f4d50 | 1 | 1 |
| 5 | 0x5f4d24 | 0x5f4d28 | 1 | 2 |
| 6 | 0x5f4d3c | 0x5f4d3c | 2 | 2 |
| 7 | 0x5f4d40 | 0x5f4d44 | 1 | 1 |
| 8 | 0x5f4d2c | 0x5f4d30 | 1 | 1 |
| 9 | 0x5f4d5c | 0x5f4d6c | 5 | 2 |
| 10 | 0x5f4d70 | 0x5f4d78 | 1 | 1 |
| 11 | 0x5f4d7c | 0x5f4d98 | 2 | 2 |
| 12 | 0x5f4d9c | 0x5f4dac | 2 | 2 |
| 13 | 0x5f4db0 | 0x5f4db8 | 1 | 1 |
| 14 | 0x5f4dbc | 0x5f4dd8 | 2 | 2 |
| 15 | 0x5f4ddc | 0x5f4dec | 2 | 2 |
| 16 | 0x5f4df0 | 0x5f4df8 | 1 | 1 |
| 17 | 0x5f4dfc | 0x5f4e18 | 2 | 2 |
| 18 | 0x5f4e1c | 0x5f4e2c | 2 | 2 |
| 19 | 0x5f4e30 | 0x5f4e38 | 1 | 1 |
| 20 | 0x5f4e3c | 0x5f4e58 | 2 | 2 |
| 21 | 0x5f4e5c | 0x5f4e70 | 2 | 2 |
| 22 | 0x5f4e7c | 0x5f4e84 | 2 | 2 |
| 23 | 0x5f4e88 | 0x5f4ea4 | 1 | 1 |
| 24 | 0x5f4ea8 | 0x5f4eb0 | 2 | 2 |
| 25 | 0x5f4eb4 | 0x5f4ec8 | 2 | 2 |
| 26 | 0x5f4ed4 | 0x5f4edc | 2 | 2 |
| 27 | 0x5f4ee0 | 0x5f4efc | 1 | 1 |
| 28 | 0x5f4f00 | 0x5f4f08 | 2 | 2 |
| 29 | 0x5f4f0c | 0x5f4f14 | 2 | 2 |
| 30 | 0x5f4f18 | 0x5f4f24 | 1 | 0 |
| 31 | 0x5f4f28 | 0x5f4f34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4ccc\n0x5f4d1b"]
    BB1["Block 1\n0x5f4d1c\n0x5f4d23"]
    BB2["Block 2\n0x5f4d24\n0x5f4d2b"]
    BB3["Block 3\n0x5f4d2c\n0x5f4d33"]
    BB4["Block 4\n0x5f4d34\n0x5f4d3b"]
    BB5["Block 5\n0x5f4d3c\n0x5f4d3f"]
    BB6["Block 6\n0x5f4d40\n0x5f4d47"]
    BB7["Block 7\n0x5f4d48\n0x5f4d53"]
    BB8["Block 8\n0x5f4d54\n0x5f4d57"]
    BB9["Block 9\n0x5f4d58\n0x5f4d5b"]
    BB10["Block 10\n0x5f4d5c\n0x5f4d6f"]
    BB11["Block 11\n0x5f4d70\n0x5f4d7b"]
    BB12["Block 12\n0x5f4d7c\n0x5f4d9b"]
    BB13["Block 13\n0x5f4d9c\n0x5f4daf"]
    BB14["Block 14\n0x5f4db0\n0x5f4dbb"]
    BB15["Block 15\n0x5f4dbc\n0x5f4ddb"]
    BB16["Block 16\n0x5f4ddc\n0x5f4def"]
    BB17["Block 17\n0x5f4df0\n0x5f4dfb"]
    BB18["Block 18\n0x5f4dfc\n0x5f4e1b"]
    BB19["Block 19\n0x5f4e1c\n0x5f4e2f"]
    BB20["Block 20\n0x5f4e30\n0x5f4e3b"]
    BB21["Block 21\n0x5f4e3c\n0x5f4e5b"]
    BB22["Block 22\n0x5f4e5c\n0x5f4e73"]
    BB23["Block 23\n0x5f4e74\n0x5f4e7b"]
    BB24["Block 24\n0x5f4e7c\n0x5f4e87"]
    BB25["Block 25\n0x5f4e88\n0x5f4ea7"]
    BB26["Block 26\n0x5f4ea8\n0x5f4eb3"]
    BB27["Block 27\n0x5f4eb4\n0x5f4ecb"]
    BB28["Block 28\n0x5f4ecc\n0x5f4ed3"]
    BB29["Block 29\n0x5f4ed4\n0x5f4edf"]
    BB30["Block 30\n0x5f4ee0\n0x5f4eff"]
    BB31["Block 31\n0x5f4f00\n0x5f4f0b"]
    BB32["Block 32\n0x5f4f0c\n0x5f4f17"]
    BB33["Block 33\n0x5f4f18\n0x5f4f27"]
    BB34["Block 34\n0x5f4f28\n0x5f4f37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4ccc | 0x5f4d1b | 20 |
| 1 | 0x5f4d1c | 0x5f4d23 | 2 |
| 2 | 0x5f4d24 | 0x5f4d2b | 2 |
| 3 | 0x5f4d2c | 0x5f4d33 | 2 |
| 4 | 0x5f4d34 | 0x5f4d3b | 2 |
| 5 | 0x5f4d3c | 0x5f4d3f | 1 |
| 6 | 0x5f4d40 | 0x5f4d47 | 2 |
| 7 | 0x5f4d48 | 0x5f4d53 | 3 |
| 8 | 0x5f4d54 | 0x5f4d57 | 1 |
| 9 | 0x5f4d58 | 0x5f4d5b | 1 |
| 10 | 0x5f4d5c | 0x5f4d6f | 5 |
| 11 | 0x5f4d70 | 0x5f4d7b | 3 |
| 12 | 0x5f4d7c | 0x5f4d9b | 8 |
| 13 | 0x5f4d9c | 0x5f4daf | 5 |
| 14 | 0x5f4db0 | 0x5f4dbb | 3 |
| 15 | 0x5f4dbc | 0x5f4ddb | 8 |
| 16 | 0x5f4ddc | 0x5f4def | 5 |
| 17 | 0x5f4df0 | 0x5f4dfb | 3 |
| 18 | 0x5f4dfc | 0x5f4e1b | 8 |
| 19 | 0x5f4e1c | 0x5f4e2f | 5 |
| 20 | 0x5f4e30 | 0x5f4e3b | 3 |
| 21 | 0x5f4e3c | 0x5f4e5b | 8 |
| 22 | 0x5f4e5c | 0x5f4e73 | 6 |
| 23 | 0x5f4e74 | 0x5f4e7b | 2 |
| 24 | 0x5f4e7c | 0x5f4e87 | 3 |
| 25 | 0x5f4e88 | 0x5f4ea7 | 8 |
| 26 | 0x5f4ea8 | 0x5f4eb3 | 3 |
| 27 | 0x5f4eb4 | 0x5f4ecb | 6 |
| 28 | 0x5f4ecc | 0x5f4ed3 | 2 |
| 29 | 0x5f4ed4 | 0x5f4edf | 3 |
| 30 | 0x5f4ee0 | 0x5f4eff | 8 |
| 31 | 0x5f4f00 | 0x5f4f0b | 3 |
| 32 | 0x5f4f0c | 0x5f4f17 | 3 |
| 33 | 0x5f4f18 | 0x5f4f27 | 4 |
| 34 | 0x5f4f28 | 0x5f4f37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |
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
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3233d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    RenderExtraPlayerShadows_callee["RenderExtraPlayerShadows"]
    PreRender -->|"call"| RenderExtraPlayerShadows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CRenderer` | `0x32ef40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4d88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4dc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4e08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4e48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4ea4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4efc` | Yes | No |  |
| `RenderExtraPlayerShadows` | `CShadows` | `0x3233d0` | `0x5f4f34` | No | Yes | RenderExtraPlayerShadows |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948850` | — | — | DATA | No | Yes |
| `0x32ef4c` | CRenderer::PreRender | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8793f0` | — | — | INDIRECTION | No | Yes |
| `0x8d3208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CRenderer::PreRender | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

