# Function: `SetupMapEntityVisibility`

> **Qualified Name:** `CRenderer::SetupMapEntityVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f78c8` |
| **Signature** | `VisibilityState SetupMapEntityVisibility(CEntity * pEntity, CBaseModelInfo * pModelInfo, float dist, bool doStream)` |
| **Return Type** | `VisibilityState` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x5f78c8` .. `0x5f7c0b` |

## Function Metadata

**Comment:**

Renderer.cpp:1493
DWARF DIE: a85141
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f78c8
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: VisibilityState SetupMapEntityVisibility(CEntity * pEntity, CBaseModelInfo * pModelInfo, float dist, bool doStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: IsEntityOccluded @ 0x31bc90 | CEntity
 * CALLEE: AddEntityToRenderList @ 0x3306c0 | CRenderer
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: uint | uint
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
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:1493
   DWARF DIE: a85141
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

VisibilityState
CRenderer::SetupMapEntityVisibility
          (CEntity *pEntity,CBaseModelInfo *pModelInfo,float dist,bool doStream)

{
  CFlags CVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  CEntity *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwObject * pRwObject@[???]
                       Unresolved local var: CEntity * pLod@[???]
                       Unresolved local var: float fadeDist@[???]
                       Unresolved local var: float lodDist@[???] */
                    /* Begin: inline float GetFadeDistMult(void) */
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
  pCVar6 = pEntity->m_pLod;
  uVar5 = SUB84(pEntity->m_nFlags,0);
  if (-1 < (int)uVar5) {
    if (((uVar5 >> 0x1e & 1) != 0) && (!ms_bRenderTunnels)) {
      return ENTITY_INVISIBLE;
    }
    if ((!ms_bRenderOutsideTunnels) && ((uVar5 >> 0x1e & 1) == 0)) {
      return ENTITY_INVISIBLE;
    }
  }
  fVar8 = FadeDistMult * 22.0;
  fVar7 = (float)NEON_fminnm(pModelInfo->m_lodDistance * TheCamera.LODDistMultiplier,
                             ms_fFarClipPlane +
                             (pModelInfo->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius);
  fVar9 = fVar8;
  if (pCVar6 == (CEntity *)0x0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float lodDistUnscaled@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar10 = (float)NEON_fminnm(pModelInfo->m_lodDistance,fVar7);
    if (150.0 < fVar10) {
      fVar9 = fVar10 / 15.0 + 10.0;
    }
    bVar4 = false;
    bVar2 = 0;
    if (((ulong)pEntity->m_nFlags & 0x100) != 0) {
      fVar7 = fVar7 * ms_lowLodDistScale;
    }
    if (pModelInfo->m_pRwObject != (RwObject *)0x0) {
LAB_005f79c4:
      if ((fVar9 + dist) - fVar8 < fVar7) {
        if (pEntity->m_pRwObject == (RwObject *)0x0) {
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[8])(pEntity);
          if (pEntity->m_pRwObject == (RwObject *)0x0) {
            return ENTITY_INVISIBLE;
          }
          uVar5 = SUB84(pEntity->m_nFlags,0);
        }
        if ((uVar5 >> 7 & 1) == 0) {
          return ENTITY_INVISIBLE;
        }
        bVar3 = CEntity::GetIsOnScreen(pEntity);
        if ((!bVar3) || (bVar3 = CEntity::IsEntityOccluded(pEntity), bVar3)) {
          if ((pModelInfo->m_flags & 1) == 0) {
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
            pModelInfo->m_alpha = 0xff;
          }
                    /* Begin: inline void SetHasBeenPreRendered(CBaseModelInfo * this, uint32
                       preRender) */
          pModelInfo->m_flags = pModelInfo->m_flags & 0xfffe;
          return ENTITY_OFFSCREEN;
        }
                    /* Begin: inline uint8 GetAlpha(CBaseModelInfo * this) */
        CVar1 = (CFlags)((ulong)pEntity->m_nFlags | 0x8000);
        if (pModelInfo->m_alpha == 0xff) {
          CVar1 = (CFlags)((ulong)pEntity->m_nFlags & 0xffffffffffff7fff);
        }
        pEntity->m_nFlags = CVar1;
        if (!bVar4) {
          return ENTITY_VISIBLE;
        }
        if (pModelInfo->m_alpha == 0xff) {
                    /* Begin: inline void AddLodChildRendered(CEntity * this) */
          pCVar6->numLodChildrenRendered = pCVar6->numLodChildrenRendered + '\x01';
        }
        if (pCVar6->numLodChildren < 2) {
          return ENTITY_VISIBLE;
        }
        goto LAB_005f7bc0;
      }
      bVar2 = 1;
    }
  }
  else {
    if (pModelInfo->m_pRwObject != (RwObject *)0x0) {
      bVar4 = true;
      goto LAB_005f79c4;
    }
    if ((1 < pCVar6->numLodChildren) && ((fVar8 + dist) - fVar8 < fVar7)) {
                    /* Begin: inline void AddToLodRenderList(CEntity * pEntity, float dist) */
      ms_pLodRenderList->pEntity = pEntity;
      ms_pLodRenderList->dist = dist;
      ms_pLodRenderList = ms_pLodRenderList + 1;
      return ENTITY_STREAM_MODEL;
    }
    bVar2 = 0;
  }
  if ((uVar5 >> 0x13 & 1) == 0) {
    if (!(bool)(bVar2 & dist - fVar8 < fVar7)) {
      if (fVar7 <= dist - (fVar8 + fVar8 + 10.0)) {
        return ENTITY_INVISIBLE;
      }
      if (doStream) {
        if ((uVar5 >> 7 & 1) != 0) {
          if (pEntity->m_pRwObject == (RwObject *)0x0) {
            (*(pEntity->super_CPlaceable)._vptr_CPlaceable[8])(pEntity);
          }
          return ENTITY_STREAM_MODEL;
        }
        return ENTITY_INVISIBLE;
      }
      return ENTITY_INVISIBLE;
    }
    if (pEntity->m_pRwObject == (RwObject *)0x0) {
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[8])(pEntity);
      if (pEntity->m_pRwObject == (RwObject *)0x0) {
        return ENTITY_INVISIBLE;
      }
      uVar5 = SUB84(pEntity->m_nFlags,0);
    }
    if ((uVar5 >> 7 & 1) != 0) {
      bVar4 = CEntity::GetIsOnScreen(pEntity);
      if ((!bVar4) || (bVar4 = CEntity::IsEntityOccluded(pEntity), bVar4)) {
        if ((pModelInfo->m_flags & 1) == 0) {
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
          pModelInfo->m_alpha = 0xff;
        }
                    /* Begin: inline void SetHasBeenPreRendered(CBaseModelInfo * this, uint32
                       preRender) */
        pModelInfo->m_flags = pModelInfo->m_flags & 0xfffe;
        return ENTITY_INVISIBLE;
      }
      pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags | 0x8000);
      if ((pEntity->m_pLod != (CEntity *)0x0) && (1 < pEntity->m_pLod->numLodChildren)) {
LAB_005f7bc0:
                    /* Begin: inline void AddToLodRenderList(CEntity * pEntity, float dist) */
        ms_pLodRenderList->pEntity = pEntity;
        ms_pLodRenderList->dist = dist;
        ms_pLodRenderList = ms_pLodRenderList + 1;
        return ENTITY_INVISIBLE;
      }
      AddEntityToRenderList(pEntity,dist);
    }
  }
  return ENTITY_INVISIBLE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f78e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f78e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f7908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5f7908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f7910` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5f7910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f7914` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5f7914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f7918` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5f7918` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f7918` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f7918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f7920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5f7920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f7924` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002e1, 4)` | Signed integer less-than (<) |
