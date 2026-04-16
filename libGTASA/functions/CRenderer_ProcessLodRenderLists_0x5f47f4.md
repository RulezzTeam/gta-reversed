# Function: `ProcessLodRenderLists`

> **Qualified Name:** `CRenderer::ProcessLodRenderLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f47f4` |
| **Signature** | `void ProcessLodRenderLists(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x5f47f4` .. `0x5f4a47` |

## Function Metadata

**Comment:**

Renderer.cpp:2768
DWARF DIE: a80565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f47f4
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ProcessLodRenderLists(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: AddEntityToRenderList @ 0x5f63dc | CRenderer
 * TYPE: EntityInfo * | EntityInfo
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* Renderer.cpp:2768
   DWARF DIE: a80565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ProcessLodRenderLists(void)

{
  bool bVar1;
  bool bVar2;
  EntityInfo *pEVar3;
  EntityInfo *pEVar4;
  CFlags CVar5;
  EntityInfo *pEVar6;
  EntityInfo *pEVar7;
  EntityInfo *pEVar8;
  CBaseModelInfo *pCVar9;
  CEntity *pCVar10;
  CEntity *pCVar11;
  
                    /* Unresolved local var: EntityInfo * pDoRenderList@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CEntity * pLod@[???]
                       Unresolved local var: bool bAction@[???] */
  pEVar8 = ms_pLodRenderList;
  pEVar6 = (EntityInfo *)(PC_Scratch + 0x18);
  pEVar7 = pEVar6;
  if (ms_pLodRenderList != (EntityInfo *)(PC_Scratch + 0x18)) {
    do {
      pCVar10 = pEVar6->pEntity;
      if ((pCVar10 != (CEntity *)0x0) && (-1 < *(char *)&pCVar10->m_nFlags)) {
        pCVar10->numLodChildrenRendered = '\0';
        pEVar6->pEntity = (CEntity *)0x0;
      }
      pEVar6 = pEVar6 + 1;
    } while (pEVar8 != pEVar6);
    pEVar6 = pEVar8;
    pEVar7 = pEVar8;
    if (pEVar8 != (EntityInfo *)(PC_Scratch + 0x18)) {
LAB_005f4864:
      pEVar4 = pEVar8;
      pEVar7 = pEVar8;
      pEVar8 = (EntityInfo *)(PC_Scratch + 0x18);
      bVar1 = true;
LAB_005f4874:
      do {
        pEVar3 = pEVar8 + 1;
        do {
          pEVar8 = pEVar3;
          pCVar10 = pEVar8[-1].pEntity;
          pEVar6 = pEVar8;
          if (pCVar10 != (CEntity *)0x0) {
            if ((pCVar10->numLodChildren != 0) &&
               ((int)pCVar10->numLodChildrenRendered == (uint)pCVar10->numLodChildren)) {
              pCVar10->numLodChildrenRendered = '\0';
              pEVar4 = ms_pLodRenderList;
              bVar1 = false;
              pEVar8[-1].pEntity = (CEntity *)0x0;
              pEVar7 = pEVar4;
              if (pEVar4 != pEVar8) goto LAB_005f4874;
              pEVar7 = pEVar8;
              if (pEVar8 == (EntityInfo *)(PC_Scratch + 0x18)) goto LAB_005f4974;
              goto LAB_005f4864;
            }
            pCVar11 = pCVar10->m_pLod;
            if (pCVar11 != (CEntity *)0x0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              if (((CModelInfo::ms_modelInfoPtrs[pCVar10->m_nModelIndex]->m_alpha != 0xff) &&
                  (pCVar11->numLodChildrenRendered != -0x80)) &&
                 (((byte)(pCVar11->m_nFlags).field_0x3 >> 1 & 1) != 0)) {
                pCVar11->numLodChildrenRendered = '\0';
              }
              if (pCVar10->m_pRwObject == (RwObject *)0x0) {
                if (((byte)(pCVar11->m_nFlags).field_0x3 >> 1 & 1) != 0) {
                  pCVar11->numLodChildrenRendered = -0x80;
                }
                pEVar8[-1].pEntity = (CEntity *)0x0;
                pCVar10->numLodChildrenRendered = '\0';
                CStreaming::RequestModel((int)pCVar10->m_nModelIndex,0);
                pEVar4 = ms_pLodRenderList;
                pEVar7 = ms_pLodRenderList;
              }
            }
          }
          pEVar3 = pEVar8 + 1;
        } while (pEVar8 != pEVar4);
        bVar2 = !bVar1;
        pEVar4 = pEVar8;
        pEVar8 = (EntityInfo *)(PC_Scratch + 0x18);
        bVar1 = true;
      } while (bVar2 && pEVar3 != (EntityInfo *)(PC_Scratch + 0x1c));
    }
  }
LAB_005f4974:
  pEVar8 = (EntityInfo *)(PC_Scratch + 0x18);
  if (pEVar6 != (EntityInfo *)(PC_Scratch + 0x18)) {
    do {
      pCVar10 = pEVar8->pEntity;
      if ((pCVar10 != (CEntity *)0x0) && ('\0' < pCVar10->numLodChildrenRendered)) {
        pCVar10->numLodChildrenRendered = '\0';
        pCVar10->m_nFlags = (CFlags)((ulong)pCVar10->m_nFlags & 0xfffffffffdffffff);
        pEVar8->pEntity = (CEntity *)0x0;
      }
      pEVar8 = pEVar8 + 1;
    } while (pEVar6 != pEVar8);
    pEVar8 = (EntityInfo *)(PC_Scratch + 0x18);
    if (pEVar6 != (EntityInfo *)(PC_Scratch + 0x18)) {
      do {
        pCVar10 = pEVar8->pEntity;
        if (pCVar10 != (CEntity *)0x0) {
          pEVar6 = pEVar7;
          if (((byte)pCVar10->numLodChildrenRendered | 0xffffff80) == 0xffffff80) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            CVar5 = pCVar10->m_nFlags;
            pCVar9 = CModelInfo::ms_modelInfoPtrs[pCVar10->m_nModelIndex];
            pCVar10->m_nFlags = (CFlags)((ulong)CVar5 | 0x2000000);
            if (pCVar9->m_alpha != 0xff) {
              pCVar10->m_nFlags = (CFlags)((ulong)CVar5 | 0x2008000);
            }
            AddEntityToRenderList(pCVar10,pEVar8->dist);
            pEVar6 = ms_pLodRenderList;
          }
          pCVar10->numLodChildrenRendered = '\0';
          pEVar7 = pEVar6;
        }
        pEVar8 = pEVar8 + 1;
      } while (pEVar8 != pEVar6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f47f4` | **COPY** | `(unique, 0x1000033f, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f481c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f481c` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5f481c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 4 | `0x5f4820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd3e00, 8), (unique, 0x100000dd, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f4820` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f4820` | **PTRADD** | `(unique, 0x10000449, 8)` | `(unique, 0x100000d5, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f4820` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 8 | `0x5f4824` | **CBRANCH** | `` | `(ram, 0x5f4964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f4824` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f482c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 11 | `0x5f482c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5f482c` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5f482c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f4830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5f4830` | **CBRANCH** | `` | `(ram, 0x5f4844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f4834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 17 | `0x5f4834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f4834` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 19 | `0x5f4838` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 20 | `0x5f4838` | **CBRANCH** | `` | `(ram, 0x5f4844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f483c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5f483c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f483c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f4840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x5f4840` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f4840` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f4844` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5f4844` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5f4848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000033f, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5f484c` | **CBRANCH** | `` | `(ram, 0x5f482c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f4850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000033f, 8), (unique, 0x100000ed, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5f4850` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f4850` | **PTRADD** | `(unique, 0x10000459, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5f4850` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 35 | `0x5f4854` | **CBRANCH** | `` | `(ram, 0x5f4970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5f4854` | **COPY** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000033f, 8)` | Direct copy/assignment of a value |
| 37 | `0x5f4854` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x1000033f, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f4864` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x1000033f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f4864` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f486c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f486c` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x100000f5, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5f486c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 43 | `0x5f4870` | **COPY** | `(unique, 0x100000b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x5f4870` | **COPY** | `(unique, 0x10000387, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 45 | `0x5f4870` | **COPY** | `(unique, 0x100003b7, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 46 | `0x5f4870` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x5f4870` | **COPY** | `(unique, 0x10000437, 1)` | `(unique, 0x100000b4, 1)` | Direct copy/assignment of a value |
| 48 | `0x5f4874` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x10000347...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f4874` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003b7, 8), (unique, 0x100003bf, 8), (unique, 0x100003c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5f4874` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f4874` | **MULTIEQUAL** | `(unique, 0x100000b0, 1)` | `(unique, 0x10000437, 1), (unique, 0x10000438, 1), (unique, 0x100000b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f4874` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f4874` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5f4874` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x5f4878` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 56 | `0x5f4878` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f4878` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f4878` | **MULTIEQUAL** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f4878` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f4878` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5f4878` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f4878` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x1000042f, 8)` | Direct copy/assignment of a value |
| 63 | `0x5f487c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5f487c` | **CBRANCH** | `` | `(ram, 0x5f48f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f487c` | **COPY** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f487c` | **COPY** | `(unique, 0x10000397, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 67 | `0x5f487c` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f4880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x5f4880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f4884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5f4884` | **CBRANCH** | `` | `(ram, 0x5f4894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5f4884` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5f4888` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x5f4888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f488c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 76 | `0x5f488c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x5f4890` | **CBRANCH** | `` | `(ram, 0x5f492c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5f4894` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x5f4894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f4898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x5f4898` | **CBRANCH** | `` | `(ram, 0x5f48f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5f4898` | **COPY** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x5f4898` | **COPY** | `(unique, 0x1000039f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 84 | `0x5f489c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x5f489c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5f489c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f48a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x5f48a0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f48a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5f48a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x5f48a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f48a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 93 | `0x5f48ac` | **CBRANCH** | `` | `(ram, 0x5f48c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5f48b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x5f48b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f48b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 97 | `0x5f48b8` | **CBRANCH** | `` | `(ram, 0x5f48c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5f48bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x5f48bc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f48bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f48c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x5f48c0` | **CBRANCH** | `` | `(ram, 0x5f48c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5f48c0` | **INT_RIGHT** | `(unique, 0x100000a0, 1)` | `(unique, 0x10000471, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x5f48c0` | **INT_AND** | `(unique, 0x100000a1, 1)` | `(unique, 0x100000a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x5f48c0` | **CAST** | `(unique, 0x10000471, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 106 | `0x5f48c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x5f48c4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f48c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f48c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x5f48c8` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5f48c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f48cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x5f48cc` | **CBRANCH** | `` | `(ram, 0x5f48f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5f48cc` | **COPY** | `(unique, 0x1000035f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 115 | `0x5f48cc` | **COPY** | `(unique, 0x100003a7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 116 | `0x5f48d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x5f48d0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f48d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5f48d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x5f48d4` | **CBRANCH** | `` | `(ram, 0x5f48dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5f48d4` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x10000472, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x5f48d4` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x5f48d4` | **CAST** | `(unique, 0x10000472, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 124 | `0x5f48d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 125 | `0x5f48d8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f48d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5f48dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x5f48dc` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f48dc` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5f48dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5f48dc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5f48e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x5f48e0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f48e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5f48e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x5f48e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f48ec` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 138 | `0x5f48ec` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x5f48ec` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f48f4` | **COPY** | `(unique, 0x10000367, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 141 | `0x5f48f4` | **COPY** | `(unique, 0x100003af, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 142 | `0x5f48f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000034f, 8), (unique, 0x10000357, 8), (unique, 0x1000035f...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f48f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000397, 8), (unique, 0x1000039f, 8), (unique, 0x100003a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f48f8` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f48f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5f48fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 147 | `0x5f4904` | **CBRANCH** | `` | `(ram, 0x5f4878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5f4904` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x5f490c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x1000014d, 8)` | Integer inequality comparison (!=) |
| 150 | `0x5f490c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5f490c` | **PTRADD** | `(unique, 0x10000473, 8)` | `(unique, 0x10000145, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5f490c` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 153 | `0x5f4914` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5f4914` | **PTRADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5f4914` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 156 | `0x5f4920` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x5f4924` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (register, 0x108, 1)` | Boolean AND |
| 158 | `0x5f4924` | **CBRANCH** | `` | `(ram, 0x5f4874, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5f4924` | **BOOL_NEGATE** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1)` | Boolean NOT (logical negation) |
| 160 | `0x5f4924` | **COPY** | `(unique, 0x1000038f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 161 | `0x5f4924` | **COPY** | `(unique, 0x100003bf, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 162 | `0x5f4924` | **COPY** | `(unique, 0x100003f7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 163 | `0x5f4924` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x5f4924` | **COPY** | `(unique, 0x10000438, 1)` | `(unique, 0x100000b3, 1)` | Direct copy/assignment of a value |
| 165 | `0x5f492c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x5f492c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f492c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5f492c` | **COPY** | `(unique, 0x10000347, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 169 | `0x5f4934` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x5f4938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x5f4938` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f4938` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5f4938` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5f493c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000347, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 175 | `0x5f4944` | **CBRANCH** | `` | `(ram, 0x5f4874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5f4944` | **COPY** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000347, 8)` | Direct copy/assignment of a value |
| 177 | `0x5f494c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x1000013d, 8)` | Integer equality comparison (==) |
| 178 | `0x5f494c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5f494c` | **PTRADD** | `(unique, 0x10000469, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x5f494c` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 181 | `0x5f4954` | **CBRANCH** | `` | `(ram, 0x5f4864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5f4954` | **COPY** | `(unique, 0x100003ef, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 183 | `0x5f4974` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000439, 8), (unique, 0x10000439, 8), (unique, 0x1000037f...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5f4974` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003ef, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5f4974` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5f4974` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5f4974` | **PTRADD** | `(unique, 0x10000483, 8)` | `(unique, 0x10000105, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5f4974` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 189 | `0x5f4978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000115, 8)` | Integer inequality comparison (!=) |
| 190 | `0x5f4978` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5f4978` | **PTRADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5f4978` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 193 | `0x5f497c` | **CBRANCH** | `` | `(ram, 0x5f4a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5f4980` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 195 | `0x5f4980` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f4980` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f4980` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f4984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x5f4984` | **CBRANCH** | `` | `(ram, 0x5f49a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5f4988` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x5f4988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5f4990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 203 | `0x5f4990` | **CBRANCH** | `` | `(ram, 0x5f49a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5f4994` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x5f4994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5f4998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x5f4998` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f4998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5f499c` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x10000493, 8), (const, 0xfffffffffdffffff, 8)` | Bitwise AND |
| 210 | `0x5f499c` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 211 | `0x5f49a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049b, 8)` | Store value to memory address |
| 212 | `0x5f49a0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f49a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5f49a0` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 215 | `0x5f49a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 8)` | Store value to memory address |
| 216 | `0x5f49a4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f49a4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5f49a8` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5f49a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x5f49ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 221 | `0x5f49b0` | **CBRANCH** | `` | `(ram, 0x5f4980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5f49b4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5f49b4` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5f49b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 225 | `0x5f49b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000012d, 8)` | Integer inequality comparison (!=) |
| 226 | `0x5f49b8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5f49b8` | **PTRADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000125, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x5f49b8` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 229 | `0x5f49bc` | **CBRANCH** | `` | `(ram, 0x5f4a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5f49d0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 231 | `0x5f49d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f49d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f49d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f49d0` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f49d0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5f49d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x5f49d4` | **CBRANCH** | `` | `(ram, 0x5f4a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5f49d4` | **COPY** | `(unique, 0x100003df, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 239 | `0x5f49d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x5f49d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5f49dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0xffffff80, 4)` | Bitwise OR |
| 242 | `0x5f49dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100004b3, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x5f49dc` | **CAST** | `(unique, 0x100004b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 244 | `0x5f49e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xffffff80, 4)` | Integer equality comparison (==) |
| 245 | `0x5f49e4` | **CBRANCH** | `` | `(ram, 0x5f4a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5f49e4` | **COPY** | `(unique, 0x100003cf, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 247 | `0x5f49e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x5f49e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x5f49e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5f49ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5f49ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5f49f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x5f49f0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5f49f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x5f49f4` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100004b4, 8), (const, 0x2000000, 8)` | Bitwise OR |
| 256 | `0x5f49f4` | **CAST** | `(unique, 0x100004b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 257 | `0x5f49f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004bc, 8)` | Store value to memory address |
| 258 | `0x5f49f8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f49f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5f49f8` | **CAST** | `(unique, 0x100004bc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 261 | `0x5f49fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x5f49fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5f4a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 264 | `0x5f4a04` | **CBRANCH** | `` | `(ram, 0x5f4a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5f4a08` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100004c4, 8), (const, 0x2008000, 8)` | Bitwise OR |
| 266 | `0x5f4a08` | **CAST** | `(unique, 0x100004c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 267 | `0x5f4a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004cc, 8)` | Store value to memory address |
| 268 | `0x5f4a0c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f4a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5f4a0c` | **CAST** | `(unique, 0x100004cc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 271 | `0x5f4a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x5f4a10` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5f4a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5f4a18` | **CALL** | `` | `(ram, 0x5f63dc, 8), (register, 0x4098, 8), (register, 0x5000, 4)` | Direct function call |
| 275 | `0x5f4a18` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f4a1c` | **COPY** | `(unique, 0x100003d7, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 277 | `0x5f4a20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003cf, 8), (unique, 0x100003d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f4a20` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f4a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x5f4a24` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5f4a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f4a24` | **COPY** | `(unique, 0x100003e7, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 283 | `0x5f4a28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5f4a28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003df, 8), (unique, 0x100003e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5f4a28` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5f4a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x5f4a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 288 | `0x5f4a30` | **CBRANCH** | `` | `(ram, 0x5f49d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5f4a34` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5f4a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x5f4a44` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEVar7 | (unique, 0x10000397, 8) | ? | — | 1083 | 1526 | 443 |
| pEVar7 | (unique, 0x1000039f, 8) | ? | — | 1083 | 1527 | 444 |
| pEVar7 | (unique, 0x100003a7, 8) | ? | — | 1083 | 1528 | 445 |
| pEVar7 | (unique, 0x100003af, 8) | ? | — | 1083 | 1529 | 446 |
| pEVar7 | (unique, 0x100003b7, 8) | ? | — | 1088 | 1530 | 442 |
| pEVar7 | (unique, 0x100003bf, 8) | ? | — | 1088 | 1531 | 443 |
| pEVar7 | (unique, 0x100003c7, 8) | ? | — | 1088 | 1532 | 444 |
| pEVar7 | (unique, 0x100003df, 8) | ? | — | 1163 | 1535 | 372 |
| pEVar7 | (unique, 0x100003e7, 8) | ? | — | 1163 | 1536 | 373 |
| pEVar7 | (unique, 0x100003ef, 8) | ? | — | 1164 | 1537 | 373 |
| pEVar7 | (unique, 0x100003f7, 8) | ? | — | 1164 | 1538 | 374 |
| pEVar7 | (unique, 0x100003ff, 8) | ? | — | 1164 | 1539 | 375 |
| pEVar7 | (unique, 0x10000407, 8) | ? | — | 1164 | 1540 | 376 |
| pEVar7 | (register, 0x4048, 8) | ? | — | 1091 | 1528 | 437 |
| pEVar7 | (register, 0x4048, 8) | ? | — | 1088 | 1091 | 3 |
| pEVar7 | (register, 0x4048, 8) | ? | — | 1083 | 1538 | 455 |
| pEVar7 | (register, 0x40a8, 8) | ? | — | 1166 | 1535 | 369 |
| pEVar7 | (register, 0x40a8, 8) | ? | — | 1163 | 1166 | 3 |
| pEVar7 | (register, 0x40a8, 8) | ? | — | 1164 | 1166 | 2 |
| pEVar8 | (unique, 0x23700, 8) | ? | — | 1092 | 1559 | 467 |
| pEVar8 | (unique, 0x23700, 8) | ? | — | 341 | 1475 | 1134 |
| pEVar8 | (unique, 0x23700, 8) | ? | — | 450 | 1487 | 1037 |
| pEVar8 | (unique, 0x23700, 8) | ? | — | 1173 | 1563 | 390 |
| pEVar8 | (unique, 0x1000033f, 8) | ? | — | 87 | 1539 | 1452 |
| pEVar8 | (unique, 0x1000040f, 8) | ? | — | 1167 | 1541 | 374 |
| pEVar8 | (unique, 0x10000417, 8) | ? | — | 1167 | 1542 | 375 |
| pEVar8 | (register, 0x4048, 8) | ? | — | 1092 | 1475 | 383 |
| pEVar8 | (register, 0x40a8, 8) | ? | — | 1169 | 1530 | 361 |
| pEVar8 | (register, 0x40a8, 8) | ? | — | 1167 | 1459 | 292 |
| pEVar8 | (register, 0x40a8, 8) | ? | — | 243 | 1548 | 1305 |
| pEVar8 | (register, 0x40b0, 8) | ? | — | 1173 | 1487 | 314 |
| CVar5 | (register, 0x4040, 8) | ? | — | 397 | 1568 | 1171 |
| pEVar6 | (unique, 0x23700, 8) | ? | — | 87 | 1456 | 1369 |
| pEVar6 | (unique, 0x23700, 8) | ? | — | 1073 | 1549 | 476 |
| pEVar6 | (unique, 0x1000037f, 8) | ? | — | 1073 | 1523 | 450 |
| pEVar6 | (unique, 0x100003cf, 8) | ? | — | 1162 | 1533 | 371 |
| pEVar6 | (unique, 0x100003d7, 8) | ? | — | 1162 | 1534 | 372 |
| pEVar6 | (unique, 0x10000439, 8) | ? | — | 1073 | 1548 | 475 |
| pEVar6 | (register, 0x4040, 8) | ? | — | 450 | 1075 | 625 |
| pEVar6 | (register, 0x4040, 8) | ? | — | 1071 | 1075 | 4 |
| pEVar6 | (register, 0x4040, 8) | ? | — | 293 | 1075 | 782 |
| pEVar6 | (register, 0x4048, 8) | ? | — | 1093 | 1456 | 363 |
| pEVar6 | (register, 0x40a8, 8) | ? | — | 1071 | 1536 | 465 |
| pEVar3 | (unique, 0x23700, 8) | ? | — | 257 | 1544 | 1287 |
| pEVar3 | (unique, 0x1000041f, 8) | ? | — | 1168 | 1543 | 375 |
| pEVar3 | (unique, 0x10000427, 8) | ? | — | 1168 | 1544 | 376 |
| pEVar3 | (unique, 0x1000042f, 8) | ? | — | 1168 | 1545 | 377 |
| pEVar4 | (unique, 0x10000347, 8) | ? | — | 500 | 1532 | 1032 |
| pEVar4 | (unique, 0x1000034f, 8) | ? | — | 1068 | 1517 | 449 |
| pEVar4 | (unique, 0x10000357, 8) | ? | — | 1068 | 1518 | 450 |
| pEVar4 | (unique, 0x1000035f, 8) | ? | — | 1068 | 1519 | 451 |
| pEVar4 | (unique, 0x10000367, 8) | ? | — | 1068 | 1520 | 452 |
| pEVar4 | (unique, 0x10000387, 8) | ? | — | 1076 | 1524 | 448 |
| pEVar4 | (unique, 0x1000038f, 8) | ? | — | 1076 | 1525 | 449 |
| pEVar4 | (register, 0x4040, 8) | ? | — | 1077 | 1519 | 442 |
| pEVar4 | (register, 0x4040, 8) | ? | — | 1076 | 1077 | 1 |
| pEVar4 | (register, 0x4040, 8) | ? | — | 243 | 1077 | 834 |
| bVar1 | (unique, 0x100000b0, 1) | ? | — | 1386 | 1387 | 1 |
| bVar1 | (unique, 0x100000b2, 1) | ? | — | 1386 | 1388 | 2 |
| bVar1 | (unique, 0x10000437, 1) | ? | — | 1386 | 1546 | 160 |
| bVar1 | (unique, 0x10000438, 1) | ? | — | 1386 | 1547 | 161 |
| bVar2 | (unique, 0x100000b1, 1) | ? | — | 276 | 1387 | 1111 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 148 | 1504 | 1356 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 402 | 1512 | 1110 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 58 | 1491 | 1433 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 126 | 1507 | 1381 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 300 | 1511 | 1211 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 373 | 1486 | 1113 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEVar7 | (register, 0x4048, 8) | 0x5f4878 | COPY@0x5f487c, COPY@0x5f4898, COPY@0x5f48cc |
| pEVar7 | (register, 0x4048, 8) | 0x5f4874 | MULTIEQUAL@0x5f4878 |
| pEVar7 | (register, 0x4048, 8) | 0x5f48f8 | MULTIEQUAL@0x5f4878, COPY@0x5f4924, COPY@0x5f4924 |
| pEVar7 | (register, 0x40a8, 8) | 0x5f49d0 | COPY@0x5f49d4, COPY@0x5f49e4 |
| pEVar7 | (register, 0x40a8, 8) | 0x5f4a28 | MULTIEQUAL@0x5f49d0 |
| pEVar7 | (register, 0x40a8, 8) | 0x5f4974 | MULTIEQUAL@0x5f49d0 |
| pEVar8 | (register, 0x4048, 8) | 0x5f4980 | PTRSUB@0x5f4980, PTRSUB@0x5f49a4, PTRADD@0x5f49a8 |
| pEVar8 | (register, 0x40a8, 8) | 0x5f4864 | COPY@0x5f4870, COPY@0x5f4870 |
| pEVar8 | (register, 0x40a8, 8) | 0x5f4874 | PTRADD@0x5f4874 |
| pEVar8 | (register, 0x40b0, 8) | 0x5f49d0 | PTRSUB@0x5f49d0, PTRSUB@0x5f4a10, PTRADD@0x5f4a28 |
| pEVar6 | (register, 0x4040, 8) | 0x5f4a28 | MULTIEQUAL@0x5f49d0, INT_NOTEQUAL@0x5f4a2c |
| pEVar6 | (register, 0x4040, 8) | 0x5f49d0 | MULTIEQUAL@0x5f4a28 |
| pEVar6 | (register, 0x4040, 8) | 0x5f4974 | INT_NOTEQUAL@0x5f4978, INT_NOTEQUAL@0x5f49ac, INT_NOTEQUAL@0x5f49b8, MULTIEQUAL@0x5f49d0 |
| pEVar6 | (register, 0x4048, 8) | 0x5f482c | PTRSUB@0x5f482c, PTRSUB@0x5f4840, PTRADD@0x5f4844 |
| pEVar6 | (register, 0x40a8, 8) | 0x5f4a20 | COPY@0x5f4a24, MULTIEQUAL@0x5f4a28 |
| pEVar3 | (unique, 0x1000042f, 8) | 0x5f4878 | COPY@0x5f4878 |
| pEVar4 | (register, 0x4040, 8) | 0x5f4878 | COPY@0x5f487c, COPY@0x5f4898, COPY@0x5f48cc |
| pEVar4 | (register, 0x4040, 8) | 0x5f4874 | MULTIEQUAL@0x5f4878 |
| pEVar4 | (register, 0x4040, 8) | 0x5f48f8 | MULTIEQUAL@0x5f4878, INT_NOTEQUAL@0x5f48fc |
| bVar1 | (unique, 0x100000b0, 1) | 0x5f4874 | BOOL_NEGATE@0x5f4924 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 207

## Decompiler AST

Nodes: 623 | Edges: 622

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f47f4 | — |
| block_1 | BlockNode | B1 | 0x5f482c | — |
| block_2 | BlockNode | B2 | 0x5f4834 | — |
| block_3 | BlockNode | B3 | 0x5f483c | — |
| block_4 | BlockNode | B4 | 0x5f4844 | — |
| block_5 | BlockNode | B5 | 0x5f4850 | — |
| block_6 | BlockNode | B6 | 0x5f4864 | — |
| block_7 | BlockNode | B7 | 0x5f4874 | — |
| block_8 | BlockNode | B8 | 0x5f4878 | — |
| block_9 | BlockNode | B9 | 0x5f4880 | — |
| block_10 | BlockNode | B10 | 0x5f4888 | — |
| block_11 | BlockNode | B11 | 0x5f492c | — |
| block_12 | BlockNode | B12 | 0x5f4948 | — |
| block_13 | BlockNode | B13 | 0x5f4894 | — |
| block_14 | BlockNode | B14 | 0x5f489c | — |
| block_15 | BlockNode | B15 | 0x5f48b0 | — |
| block_16 | BlockNode | B16 | 0x5f48bc | — |
| block_17 | BlockNode | B17 | 0x5f48c4 | — |
| block_18 | BlockNode | B18 | 0x5f48c8 | — |
| block_19 | BlockNode | B19 | 0x5f48d0 | — |
| block_20 | BlockNode | B20 | 0x5f48d8 | — |
| block_21 | BlockNode | B21 | 0x5f48dc | — |
| block_22 | BlockNode | B22 | 0x5f48f8 | — |
| block_23 | BlockNode | B23 | 0x5f4908 | — |
| block_24 | BlockNode | B24 | 0x5f4974 | — |
| block_25 | BlockNode | B25 | 0x5f4980 | — |
| block_26 | BlockNode | B26 | 0x5f4988 | — |
| block_27 | BlockNode | B27 | 0x5f4994 | — |
| block_28 | BlockNode | B28 | 0x5f49a8 | — |
| block_29 | BlockNode | B29 | 0x5f49b4 | — |
| block_30 | BlockNode | B30 | 0x5f49d0 | — |
| block_31 | BlockNode | B31 | 0x5f49d8 | — |
| block_32 | BlockNode | B32 | 0x5f49e8 | — |
| block_33 | BlockNode | B33 | 0x5f4a08 | — |
| block_34 | BlockNode | B34 | 0x5f4a10 | — |
| block_35 | BlockNode | B35 | 0x5f4a20 | — |
| block_36 | BlockNode | B36 | 0x5f4a28 | — |
| block_37 | BlockNode | B37 | 0x5f4a34 | — |
| stmt_0 | StmtNode | assignment | 0x5f47f4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000033f, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f481c | 1 |
| expr_3 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f481c | 2 |
| expr_5 | ExprNode | (unique, 0x10000441, 8) (unique, 0x100000cd, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x5f481c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000441, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f4820 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcd3e00, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f4820 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f4820 | 6 |
| expr_13 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100000d5, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f4820 | 7 |
| expr_15 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000449, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5f4824 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f4964, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f4824 | 9 |
| expr_19 | ExprNode | (unique, 0x10000407, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f482c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f482c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f482c | 12 |
| expr_25 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f482c | 13 |
| expr_27 | ExprNode | (unique, 0x10000165, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f4830 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5f4830 | 15 |
| expr_31 | ExprNode | None (ram, 0x5f4844, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5f4834 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f4834 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f4834 | 18 |
| expr_37 | ExprNode | (unique, 0x10000451, 8) (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4838 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5f4838 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f4844, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5f483c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f483c | 22 |
| expr_45 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f483c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5f4840 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4840 | 25 |
| expr_51 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4840 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f4844 | 27 |
| expr_55 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4844 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4848 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x1000033f, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5f484c | 30 |
| expr_61 | ExprNode | None (ram, 0x5f482c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4850 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x1000033f, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4850 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4850 | 33 |
| expr_67 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100000e5, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x5f4850 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000459, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5f4854 | 35 |
| expr_71 | ExprNode | None (ram, 0x5f4970, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4854 | 36 |
| expr_73 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f4854 | 37 |
| expr_75 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4864 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x1000033f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f4864 | 39 |
| expr_79 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f486c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f486c | 41 |
| expr_83 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100000f5, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x5f486c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000461, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4870 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f4870 | 44 |
| expr_89 | ExprNode | (unique, 0x10000387, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f4870 | 45 |
| expr_91 | ExprNode | (unique, 0x100003b7, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f4870 | 46 |
| expr_93 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f4870 | 47 |
| expr_95 | ExprNode | (unique, 0x10000437, 1) (unique, 0x100000b4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f4874 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000387, 8), (unique, 0x1000038f, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x5f4874 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x100003b7, 8), (unique, 0x100003bf, 8), (uniq... | — | — |
| stmt_100 | StmtNode | assignment | 0x5f4874 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x5f4874 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x10000437, 1), (unique, 0x10000438, 1), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x5f4874 | 52 |
| expr_105 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f4874 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f4874 | 54 |
| expr_109 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5f4878 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f4878 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f4878 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f4878 | 58 |
| expr_117 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f4878 | 59 |
| expr_119 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f4878 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_122 | StmtNode | assignment | 0x5f4878 | 61 |
| expr_123 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f4878 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f487c | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5f487c | 64 |
| expr_129 | ExprNode | None (ram, 0x5f48f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f487c | 65 |
| expr_131 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f487c | 66 |
| expr_133 | ExprNode | (unique, 0x10000397, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f487c | 67 |
| expr_135 | ExprNode | (unique, 0x10000439, 8) (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5f4880 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f4880 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f4884 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5f4884 | 71 |
| expr_143 | ExprNode | None (ram, 0x5f4894, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f4884 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | load | 0x5f4888 | 73 |
| expr_147 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f4888 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f488c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f488c | 76 |
| expr_153 | ExprNode | (register, 0x4060, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5f4890 | 77 |
| expr_155 | ExprNode | None (ram, 0x5f492c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5f4894 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f4894 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f4898 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5f4898 | 81 |
| expr_163 | ExprNode | None (ram, 0x5f48f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f4898 | 82 |
| expr_165 | ExprNode | (unique, 0x10000357, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f4898 | 83 |
| expr_167 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5f489c | 84 |
| expr_169 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f489c | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f489c | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x32, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5f48a0 | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f48a0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f48a0 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x5f48a4 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f48a4 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x26, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f48a8 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x5f48ac | 93 |
| expr_187 | ExprNode | None (ram, 0x5f48c8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5f48b0 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f48b0 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x59, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f48b4 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5f48b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x5f48c8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5f48bc | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f48bc | 99 |
| expr_199 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f48bc | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b7, 8), (const, 0x3, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f48c0 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a1, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x5f48c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x5f48c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f48c0 | 103 |
| expr_207 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x10000471, 1), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f48c0 | 104 |
| expr_209 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x100000a0, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f48c0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000471, 1) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | store | 0x5f48c4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f48c4 | 107 |
| expr_215 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f48c4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x59, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5f48c8 | 109 |
| expr_219 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f48c8 | 110 |
| expr_221 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_222 | StmtNode | assignment | 0x5f48c8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f48cc | 112 |
| expr_225 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5f48cc | 113 |
| expr_227 | ExprNode | None (ram, 0x5f48f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f48cc | 114 |
| expr_229 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f48cc | 115 |
| expr_231 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5f48d0 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f48d0 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f48d0 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d7, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f48d4 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a3, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5f48d4 | 120 |
| expr_241 | ExprNode | None (ram, 0x5f48dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f48d4 | 121 |
| expr_243 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x10000472, 1), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f48d4 | 122 |
| expr_245 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a2, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f48d4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000472, 1) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | store | 0x5f48d8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f48d8 | 125 |
| expr_251 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f48d8 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x59, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5f48dc | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f48dc | 128 |
| expr_257 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xd9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f48dc | 129 |
| expr_259 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f48dc | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_262 | StmtNode | assignment | 0x5f48dc | 131 |
| expr_263 | ExprNode | (unique, 0x100001b5, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5f48e0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f48e0 | 133 |
| expr_267 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xdd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f48e0 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5f48e4 | 135 |
| expr_271 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f48e4 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x32, 8) | — | — |
| stmt_274 | StmtNode | call | 0x5f48ec | 137 |
| expr_275 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f48ec | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f48ec | 139 |
| expr_279 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xe4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f48f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000367, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f48f4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003af, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f48f8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034f, 8), (unique, 0x10000357, 8), (uniq... | — | — |
| stmt_286 | StmtNode | assignment | 0x5f48f8 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x10000397, 8), (unique, 0x1000039f, 8), (uniq... | — | — |
| stmt_288 | StmtNode | assignment | 0x5f48f8 | 144 |
| expr_289 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x5f48f8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f48fc | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x5f4904 | 147 |
| expr_295 | ExprNode | None (ram, 0x5f4878, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f4904 | 148 |
| expr_297 | ExprNode | (unique, 0x10000427, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f490c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f490c | 150 |
| expr_301 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f490c | 151 |
| expr_303 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000145, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x5f490c | 152 |
| expr_305 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000473, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f4914 | 153 |
| expr_307 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f4914 | 154 |
| expr_309 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x100000fd, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x5f4914 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f4920 | 156 |
| expr_313 | ExprNode | (unique, 0x100000b3, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f4924 | 157 |
| expr_315 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x5f4924 | 158 |
| expr_317 | ExprNode | None (ram, 0x5f4874, 1), (unique, 0x30c00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f4924 | 159 |
| expr_319 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f4924 | 160 |
| expr_321 | ExprNode | (unique, 0x1000038f, 8) (register, 0x40a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f4924 | 161 |
| expr_323 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f4924 | 162 |
| expr_325 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4048, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f4924 | 163 |
| expr_327 | ExprNode | (unique, 0x10000417, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f4924 | 164 |
| expr_329 | ExprNode | (unique, 0x10000438, 1) (unique, 0x100000b3, 1) | — | — |
| stmt_330 | StmtNode | store | 0x5f492c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f492c | 166 |
| expr_333 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x1e7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f492c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f492c | 168 |
| expr_337 | ExprNode | (unique, 0x10000347, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f4934 | 169 |
| expr_339 | ExprNode | (unique, 0x100000b2, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | store | 0x5f4938 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f4938 | 171 |
| expr_343 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x1ef, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f4938 | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_346 | StmtNode | assignment | 0x5f4938 | 173 |
| expr_347 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f493c | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x10000347, 8), (register, 0x40a8, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5f4944 | 175 |
| expr_351 | ExprNode | None (ram, 0x5f4874, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f4944 | 176 |
| expr_353 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000347, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f494c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f494c | 178 |
| expr_357 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f494c | 179 |
| expr_359 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000135, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_360 | StmtNode | assignment | 0x5f494c | 180 |
| expr_361 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000469, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x5f4954 | 181 |
| expr_363 | ExprNode | None (ram, 0x5f4864, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f4954 | 182 |
| expr_365 | ExprNode | (unique, 0x100003ef, 8) (register, 0x40a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f4974 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x10000439, 8), (unique, 0x10000439, 8), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x5f4974 | 184 |
| expr_369 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003ef, 8), (unique, 0x100003f7, 8), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x5f4974 | 185 |
| expr_371 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x5f4974 | 186 |
| expr_373 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f4974 | 187 |
| expr_375 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000105, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_376 | StmtNode | assignment | 0x5f4974 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000483, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f4978 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000115, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f4978 | 190 |
| expr_381 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f4978 | 191 |
| expr_383 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000010d, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_384 | StmtNode | assignment | 0x5f4978 | 192 |
| expr_385 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x5f497c | 193 |
| expr_387 | ExprNode | None (ram, 0x5f4a34, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | load | 0x5f4980 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f4980 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f4980 | 196 |
| expr_393 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f4980 | 197 |
| expr_395 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f4984 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5f4984 | 199 |
| expr_399 | ExprNode | None (ram, 0x5f49a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x5f4988 | 200 |
| expr_401 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f4988 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f4990 | 202 |
| expr_405 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x5f4990 | 203 |
| expr_407 | ExprNode | None (ram, 0x5f49a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_408 | StmtNode | load | 0x5f4994 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f4994 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_412 | StmtNode | store | 0x5f4998 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f4998 | 207 |
| expr_415 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x143, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f4998 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x59, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f499c | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (unique, 0x10000493, 8), (const, 0xfffffffffdffffff, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f499c | 210 |
| expr_421 | ExprNode | (unique, 0x10000493, 8) (register, 0x4058, 8) | — | — |
| stmt_422 | StmtNode | store | 0x5f49a0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f49a0 | 212 |
| expr_425 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x146, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f49a0 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f49a0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4058, 8) | — | — |
| stmt_430 | StmtNode | store | 0x5f49a4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f49a4 | 216 |
| expr_433 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x149, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f49a4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000205, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f49a8 | 218 |
| expr_437 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f49a8 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f49ac | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x5f49b0 | 221 |
| expr_443 | ExprNode | None (ram, 0x5f4980, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f49b4 | 222 |
| expr_445 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f49b4 | 223 |
| expr_447 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000011d, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_448 | StmtNode | assignment | 0x5f49b4 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f49b8 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f49b8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f49b8 | 227 |
| expr_455 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000125, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_456 | StmtNode | assignment | 0x5f49b8 | 228 |
| expr_457 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x5f49bc | 229 |
| expr_459 | ExprNode | None (ram, 0x5f4a34, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | load | 0x5f49d0 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f47f4 | (unique, 0x1000033f, 8) = copy((ram, 0xcd3e00, 8)) | (unique, 0x1000033f, 8) | (ram, 0xcd3e00, 8) | inferred |
| 1 | 0x5f481c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 2 | 0x5f481c | (unique, 0x10000441, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 3 | 0x5f481c | (unique, 0x23700, 8) = cast((unique, 0x10000441, 8)) | (unique, 0x23700, 8) | (unique, 0x10000441, 8) | inferred |
| 4 | 0x5f4820 | (register, 0x108, 1) = int_notequal((ram, 0xcd3e00, 8), (unique, 0x100000dd, 8)) | (register, 0x108, 1) | (ram, 0xcd3e00, 8), (unique, 0x100000dd, 8) | inferred |
| 5 | 0x5f4820 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 6 | 0x5f4820 | (unique, 0x10000449, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000449, 8) | (unique, 0x100000d5, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5f4820 | (unique, 0x100000dd, 8) = cast((unique, 0x10000449, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000449, 8) | inferred |
| 8 | 0x5f4824 | if ((register, 0x108, 1)) goto (ram, 0x5f4964, 1) |  | (ram, 0x5f4964, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5f4824 | (unique, 0x10000407, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000407, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5f482c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 11 | 0x5f482c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5f482c | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 13 | 0x5f482c | (unique, 0x10000165, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f4830 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f4830 | if ((unique, 0x31600, 1)) goto (ram, 0x5f4844, 1) |  | (ram, 0x5f4844, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5f4834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 17 | 0x5f4834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 18 | 0x5f4834 | (unique, 0x10000451, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000451, 8) | (unique, 0xbc00, 8) | inferred |
| 19 | 0x5f4838 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 20 | 0x5f4838 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4844, 1) |  | (ram, 0x5f4844, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x5f483c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x5f483c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x48, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x48, 4) | inferred |
| 23 | 0x5f483c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 24 | 0x5f4840 | *((unique, 0x1000016d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 8) | exact |
| 25 | 0x5f4840 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x4b, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x5f4840 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f4844 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 28 | 0x5f4844 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5f4848 | (register, 0x108, 1) = int_notequal((unique, 0x1000033f, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x1000033f, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x5f484c | if ((register, 0x108, 1)) goto (ram, 0x5f482c, 1) |  | (ram, 0x5f482c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5f4850 | (register, 0x108, 1) = int_notequal((unique, 0x1000033f, 8), (unique, 0x100000ed, 8)) | (register, 0x108, 1) | (unique, 0x1000033f, 8), (unique, 0x100000ed, 8) | inferred |
| 32 | 0x5f4850 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 33 | 0x5f4850 | (unique, 0x10000459, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000459, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5f4850 | (unique, 0x100000ed, 8) = cast((unique, 0x10000459, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000459, 8) | inferred |
| 35 | 0x5f4854 | if ((register, 0x108, 1)) goto (ram, 0x5f4970, 1) |  | (ram, 0x5f4970, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5f4854 | (unique, 0x1000037f, 8) = copy((unique, 0x1000033f, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000033f, 8) | inferred |
| 37 | 0x5f4854 | (unique, 0x100003ff, 8) = copy((unique, 0x1000033f, 8)) | (unique, 0x100003ff, 8) | (unique, 0x1000033f, 8) | inferred |
| 38 | 0x5f4864 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x1000033f, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x1000033f, 8) | inferred |
| 39 | 0x5f4864 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 40 | 0x5f486c | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 41 | 0x5f486c | (unique, 0x10000461, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000461, 8) | (unique, 0x100000f5, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5f486c | (unique, 0x23700, 8) = cast((unique, 0x10000461, 8)) | (unique, 0x23700, 8) | (unique, 0x10000461, 8) | inferred |
| 43 | 0x5f4870 | (unique, 0x100000b4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000b4, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x5f4870 | (unique, 0x10000387, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000387, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x5f4870 | (unique, 0x100003b7, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003b7, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x5f4870 | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5f4870 | (unique, 0x10000437, 1) = copy((unique, 0x100000b4, 1)) | (unique, 0x10000437, 1) | (unique, 0x100000b4, 1) | inferred |
| 48 | 0x5f4874 | (register, 0x4040, 8) = phi((unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x10000347, 8)) | (register, 0x4040, 8) | (unique, 0x10000387, 8), (unique, 0x1000038f, 8), (unique, 0x100003... | inferred |
| 49 | 0x5f4874 | (register, 0x4048, 8) = phi((unique, 0x100003b7, 8), (unique, 0x100003bf, 8), (unique, 0x100003c7, 8)) | (register, 0x4048, 8) | (unique, 0x100003b7, 8), (unique, 0x100003bf, 8), (unique, 0x100003... | inferred |
| 50 | 0x5f4874 | (register, 0x40a8, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8), (register, 0x40a8... | inferred |
| 51 | 0x5f4874 | (unique, 0x100000b0, 1) = phi((unique, 0x10000437, 1), (unique, 0x10000438, 1), (unique, 0x100000b2, 1)) | (unique, 0x100000b0, 1) | (unique, 0x10000437, 1), (unique, 0x10000438, 1), (unique, 0x100000... | inferred |
| 52 | 0x5f4874 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 53 | 0x5f4874 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x5f4874 | (unique, 0x1000041f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x5f4878 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 56 | 0x5f4878 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x5f4878 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 58 | 0x5f4878 | (unique, 0x1000042f, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 59 | 0x5f4878 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 60 | 0x5f4878 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 61 | 0x5f4878 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f4878 | (register, 0x40a8, 8) = copy((unique, 0x1000042f, 8)) | (register, 0x40a8, 8) | (unique, 0x1000042f, 8) | inferred |
| 63 | 0x5f487c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5f487c | if ((unique, 0x31600, 1)) goto (ram, 0x5f48f8, 1) |  | (ram, 0x5f48f8, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x5f487c | (unique, 0x1000034f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x5f487c | (unique, 0x10000397, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000397, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x5f487c | (unique, 0x10000439, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000439, 8) | (register, 0x40a8, 8) | inferred |
| 68 | 0x5f4880 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x5f4880 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 70 | 0x5f4884 | (unique, 0x31500, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5f4884 | if ((unique, 0x31500, 1)) goto (ram, 0x5f4894, 1) |  | (ram, 0x5f4894, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x5f4884 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x5f4888 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x5f4888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 75 | 0x5f488c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 76 | 0x5f488c | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 77 | 0x5f4890 | if ((register, 0x108, 1)) goto (ram, 0x5f492c, 1) |  | (ram, 0x5f492c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5f4894 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x5f4894 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 80 | 0x5f4898 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5f4898 | if ((unique, 0x31600, 1)) goto (ram, 0x5f48f8, 1) |  | (ram, 0x5f48f8, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x5f4898 | (unique, 0x10000357, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x5f4898 | (unique, 0x1000039f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000039f, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x5f489c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x5f489c | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 86 | 0x5f489c | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x32, 8) | inferred |
| 87 | 0x5f48a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x5f48a0 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 89 | 0x5f48a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5f48a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x5f48a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x26, 8) | inferred |
| 92 | 0x5f48a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 93 | 0x5f48ac | if ((register, 0x108, 1)) goto (ram, 0x5f48c8, 1) |  | (ram, 0x5f48c8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5f48b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x5f48b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x59, 8) | inferred |
| 96 | 0x5f48b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 97 | 0x5f48b8 | if ((register, 0x108, 1)) goto (ram, 0x5f48c8, 1) |  | (ram, 0x5f48c8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5f48bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x5f48bc | (unique, 0x100002b7, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100002b7, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 100 | 0x5f48bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b7, 8), (const, 0x3, 8) | inferred |
| 101 | 0x5f48c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a1, 1), (const, 0x0, 1) | inferred |
| 102 | 0x5f48c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f48c8, 1) |  | (ram, 0x5f48c8, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x5f48c0 | (unique, 0x100000a0, 1) = int_right((unique, 0x10000471, 1), (const, 0x1, 4)) | (unique, 0x100000a0, 1) | (unique, 0x10000471, 1), (const, 0x1, 4) | inferred |
| 104 | 0x5f48c0 | (unique, 0x100000a1, 1) = int_and((unique, 0x100000a0, 1), (const, 0x1, 1)) | (unique, 0x100000a1, 1) | (unique, 0x100000a0, 1), (const, 0x1, 1) | inferred |
| 105 | 0x5f48c0 | (unique, 0x10000471, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000471, 1) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x5f48c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 107 | 0x5f48c4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xc6, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xc6, 4) | inferred |
| 108 | 0x5f48c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x59, 8) | inferred |
| 109 | 0x5f48c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x5f48c8 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 111 | 0x5f48c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 112 | 0x5f48cc | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5f48cc | if ((unique, 0x31400, 1)) goto (ram, 0x5f48f8, 1) |  | (ram, 0x5f48f8, 1), (unique, 0x31400, 1) | inferred |
| 114 | 0x5f48cc | (unique, 0x1000035f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000035f, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x5f48cc | (unique, 0x100003a7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003a7, 8) | (register, 0x4048, 8) | inferred |
| 116 | 0x5f48d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x5f48d0 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100002d7, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 118 | 0x5f48d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d7, 8), (const, 0x3, 8) | inferred |
| 119 | 0x5f48d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 120 | 0x5f48d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f48dc, 1) |  | (ram, 0x5f48dc, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x5f48d4 | (unique, 0x100000a2, 1) = int_right((unique, 0x10000472, 1), (const, 0x1, 4)) | (unique, 0x100000a2, 1) | (unique, 0x10000472, 1), (const, 0x1, 4) | inferred |
| 122 | 0x5f48d4 | (unique, 0x100000a3, 1) = int_and((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 123 | 0x5f48d4 | (unique, 0x10000472, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000472, 1) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x5f48d8 | *((unique, 0xbc00, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | exact |
| 125 | 0x5f48d8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xd5, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xd5, 4) | inferred |
| 126 | 0x5f48d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x59, 8) | inferred |
| 127 | 0x5f48dc | *((unique, 0x100001b5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 8) | exact |
| 128 | 0x5f48dc | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xd9, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xd9, 4) | inferred |
| 129 | 0x5f48dc | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 130 | 0x5f48dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 131 | 0x5f48dc | (unique, 0x100001b5, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5f48e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 133 | 0x5f48e0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xdd, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xdd, 4) | inferred |
| 134 | 0x5f48e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 135 | 0x5f48e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x5f48e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x32, 8) | inferred |
| 137 | 0x5f48ec | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 138 | 0x5f48ec | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x5f48ec | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xe4, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xe4, 4) | inferred |
| 140 | 0x5f48f4 | (unique, 0x10000367, 8) = copy((ram, 0xcd3e00, 8)) | (unique, 0x10000367, 8) | (ram, 0xcd3e00, 8) | inferred |
| 141 | 0x5f48f4 | (unique, 0x100003af, 8) = copy((ram, 0xcd3e00, 8)) | (unique, 0x100003af, 8) | (ram, 0xcd3e00, 8) | inferred |
| 142 | 0x5f48f8 | (register, 0x4040, 8) = phi((unique, 0x1000034f, 8), (unique, 0x10000357, 8), (unique, 0x1000035f, 8), (unique, 0x10000367, 8)) | (register, 0x4040, 8) | (unique, 0x1000034f, 8), (unique, 0x10000357, 8), (unique, 0x100003... | inferred |
| 143 | 0x5f48f8 | (register, 0x4048, 8) = phi((unique, 0x10000397, 8), (unique, 0x1000039f, 8), (unique, 0x100003a7, 8), (unique, 0x100003af, 8)) | (register, 0x4048, 8) | (unique, 0x10000397, 8), (unique, 0x1000039f, 8), (unique, 0x100003... | inferred |
| 144 | 0x5f48f8 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 145 | 0x5f48f8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 146 | 0x5f48fc | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 147 | 0x5f4904 | if ((register, 0x108, 1)) goto (ram, 0x5f4878, 1) |  | (ram, 0x5f4878, 1), (register, 0x108, 1) | inferred |
| 148 | 0x5f4904 | (unique, 0x10000427, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000427, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x5f490c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x1000014d, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x1000014d, 8) | inferred |
| 150 | 0x5f490c | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 151 | 0x5f490c | (unique, 0x10000473, 8) = ptradd((unique, 0x10000145, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000145, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5f490c | (unique, 0x1000014d, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000473, 8) | inferred |
| 153 | 0x5f4914 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 154 | 0x5f4914 | (unique, 0x1000047b, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 155 | 0x5f4914 | (unique, 0x23700, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047b, 8) | inferred |
| 156 | 0x5f4920 | (unique, 0x100000b3, 1) = copy((const, 0x1, 1)) | (unique, 0x100000b3, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x5f4924 | (unique, 0x30c00, 1) = bool_and((unique, 0x100000b1, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (register, 0x108, 1) | inferred |
| 158 | 0x5f4924 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4874, 1) |  | (ram, 0x5f4874, 1), (unique, 0x30c00, 1) | inferred |
| 159 | 0x5f4924 | (unique, 0x100000b1, 1) = bool_negate((unique, 0x100000b0, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1) | inferred |
| 160 | 0x5f4924 | (unique, 0x1000038f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000038f, 8) | (register, 0x40a8, 8) | inferred |
| 161 | 0x5f4924 | (unique, 0x100003bf, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003bf, 8) | (register, 0x4048, 8) | inferred |
| 162 | 0x5f4924 | (unique, 0x100003f7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003f7, 8) | (register, 0x4048, 8) | inferred |
| 163 | 0x5f4924 | (unique, 0x10000417, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000417, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x5f4924 | (unique, 0x10000438, 1) = copy((unique, 0x100000b3, 1)) | (unique, 0x10000438, 1) | (unique, 0x100000b3, 1) | inferred |
| 165 | 0x5f492c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 166 | 0x5f492c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1e7, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1e7, 4) | inferred |
| 167 | 0x5f492c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 168 | 0x5f492c | (unique, 0x10000347, 8) = copy((ram, 0xcd3e00, 8)) | (unique, 0x10000347, 8) | (ram, 0xcd3e00, 8) | inferred |
| 169 | 0x5f4934 | (unique, 0x100000b2, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b2, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x5f4938 | *((unique, 0x100001dd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 8) | exact |
| 171 | 0x5f4938 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1ef, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1ef, 4) | inferred |
| 172 | 0x5f4938 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 173 | 0x5f4938 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5f493c | (register, 0x108, 1) = int_notequal((unique, 0x10000347, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x10000347, 8), (register, 0x40a8, 8) | inferred |
| 175 | 0x5f4944 | if ((register, 0x108, 1)) goto (ram, 0x5f4874, 1) |  | (ram, 0x5f4874, 1), (register, 0x108, 1) | inferred |
| 176 | 0x5f4944 | (unique, 0x100003c7, 8) = copy((unique, 0x10000347, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000347, 8) | inferred |
| 177 | 0x5f494c | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (unique, 0x1000013d, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x1000013d, 8) | inferred |
| 178 | 0x5f494c | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 179 | 0x5f494c | (unique, 0x10000469, 8) = ptradd((unique, 0x10000135, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000135, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 180 | 0x5f494c | (unique, 0x1000013d, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000469, 8) | inferred |
| 181 | 0x5f4954 | if ((register, 0x108, 1)) goto (ram, 0x5f4864, 1) |  | (ram, 0x5f4864, 1), (register, 0x108, 1) | inferred |
| 182 | 0x5f4954 | (unique, 0x100003ef, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003ef, 8) | (register, 0x40a8, 8) | inferred |
| 183 | 0x5f4974 | (register, 0x4040, 8) = phi((unique, 0x10000439, 8), (unique, 0x10000439, 8), (unique, 0x1000037f, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000439, 8), (unique, 0x10000439, 8), (unique, 0x100003... | inferred |
| 184 | 0x5f4974 | (register, 0x40a8, 8) = phi((unique, 0x100003ef, 8), (unique, 0x100003f7, 8), (unique, 0x100003ff, 8), (unique, 0x10000407, 8)) | (register, 0x40a8, 8) | (unique, 0x100003ef, 8), (unique, 0x100003f7, 8), (unique, 0x100003... | inferred |
| 185 | 0x5f4974 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 186 | 0x5f4974 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 187 | 0x5f4974 | (unique, 0x10000483, 8) = ptradd((unique, 0x10000105, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000105, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 188 | 0x5f4974 | (unique, 0x23700, 8) = cast((unique, 0x10000483, 8)) | (unique, 0x23700, 8) | (unique, 0x10000483, 8) | inferred |
| 189 | 0x5f4978 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000115, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000115, 8) | inferred |
| 190 | 0x5f4978 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 191 | 0x5f4978 | (unique, 0x1000048b, 8) = ptradd((unique, 0x1000010d, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 192 | 0x5f4978 | (unique, 0x10000115, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000048b, 8) | inferred |
| 193 | 0x5f497c | if ((register, 0x108, 1)) goto (ram, 0x5f4a34, 1) |  | (ram, 0x5f4a34, 1), (register, 0x108, 1) | inferred |
| 194 | 0x5f4980 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 195 | 0x5f4980 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x5f4980 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 197 | 0x5f4980 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5f4984 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5f4984 | if ((unique, 0x31600, 1)) goto (ram, 0x5f49a8, 1) |  | (ram, 0x5f49a8, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x5f4988 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x5f4988 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 202 | 0x5f4990 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 203 | 0x5f4990 | if ((unique, 0x2400, 1)) goto (ram, 0x5f49a8, 1) |  | (ram, 0x5f49a8, 1), (unique, 0x2400, 1) | inferred |
| 204 | 0x5f4994 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x5f4994 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 206 | 0x5f4998 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 207 | 0x5f4998 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x143, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x143, 4) | inferred |
| 208 | 0x5f4998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x59, 8) | inferred |
| 209 | 0x5f499c | (register, 0x4058, 8) = int_and((unique, 0x10000493, 8), (const, 0xfffffffffdffffff, 8)) | (register, 0x4058, 8) | (unique, 0x10000493, 8), (const, 0xfffffffffdffffff, 8) | inferred |
| 210 | 0x5f499c | (unique, 0x10000493, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000493, 8) | (register, 0x4058, 8) | inferred |
| 211 | 0x5f49a0 | *((unique, 0xc200, 8)) = (unique, 0x1000049b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049b, 8) | exact |
| 212 | 0x5f49a0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x146, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x146, 4) | inferred |
| 213 | 0x5f49a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 214 | 0x5f49a0 | (unique, 0x1000049b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000049b, 8) | (register, 0x4058, 8) | inferred |
| 215 | 0x5f49a4 | *((unique, 0x10000205, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 8) | exact |
| 216 | 0x5f49a4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x149, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x149, 4) | inferred |
| 217 | 0x5f49a4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5f49a8 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 219 | 0x5f49a8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 220 | 0x5f49ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x5f49b0 | if ((register, 0x108, 1)) goto (ram, 0x5f4980, 1) |  | (ram, 0x5f4980, 1), (register, 0x108, 1) | inferred |
| 222 | 0x5f49b4 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 223 | 0x5f49b4 | (unique, 0x100004a3, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5f49b4 | (unique, 0x23700, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a3, 8) | inferred |
| 225 | 0x5f49b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000012d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000012d, 8) | inferred |
| 226 | 0x5f49b8 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 227 | 0x5f49b8 | (unique, 0x100004ab, 8) = ptradd((unique, 0x10000125, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000125, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 228 | 0x5f49b8 | (unique, 0x1000012d, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100004ab, 8) | inferred |
| 229 | 0x5f49bc | if ((register, 0x108, 1)) goto (ram, 0x5f4a34, 1) |  | (ram, 0x5f4a34, 1), (register, 0x108, 1) | inferred |
| 230 | 0x5f49d0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 231 | 0x5f49d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 232 | 0x5f49d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 233 | 0x5f49d0 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x5f49d0 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 235 | 0x5f49d0 | (unique, 0x10000225, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5f49d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5f49d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f4a28, 1) |  | (ram, 0x5f4a28, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x5f49d4 | (unique, 0x100003df, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003df, 8) | (register, 0x40a8, 8) | inferred |
| 239 | 0x5f49d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x5f49d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x59, 8) | inferred |
| 241 | 0x5f49dc | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0xffffff80, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0xffffff80, 4) | inferred |
| 242 | 0x5f49dc | (register, 0x4040, 4) = int_zext((unique, 0x100004b3, 1)) | (register, 0x4040, 4) | (unique, 0x100004b3, 1) | inferred |
| 243 | 0x5f49dc | (unique, 0x100004b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004b3, 1) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x5f49e0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xffffff80, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xffffff80, 4) | inferred |
| 245 | 0x5f49e4 | if ((register, 0x108, 1)) goto (ram, 0x5f4a20, 1) |  | (ram, 0x5f4a20, 1), (register, 0x108, 1) | inferred |
| 246 | 0x5f49e4 | (unique, 0x100003cf, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003cf, 8) | (register, 0x40a8, 8) | inferred |
| 247 | 0x5f49e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x5f49e8 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 249 | 0x5f49e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x32, 8) | inferred |
| 250 | 0x5f49ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x5f49ec | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 252 | 0x5f49f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x5f49f0 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 254 | 0x5f49f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 255 | 0x5f49f4 | (register, 0x4050, 8) = int_or((unique, 0x100004b4, 8), (const, 0x2000000, 8)) | (register, 0x4050, 8) | (unique, 0x100004b4, 8), (const, 0x2000000, 8) | inferred |
| 256 | 0x5f49f4 | (unique, 0x100004b4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004b4, 8) | (register, 0x4040, 8) | inferred |
| 257 | 0x5f49f8 | *((unique, 0xc200, 8)) = (unique, 0x100004bc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004bc, 8) | exact |
| 258 | 0x5f49f8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x195, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x195, 4) | inferred |
| 259 | 0x5f49f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 260 | 0x5f49f8 | (unique, 0x100004bc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004bc, 8) | (register, 0x4050, 8) | inferred |
| 261 | 0x5f49fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x5f49fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x26, 8) | inferred |
| 263 | 0x5f4a00 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 264 | 0x5f4a04 | if ((register, 0x108, 1)) goto (ram, 0x5f4a10, 1) |  | (ram, 0x5f4a10, 1), (register, 0x108, 1) | inferred |
| 265 | 0x5f4a08 | (register, 0x4040, 8) = int_or((unique, 0x100004c4, 8), (const, 0x2008000, 8)) | (register, 0x4040, 8) | (unique, 0x100004c4, 8), (const, 0x2008000, 8) | inferred |
| 266 | 0x5f4a08 | (unique, 0x100004c4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c4, 8) | (register, 0x4040, 8) | inferred |
| 267 | 0x5f4a0c | *((unique, 0xc200, 8)) = (unique, 0x100004cc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004cc, 8) | exact |
| 268 | 0x5f4a0c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1a6, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1a6, 4) | inferred |
| 269 | 0x5f4a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 270 | 0x5f4a0c | (unique, 0x100004cc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004cc, 8) | (register, 0x4040, 8) | inferred |
| 271 | 0x5f4a10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x5f4a10 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 273 | 0x5f4a10 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 274 | 0x5f4a18 | (ram, 0x5f63dc, 8)((register, 0x4098, 8), (register, 0x5000, 4)) |  | (ram, 0x5f63dc, 8), (register, 0x4098, 8), (register, 0x5000, 4) | inferred |
| 275 | 0x5f4a18 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1af, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1af, 4) | inferred |
| 276 | 0x5f4a1c | (unique, 0x100003d7, 8) = copy((ram, 0xcd3e00, 8)) | (unique, 0x100003d7, 8) | (ram, 0xcd3e00, 8) | inferred |
| 277 | 0x5f4a20 | (register, 0x40a8, 8) = phi((unique, 0x100003cf, 8), (unique, 0x100003d7, 8)) | (register, 0x40a8, 8) | (unique, 0x100003cf, 8), (unique, 0x100003d7, 8) | inferred |
| 278 | 0x5f4a20 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 279 | 0x5f4a24 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 280 | 0x5f4a24 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1b6, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1b6, 4) | inferred |
| 281 | 0x5f4a24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x59, 8) | inferred |
| 282 | 0x5f4a24 | (unique, 0x100003e7, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003e7, 8) | (register, 0x40a8, 8) | inferred |
| 283 | 0x5f4a28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 284 | 0x5f4a28 | (register, 0x40a8, 8) = phi((unique, 0x100003df, 8), (unique, 0x100003e7, 8)) | (register, 0x40a8, 8) | (unique, 0x100003df, 8), (unique, 0x100003e7, 8) | inferred |
| 285 | 0x5f4a28 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 286 | 0x5f4a28 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 287 | 0x5f4a2c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 288 | 0x5f4a30 | if ((register, 0x108, 1)) goto (ram, 0x5f49d0, 1) |  | (ram, 0x5f49d0, 1), (register, 0x108, 1) | inferred |
| 289 | 0x5f4a34 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 290 | 0x5f4a44 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x5f4a44 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5f47f4\n0x5f4824"]
    BB1["Block 1\n0x5f482c\n0x5f4830"]
    BB2["Block 2\n0x5f4834\n0x5f4838"]
    BB3["Block 3\n0x5f483c\n0x5f4840"]
    BB4["Block 4\n0x5f4844\n0x5f484c"]
    BB5["Block 5\n0x5f4850\n0x5f4854"]
    BB6["Block 6\n0x5f4864\n0x5f4870"]
    BB7["Block 7\n0x5f4874\n0x5f4874"]
    BB8["Block 8\n0x5f4878\n0x5f487c"]
    BB9["Block 9\n0x5f4880\n0x5f4884"]
    BB10["Block 10\n0x5f4888\n0x5f4890"]
    BB11["Block 11\n0x5f492c\n0x5f4944"]
    BB12["Block 12\n0x5f4948\n0x5f4954"]
    BB13["Block 13\n0x5f4894\n0x5f4898"]
    BB14["Block 14\n0x5f489c\n0x5f48ac"]
    BB15["Block 15\n0x5f48b0\n0x5f48b8"]
    BB16["Block 16\n0x5f48bc\n0x5f48c0"]
    BB17["Block 17\n0x5f48c4\n0x5f48c4"]
    BB18["Block 18\n0x5f48c8\n0x5f48cc"]
    BB19["Block 19\n0x5f48d0\n0x5f48d4"]
    BB20["Block 20\n0x5f48d8\n0x5f48d8"]
    BB21["Block 21\n0x5f48dc\n0x5f48f4"]
    BB22["Block 22\n0x5f48f8\n0x5f4904"]
    BB23["Block 23\n0x5f4908\n0x5f4924"]
    BB24["Block 24\n0x5f4974\n0x5f497c"]
    BB25["Block 25\n0x5f4980\n0x5f4984"]
    BB26["Block 26\n0x5f4988\n0x5f4990"]
    BB27["Block 27\n0x5f4994\n0x5f49a4"]
    BB28["Block 28\n0x5f49a8\n0x5f49b0"]
    BB29["Block 29\n0x5f49b4\n0x5f49bc"]
    BB30["Block 30\n0x5f49d0\n0x5f49d4"]
    BB31["Block 31\n0x5f49d8\n0x5f49e4"]
    BB32["Block 32\n0x5f49e8\n0x5f4a04"]
    BB33["Block 33\n0x5f4a08\n0x5f4a0c"]
    BB34["Block 34\n0x5f4a10\n0x5f4a1c"]
    BB35["Block 35\n0x5f4a20\n0x5f4a24"]
    BB36["Block 36\n0x5f4a28\n0x5f4a30"]
    BB37["Block 37\n0x5f4a34\n0x5f4a44"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB6
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB8
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB7
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f47f4 | 0x5f4824 | 0 | 2 |
| 1 | 0x5f482c | 0x5f4830 | 2 | 2 |
| 2 | 0x5f4834 | 0x5f4838 | 1 | 2 |
| 3 | 0x5f483c | 0x5f4840 | 1 | 1 |
| 4 | 0x5f4844 | 0x5f484c | 3 | 2 |
| 5 | 0x5f4850 | 0x5f4854 | 1 | 2 |
| 6 | 0x5f4864 | 0x5f4870 | 2 | 1 |
| 7 | 0x5f4874 | 0x5f4874 | 3 | 1 |
| 8 | 0x5f4878 | 0x5f487c | 2 | 2 |
| 9 | 0x5f4880 | 0x5f4884 | 1 | 2 |
| 10 | 0x5f4888 | 0x5f4890 | 1 | 2 |
| 11 | 0x5f492c | 0x5f4944 | 1 | 2 |
| 12 | 0x5f4948 | 0x5f4954 | 1 | 2 |
| 13 | 0x5f4894 | 0x5f4898 | 2 | 2 |
| 14 | 0x5f489c | 0x5f48ac | 1 | 2 |
| 15 | 0x5f48b0 | 0x5f48b8 | 1 | 2 |
| 16 | 0x5f48bc | 0x5f48c0 | 1 | 2 |
| 17 | 0x5f48c4 | 0x5f48c4 | 1 | 1 |
| 18 | 0x5f48c8 | 0x5f48cc | 4 | 2 |
| 19 | 0x5f48d0 | 0x5f48d4 | 1 | 2 |
| 20 | 0x5f48d8 | 0x5f48d8 | 1 | 1 |
| 21 | 0x5f48dc | 0x5f48f4 | 2 | 1 |
| 22 | 0x5f48f8 | 0x5f4904 | 4 | 2 |
| 23 | 0x5f4908 | 0x5f4924 | 1 | 2 |
| 24 | 0x5f4974 | 0x5f497c | 4 | 2 |
| 25 | 0x5f4980 | 0x5f4984 | 2 | 2 |
| 26 | 0x5f4988 | 0x5f4990 | 1 | 2 |
| 27 | 0x5f4994 | 0x5f49a4 | 1 | 1 |
| 28 | 0x5f49a8 | 0x5f49b0 | 3 | 2 |
| 29 | 0x5f49b4 | 0x5f49bc | 1 | 2 |
| 30 | 0x5f49d0 | 0x5f49d4 | 2 | 2 |
| 31 | 0x5f49d8 | 0x5f49e4 | 1 | 2 |
| 32 | 0x5f49e8 | 0x5f4a04 | 1 | 2 |
| 33 | 0x5f4a08 | 0x5f4a0c | 1 | 1 |
| 34 | 0x5f4a10 | 0x5f4a1c | 2 | 1 |
| 35 | 0x5f4a20 | 0x5f4a24 | 2 | 1 |
| 36 | 0x5f4a28 | 0x5f4a30 | 2 | 2 |
| 37 | 0x5f4a34 | 0x5f4a44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5f47f4\n0x5f4827"]
    BB1["Block 1\n0x5f4828\n0x5f482b"]
    BB2["Block 2\n0x5f482c\n0x5f4833"]
    BB3["Block 3\n0x5f4834\n0x5f483b"]
    BB4["Block 4\n0x5f483c\n0x5f4843"]
    BB5["Block 5\n0x5f4844\n0x5f484f"]
    BB6["Block 6\n0x5f4850\n0x5f4857"]
    BB7["Block 7\n0x5f4858\n0x5f4863"]
    BB8["Block 8\n0x5f4864\n0x5f4873"]
    BB9["Block 9\n0x5f4874\n0x5f4877"]
    BB10["Block 10\n0x5f4878\n0x5f487f"]
    BB11["Block 11\n0x5f4880\n0x5f4887"]
    BB12["Block 12\n0x5f4888\n0x5f4893"]
    BB13["Block 13\n0x5f4894\n0x5f489b"]
    BB14["Block 14\n0x5f489c\n0x5f48af"]
    BB15["Block 15\n0x5f48b0\n0x5f48bb"]
    BB16["Block 16\n0x5f48bc\n0x5f48c3"]
    BB17["Block 17\n0x5f48c4\n0x5f48c7"]
    BB18["Block 18\n0x5f48c8\n0x5f48cf"]
    BB19["Block 19\n0x5f48d0\n0x5f48d7"]
    BB20["Block 20\n0x5f48d8\n0x5f48db"]
    BB21["Block 21\n0x5f48dc\n0x5f48f7"]
    BB22["Block 22\n0x5f48f8\n0x5f4907"]
    BB23["Block 23\n0x5f4908\n0x5f4927"]
    BB24["Block 24\n0x5f4928\n0x5f492b"]
    BB25["Block 25\n0x5f492c\n0x5f4947"]
    BB26["Block 26\n0x5f4948\n0x5f4957"]
    BB27["Block 27\n0x5f4958\n0x5f495b"]
    BB28["Block 28\n0x5f495c\n0x5f4963"]
    BB29["Block 29\n0x5f4964\n0x5f496f"]
    BB30["Block 30\n0x5f4970\n0x5f4973"]
    BB31["Block 31\n0x5f4974\n0x5f497f"]
    BB32["Block 32\n0x5f4980\n0x5f4987"]
    BB33["Block 33\n0x5f4988\n0x5f4993"]
    BB34["Block 34\n0x5f4994\n0x5f49a7"]
    BB35["Block 35\n0x5f49a8\n0x5f49b3"]
    BB36["Block 36\n0x5f49b4\n0x5f49bf"]
    BB37["Block 37\n0x5f49c0\n0x5f49cf"]
    BB38["Block 38\n0x5f49d0\n0x5f49d7"]
    BB39["Block 39\n0x5f49d8\n0x5f49e7"]
    BB40["Block 40\n0x5f49e8\n0x5f4a07"]
    BB41["Block 41\n0x5f4a08\n0x5f4a0f"]
    BB42["Block 42\n0x5f4a10\n0x5f4a1f"]
    BB43["Block 43\n0x5f4a20\n0x5f4a27"]
    BB44["Block 44\n0x5f4a28\n0x5f4a33"]
    BB45["Block 45\n0x5f4a34\n0x5f4a47"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB9
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB8
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f47f4 | 0x5f4827 | 13 |
| 1 | 0x5f4828 | 0x5f482b | 1 |
| 2 | 0x5f482c | 0x5f4833 | 2 |
| 3 | 0x5f4834 | 0x5f483b | 2 |
| 4 | 0x5f483c | 0x5f4843 | 2 |
| 5 | 0x5f4844 | 0x5f484f | 3 |
| 6 | 0x5f4850 | 0x5f4857 | 2 |
| 7 | 0x5f4858 | 0x5f4863 | 3 |
| 8 | 0x5f4864 | 0x5f4873 | 4 |
| 9 | 0x5f4874 | 0x5f4877 | 1 |
| 10 | 0x5f4878 | 0x5f487f | 2 |
| 11 | 0x5f4880 | 0x5f4887 | 2 |
| 12 | 0x5f4888 | 0x5f4893 | 3 |
| 13 | 0x5f4894 | 0x5f489b | 2 |
| 14 | 0x5f489c | 0x5f48af | 5 |
| 15 | 0x5f48b0 | 0x5f48bb | 3 |
| 16 | 0x5f48bc | 0x5f48c3 | 2 |
| 17 | 0x5f48c4 | 0x5f48c7 | 1 |
| 18 | 0x5f48c8 | 0x5f48cf | 2 |
| 19 | 0x5f48d0 | 0x5f48d7 | 2 |
| 20 | 0x5f48d8 | 0x5f48db | 1 |
| 21 | 0x5f48dc | 0x5f48f7 | 7 |
| 22 | 0x5f48f8 | 0x5f4907 | 4 |
| 23 | 0x5f4908 | 0x5f4927 | 8 |
| 24 | 0x5f4928 | 0x5f492b | 1 |
| 25 | 0x5f492c | 0x5f4947 | 7 |
| 26 | 0x5f4948 | 0x5f4957 | 4 |
| 27 | 0x5f4958 | 0x5f495b | 1 |
| 28 | 0x5f495c | 0x5f4963 | 2 |
| 29 | 0x5f4964 | 0x5f496f | 3 |
| 30 | 0x5f4970 | 0x5f4973 | 1 |
| 31 | 0x5f4974 | 0x5f497f | 3 |
| 32 | 0x5f4980 | 0x5f4987 | 2 |
| 33 | 0x5f4988 | 0x5f4993 | 3 |
| 34 | 0x5f4994 | 0x5f49a7 | 5 |
| 35 | 0x5f49a8 | 0x5f49b3 | 3 |
| 36 | 0x5f49b4 | 0x5f49bf | 3 |
| 37 | 0x5f49c0 | 0x5f49cf | 4 |
| 38 | 0x5f49d0 | 0x5f49d7 | 2 |
| 39 | 0x5f49d8 | 0x5f49e7 | 4 |
| 40 | 0x5f49e8 | 0x5f4a07 | 8 |
| 41 | 0x5f4a08 | 0x5f4a0f | 2 |
| 42 | 0x5f4a10 | 0x5f4a1f | 4 |
| 43 | 0x5f4a20 | 0x5f4a27 | 2 |
| 44 | 0x5f4a28 | 0x5f4a33 | 3 |
| 45 | 0x5f4a34 | 0x5f4a47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 8 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 30 | 36 |
| 24 | 37 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5f63dc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessLodRenderLists["ProcessLodRenderLists"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> ProcessLodRenderLists
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> ProcessLodRenderLists
    RequestModel_callee["RequestModel"]
    ProcessLodRenderLists -->|"call"| RequestModel_callee
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    ProcessLodRenderLists -->|"call"| AddEntityToRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f48ec` | No | Yes | RequestModel |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` | `0x5f4a18` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8793e0` | — | — | INDIRECTION | No | Yes |
| `0x8d31b0` | — | — | DATA | No | Yes |
| `0x5f4380` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4cb0` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::ProcessLodRenderLists | CRenderer | WRITE | Yes | Yes |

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