| 15 | `0x5f7924` | **CBRANCH** | `` | `(ram, 0x5f7950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f7924` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5f7924` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 18 | `0x5f7928` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x5f7928` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x5f7928` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5f7928` | **CBRANCH** | `` | `(ram, 0x5f793c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f7938` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x100002b3, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f7938` | **BOOL_NEGATE** | `(unique, 0x100002b3, 1)` | `(ram, 0xcd3e11, 1)` | Boolean NOT (logical negation) |
| 24 | `0x5f7948` | **CBRANCH** | `` | `(ram, 0x5f7950, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5f7948` | **BOOL_NEGATE** | `(unique, 0x100002b4, 1)` | `(ram, 0xcd3e10, 1)` | Boolean NOT (logical negation) |
| 26 | `0x5f794c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x5f794c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 28 | `0x5f794c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x5f794c` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f7954` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 31 | `0x5f7958` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xccf8e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 32 | `0x5f795c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98636c, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 33 | `0x5f7960` | **CALLOTHER** | `(unique, 0x100002e5, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x5f7960` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| 35 | `0x5f7964` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5f7964` | **CBRANCH** | `` | `(ram, 0x5f7978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f7964` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 38 | `0x5f7968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5f7968` | **CBRANCH** | `` | `(ram, 0x5f79f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5f796c` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x5f7974` | **BRANCH** | `` | `(ram, 0x5f79c4, 1)` | Unconditional jump to target address |
| 42 | `0x5f7980` | **CALLOTHER** | `(unique, 0x100002e9, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x5f7980` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| 44 | `0x5f798c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 45 | `0x5f798c` | **CBRANCH** | `` | `(ram, 0x5f79a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5f7994` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 47 | `0x5f799c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 48 | `0x5f79a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002dd, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f79a8` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100002ed, 8), (const, 0x100, 8)` | Bitwise AND |
| 50 | `0x5f79a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5f79a8` | **CAST** | `(unique, 0x100002ed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x5f79ac` | **COPY** | `(unique, 0x100000c7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x5f79b0` | **COPY** | `(unique, 0x100000d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x5f79b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (ram, 0x986368, 4)` | Floating-point multiplication |
| 55 | `0x5f79bc` | **CBRANCH** | `` | `(ram, 0x5f79c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5f79bc` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x5f79bc` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 58 | `0x5f79c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5f79c0` | **CBRANCH** | `` | `(ram, 0x5f79e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5f79c0` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f79c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 62 | `0x5f79c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002dd, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f79c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f79c4` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c8, 1), (unique, 0x100000c7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f79c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 66 | `0x5f79cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 67 | `0x5f79d0` | **CBRANCH** | `` | `(ram, 0x5f79e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5f79d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5f79d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f79d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x5f79d8` | **CBRANCH** | `` | `(ram, 0x5f7aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5f79e4` | **COPY** | `(unique, 0x100000d2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x5f79e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x5f79e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x5f79e8` | **INT_EQUAL** | `(unique, 0x10000284, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x5f79e8` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x10000284, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5f79e8` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f79e8` | **MULTIEQUAL** | `(unique, 0x10000289, 1)` | `(unique, 0x100000cf, 1), (unique, 0x100000d2, 1), (unique, 0x100000d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f79f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x5f79f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f79f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 82 | `0x5f79f8` | **CBRANCH** | `` | `(ram, 0x5f7a30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5f79fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 84 | `0x5f7a00` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 85 | `0x5f7a04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x5f7a08` | **CBRANCH** | `` | `(ram, 0x5f7a30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x5f7a18` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f7a18` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f7a18` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f7a18` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f7a18` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f7a18` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f7a18` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f7a18` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(ram, 0xcd3e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f7a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x5f7a20` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f7a20` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f7a20` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f7a20` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f7a20` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f7a20` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f7a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd3e00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f7a24` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5f7a30` | **COPY** | `(unique, 0x100000cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x5f7a38` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 107 | `0x5f7a3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000285, 4)` | Floating-point less-than |
| 108 | `0x5f7a44` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x10000289, 1), (register, 0x100, 1)` | Bitwise AND |
| 109 | `0x5f7a4c` | **CBRANCH** | `` | `(ram, 0x5f7a60, 1), (unique, 0x100002ac, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5f7a4c` | **BOOL_NEGATE** | `(unique, 0x100002ac, 1)` | `(unique, 0x10000315, 1)` | Boolean NOT (logical negation) |
| 111 | `0x5f7a4c` | **CAST** | `(unique, 0x10000315, 1)` | `(unique, 0x100000cd, 1)` | Type cast without changing bit representation |
| 112 | `0x5f7a50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x5f7a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f7a54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x5f7a54` | **CBRANCH** | `` | `(ram, 0x5f7afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5f7a64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 117 | `0x5f7a68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 118 | `0x5f7a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 119 | `0x5f7a70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000285, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 120 | `0x5f7a78` | **CBRANCH** | `` | `(ram, 0x5f7bf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5f7a7c` | **CBRANCH** | `` | `(ram, 0x5f7bf8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5f7a80` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x5f7a80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 124 | `0x5f7a80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x5f7a80` | **CBRANCH** | `` | `(ram, 0x5f7bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5f7a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x5f7a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5f7a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x5f7a88` | **CBRANCH** | `` | `(ram, 0x5f7a9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5f7a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 131 | `0x5f7a8c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5f7a8c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5f7a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x5f7a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5f7a98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x5f7a98` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f7a98` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f7a98` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f7a98` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f7a98` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f7a98` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f7a98` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5f7a9c` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5f7aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 151 | `0x5f7aa4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5f7aa4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5f7aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x5f7aac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5f7ab0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 156 | `0x5f7ab0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f7ab0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f7ab0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f7ab0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f7ab0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f7ab0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f7ab0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f7ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x5f7ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5f7ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x5f7ab8` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5f7abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5f7abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5f7ac0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x5f7ac0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 171 | `0x5f7ac0` | **INT_EQUAL** | `(unique, 0x1000028a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x5f7ac0` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x1000028a, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5f7ac0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x1000028b, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x1000028f, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x10000293, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x1000029b, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x100002a3, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f7ac0` | **MULTIEQUAL** | `(unique, 0x100002a4, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f7ac0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5f7ac8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x5f7ac8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(unique, 0x1000028b, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f7ac8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(unique, 0x1000028f, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f7ac8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(unique, 0x10000293, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f7ac8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000297, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f7ac8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(unique, 0x1000029b, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f7ac8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(unique, 0x100002a3, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f7ac8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(unique, 0x100002a4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f7acc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 191 | `0x5f7acc` | **CBRANCH** | `` | `(ram, 0x5f7adc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5f7ad4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x5f7ad4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f7ad4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f7ad4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f7ad4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f7ad4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f7ad4` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f7ad4` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f7ad8` | **CBRANCH** | `` | `(ram, 0x5f7b54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5f7adc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 202 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f7adc` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5f7adc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5f7ae0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000097, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 211 | `0x5f7ae0` | **CBRANCH** | `` | `(ram, 0x5f7aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5f7ae0` | **INT_AND** | `(unique, 0x10000097, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 213 | `0x5f7ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 214 | `0x5f7ae8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f7ae8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f7ae8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f7ae8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f7ae8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f7ae8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f7ae8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f7ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5f7aec` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 223 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f7aec` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f7af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 231 | `0x5f7af0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f7af0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5f7af0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5f7af0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5f7af0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f7af0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5f7af0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5f7af0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5f7afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 240 | `0x5f7afc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5f7afc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5f7b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x5f7b04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5f7b08` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 245 | `0x5f7b08` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f7b08` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f7b08` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f7b08` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f7b08` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f7b08` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f7b08` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f7b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x5f7b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5f7b10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x5f7b10` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5f7b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x5f7b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5f7b18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x5f7b18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 260 | `0x5f7b18` | **INT_NOTEQUAL** | `(unique, 0x10000233, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x5f7b18` | **CBRANCH** | `` | `(ram, 0x5f7bf4, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5f7b18` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x10000244, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x1000024c, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5f7b18` | **MULTIEQUAL** | `(unique, 0x1000024d, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f7b18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5f7b20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (register, 0x4000, 8)` | Direct function call |
| 272 | `0x5f7b20` | **INDIRECT** | `(ram, 0x986368, 4)` | `(unique, 0x10000234, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f7b20` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(unique, 0x10000238, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f7b20` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(unique, 0x1000023c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f7b20` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000240, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f7b20` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(unique, 0x10000244, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f7b20` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(unique, 0x1000024c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f7b20` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(unique, 0x1000024d, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f7b24` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 280 | `0x5f7b24` | **CBRANCH** | `` | `(ram, 0x5f7b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5f7b2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (register, 0x4000, 8)` | Direct function call |
| 282 | `0x5f7b2c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5f7b2c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5f7b2c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5f7b2c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5f7b2c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5f7b2c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5f7b2c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5f7b30` | **CBRANCH** | `` | `(ram, 0x5f7ba0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5f7b34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 291 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5f7b34` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5f7b34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5f7b38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000099, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 300 | `0x5f7b38` | **CBRANCH** | `` | `(ram, 0x5f7b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5f7b38` | **INT_AND** | `(unique, 0x10000099, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 302 | `0x5f7b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 303 | `0x5f7b40` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f7b40` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f7b40` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5f7b40` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5f7b40` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f7b40` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f7b40` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5f7b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f7b44` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 312 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5f7b44` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5f7b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 320 | `0x5f7b4c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f7b4c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f7b4c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f7b4c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f7b4c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f7b4c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f7b4c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f7b4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5f7b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x5f7b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5f7b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x5f7b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5f7b5c` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100002f5, 8), (const, 0xffffffffffff7fff, 8)` | Bitwise AND |
| 333 | `0x5f7b5c` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 334 | `0x5f7b60` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002fd, 8), (const, 0x8000, 8)` | Bitwise OR |
| 335 | `0x5f7b60` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 336 | `0x5f7b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 337 | `0x5f7b68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x5f7b68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bd, 8), (unique, 0x100002c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5f7b68` | **COPY** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000305, 8)` | Direct copy/assignment of a value |
| 340 | `0x5f7b68` | **COPY** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000030d, 8)` | Direct copy/assignment of a value |
| 341 | `0x5f7b68` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 342 | `0x5f7b68` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 343 | `0x5f7b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 344 | `0x5f7b6c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f7b6c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f7b6c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f7b6c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f7b6c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f7b6c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f7b6c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f7b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f7b70` | **CBRANCH** | `` | `(ram, 0x5f7b98, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 353 | `0x5f7b70` | **BOOL_NEGATE** | `(unique, 0x100002af, 1)` | `(unique, 0x100000c5, 1)` | Boolean NOT (logical negation) |
| 354 | `0x5f7b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x5f7b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5f7b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 357 | `0x5f7b7c` | **CBRANCH** | `` | `(ram, 0x5f7b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x5f7b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 359 | `0x5f7b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5f7b84` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 361 | `0x5f7b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 362 | `0x5f7b88` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5f7b88` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5f7b88` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f7b88` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f7b88` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f7b88` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f7b88` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f7b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5f7b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 371 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5f7b8c` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5f7b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5f7b90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 380 | `0x5f7b94` | **CBRANCH** | `` | `(ram, 0x5f7bc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5f7ba0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x5f7ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5f7ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x5f7ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5f7ba8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000316, 8), (const, 0x8000, 8)` | Bitwise OR |
| 386 | `0x5f7ba8` | **CAST** | `(unique, 0x10000316, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 387 | `0x5f7bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 388 | `0x5f7bac` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5f7bac` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f7bac` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f7bac` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f7bac` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f7bac` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f7bac` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f7bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5f7bac` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 397 | `0x5f7bb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x5f7bb0` | **CBRANCH** | `` | `(ram, 0x5f7be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x5f7bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 400 | `0x5f7bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5f7bb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 402 | `0x5f7bbc` | **CBRANCH** | `` | `(ram, 0x5f7be8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5f7bc0` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f7bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 411 | `0x5f7bd0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f7bd0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f7bd0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f7bd0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f7bd0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f7bd0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f7bd0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f7bd0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(ram, 0xcd3e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5f7bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 420 | `0x5f7bd8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f7bd8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5f7bd8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5f7bd8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5f7bd8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5f7bd8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5f7bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd3e00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5f7bdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x5f7bf0` | **CALL** | `` | `(ram, 0x3306c0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 429 | `0x5f7bf0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5f7bf0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5f7bf0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f7bf0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5f7bf0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5f7bf0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f7bf0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x1000023c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (unique, 0x10000244, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (unique, 0x1000024c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5f7bf4` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (unique, 0x1000024d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5f7bf8` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 444 | `0x5f7bf8` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 445 | `0x5f7bf8` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 446 | `0x5f7bf8` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 447 | `0x5f7bf8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 448 | `0x5f7bf8` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 449 | `0x5f7bf8` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 450 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 451 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 452 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 453 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 454 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 455 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 456 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 457 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 458 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 459 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 460 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 461 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 462 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 463 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 464 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 465 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 466 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 467 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 468 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 469 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 470 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 471 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 472 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 473 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 474 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 475 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 476 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 477 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 478 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 479 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 480 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 481 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 482 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 483 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 484 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 485 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 486 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 487 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 488 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 489 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 490 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 491 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 492 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 493 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 494 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 495 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 496 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 497 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 498 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 499 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 500 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 501 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 502 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 503 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 504 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 506 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 507 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 508 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 509 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 510 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 511 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 512 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 513 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 514 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 515 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 516 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 517 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 518 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 519 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 520 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 521 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 522 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 523 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 524 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 525 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 526 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 527 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 528 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 529 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 530 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 531 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 533 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 534 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 535 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 536 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 537 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 538 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 539 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 540 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(unique, 0x1000028b, 4)` | Direct copy/assignment of a value |
| 542 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| 543 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(unique, 0x10000293, 4)` | Direct copy/assignment of a value |
| 544 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000297, 4)` | Direct copy/assignment of a value |
| 545 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(unique, 0x1000029b, 8)` | Direct copy/assignment of a value |
| 546 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(unique, 0x100002a3, 1)` | Direct copy/assignment of a value |
| 547 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(unique, 0x100002a4, 1)` | Direct copy/assignment of a value |
| 548 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 549 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 551 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 552 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 553 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 554 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 555 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 556 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 557 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 558 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 559 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 560 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 561 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 562 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 563 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 564 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 565 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 566 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 567 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 568 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 569 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 570 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 571 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 572 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 573 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 574 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 575 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 576 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 577 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 578 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 579 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 580 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 581 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 582 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 583 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 584 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 585 | `0x5f7c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 586 | `0x5f7c08` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 587 | `0x5f7c08` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 588 | `0x5f7c08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 589 | `0x5f7c08` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 590 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 591 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 592 | `0x5f7c08` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 593 | `0x5f7c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 2577 | 2610 | 33 |
| pEntity | (register, 0x4000, 8) | ? | — | 204 | 2616 | 2412 |
| doStream | (register, 0x4010, 1) | ? | — | 528 | 528 | 0 |
| dist | (register, 0x5000, 4) | ? | — | 140 | 599 | 459 |
| fVar9 | (unique, 0x100002dd, 4) | ? | — | 2090 | 2973 | 883 |
| fVar9 | (register, 0x5040, 4) | ? | — | 140 | 2090 | 1950 |
| fVar9 | (register, 0x5040, 4) | ? | — | 2090 | 2091 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 658 | 2091 | 1433 |
| fVar10 | (register, 0x5060, 4) | ? | — | 641 | 2976 | 2335 |
| fVar7 | (unique, 0x1000005e, 4) | ? | — | 2117 | 2645 | 528 |
| fVar7 | (unique, 0x10000285, 4) | ? | — | 2137 | 2645 | 508 |
| fVar7 | (unique, 0x100002d5, 4) | ? | — | 2117 | 2971 | 854 |
| fVar7 | (unique, 0x100002d9, 4) | ? | — | 2117 | 2972 | 855 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2124 | 2645 | 521 |
| fVar7 | (register, 0x5000, 4) | ? | — | 624 | 2975 | 2351 |
| fVar8 | (register, 0x5020, 4) | ? | — | 125 | 2973 | 2848 |
| uVar5 | (register, 0x4040, 4) | ? | — | 346 | 2659 | 2313 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1286 | 2659 | 1373 |
| uVar5 | (register, 0x4040, 4) | ? | — | 483 | 2632 | 2149 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1295 | 2632 | 1337 |
| uVar5 | (register, 0x4040, 4) | ? | — | 84 | 2974 | 2890 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 58 | 2613 | 2555 |
| bVar3 | (register, 0x4000, 1) | ? | — | 204 | 207 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 212 | 217 | 5 |
| bVar4 | (unique, 0x100000c5, 1) | ? | — | 2339 | 2670 | 331 |
| bVar4 | (unique, 0x100000c7, 1) | ? | — | 2339 | 2341 | 2 |
| bVar4 | (unique, 0x100000c8, 1) | ? | — | 2339 | 2342 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 403 | 406 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 411 | 416 | 5 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 262 | 932 | 670 |
| CVar1 | (unique, 0x100002bd, 8) | ? | — | 932 | 2967 | 2035 |
| CVar1 | (unique, 0x100002c5, 8) | ? | — | 932 | 2968 | 2036 |
| bVar2 | (unique, 0x100000cf, 1) | ? | — | 2573 | 2646 | 73 |
| bVar2 | (unique, 0x100000d1, 1) | ? | — | 2575 | 2646 | 71 |
| bVar2 | (unique, 0x100000d2, 1) | ? | — | 2576 | 2646 | 70 |
| bVar2 | (unique, 0x10000289, 1) | ? | — | 2571 | 2646 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CBaseModelInfo * | 1 |
| pEntity | CEntity * | 1 |
| doStream | bool | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | 0x5f79c4 | FLOAT_ADD@0x5f79c4 |
| fVar9 | (register, 0x5040, 4) | 0x5f79a0 | MULTIEQUAL@0x5f79c4 |
| fVar7 | (unique, 0x1000005e, 4) | 0x5f79c0 | MULTIEQUAL@0x5f79c4, MULTIEQUAL@0x5f79e8 |
| fVar7 | (unique, 0x10000285, 4) | 0x5f79e8 | FLOAT_LESS@0x5f7a3c, FLOAT_LESSEQUAL@0x5f7a70 |
| fVar7 | (register, 0x5000, 4) | 0x5f79c4 | FLOAT_LESS@0x5f79cc, MULTIEQUAL@0x5f79e8 |
| uVar5 | (register, 0x4040, 4) | 0x5f7ac0 | INT_RIGHT@0x5f7ac0 |
| uVar5 | (register, 0x4040, 4) | 0x5f7b18 | INT_RIGHT@0x5f7b18 |
| bVar4 | (unique, 0x100000c5, 1) | 0x5f79c4 | BOOL_NEGATE@0x5f7b70 |
| CVar1 | (unique, 0x3b500, 8) | 0x5f7b68 | STORE@0x5f7b6c |
| bVar2 | (unique, 0x10000289, 1) | 0x5f79e8 | INT_AND@0x5f7a44 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 136

## Decompiler AST

Nodes: 1255 | Edges: 1254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f78c8 | — |
| block_1 | BlockNode | B1 | 0x5f7928 | — |
| block_2 | BlockNode | B2 | 0x5f792c | — |
| block_3 | BlockNode | B3 | 0x5f7bf4 | — |
| block_4 | BlockNode | B4 | 0x5f793c | — |
| block_5 | BlockNode | B5 | 0x5f794c | — |
| block_6 | BlockNode | B6 | 0x5f7bf4 | — |
| block_7 | BlockNode | B7 | 0x5f7950 | — |
| block_8 | BlockNode | B8 | 0x5f7968 | — |
| block_9 | BlockNode | B9 | 0x5f796c | — |
| block_10 | BlockNode | B10 | 0x5f79f0 | — |
| block_11 | BlockNode | B11 | 0x5f79fc | — |
| block_12 | BlockNode | B12 | 0x5f7a0c | — |
| block_13 | BlockNode | B13 | 0x5f7a30 | — |
| block_14 | BlockNode | B14 | 0x5f7978 | — |
| block_15 | BlockNode | B15 | 0x5f7990 | — |
| block_16 | BlockNode | B16 | 0x5f79a0 | — |
| block_17 | BlockNode | B17 | 0x5f79bc | — |
| block_18 | BlockNode | B18 | 0x5f79c0 | — |
| block_19 | BlockNode | B19 | 0x5f79c4 | — |
| block_20 | BlockNode | B20 | 0x5f79d4 | — |
| block_21 | BlockNode | B21 | 0x5f7aa4 | — |
| block_22 | BlockNode | B22 | 0x5f7bf4 | — |
| block_23 | BlockNode | B23 | 0x5f7abc | — |
| block_24 | BlockNode | B24 | 0x5f7ac0 | — |
| block_25 | BlockNode | B25 | 0x5f7ac4 | — |
| block_26 | BlockNode | B26 | 0x5f7ad0 | — |
| block_27 | BlockNode | B27 | 0x5f7adc | — |
| block_28 | BlockNode | B28 | 0x5f7ae4 | — |
| block_29 | BlockNode | B29 | 0x5f7aec | — |
| block_30 | BlockNode | B30 | 0x5f7b54 | — |
| block_31 | BlockNode | B31 | 0x5f7b68 | — |
| block_32 | BlockNode | B32 | 0x5f7b68 | — |
| block_33 | BlockNode | B33 | 0x5f7b98 | — |
| block_34 | BlockNode | B34 | 0x5f7b74 | — |
| block_35 | BlockNode | B35 | 0x5f7b80 | — |
| block_36 | BlockNode | B36 | 0x5f7b8c | — |
| block_37 | BlockNode | B37 | 0x5f7b98 | — |
| block_38 | BlockNode | B38 | 0x5f7bf4 | — |
| block_39 | BlockNode | B39 | 0x5f79e4 | — |
| block_40 | BlockNode | B40 | 0x5f79e8 | — |
| block_41 | BlockNode | B41 | 0x5f7a38 | — |
| block_42 | BlockNode | B42 | 0x5f7a60 | — |
| block_43 | BlockNode | B43 | 0x5f7bf8 | — |
| block_44 | BlockNode | B44 | 0x5f7a7c | — |
| block_45 | BlockNode | B45 | 0x5f7bf8 | — |
| block_46 | BlockNode | B46 | 0x5f7a80 | — |
| block_47 | BlockNode | B47 | 0x5f7bf8 | — |
| block_48 | BlockNode | B48 | 0x5f7a84 | — |
| block_49 | BlockNode | B49 | 0x5f7a8c | — |
| block_50 | BlockNode | B50 | 0x5f7a9c | — |
| block_51 | BlockNode | B51 | 0x5f7a50 | — |
| block_52 | BlockNode | B52 | 0x5f7afc | — |
| block_53 | BlockNode | B53 | 0x5f7bf4 | — |
| block_54 | BlockNode | B54 | 0x5f7b14 | — |
| block_55 | BlockNode | B55 | 0x5f7b18 | — |
| block_56 | BlockNode | B56 | 0x5f7b1c | — |
| block_57 | BlockNode | B57 | 0x5f7b28 | — |
| block_58 | BlockNode | B58 | 0x5f7b34 | — |
| block_59 | BlockNode | B59 | 0x5f7b3c | — |
| block_60 | BlockNode | B60 | 0x5f7b44 | — |
| block_61 | BlockNode | B61 | 0x5f7ba0 | — |
| block_62 | BlockNode | B62 | 0x5f7bb4 | — |
| block_63 | BlockNode | B63 | 0x5f7bc0 | — |
| block_64 | BlockNode | B64 | 0x5f7be8 | — |
| block_65 | BlockNode | B65 | 0x5f7bf4 | — |
| stmt_0 | StmtNode | load | 0x5f78e8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f78e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f7908 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f7908 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5f7910 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7910 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f7914 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f7914 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f7918 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f7918 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f7918 | 10 |
| expr_21 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000f3, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7918 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f7920 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f7920 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f7924 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100002e1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5f7924 | 15 |
| expr_31 | ExprNode | None (ram, 0x5f7950, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7924 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f7924 | 17 |
| expr_35 | ExprNode | (unique, 0x100002e1, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f7928 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f7928 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f7928 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f7928 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f793c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5f7938 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f7bf4, 1), (unique, 0x100002b3, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f7938 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b3, 1) (ram, 0xcd3e11, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5f7948 | 24 |
| expr_49 | ExprNode | None (ram, 0x5f7950, 1), (unique, 0x100002b4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f7948 | 25 |
| expr_51 | ExprNode | (unique, 0x100002b4, 1) (ram, 0xcd3e10, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f794c | 26 |
| expr_53 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f794c | 27 |
| expr_55 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f794c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5f794c | 29 |
| expr_59 | ExprNode | None (ram, 0x5f7bf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f7954 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f7958 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (ram, 0xccf8e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f795c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (ram, 0x98636c, 4), (const, 0x41b00000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5f7960 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e5, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x5f7960 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x100002e5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f7964 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5f7964 | 36 |
| expr_73 | ExprNode | None (ram, 0x5f7978, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f7964 | 37 |
| expr_75 | ExprNode | (unique, 0x100002dd, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f7968 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5f7968 | 39 |
| expr_79 | ExprNode | None (ram, 0x5f79f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f796c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5f7974 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f79c4, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5f7980 | 42 |
| expr_85 | ExprNode | (unique, 0x100002e9, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x5f7980 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (unique, 0x100002e9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f798c | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x43160000, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5f798c | 45 |
| expr_91 | ExprNode | None (ram, 0x5f79a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f7994 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f799c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f79a0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (unique, 0x100002dd, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f79a8 | 49 |
| expr_99 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100002ed, 8), (const, 0x100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f79a8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f79a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f79ac | 52 |
| expr_105 | ExprNode | (unique, 0x100000c7, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f79b0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f79b8 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (ram, 0x986368, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5f79bc | 55 |
| expr_111 | ExprNode | None (ram, 0x5f79c0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f79bc | 56 |
| expr_113 | ExprNode | (unique, 0x100002d5, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f79bc | 57 |
| expr_115 | ExprNode | (unique, 0x100002d9, 4) (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f79c0 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5f79c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x5f79e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f79c0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x100002d5, 4), (unique, 0x100002d9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f79c4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f79c4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (unique, 0x100002dd, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f79c4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f79c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000c8, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f79c8 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f79cc | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5f79d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x5f79e4, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5f79d4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f79d4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f79d8 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5f79d8 | 71 |
| expr_143 | ExprNode | None (ram, 0x5f7aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f79e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d2, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f79e8 | 73 |
| expr_147 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x13, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f79e8 | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f79e8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000284, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5f79e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x5f7bf4, 1), (unique, 0x10000284, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f79e8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000285, 4) (register, 0x5000, 4), (register, 0x5000, 4), (unique... | — | — |
| stmt_156 | StmtNode | assignment | 0x5f79e8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000289, 1) (unique, 0x100000cf, 1), (unique, 0x100000d2, 1), (un... | — | — |
| stmt_158 | StmtNode | load | 0x5f79f0 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f79f0 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f79f4 | 81 |
| expr_163 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5f79f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x5f7a30, 1), (register, 0x105, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f79fc | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f7a00 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f7a04 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5f7a08 | 86 |
| expr_173 | ExprNode | None (ram, 0x5f7a30, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | store | 0x5f7a18 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f7a18 | 88 |
| expr_177 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x253, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7a18 | 89 |
| expr_179 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x253, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7a18 | 90 |
| expr_181 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x253, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f7a18 | 91 |
| expr_183 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x253, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f7a18 | 92 |
| expr_185 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x253, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f7a18 | 93 |
| expr_187 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x253, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f7a18 | 94 |
| expr_189 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x253, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f7a18 | 95 |
| expr_191 | ExprNode | (unique, 0x10000133, 8) (ram, 0xcd3e00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5f7a20 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f7a20 | 97 |
| expr_195 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x257, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f7a20 | 98 |
| expr_197 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x257, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f7a20 | 99 |
| expr_199 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x257, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f7a20 | 100 |
| expr_201 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x257, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f7a20 | 101 |
| expr_203 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x257, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f7a20 | 102 |
| expr_205 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x257, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f7a20 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (ram, 0xcd3e00, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f7a24 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f7a30 | 105 |
| expr_211 | ExprNode | (unique, 0x100000cf, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f7a38 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7a3c | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000285, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f7a44 | 108 |
| expr_217 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x10000289, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x5f7a4c | 109 |
| expr_219 | ExprNode | None (ram, 0x5f7a60, 1), (unique, 0x100002ac, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7a4c | 110 |
| expr_221 | ExprNode | (unique, 0x100002ac, 1) (unique, 0x10000315, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7a4c | 111 |
| expr_223 | ExprNode | (unique, 0x10000315, 1) (unique, 0x100000cd, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5f7a50 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f7a50 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f7a54 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5f7a54 | 115 |
| expr_231 | ExprNode | None (ram, 0x5f7afc, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f7a64 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f7a68 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f7a6c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f7a70 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (unique, 0x10000285, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5f7a78 | 120 |
| expr_241 | ExprNode | None (ram, 0x5f7bf8, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5f7a7c | 121 |
| expr_243 | ExprNode | None (ram, 0x5f7bf8, 1), (register, 0x4010, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f7a80 | 122 |
| expr_245 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f7a80 | 123 |
| expr_247 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f7a80 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5f7a80 | 125 |
| expr_251 | ExprNode | None (ram, 0x5f7bf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x5f7a84 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f7a84 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f7a88 | 128 |
| expr_257 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5f7a88 | 129 |
| expr_259 | ExprNode | None (ram, 0x5f7a9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_260 | StmtNode | load | 0x5f7a8c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f7a8c | 131 |
| expr_263 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f7a8c | 132 |
| expr_265 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5f7a94 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f7a94 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5f7a98 | 135 |
| expr_271 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f7a98 | 136 |
| expr_273 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x221, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f7a98 | 137 |
| expr_275 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x221, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f7a98 | 138 |
| expr_277 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x221, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f7a98 | 139 |
| expr_279 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x221, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f7a98 | 140 |
| expr_281 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x221, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f7a98 | 141 |
| expr_283 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x221, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f7a98 | 142 |
| expr_285 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x221, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f7a9c | 143 |
| expr_287 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f7a9c | 144 |
| expr_289 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f7a9c | 145 |
| expr_291 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f7a9c | 146 |
| expr_293 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f7a9c | 147 |
| expr_295 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f7a9c | 148 |
| expr_297 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f7a9c | 149 |
| expr_299 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | — | — |
| stmt_300 | StmtNode | load | 0x5f7aa4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f7aa4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f7aa4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5f7aac | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f7aac | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x5f7ab0 | 155 |
| expr_311 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f7ab0 | 156 |
| expr_313 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x153, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f7ab0 | 157 |
| expr_315 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x153, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f7ab0 | 158 |
| expr_317 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x153, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f7ab0 | 159 |
| expr_319 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x153, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f7ab0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x153, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f7ab0 | 161 |
| expr_323 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x153, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f7ab0 | 162 |
| expr_325 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x153, 4) | — | — |
| stmt_326 | StmtNode | load | 0x5f7ab4 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f7ab4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f7ab8 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5f7ab8 | 166 |
| expr_333 | ExprNode | None (ram, 0x5f7bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5f7abc | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f7abc | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f7ac0 | 169 |
| expr_339 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f7ac0 | 170 |
| expr_341 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f7ac0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000028a, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5f7ac0 | 172 |
| expr_345 | ExprNode | None (ram, 0x5f7bf4, 1), (unique, 0x1000028a, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f7ac0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f7ac0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000028b, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f7ac0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000028f, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f7ac0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000293, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f7ac0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000297, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f7ac0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000029b, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f7ac0 | 179 |
| expr_359 | ExprNode | (unique, 0x100002a3, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f7ac0 | 180 |
| expr_361 | ExprNode | (unique, 0x100002a4, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f7ac0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_364 | StmtNode | call | 0x5f7ac8 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f7ac8 | 183 |
| expr_367 | ExprNode | (ram, 0x986368, 4) (unique, 0x1000028b, 4), (const, 0xcc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f7ac8 | 184 |
| expr_369 | ExprNode | (ram, 0x98636c, 4) (unique, 0x1000028f, 4), (const, 0xcc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f7ac8 | 185 |
| expr_371 | ExprNode | (ram, 0xcba9c4, 4) (unique, 0x10000293, 4), (const, 0xcc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f7ac8 | 186 |
| expr_373 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x10000297, 4), (const, 0xcc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f7ac8 | 187 |
| expr_375 | ExprNode | (ram, 0xcd3e00, 8) (unique, 0x1000029b, 8), (const, 0xcc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f7ac8 | 188 |
| expr_377 | ExprNode | (ram, 0xcd3e10, 1) (unique, 0x100002a3, 1), (const, 0xcc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f7ac8 | 189 |
| expr_379 | ExprNode | (ram, 0xcd3e11, 1) (unique, 0x100002a4, 1), (const, 0xcc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f7acc | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x5f7acc | 191 |
| expr_383 | ExprNode | None (ram, 0x5f7adc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | call | 0x5f7ad4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (ram, 0x31bc90, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f7ad4 | 193 |
| expr_387 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0xd4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f7ad4 | 194 |
| expr_389 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0xd4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f7ad4 | 195 |
| expr_391 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f7ad4 | 196 |
| expr_393 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0xd4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f7ad4 | 197 |
| expr_395 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xd4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f7ad4 | 198 |
| expr_397 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0xd4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f7ad4 | 199 |
| expr_399 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0xd4, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5f7ad8 | 200 |
| expr_401 | ExprNode | None (ram, 0x5f7b54, 1), (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5f7adc | 201 |
| expr_403 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f7adc | 202 |
| expr_405 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f7adc | 203 |
| expr_407 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f7adc | 204 |
| expr_409 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f7adc | 205 |
| expr_411 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f7adc | 206 |
| expr_413 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f7adc | 207 |
| expr_415 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f7adc | 208 |
| expr_417 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f7adc | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f7ae0 | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000097, 2), (const, 0x0, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x5f7ae0 | 211 |
| expr_423 | ExprNode | None (ram, 0x5f7aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f7ae0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000097, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_426 | StmtNode | store | 0x5f7ae8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f7ae8 | 214 |
| expr_429 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0xe7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f7ae8 | 215 |
| expr_431 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0xe7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f7ae8 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f78e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f78e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 2 | 0x5f7908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5f7908 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 4 | 0x5f7910 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5f7910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 6 | 0x5f7914 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5f7914 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 8 | 0x5f7918 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5f7918 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f7918 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x18, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000f3, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5f7918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5f7920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5f7920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5f7924 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002e1, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100002e1, 4) | inferred |
| 15 | 0x5f7924 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7950, 1) |  | (ram, 0x5f7950, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5f7924 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 17 | 0x5f7924 | (unique, 0x100002e1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002e1, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x5f7928 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 19 | 0x5f7928 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x5f7928 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5f7928 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f793c, 1) |  | (ram, 0x5f793c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x5f7938 | if ((unique, 0x100002b3, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x100002b3, 1) | inferred |
| 23 | 0x5f7938 | (unique, 0x100002b3, 1) = bool_negate((ram, 0xcd3e11, 1)) | (unique, 0x100002b3, 1) | (ram, 0xcd3e11, 1) | inferred |
| 24 | 0x5f7948 | if ((unique, 0x100002b4, 1)) goto (ram, 0x5f7950, 1) |  | (ram, 0x5f7950, 1), (unique, 0x100002b4, 1) | inferred |
| 25 | 0x5f7948 | (unique, 0x100002b4, 1) = bool_negate((ram, 0xcd3e10, 1)) | (unique, 0x100002b4, 1) | (ram, 0xcd3e10, 1) | inferred |
| 26 | 0x5f794c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 27 | 0x5f794c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 28 | 0x5f794c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5f794c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x5f7954 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (ram, 0xcba9c4, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (ram, 0xcba9c4, 4) | inferred |
| 31 | 0x5f7958 | (register, 0x5060, 4) = float_add((ram, 0xccf8e0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (ram, 0xccf8e0, 4), (register, 0x50a0, 4) | inferred |
| 32 | 0x5f795c | (register, 0x5020, 4) = float_mult((ram, 0x98636c, 4), (const, 0x41b00000, 4)) | (register, 0x5020, 4) | (ram, 0x98636c, 4), (const, 0x41b00000, 4) | inferred |
| 33 | 0x5f7960 | (unique, 0x100002e5, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x100002e5, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x5f7960 | (register, 0x5000, 4) = cast((unique, 0x100002e5, 4)) | (register, 0x5000, 4) | (unique, 0x100002e5, 4) | inferred |
| 35 | 0x5f7964 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f7964 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7978, 1) |  | (ram, 0x5f7978, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5f7964 | (unique, 0x100002dd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002dd, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x5f7968 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5f7968 | if ((unique, 0x31600, 1)) goto (ram, 0x5f79f0, 1) |  | (ram, 0x5f79f0, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x5f796c | (unique, 0x100000c8, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c8, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x5f7974 | branch((ram, 0x5f79c4, 1)) |  | (ram, 0x5f79c4, 1) | inferred |
| 42 | 0x5f7980 | (unique, 0x100002e9, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100002e9, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5f7980 | (register, 0x5060, 4) = cast((unique, 0x100002e9, 4)) | (register, 0x5060, 4) | (unique, 0x100002e9, 4) | inferred |
| 44 | 0x5f798c | (unique, 0x2b00, 1) = float_less((const, 0x43160000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x43160000, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x5f798c | if ((unique, 0x2b00, 1)) goto (ram, 0x5f79a0, 1) |  | (ram, 0x5f79a0, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x5f7994 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 47 | 0x5f799c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 48 | 0x5f79a0 | (register, 0x5040, 4) = phi((unique, 0x100002dd, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100002dd, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x5f79a8 | (unique, 0x7e500, 8) = int_and((unique, 0x100002ed, 8), (const, 0x100, 8)) | (unique, 0x7e500, 8) | (unique, 0x100002ed, 8), (const, 0x100, 8) | inferred |
| 50 | 0x5f79a8 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f79a8 | (unique, 0x100002ed, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ed, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x5f79ac | (unique, 0x100000c7, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c7, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x5f79b0 | (unique, 0x100000d1, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d1, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x5f79b8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (ram, 0x986368, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (ram, 0x986368, 4) | inferred |
| 55 | 0x5f79bc | if ((register, 0x108, 1)) goto (ram, 0x5f79c0, 1) |  | (ram, 0x5f79c0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5f79bc | (unique, 0x100002d5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d5, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x5f79bc | (unique, 0x100002d9, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002d9, 4) | (register, 0x5060, 4) | inferred |
| 58 | 0x5f79c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5f79c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f79e8, 1) |  | (ram, 0x5f79e8, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x5f79c0 | (unique, 0x1000005e, 4) = phi((unique, 0x100002d5, 4), (unique, 0x100002d9, 4)) | (unique, 0x1000005e, 4) | (unique, 0x100002d5, 4), (unique, 0x100002d9, 4) | inferred |
| 61 | 0x5f79c4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x5f79c4 | (register, 0x5040, 4) = phi((unique, 0x100002dd, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100002dd, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x5f79c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x1000005e, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000005e, 4) | inferred |
| 64 | 0x5f79c4 | (unique, 0x100000c5, 1) = phi((unique, 0x100000c8, 1), (unique, 0x100000c7, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c8, 1), (unique, 0x100000c7, 1) | inferred |
| 65 | 0x5f79c8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x5f79cc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x5f79d0 | if ((register, 0x100, 1)) goto (ram, 0x5f79e4, 1) |  | (ram, 0x5f79e4, 1), (register, 0x100, 1) | inferred |
| 68 | 0x5f79d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5f79d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x5f79d8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5f79d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7aa4, 1) |  | (ram, 0x5f7aa4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x5f79e4 | (unique, 0x100000d2, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d2, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x5f79e8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x13, 4) | inferred |
| 74 | 0x5f79e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 75 | 0x5f79e8 | (unique, 0x10000284, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000284, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5f79e8 | if ((unique, 0x10000284, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x10000284, 1) | inferred |
| 77 | 0x5f79e8 | (unique, 0x10000285, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000005e, 4)) | (unique, 0x10000285, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000005e, 4) | inferred |
| 78 | 0x5f79e8 | (unique, 0x10000289, 1) = phi((unique, 0x100000cf, 1), (unique, 0x100000d2, 1), (unique, 0x100000d1, 1)) | (unique, 0x10000289, 1) | (unique, 0x100000cf, 1), (unique, 0x100000d2, 1), (unique, 0x100000... | inferred |
| 79 | 0x5f79f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x5f79f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 81 | 0x5f79f4 | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x4a100, 1) | inferred |
| 82 | 0x5f79f8 | if ((register, 0x105, 1)) goto (ram, 0x5f7a30, 1) |  | (ram, 0x5f7a30, 1), (register, 0x105, 1) | inferred |
| 83 | 0x5f79fc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x5f7a00 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x5f7a04 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5f7a08 | if ((register, 0x100, 1)) goto (ram, 0x5f7a30, 1) |  | (ram, 0x5f7a30, 1), (register, 0x100, 1) | inferred |
| 87 | 0x5f7a18 | *((unique, 0x10000133, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4000, 8) | exact |
| 88 | 0x5f7a18 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x253, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x253, 4) | inferred |
| 89 | 0x5f7a18 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x253, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x253, 4) | inferred |
| 90 | 0x5f7a18 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x253, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x253, 4) | inferred |
| 91 | 0x5f7a18 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x253, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x253, 4) | inferred |
| 92 | 0x5f7a18 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x253, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x253, 4) | inferred |
| 93 | 0x5f7a18 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x253, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x253, 4) | inferred |
| 94 | 0x5f7a18 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x253, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x253, 4) | inferred |
| 95 | 0x5f7a18 | (unique, 0x10000133, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (ram, 0xcd3e00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f7a20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 97 | 0x5f7a20 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x257, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x257, 4) | inferred |
| 98 | 0x5f7a20 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x257, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x257, 4) | inferred |
| 99 | 0x5f7a20 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x257, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x257, 4) | inferred |
| 100 | 0x5f7a20 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x257, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x257, 4) | inferred |
| 101 | 0x5f7a20 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x257, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x257, 4) | inferred |
| 102 | 0x5f7a20 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x257, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x257, 4) | inferred |
| 103 | 0x5f7a20 | (unique, 0xc000, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcd3e00, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5f7a24 | (unique, 0x23700, 8) = ptradd((ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 105 | 0x5f7a30 | (unique, 0x100000cf, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cf, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x5f7a38 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x5f7a3c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000285, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000285, 4) | inferred |
| 108 | 0x5f7a44 | (unique, 0x100000cd, 1) = int_and((unique, 0x10000289, 1), (register, 0x100, 1)) | (unique, 0x100000cd, 1) | (unique, 0x10000289, 1), (register, 0x100, 1) | inferred |
| 109 | 0x5f7a4c | if ((unique, 0x100002ac, 1)) goto (ram, 0x5f7a60, 1) |  | (ram, 0x5f7a60, 1), (unique, 0x100002ac, 1) | inferred |
| 110 | 0x5f7a4c | (unique, 0x100002ac, 1) = bool_negate((unique, 0x10000315, 1)) | (unique, 0x100002ac, 1) | (unique, 0x10000315, 1) | inferred |
| 111 | 0x5f7a4c | (unique, 0x10000315, 1) = cast((unique, 0x100000cd, 1)) | (unique, 0x10000315, 1) | (unique, 0x100000cd, 1) | inferred |
| 112 | 0x5f7a50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x5f7a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x5f7a54 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5f7a54 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7afc, 1) |  | (ram, 0x5f7afc, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x5f7a64 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 117 | 0x5f7a68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x5f7a6c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x5f7a70 | (register, 0x100, 1) = float_lessequal((unique, 0x10000285, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000285, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x5f7a78 | if ((register, 0x100, 1)) goto (ram, 0x5f7bf8, 1) |  | (ram, 0x5f7bf8, 1), (register, 0x100, 1) | inferred |
| 121 | 0x5f7a7c | if ((register, 0x4010, 1)) goto (ram, 0x5f7bf8, 1) |  | (ram, 0x5f7bf8, 1), (register, 0x4010, 1) | inferred |
| 122 | 0x5f7a80 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 123 | 0x5f7a80 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 124 | 0x5f7a80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x5f7a80 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7bf8, 1) |  | (ram, 0x5f7bf8, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x5f7a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x5f7a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x5f7a88 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5f7a88 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7a9c, 1) |  | (ram, 0x5f7a9c, 1), (unique, 0x31400, 1) | inferred |
| 130 | 0x5f7a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 131 | 0x5f7a8c | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5f7a8c | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5f7a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x5f7a94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 135 | 0x5f7a98 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x5f7a98 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x221, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x221, 4) | inferred |
| 137 | 0x5f7a98 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x221, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x221, 4) | inferred |
| 138 | 0x5f7a98 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x221, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x221, 4) | inferred |
| 139 | 0x5f7a98 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x221, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x221, 4) | inferred |
| 140 | 0x5f7a98 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x221, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x221, 4) | inferred |
| 141 | 0x5f7a98 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x221, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x221, 4) | inferred |
| 142 | 0x5f7a98 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x221, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x221, 4) | inferred |
| 143 | 0x5f7a9c | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 144 | 0x5f7a9c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 145 | 0x5f7a9c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 146 | 0x5f7a9c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 147 | 0x5f7a9c | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 148 | 0x5f7a9c | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 149 | 0x5f7a9c | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 150 | 0x5f7aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 151 | 0x5f7aa4 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5f7aa4 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5f7aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x5f7aac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5f7ab0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x5f7ab0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x153, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x153, 4) | inferred |
| 157 | 0x5f7ab0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x153, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x153, 4) | inferred |
| 158 | 0x5f7ab0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x153, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x153, 4) | inferred |
| 159 | 0x5f7ab0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x153, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x153, 4) | inferred |
| 160 | 0x5f7ab0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x153, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x153, 4) | inferred |
| 161 | 0x5f7ab0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x153, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x153, 4) | inferred |
| 162 | 0x5f7ab0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x153, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x153, 4) | inferred |
| 163 | 0x5f7ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x5f7ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 165 | 0x5f7ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5f7ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x5f7abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5f7abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 169 | 0x5f7ac0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 170 | 0x5f7ac0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 171 | 0x5f7ac0 | (unique, 0x1000028a, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000028a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x5f7ac0 | if ((unique, 0x1000028a, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x1000028a, 1) | inferred |
| 173 | 0x5f7ac0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 174 | 0x5f7ac0 | (unique, 0x1000028b, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (unique, 0x1000028b, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 175 | 0x5f7ac0 | (unique, 0x1000028f, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (unique, 0x1000028f, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 176 | 0x5f7ac0 | (unique, 0x10000293, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (unique, 0x10000293, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 177 | 0x5f7ac0 | (unique, 0x10000297, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000297, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 178 | 0x5f7ac0 | (unique, 0x1000029b, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (unique, 0x1000029b, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 179 | 0x5f7ac0 | (unique, 0x100002a3, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (unique, 0x100002a3, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 180 | 0x5f7ac0 | (unique, 0x100002a4, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (unique, 0x100002a4, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 181 | 0x5f7ac0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 182 | 0x5f7ac8 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x5f7ac8 | (ram, 0x986368, 4) = indirect((unique, 0x1000028b, 4), (const, 0xcc, 4)) | (ram, 0x986368, 4) | (unique, 0x1000028b, 4), (const, 0xcc, 4) | inferred |
| 184 | 0x5f7ac8 | (ram, 0x98636c, 4) = indirect((unique, 0x1000028f, 4), (const, 0xcc, 4)) | (ram, 0x98636c, 4) | (unique, 0x1000028f, 4), (const, 0xcc, 4) | inferred |
| 185 | 0x5f7ac8 | (ram, 0xcba9c4, 4) = indirect((unique, 0x10000293, 4), (const, 0xcc, 4)) | (ram, 0xcba9c4, 4) | (unique, 0x10000293, 4), (const, 0xcc, 4) | inferred |
| 186 | 0x5f7ac8 | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000297, 4), (const, 0xcc, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000297, 4), (const, 0xcc, 4) | inferred |
| 187 | 0x5f7ac8 | (ram, 0xcd3e00, 8) = indirect((unique, 0x1000029b, 8), (const, 0xcc, 4)) | (ram, 0xcd3e00, 8) | (unique, 0x1000029b, 8), (const, 0xcc, 4) | inferred |
| 188 | 0x5f7ac8 | (ram, 0xcd3e10, 1) = indirect((unique, 0x100002a3, 1), (const, 0xcc, 4)) | (ram, 0xcd3e10, 1) | (unique, 0x100002a3, 1), (const, 0xcc, 4) | inferred |
| 189 | 0x5f7ac8 | (ram, 0xcd3e11, 1) = indirect((unique, 0x100002a4, 1), (const, 0xcc, 4)) | (ram, 0xcd3e11, 1) | (unique, 0x100002a4, 1), (const, 0xcc, 4) | inferred |
| 190 | 0x5f7acc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 191 | 0x5f7acc | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7adc, 1) |  | (ram, 0x5f7adc, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x5f7ad4 | (register, 0x4000, 1) = (ram, 0x31bc90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31bc90, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x5f7ad4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0xd4, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0xd4, 4) | inferred |
| 194 | 0x5f7ad4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xd4, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xd4, 4) | inferred |
| 195 | 0x5f7ad4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd4, 4) | inferred |
| 196 | 0x5f7ad4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xd4, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xd4, 4) | inferred |
| 197 | 0x5f7ad4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xd4, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xd4, 4) | inferred |
| 198 | 0x5f7ad4 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xd4, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xd4, 4) | inferred |
| 199 | 0x5f7ad4 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xd4, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xd4, 4) | inferred |
| 200 | 0x5f7ad8 | if ((register, 0x4000, 1)) goto (ram, 0x5f7b54, 1) |  | (ram, 0x5f7b54, 1), (register, 0x4000, 1) | inferred |
| 201 | 0x5f7adc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 202 | 0x5f7adc | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 203 | 0x5f7adc | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 204 | 0x5f7adc | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 205 | 0x5f7adc | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 206 | 0x5f7adc | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 207 | 0x5f7adc | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 208 | 0x5f7adc | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 209 | 0x5f7adc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 210 | 0x5f7ae0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000097, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000097, 2), (const, 0x0, 2) | inferred |
| 211 | 0x5f7ae0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7aec, 1) |  | (ram, 0x5f7aec, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x5f7ae0 | (unique, 0x10000097, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000097, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 213 | 0x5f7ae8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 214 | 0x5f7ae8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0xe7, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0xe7, 4) | inferred |
| 215 | 0x5f7ae8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xe7, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xe7, 4) | inferred |
| 216 | 0x5f7ae8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe7, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe7, 4) | inferred |
| 217 | 0x5f7ae8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xe7, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xe7, 4) | inferred |
| 218 | 0x5f7ae8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xe7, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xe7, 4) | inferred |
| 219 | 0x5f7ae8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xe7, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xe7, 4) | inferred |
| 220 | 0x5f7ae8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xe7, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xe7, 4) | inferred |
| 221 | 0x5f7ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 222 | 0x5f7aec | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 223 | 0x5f7aec | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 224 | 0x5f7aec | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 225 | 0x5f7aec | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 226 | 0x5f7aec | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 227 | 0x5f7aec | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 228 | 0x5f7aec | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 229 | 0x5f7aec | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 230 | 0x5f7af0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 231 | 0x5f7af0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0xec, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0xec, 4) | inferred |
| 232 | 0x5f7af0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xec, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xec, 4) | inferred |
| 233 | 0x5f7af0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xec, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xec, 4) | inferred |
| 234 | 0x5f7af0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xec, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xec, 4) | inferred |
| 235 | 0x5f7af0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xec, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xec, 4) | inferred |
| 236 | 0x5f7af0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xec, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xec, 4) | inferred |
| 237 | 0x5f7af0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xec, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xec, 4) | inferred |
| 238 | 0x5f7af0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 239 | 0x5f7afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 240 | 0x5f7afc | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5f7afc | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5f7b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x5f7b04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 244 | 0x5f7b08 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x5f7b08 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1dc, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1dc, 4) | inferred |
| 246 | 0x5f7b08 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1dc, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1dc, 4) | inferred |
| 247 | 0x5f7b08 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1dc, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1dc, 4) | inferred |
| 248 | 0x5f7b08 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1dc, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1dc, 4) | inferred |
| 249 | 0x5f7b08 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1dc, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1dc, 4) | inferred |
| 250 | 0x5f7b08 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1dc, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1dc, 4) | inferred |
| 251 | 0x5f7b08 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1dc, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1dc, 4) | inferred |
| 252 | 0x5f7b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x5f7b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 254 | 0x5f7b10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5f7b10 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x5f7b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x5f7b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 258 | 0x5f7b18 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 259 | 0x5f7b18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 260 | 0x5f7b18 | (unique, 0x10000233, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000233, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x5f7b18 | if ((unique, 0x10000233, 1)) goto (ram, 0x5f7bf4, 1) |  | (ram, 0x5f7bf4, 1), (unique, 0x10000233, 1) | inferred |
| 262 | 0x5f7b18 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 263 | 0x5f7b18 | (unique, 0x10000234, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (unique, 0x10000234, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 264 | 0x5f7b18 | (unique, 0x10000238, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (unique, 0x10000238, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 265 | 0x5f7b18 | (unique, 0x1000023c, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (unique, 0x1000023c, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 266 | 0x5f7b18 | (unique, 0x10000240, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000240, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 267 | 0x5f7b18 | (unique, 0x10000244, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (unique, 0x10000244, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 268 | 0x5f7b18 | (unique, 0x1000024c, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (unique, 0x1000024c, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 269 | 0x5f7b18 | (unique, 0x1000024d, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (unique, 0x1000024d, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 270 | 0x5f7b18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 271 | 0x5f7b20 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (register, 0x4000, 8) | inferred |
| 272 | 0x5f7b20 | (ram, 0x986368, 4) = indirect((unique, 0x10000234, 4), (const, 0x193, 4)) | (ram, 0x986368, 4) | (unique, 0x10000234, 4), (const, 0x193, 4) | inferred |
| 273 | 0x5f7b20 | (ram, 0x98636c, 4) = indirect((unique, 0x10000238, 4), (const, 0x193, 4)) | (ram, 0x98636c, 4) | (unique, 0x10000238, 4), (const, 0x193, 4) | inferred |
| 274 | 0x5f7b20 | (ram, 0xcba9c4, 4) = indirect((unique, 0x1000023c, 4), (const, 0x193, 4)) | (ram, 0xcba9c4, 4) | (unique, 0x1000023c, 4), (const, 0x193, 4) | inferred |
| 275 | 0x5f7b20 | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000240, 4), (const, 0x193, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000240, 4), (const, 0x193, 4) | inferred |
| 276 | 0x5f7b20 | (ram, 0xcd3e00, 8) = indirect((unique, 0x10000244, 8), (const, 0x193, 4)) | (ram, 0xcd3e00, 8) | (unique, 0x10000244, 8), (const, 0x193, 4) | inferred |
| 277 | 0x5f7b20 | (ram, 0xcd3e10, 1) = indirect((unique, 0x1000024c, 1), (const, 0x193, 4)) | (ram, 0xcd3e10, 1) | (unique, 0x1000024c, 1), (const, 0x193, 4) | inferred |
| 278 | 0x5f7b20 | (ram, 0xcd3e11, 1) = indirect((unique, 0x1000024d, 1), (const, 0x193, 4)) | (ram, 0xcd3e11, 1) | (unique, 0x1000024d, 1), (const, 0x193, 4) | inferred |
| 279 | 0x5f7b24 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 280 | 0x5f7b24 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7b34, 1) |  | (ram, 0x5f7b34, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x5f7b2c | (register, 0x4000, 1) = (ram, 0x31bc90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31bc90, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x5f7b2c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x19b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x19b, 4) | inferred |
| 283 | 0x5f7b2c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x19b, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x19b, 4) | inferred |
| 284 | 0x5f7b2c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x19b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x19b, 4) | inferred |
| 285 | 0x5f7b2c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x19b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x19b, 4) | inferred |
| 286 | 0x5f7b2c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x19b, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x19b, 4) | inferred |
| 287 | 0x5f7b2c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x19b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x19b, 4) | inferred |
| 288 | 0x5f7b2c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x19b, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x19b, 4) | inferred |
| 289 | 0x5f7b30 | if ((register, 0x4000, 1)) goto (ram, 0x5f7ba0, 1) |  | (ram, 0x5f7ba0, 1), (register, 0x4000, 1) | inferred |
| 290 | 0x5f7b34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 291 | 0x5f7b34 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 292 | 0x5f7b34 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 293 | 0x5f7b34 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 294 | 0x5f7b34 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 295 | 0x5f7b34 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 296 | 0x5f7b34 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 297 | 0x5f7b34 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 298 | 0x5f7b34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 299 | 0x5f7b38 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000099, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000099, 2), (const, 0x0, 2) | inferred |
| 300 | 0x5f7b38 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7b44, 1) |  | (ram, 0x5f7b44, 1), (unique, 0x30c00, 1) | inferred |
| 301 | 0x5f7b38 | (unique, 0x10000099, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000099, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 302 | 0x5f7b40 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 303 | 0x5f7b40 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1ae, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1ae, 4) | inferred |
| 304 | 0x5f7b40 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1ae, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1ae, 4) | inferred |
| 305 | 0x5f7b40 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1ae, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1ae, 4) | inferred |
| 306 | 0x5f7b40 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1ae, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1ae, 4) | inferred |
| 307 | 0x5f7b40 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1ae, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1ae, 4) | inferred |
| 308 | 0x5f7b40 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1ae, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1ae, 4) | inferred |
| 309 | 0x5f7b40 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1ae, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1ae, 4) | inferred |
| 310 | 0x5f7b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 311 | 0x5f7b44 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 312 | 0x5f7b44 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 313 | 0x5f7b44 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 314 | 0x5f7b44 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 315 | 0x5f7b44 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 316 | 0x5f7b44 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 317 | 0x5f7b44 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 318 | 0x5f7b44 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 319 | 0x5f7b4c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 320 | 0x5f7b4c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1b5, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1b5, 4) | inferred |
| 321 | 0x5f7b4c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1b5, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1b5, 4) | inferred |
| 322 | 0x5f7b4c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1b5, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1b5, 4) | inferred |
| 323 | 0x5f7b4c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1b5, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1b5, 4) | inferred |
| 324 | 0x5f7b4c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1b5, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1b5, 4) | inferred |
| 325 | 0x5f7b4c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1b5, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1b5, 4) | inferred |
| 326 | 0x5f7b4c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1b5, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1b5, 4) | inferred |
| 327 | 0x5f7b4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 328 | 0x5f7b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x5f7b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 330 | 0x5f7b58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x5f7b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 332 | 0x5f7b5c | (register, 0x4050, 8) = int_and((unique, 0x100002f5, 8), (const, 0xffffffffffff7fff, 8)) | (register, 0x4050, 8) | (unique, 0x100002f5, 8), (const, 0xffffffffffff7fff, 8) | inferred |
| 333 | 0x5f7b5c | (unique, 0x100002f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002f5, 8) | (register, 0x4040, 8) | inferred |
| 334 | 0x5f7b60 | (register, 0x4040, 8) = int_or((unique, 0x100002fd, 8), (const, 0x8000, 8)) | (register, 0x4040, 8) | (unique, 0x100002fd, 8), (const, 0x8000, 8) | inferred |
| 335 | 0x5f7b60 | (unique, 0x100002fd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002fd, 8) | (register, 0x4040, 8) | inferred |
| 336 | 0x5f7b64 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 337 | 0x5f7b68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x5f7b68 | (unique, 0x3b500, 8) = phi((unique, 0x100002bd, 8), (unique, 0x100002c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | inferred |
| 339 | 0x5f7b68 | (unique, 0x100002bd, 8) = copy((unique, 0x10000305, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000305, 8) | inferred |
| 340 | 0x5f7b68 | (unique, 0x100002c5, 8) = copy((unique, 0x1000030d, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000030d, 8) | inferred |
| 341 | 0x5f7b68 | (unique, 0x10000305, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000305, 8) | (register, 0x4040, 8) | inferred |
| 342 | 0x5f7b68 | (unique, 0x1000030d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000030d, 8) | (register, 0x4050, 8) | inferred |
| 343 | 0x5f7b6c | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 344 | 0x5f7b6c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x106, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x106, 4) | inferred |
| 345 | 0x5f7b6c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x106, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x106, 4) | inferred |
| 346 | 0x5f7b6c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x106, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x106, 4) | inferred |
| 347 | 0x5f7b6c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x106, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x106, 4) | inferred |
| 348 | 0x5f7b6c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x106, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x106, 4) | inferred |
| 349 | 0x5f7b6c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x106, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x106, 4) | inferred |
| 350 | 0x5f7b6c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x106, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x106, 4) | inferred |
| 351 | 0x5f7b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 352 | 0x5f7b70 | if ((unique, 0x100002af, 1)) goto (ram, 0x5f7b98, 1) |  | (ram, 0x5f7b98, 1), (unique, 0x100002af, 1) | inferred |
| 353 | 0x5f7b70 | (unique, 0x100002af, 1) = bool_negate((unique, 0x100000c5, 1)) | (unique, 0x100002af, 1) | (unique, 0x100000c5, 1) | inferred |
| 354 | 0x5f7b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x5f7b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 356 | 0x5f7b78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 357 | 0x5f7b7c | if ((register, 0x108, 1)) goto (ram, 0x5f7b8c, 1) |  | (ram, 0x5f7b8c, 1), (register, 0x108, 1) | inferred |
| 358 | 0x5f7b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 359 | 0x5f7b80 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x59, 8) | inferred |
| 360 | 0x5f7b84 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 361 | 0x5f7b88 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 362 | 0x5f7b88 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x124, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x124, 4) | inferred |
| 363 | 0x5f7b88 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x124, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x124, 4) | inferred |
| 364 | 0x5f7b88 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x124, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x124, 4) | inferred |
| 365 | 0x5f7b88 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x124, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x124, 4) | inferred |
| 366 | 0x5f7b88 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x124, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x124, 4) | inferred |
| 367 | 0x5f7b88 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x124, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x124, 4) | inferred |
| 368 | 0x5f7b88 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x124, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x124, 4) | inferred |
| 369 | 0x5f7b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x59, 8) | inferred |
| 370 | 0x5f7b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 371 | 0x5f7b8c | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 372 | 0x5f7b8c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 373 | 0x5f7b8c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 374 | 0x5f7b8c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 375 | 0x5f7b8c | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 376 | 0x5f7b8c | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 377 | 0x5f7b8c | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 378 | 0x5f7b8c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 379 | 0x5f7b90 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 380 | 0x5f7b94 | if ((register, 0x105, 1)) goto (ram, 0x5f7bc0, 1) |  | (ram, 0x5f7bc0, 1), (register, 0x105, 1) | inferred |
| 381 | 0x5f7ba0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x5f7ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 383 | 0x5f7ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x5f7ba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 385 | 0x5f7ba8 | (register, 0x4048, 8) = int_or((unique, 0x10000316, 8), (const, 0x8000, 8)) | (register, 0x4048, 8) | (unique, 0x10000316, 8), (const, 0x8000, 8) | inferred |
| 386 | 0x5f7ba8 | (unique, 0x10000316, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000316, 8) | (register, 0x4048, 8) | inferred |
| 387 | 0x5f7bac | *((unique, 0xc200, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000031e, 8) | exact |
| 388 | 0x5f7bac | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1bd, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1bd, 4) | inferred |
| 389 | 0x5f7bac | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1bd, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1bd, 4) | inferred |
| 390 | 0x5f7bac | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1bd, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1bd, 4) | inferred |
| 391 | 0x5f7bac | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1bd, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1bd, 4) | inferred |
| 392 | 0x5f7bac | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1bd, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1bd, 4) | inferred |
| 393 | 0x5f7bac | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1bd, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1bd, 4) | inferred |
| 394 | 0x5f7bac | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1bd, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1bd, 4) | inferred |
| 395 | 0x5f7bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 396 | 0x5f7bac | (unique, 0x1000031e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000031e, 8) | (register, 0x4048, 8) | inferred |
| 397 | 0x5f7bb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5f7bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7be8, 1) |  | (ram, 0x5f7be8, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x5f7bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 400 | 0x5f7bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 401 | 0x5f7bb8 | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x4a100, 1) | inferred |
| 402 | 0x5f7bbc | if ((register, 0x105, 1)) goto (ram, 0x5f7be8, 1) |  | (ram, 0x5f7be8, 1), (register, 0x105, 1) | inferred |
| 403 | 0x5f7bc0 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 404 | 0x5f7bc0 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 405 | 0x5f7bc0 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 406 | 0x5f7bc0 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4) | inferred |
| 407 | 0x5f7bc0 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 408 | 0x5f7bc0 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 409 | 0x5f7bc0 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 410 | 0x5f7bd0 | *((unique, 0x1000021b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (register, 0x4000, 8) | exact |
| 411 | 0x5f7bd0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x13d, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x13d, 4) | inferred |
| 412 | 0x5f7bd0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x13d, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x13d, 4) | inferred |
| 413 | 0x5f7bd0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x13d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x13d, 4) | inferred |
| 414 | 0x5f7bd0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x13d, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x13d, 4) | inferred |
| 415 | 0x5f7bd0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x13d, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x13d, 4) | inferred |
| 416 | 0x5f7bd0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x13d, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x13d, 4) | inferred |
| 417 | 0x5f7bd0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x13d, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x13d, 4) | inferred |
| 418 | 0x5f7bd0 | (unique, 0x1000021b, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (ram, 0xcd3e00, 8), (const, 0x0, 8) | inferred |
| 419 | 0x5f7bd8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 420 | 0x5f7bd8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x141, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x141, 4) | inferred |
| 421 | 0x5f7bd8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x141, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x141, 4) | inferred |
| 422 | 0x5f7bd8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x141, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x141, 4) | inferred |
| 423 | 0x5f7bd8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x141, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x141, 4) | inferred |
| 424 | 0x5f7bd8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x141, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x141, 4) | inferred |
| 425 | 0x5f7bd8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x141, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x141, 4) | inferred |
| 426 | 0x5f7bd8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcd3e00, 8), (const, 0x8, 8) | inferred |
| 427 | 0x5f7bdc | (unique, 0x23700, 8) = ptradd((ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 428 | 0x5f7bf0 | (ram, 0x3306c0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x3306c0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 429 | 0x5f7bf0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1d4, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1d4, 4) | inferred |
| 430 | 0x5f7bf0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1d4, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1d4, 4) | inferred |
| 431 | 0x5f7bf0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1d4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1d4, 4) | inferred |
| 432 | 0x5f7bf0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1d4, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1d4, 4) | inferred |
| 433 | 0x5f7bf0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1d4, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1d4, 4) | inferred |
| 434 | 0x5f7bf0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1d4, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1d4, 4) | inferred |
| 435 | 0x5f7bf0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1d4, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1d4, 4) | inferred |
| 436 | 0x5f7bf4 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x10000234, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (unique, 0x10000234, 4) | inferred |
| 437 | 0x5f7bf4 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000238, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (unique, 0x10000238, 4) | inferred |
| 438 | 0x5f7bf4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x1000023c, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (unique, 0x1000023c, 4) | inferred |
| 439 | 0x5f7bf4 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x10000240, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x10000240, 4) | inferred |
| 440 | 0x5f7bf4 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (unique, 0x10000244, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (unique, 0x10000244, 8) | inferred |
| 441 | 0x5f7bf4 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (unique, 0x1000024c, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (unique, 0x1000024c, 1) | inferred |
| 442 | 0x5f7bf4 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (unique, 0x1000024d, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (unique, 0x1000024d, 1) | inferred |
| 443 | 0x5f7bf8 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 444 | 0x5f7bf8 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 445 | 0x5f7bf8 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 446 | 0x5f7bf8 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 447 | 0x5f7bf8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 448 | 0x5f7bf8 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 449 | 0x5f7bf8 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 450 | 0x5f7c08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 451 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 452 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 453 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 454 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 455 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 456 | 0x5f7c08 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 457 | 0x5f7c08 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 458 | 0x5f7c08 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 459 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 460 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 461 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 462 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 463 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 464 | 0x5f7c08 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 465 | 0x5f7c08 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 466 | 0x5f7c08 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 467 | 0x5f7c08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 468 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 469 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 470 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 471 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 472 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 473 | 0x5f7c08 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 474 | 0x5f7c08 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 475 | 0x5f7c08 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 476 | 0x5f7c08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 477 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 478 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 479 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 480 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 481 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 482 | 0x5f7c08 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 483 | 0x5f7c08 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 484 | 0x5f7c08 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 485 | 0x5f7c08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 486 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 487 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 488 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 489 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 490 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 491 | 0x5f7c08 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 492 | 0x5f7c08 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 493 | 0x5f7c08 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 494 | 0x5f7c08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 495 | 0x5f7c08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 496 | 0x5f7c08 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 497 | 0x5f7c08 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 498 | 0x5f7c08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 499 | 0x5f7c08 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x5f78c8\n0x5f7924"]
    BB1["Block 1\n0x5f7928\n0x5f7928"]
    BB2["Block 2\n0x5f792c\n0x5f7938"]
    BB3["Block 3\n0x5f7bf4\n0x5f7c08"]
    BB4["Block 4\n0x5f793c\n0x5f7948"]
    BB5["Block 5\n0x5f794c\n0x5f794c"]
    BB6["Block 6\n0x5f7bf4\n0x5f7c08"]
    BB7["Block 7\n0x5f7950\n0x5f7964"]
    BB8["Block 8\n0x5f7968\n0x5f7968"]
    BB9["Block 9\n0x5f796c\n0x5f7974"]
    BB10["Block 10\n0x5f79f0\n0x5f79f8"]
    BB11["Block 11\n0x5f79fc\n0x5f7a08"]
    BB12["Block 12\n0x5f7a0c\n0x5f7c08"]
    BB13["Block 13\n0x5f7a30\n0x5f7a34"]
    BB14["Block 14\n0x5f7978\n0x5f798c"]
    BB15["Block 15\n0x5f7990\n0x5f799c"]
    BB16["Block 16\n0x5f79a0\n0x5f79bc"]
    BB17["Block 17\n0x5f79bc\n0x5f79bc"]
    BB18["Block 18\n0x5f79c0\n0x5f79c0"]
    BB19["Block 19\n0x5f79c4\n0x5f79d0"]
    BB20["Block 20\n0x5f79d4\n0x5f79d8"]
    BB21["Block 21\n0x5f7aa4\n0x5f7ab8"]
    BB22["Block 22\n0x5f7bf4\n0x5f7c08"]
    BB23["Block 23\n0x5f7abc\n0x5f7ac0"]
    BB24["Block 24\n0x5f7ac0\n0x5f7ac0"]
    BB25["Block 25\n0x5f7ac4\n0x5f7acc"]
    BB26["Block 26\n0x5f7ad0\n0x5f7ad8"]
    BB27["Block 27\n0x5f7adc\n0x5f7ae0"]
    BB28["Block 28\n0x5f7ae4\n0x5f7ae8"]
    BB29["Block 29\n0x5f7aec\n0x5f7c08"]
    BB30["Block 30\n0x5f7b54\n0x5f7b68"]
    BB31["Block 31\n0x5f7b68\n0x5f7b68"]
    BB32["Block 32\n0x5f7b68\n0x5f7b70"]
    BB33["Block 33\n0x5f7b98\n0x5f7c08"]
    BB34["Block 34\n0x5f7b74\n0x5f7b7c"]
    BB35["Block 35\n0x5f7b80\n0x5f7b88"]
    BB36["Block 36\n0x5f7b8c\n0x5f7b94"]
    BB37["Block 37\n0x5f7b98\n0x5f7c08"]
    BB38["Block 38\n0x5f7bf4\n0x5f7c08"]
    BB39["Block 39\n0x5f79e4\n0x5f79e4"]
    BB40["Block 40\n0x5f79e8\n0x5f79e8"]
    BB41["Block 41\n0x5f7a38\n0x5f7a4c"]
    BB42["Block 42\n0x5f7a60\n0x5f7a78"]
    BB43["Block 43\n0x5f7bf8\n0x5f7c08"]
    BB44["Block 44\n0x5f7a7c\n0x5f7a7c"]
    BB45["Block 45\n0x5f7bf8\n0x5f7c08"]
    BB46["Block 46\n0x5f7a80\n0x5f7a80"]
    BB47["Block 47\n0x5f7bf8\n0x5f7c08"]
    BB48["Block 48\n0x5f7a84\n0x5f7a88"]
    BB49["Block 49\n0x5f7a8c\n0x5f7a98"]
    BB50["Block 50\n0x5f7a9c\n0x5f7c08"]
    BB51["Block 51\n0x5f7a50\n0x5f7a54"]
    BB52["Block 52\n0x5f7afc\n0x5f7b10"]
    BB53["Block 53\n0x5f7bf4\n0x5f7c08"]
    BB54["Block 54\n0x5f7b14\n0x5f7b18"]
    BB55["Block 55\n0x5f7b18\n0x5f7b18"]
    BB56["Block 56\n0x5f7b1c\n0x5f7b24"]
    BB57["Block 57\n0x5f7b28\n0x5f7b30"]
    BB58["Block 58\n0x5f7b34\n0x5f7b38"]
    BB59["Block 59\n0x5f7b3c\n0x5f7b40"]
    BB60["Block 60\n0x5f7b44\n0x5f7c08"]
    BB61["Block 61\n0x5f7ba0\n0x5f7bb0"]
    BB62["Block 62\n0x5f7bb4\n0x5f7bbc"]
    BB63["Block 63\n0x5f7bc0\n0x5f7c08"]
    BB64["Block 64\n0x5f7be8\n0x5f7bf0"]
    BB65["Block 65\n0x5f7bf4\n0x5f7c08"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB65
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB65
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB40
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB65
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB65
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB63
    BB36 -->|"branch true"| BB37
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB65
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB51
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB65
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB65
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f78c8 | 0x5f7924 | 0 | 2 |
| 1 | 0x5f7928 | 0x5f7928 | 1 | 2 |
| 2 | 0x5f792c | 0x5f7938 | 1 | 2 |
| 3 | 0x5f7bf4 | 0x5f7c08 | 1 | 0 |
| 4 | 0x5f793c | 0x5f7948 | 2 | 2 |
| 5 | 0x5f794c | 0x5f794c | 1 | 2 |
| 6 | 0x5f7bf4 | 0x5f7c08 | 1 | 0 |
| 7 | 0x5f7950 | 0x5f7964 | 3 | 2 |
| 8 | 0x5f7968 | 0x5f7968 | 1 | 2 |
| 9 | 0x5f796c | 0x5f7974 | 1 | 1 |
| 10 | 0x5f79f0 | 0x5f79f8 | 1 | 2 |
| 11 | 0x5f79fc | 0x5f7a08 | 1 | 2 |
| 12 | 0x5f7a0c | 0x5f7c08 | 1 | 0 |
| 13 | 0x5f7a30 | 0x5f7a34 | 2 | 1 |
| 14 | 0x5f7978 | 0x5f798c | 1 | 2 |
| 15 | 0x5f7990 | 0x5f799c | 1 | 1 |
| 16 | 0x5f79a0 | 0x5f79bc | 2 | 2 |
| 17 | 0x5f79bc | 0x5f79bc | 1 | 1 |
| 18 | 0x5f79c0 | 0x5f79c0 | 2 | 2 |
| 19 | 0x5f79c4 | 0x5f79d0 | 2 | 2 |
| 20 | 0x5f79d4 | 0x5f79d8 | 1 | 2 |
| 21 | 0x5f7aa4 | 0x5f7ab8 | 1 | 2 |
| 22 | 0x5f7bf4 | 0x5f7c08 | 1 | 0 |
| 23 | 0x5f7abc | 0x5f7ac0 | 1 | 1 |
| 24 | 0x5f7ac0 | 0x5f7ac0 | 2 | 2 |
| 25 | 0x5f7ac4 | 0x5f7acc | 1 | 2 |
| 26 | 0x5f7ad0 | 0x5f7ad8 | 1 | 2 |
| 27 | 0x5f7adc | 0x5f7ae0 | 2 | 2 |
| 28 | 0x5f7ae4 | 0x5f7ae8 | 1 | 1 |
| 29 | 0x5f7aec | 0x5f7c08 | 2 | 0 |
| 30 | 0x5f7b54 | 0x5f7b68 | 1 | 2 |
| 31 | 0x5f7b68 | 0x5f7b68 | 1 | 1 |
| 32 | 0x5f7b68 | 0x5f7b70 | 2 | 2 |
| 33 | 0x5f7b98 | 0x5f7c08 | 1 | 0 |
| 34 | 0x5f7b74 | 0x5f7b7c | 1 | 2 |
| 35 | 0x5f7b80 | 0x5f7b88 | 1 | 1 |
| 36 | 0x5f7b8c | 0x5f7b94 | 2 | 2 |
| 37 | 0x5f7b98 | 0x5f7c08 | 1 | 0 |
| 38 | 0x5f7bf4 | 0x5f7c08 | 1 | 0 |
| 39 | 0x5f79e4 | 0x5f79e4 | 1 | 1 |
| 40 | 0x5f79e8 | 0x5f79e8 | 3 | 2 |
| 41 | 0x5f7a38 | 0x5f7a4c | 1 | 2 |
| 42 | 0x5f7a60 | 0x5f7a78 | 1 | 2 |
| 43 | 0x5f7bf8 | 0x5f7c08 | 1 | 0 |
| 44 | 0x5f7a7c | 0x5f7a7c | 1 | 2 |
| 45 | 0x5f7bf8 | 0x5f7c08 | 1 | 0 |
| 46 | 0x5f7a80 | 0x5f7a80 | 1 | 2 |
| 47 | 0x5f7bf8 | 0x5f7c08 | 1 | 0 |
| 48 | 0x5f7a84 | 0x5f7a88 | 1 | 2 |
| 49 | 0x5f7a8c | 0x5f7a98 | 1 | 1 |
| 50 | 0x5f7a9c | 0x5f7c08 | 2 | 0 |
| 51 | 0x5f7a50 | 0x5f7a54 | 1 | 2 |
| 52 | 0x5f7afc | 0x5f7b10 | 1 | 2 |
| 53 | 0x5f7bf4 | 0x5f7c08 | 1 | 0 |
| 54 | 0x5f7b14 | 0x5f7b18 | 1 | 1 |
| 55 | 0x5f7b18 | 0x5f7b18 | 2 | 2 |
| 56 | 0x5f7b1c | 0x5f7b24 | 1 | 2 |
| 57 | 0x5f7b28 | 0x5f7b30 | 1 | 2 |
| 58 | 0x5f7b34 | 0x5f7b38 | 2 | 2 |
| 59 | 0x5f7b3c | 0x5f7b40 | 1 | 1 |
| 60 | 0x5f7b44 | 0x5f7c08 | 2 | 0 |
| 61 | 0x5f7ba0 | 0x5f7bb0 | 1 | 2 |
| 62 | 0x5f7bb4 | 0x5f7bbc | 1 | 2 |
| 63 | 0x5f7bc0 | 0x5f7c08 | 2 | 0 |
| 64 | 0x5f7be8 | 0x5f7bf0 | 2 | 1 |
| 65 | 0x5f7bf4 | 0x5f7c08 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x5f78c8\n0x5f7927"]
    BB1["Block 1\n0x5f7928\n0x5f792b"]
    BB2["Block 2\n0x5f792c\n0x5f793b"]
    BB3["Block 3\n0x5f793c\n0x5f794b"]
    BB4["Block 4\n0x5f794c\n0x5f794f"]
    BB5["Block 5\n0x5f7950\n0x5f7967"]
    BB6["Block 6\n0x5f7968\n0x5f796b"]
    BB7["Block 7\n0x5f796c\n0x5f7977"]
    BB8["Block 8\n0x5f7978\n0x5f798f"]
    BB9["Block 9\n0x5f7990\n0x5f799f"]
    BB10["Block 10\n0x5f79a0\n0x5f79c3"]
    BB11["Block 11\n0x5f79c4\n0x5f79d3"]
    BB12["Block 12\n0x5f79d4\n0x5f79db"]
    BB13["Block 13\n0x5f79dc\n0x5f79df"]
    BB14["Block 14\n0x5f79e0\n0x5f79e3"]
    BB15["Block 15\n0x5f79e4\n0x5f79e7"]
    BB16["Block 16\n0x5f79e8\n0x5f79eb"]
    BB17["Block 17\n0x5f79ec\n0x5f79ef"]
    BB18["Block 18\n0x5f79f0\n0x5f79fb"]
    BB19["Block 19\n0x5f79fc\n0x5f7a0b"]
    BB20["Block 20\n0x5f7a0c\n0x5f7a2f"]
    BB21["Block 21\n0x5f7a30\n0x5f7a37"]
    BB22["Block 22\n0x5f7a38\n0x5f7a4f"]
    BB23["Block 23\n0x5f7a50\n0x5f7a57"]
    BB24["Block 24\n0x5f7a58\n0x5f7a5b"]
    BB25["Block 25\n0x5f7a5c\n0x5f7a5f"]
    BB26["Block 26\n0x5f7a60\n0x5f7a7b"]
    BB27["Block 27\n0x5f7a7c\n0x5f7a7f"]
    BB28["Block 28\n0x5f7a80\n0x5f7a83"]
    BB29["Block 29\n0x5f7a84\n0x5f7a8b"]
    BB30["Block 30\n0x5f7a8c\n0x5f7a9b"]
    BB31["Block 31\n0x5f7a9c\n0x5f7aa3"]
    BB32["Block 32\n0x5f7aa4\n0x5f7abb"]
    BB33["Block 33\n0x5f7abc\n0x5f7ac3"]
    BB34["Block 34\n0x5f7ac4\n0x5f7acf"]
    BB35["Block 35\n0x5f7ad0\n0x5f7adb"]
    BB36["Block 36\n0x5f7adc\n0x5f7ae3"]
    BB37["Block 37\n0x5f7ae4\n0x5f7aeb"]
    BB38["Block 38\n0x5f7aec\n0x5f7afb"]
    BB39["Block 39\n0x5f7afc\n0x5f7b13"]
    BB40["Block 40\n0x5f7b14\n0x5f7b1b"]
    BB41["Block 41\n0x5f7b1c\n0x5f7b27"]
    BB42["Block 42\n0x5f7b28\n0x5f7b33"]
    BB43["Block 43\n0x5f7b34\n0x5f7b3b"]
    BB44["Block 44\n0x5f7b3c\n0x5f7b43"]
    BB45["Block 45\n0x5f7b44\n0x5f7b53"]
    BB46["Block 46\n0x5f7b54\n0x5f7b73"]
    BB47["Block 47\n0x5f7b74\n0x5f7b7f"]
    BB48["Block 48\n0x5f7b80\n0x5f7b8b"]
    BB49["Block 49\n0x5f7b8c\n0x5f7b97"]
    BB50["Block 50\n0x5f7b98\n0x5f7b9f"]
    BB51["Block 51\n0x5f7ba0\n0x5f7bb3"]
    BB52["Block 52\n0x5f7bb4\n0x5f7bbf"]
    BB53["Block 53\n0x5f7bc0\n0x5f7be7"]
    BB54["Block 54\n0x5f7be8\n0x5f7bf3"]
    BB55["Block 55\n0x5f7bf4\n0x5f7bf7"]
    BB56["Block 56\n0x5f7bf8\n0x5f7c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB55
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB55
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB55
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB55
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"CONDITIONAL JUMP"| BB55
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB39
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB55
    BB26 -->|"CONDITIONAL JUMP"| BB56
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB56
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB56
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB56
    BB32 -->|"CONDITIONAL JUMP"| BB55
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB55
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB56
    BB39 -->|"CONDITIONAL JUMP"| BB55
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB55
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB56
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB56
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f78c8 | 0x5f7927 | 24 |
| 1 | 0x5f7928 | 0x5f792b | 1 |
| 2 | 0x5f792c | 0x5f793b | 4 |
| 3 | 0x5f793c | 0x5f794b | 4 |
| 4 | 0x5f794c | 0x5f794f | 1 |
| 5 | 0x5f7950 | 0x5f7967 | 6 |
| 6 | 0x5f7968 | 0x5f796b | 1 |
| 7 | 0x5f796c | 0x5f7977 | 3 |
| 8 | 0x5f7978 | 0x5f798f | 6 |
| 9 | 0x5f7990 | 0x5f799f | 4 |
| 10 | 0x5f79a0 | 0x5f79c3 | 9 |
| 11 | 0x5f79c4 | 0x5f79d3 | 4 |
| 12 | 0x5f79d4 | 0x5f79db | 2 |
| 13 | 0x5f79dc | 0x5f79df | 1 |
| 14 | 0x5f79e0 | 0x5f79e3 | 1 |
| 15 | 0x5f79e4 | 0x5f79e7 | 1 |
| 16 | 0x5f79e8 | 0x5f79eb | 1 |
| 17 | 0x5f79ec | 0x5f79ef | 1 |
| 18 | 0x5f79f0 | 0x5f79fb | 3 |
| 19 | 0x5f79fc | 0x5f7a0b | 4 |
| 20 | 0x5f7a0c | 0x5f7a2f | 9 |
| 21 | 0x5f7a30 | 0x5f7a37 | 2 |
| 22 | 0x5f7a38 | 0x5f7a4f | 6 |
| 23 | 0x5f7a50 | 0x5f7a57 | 2 |
| 24 | 0x5f7a58 | 0x5f7a5b | 1 |
| 25 | 0x5f7a5c | 0x5f7a5f | 1 |
| 26 | 0x5f7a60 | 0x5f7a7b | 7 |
| 27 | 0x5f7a7c | 0x5f7a7f | 1 |
| 28 | 0x5f7a80 | 0x5f7a83 | 1 |
| 29 | 0x5f7a84 | 0x5f7a8b | 2 |
| 30 | 0x5f7a8c | 0x5f7a9b | 4 |
| 31 | 0x5f7a9c | 0x5f7aa3 | 2 |
| 32 | 0x5f7aa4 | 0x5f7abb | 6 |
| 33 | 0x5f7abc | 0x5f7ac3 | 2 |
| 34 | 0x5f7ac4 | 0x5f7acf | 3 |
| 35 | 0x5f7ad0 | 0x5f7adb | 3 |
| 36 | 0x5f7adc | 0x5f7ae3 | 2 |
| 37 | 0x5f7ae4 | 0x5f7aeb | 2 |
| 38 | 0x5f7aec | 0x5f7afb | 4 |
| 39 | 0x5f7afc | 0x5f7b13 | 6 |
| 40 | 0x5f7b14 | 0x5f7b1b | 2 |
| 41 | 0x5f7b1c | 0x5f7b27 | 3 |
| 42 | 0x5f7b28 | 0x5f7b33 | 3 |
| 43 | 0x5f7b34 | 0x5f7b3b | 2 |
| 44 | 0x5f7b3c | 0x5f7b43 | 2 |
| 45 | 0x5f7b44 | 0x5f7b53 | 4 |
| 46 | 0x5f7b54 | 0x5f7b73 | 8 |
| 47 | 0x5f7b74 | 0x5f7b7f | 3 |
| 48 | 0x5f7b80 | 0x5f7b8b | 3 |
| 49 | 0x5f7b8c | 0x5f7b97 | 3 |
| 50 | 0x5f7b98 | 0x5f7b9f | 2 |
| 51 | 0x5f7ba0 | 0x5f7bb3 | 5 |
| 52 | 0x5f7bb4 | 0x5f7bbf | 3 |
| 53 | 0x5f7bc0 | 0x5f7be7 | 10 |
| 54 | 0x5f7be8 | 0x5f7bf3 | 3 |
| 55 | 0x5f7bf4 | 0x5f7bf7 | 1 |
| 56 | 0x5f7bf8 | 0x5f7c0b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 19 | 39 |
| 7 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 44 |
| 44 | 46 |
| 42 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 41 | 51 |
| 51 | 52 |
| 52 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 61 | 62 |
| 61 | 64 |
| 0 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CBaseModelInfo * |
| parameter | pEntity | CEntity * |
| parameter | doStream | bool |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3306c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupMapEntityVisibility["SetupMapEntityVisibility"]
    SetupMapEntityVisibility_caller["SetupMapEntityVisibility"]
    SetupMapEntityVisibility_caller --> SetupMapEntityVisibility
    None_callee[""]
    SetupMapEntityVisibility -->|"call"| None_callee
    None_callee[""]
    SetupMapEntityVisibility -->|"call"| None_callee
    None_callee[""]
    SetupMapEntityVisibility --->|"indirect"| None_callee
    None_callee[""]
    SetupMapEntityVisibility --->|"indirect"| None_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetupMapEntityVisibility -->|"call"| GetIsOnScreen_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    SetupMapEntityVisibility -->|"call"| IsEntityOccluded_callee
    None_callee[""]
    SetupMapEntityVisibility --->|"indirect"| None_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetupMapEntityVisibility -->|"call"| GetIsOnScreen_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    SetupMapEntityVisibility -->|"call"| IsEntityOccluded_callee
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    SetupMapEntityVisibility -->|"call"| AddEntityToRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupMapEntityVisibility` | `CRenderer` | `0x32a640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f7960` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f7980` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f7a98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f7ab0` | Yes | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5f7ac8` | No | Yes | GetIsOnScreen |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f7ad4` | No | Yes | IsEntityOccluded |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f7b08` | Yes | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5f7b20` | No | Yes | GetIsOnScreen |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f7b2c` | No | Yes | IsEntityOccluded |
| `AddEntityToRenderList` | `CRenderer` | `0x3306c0` | `0x5f7bf0` | No | Yes | AddEntityToRenderList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463d0` | — | — | DATA | No | Yes |
| `0x32a64c` | CRenderer::SetupMapEntityVisibility | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879530` | — | — | INDIRECTION | No | Yes |
| `0x8d3598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::SetupMapEntityVisibility | CRenderer | WRITE | Yes | Yes |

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

